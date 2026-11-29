// 自写 protobuf 2.5 兼容序列化核心的实现.
#include "pb/pb.h"

#include <stdlib.h>

namespace pb {
namespace {

// ---------------------------------------------------------------------------
// 句柄表. 句柄 0 保留表示"空", 因此每个槽位都非 0 才是有效实体.
// ---------------------------------------------------------------------------
void** g_slots = 0;
u32 g_cap = 0;
u32 g_used = 0;      // 已分配过的最大下标 + 1
u32* g_free = 0;     // 回收栈
u32 g_free_n = 0;
u32 g_free_cap = 0;

void GrowSlots(u32 need) {
  u32 cap = g_cap ? g_cap : 64;
  while (cap <= need) cap *= 2;
  void** p = (void**)realloc(g_slots, sizeof(void*) * cap);
  if (!p) abort();
  for (u32 i = g_cap; i < cap; ++i) p[i] = 0;
  g_slots = p;
  g_cap = cap;
}

void GrowFree(u32 need) {
  if (g_free_n < need) return;
  u32 cap = g_free_cap ? g_free_cap : 64;
  while (cap < need) cap *= 2;
  u32* p = (u32*)realloc(g_free, sizeof(u32) * cap);
  if (!p) abort();
  g_free = p;
  g_free_cap = cap;
}

}  // namespace

u32 HandleNew(void* p) {
  if (g_free_n > 0) {
    u32 h = g_free[--g_free_n];
    g_slots[h] = p;
    return h;
  }
  if (g_used + 1 >= g_cap) GrowSlots(g_used + 1);
  u32 h = g_used++;
  g_slots[h] = p;
  return h;
}

void* HandleGet(u32 h) {
  if (h == 0 || h >= g_used) return 0;
  return g_slots[h];
}

void HandleFree(u32 h) {
  if (h == 0 || h >= g_used) return;
  g_slots[h] = 0;
  GrowFree(g_free_n + 1);
  g_free[g_free_n++] = h;
}

u32 EmptyStringHandle() {
  static u32 h = 0;
  if (h == 0) {
    std::string* s = new std::string();
    h = HandleNew(s);
  }
  return h;
}

// ---------------------------------------------------------------------------
// 未知字段
// ---------------------------------------------------------------------------
u32 UnknownNew() {
  UnknownFields* u = (UnknownFields*)malloc(sizeof(UnknownFields));
  if (!u) abort();
  u->nbytes = 0;
  u->cap = 0;
  u->data = 0;
  return HandleNew(u);
}

void UnknownClear(u32 h) {
  UnknownFields* u = (UnknownFields*)HandleGet(h);
  if (!u) return;
  u->nbytes = 0;
}

void UnknownAppend(u32 h, const u8* p, int n) {
  if (n <= 0) return;
  UnknownFields* u = (UnknownFields*)HandleGet(h);
  if (!u) return;
  if (u->nbytes + (u32)n > u->cap) {
    u32 cap = u->cap ? u->cap : 32;
    while (cap < u->nbytes + (u32)n) cap *= 2;
    u8* d = (u8*)realloc(u->data, cap);
    if (!d) abort();
    u->data = d;
    u->cap = cap;
  }
  memcpy(u->data + u->nbytes, p, (size_t)n);
  u->nbytes += (u32)n;
}

int UnknownSize(u32 h) {
  UnknownFields* u = (UnknownFields*)HandleGet(h);
  return u ? (int)u->nbytes : 0;
}

u8* UnknownToArray(u32 h, u8* out) {
  UnknownFields* u = (UnknownFields*)HandleGet(h);
  if (!u || u->nbytes == 0) return out;
  memcpy(out, u->data, u->nbytes);
  return out + u->nbytes;
}

// ---------------------------------------------------------------------------
// 编码
// ---------------------------------------------------------------------------
int VarintSize32(u32 v) {
  if (v < 0x80u) return 1;
  if (v < 0x4000u) return 2;
  if (v < 0x200000u) return 3;
  if (v < 0x10000000u) return 4;
  return 5;
}

int VarintSize64(u64 v) {
  int n = 1;
  while (v >= 0x80u) {
    v >>= 7;
    ++n;
  }
  return n;
}

u8* WriteVarint32(u32 v, u8* p) {
  while (v >= 0x80u) {
    *p++ = (u8)(v | 0x80u);
    v >>= 7;
  }
  *p++ = (u8)v;
  return p;
}

u8* WriteVarint64(u64 v, u8* p) {
  while (v >= 0x80u) {
    *p++ = (u8)(v | 0x80u);
    v >>= 7;
  }
  *p++ = (u8)v;
  return p;
}

int TagSize(u32 field) { return VarintSize32(field << 3); }

u8* WriteTag(u32 field, int wiretype, u8* p) {
  return WriteVarint32((field << 3) | (u32)wiretype, p);
}

u8* WriteFixed32(u32 v, u8* p) { return WriteU32LE(v, p); }
u8* WriteFixed64(u64 v, u8* p) { return WriteU64LE(v, p); }
u8* WriteFloat(u32 bits, u8* p) { return WriteU32LE(bits, p); }
u8* WriteDouble(u64 bits, u8* p) { return WriteU64LE(bits, p); }

u8* WriteRaw(const u8* src, int n, u8* p) {
  if (n > 0) memcpy(p, src, (size_t)n);
  return p + n;
}

int StringByteSize(const std::string& s) {
  int n = (int)s.size();
  return VarintSize32((u32)n) + n;
}

// ---------------------------------------------------------------------------
// 读取
// ---------------------------------------------------------------------------
Reader::Reader(const void* data, int size)
    : p_((const u8*)data), limit_((const u8*)data + size), end_((const u8*)data + size) {}

Reader::Reader(const u8* begin, const u8* end) : p_(begin), limit_(end), end_(end) {}

bool Reader::ReadVarint32(u32* out) {
  u64 v = 0;
  if (!ReadVarint64(&v)) return false;
  *out = (u32)v;
  return true;
}

bool Reader::ReadVarint64(u64* out) {
  u64 v = 0;
  int shift = 0;
  while (p_ < limit_) {
    u8 b = *p_++;
    v |= (u64)(b & 0x7fu) << shift;
    if (!(b & 0x80u)) {
      *out = v;
      return true;
    }
    shift += 7;
    if (shift >= 64) return false;
  }
  return false;
}

bool Reader::ReadTag(u32* field, int* wiretype) {
  u32 v = 0;
  if (!ReadVarint32(&v)) return false;
  *wiretype = (int)(v & 7u);
  *field = v >> 3;
  return *field != 0;
}

bool Reader::ReadFixed32(u32* out) {
  if (limit_ - p_ < 4) return false;
  *out = ReadU32LE(p_);
  p_ += 4;
  return true;
}

bool Reader::ReadFixed64(u64* out) {
  if (limit_ - p_ < 8) return false;
  *out = ReadU64LE(p_);
  p_ += 8;
  return true;
}

bool Reader::ReadLength(int* len) {
  u32 n = 0;
  if (!ReadVarint32(&n)) return false;
  if ((u32)(limit_ - p_) < n) return false;
  *len = (int)n;
  limit_ = p_ + n;
  return true;
}

bool Reader::ReadBytes(::std::string* out) {
  u32 n = 0;
  if (!ReadVarint32(&n)) return false;
  if ((u32)(limit_ - p_) < n) return false;
  out->assign((const char*)p_, (size_t)n);
  p_ += n;
  return true;
}

void Reader::EndLength(int len) {
  (void)len;
  limit_ = end_;
}

bool Reader::Skip(int n) {
  if (limit_ - p_ < n) return false;
  p_ += n;
  return true;
}

bool Reader::SkipField(int wiretype) {
  switch (wiretype) {
    case 0: {
      u64 v = 0;
      return ReadVarint64(&v);
    }
    case 1:
      return Skip(8);
    case 2: {
      u32 n = 0;
      if (!ReadVarint32(&n)) return false;
      return Skip((int)n);
    }
    case 5:
      return Skip(4);
    default:
      return false;
  }
}

void Reader::CaptureUnknown(u32 handle, const u8* start) {
  if (handle == 0) return;
  UnknownAppend(handle, start, (int)(p_ - start));
}

// ---------------------------------------------------------------------------
// 重复字段块
// ---------------------------------------------------------------------------
namespace {

RepBlock* RepOf(u32 handle) { return (RepBlock*)HandleGet(handle); }

void RepEnsure(RepBlock* r, i32 need) {
  if (need <= r->cap) return;
  i32 cap = r->cap ? r->cap : 8;
  while (cap < need) cap *= 2;
  u8* d = (u8*)realloc(r->data, (size_t)cap * r->elem_size);
  if (!d) abort();
  r->data = d;
  r->cap = cap;
}

}  // namespace

void RepeatedInit(RepeatedField* f, u32 elem_size) {
  RepBlock* r = (RepBlock*)malloc(sizeof(RepBlock));
  if (!r) abort();
  r->elem_size = elem_size;
  r->cap = 0;
  r->tot = 0;
  r->data = 0;
  f->rep = HandleNew(r);
  f->cur = 0;
  f->tot = 0;
}

void RepeatedInitPtr(RepeatedPtrField* f) {
  RepBlock* r = (RepBlock*)malloc(sizeof(RepBlock));
  if (!r) abort();
  r->elem_size = 4;
  r->cap = 0;
  r->tot = 0;
  r->data = 0;
  f->rep = HandleNew(r);
  f->cur = 0;
  f->tot = 0;
  f->pad = 0;
}

void RepeatedClear(RepeatedField* f) {
  RepBlock* r = RepOf(f->rep);
  if (r) {
    free(r->data);
    r->data = 0;
    r->cap = 0;
  }
  f->cur = 0;
  f->tot = 0;
}

void RepeatedClearPtr(RepeatedPtrField* f) {
  RepBlock* r = RepOf(f->rep);
  if (r) {
    u32* h = (u32*)r->data;
    for (i32 i = 0; i < f->cur; ++i) {
      if (h[i]) {
        delete (std::string*)0;  // 占位, 实际释放由调用方按类型做
      }
    }
    free(r->data);
    r->data = 0;
    r->cap = 0;
  }
  f->cur = 0;
  f->tot = 0;
}

void RepeatedReserve(RepeatedField* f, i32 need) {
  RepBlock* r = RepOf(f->rep);
  if (!r) return;
  RepEnsure(r, need);
  f->tot = r->cap;
}

u8* RepeatedSlot(RepeatedField* f, i32 index) {
  RepBlock* r = RepOf(f->rep);
  if (!r) return 0;
  return r->data + (size_t)index * r->elem_size;
}

void RepeatedSetSize(RepeatedField* f, i32 n) {
  RepBlock* r = RepOf(f->rep);
  if (!r) return;
  RepEnsure(r, n);
  if (n > f->cur) memset(r->data + (size_t)f->cur * r->elem_size, 0,
                         (size_t)(n - f->cur) * r->elem_size);
  f->cur = n;
  f->tot = r->cap;
}

void RepeatedPtrReserve(RepeatedPtrField* f, i32 need) {
  RepBlock* r = RepOf(f->rep);
  if (!r) return;
  RepEnsure(r, need);
  f->tot = r->cap;
}

void RepeatedAddPtr(RepeatedPtrField* f, u32 handle) {
  RepBlock* r = RepOf(f->rep);
  if (!r) return;
  RepEnsure(r, f->cur + 1);
  ((u32*)r->data)[f->cur++] = handle;
  f->tot = r->cap;
}

u32 RepeatedGetPtr(const RepeatedPtrField* f, i32 index) {
  RepBlock* r = RepOf(f->rep);
  if (!r || index < 0 || index >= f->cur) return 0;
  return ((u32*)r->data)[index];
}

}  // namespace pb

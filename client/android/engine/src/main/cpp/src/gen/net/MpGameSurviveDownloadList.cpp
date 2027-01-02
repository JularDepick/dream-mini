/* class: MpGameSurviveDownloadList */
#include "gen/net/MpGameSurviveDownloadList.h"
#include "gen/net/netrt.h"
#include "gen/net/MpGameSurviveDownload.h"
#include <new>

// ---- MpGameSurviveDownloadList @ 00aa4d18
MpGameSurviveDownloadList::MpGameSurviveDownloadList()
{
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  return;
}

// ---- ~MpGameSurviveDownloadList @ 00aa49f0
MpGameSurviveDownloadList::~MpGameSurviveDownloadList()
{
  /* 原库 00aa49f0: 写回 vptr, 顺序对链表每个节点走虚析构, 最后 delete 尾哨兵. */
  uintptr_t end = static_cast<uintptr_t>(__nf<uint32_t>(this, 0x8));
  __nf<uint32_t>(this, 0x0) = 0;
  uintptr_t node = static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4));
  if (node != end) {
    do {
      uintptr_t next = node + 0xc;
      void **vt = *reinterpret_cast<void ***>(node);
      reinterpret_cast<void (*)(uintptr_t)>(vt[0])(node);
      node = next;
    } while (end != node);
    end = static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4));
  }
  if (end != 0) {
    /* 原库对尾哨兵执行 operator delete. */
    ::operator delete(reinterpret_cast<void *>(end));
  }
  return;
}

// ---- IsFailed @ 00aa4d98
uint MpGameSurviveDownloadList::IsFailed()
{
  // 0x00aa4d98: 空表返回 0; 每个元素 +4 必须等于 2 (否则返回 0);
  // 再统计 +0x2c 字节非零的个数 (sbcs 归一成 >=1), 末尾 asrs/sub/lsrs 等价于 (计数 != 0).
  MpGameSurviveDownload *p = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x4));
  MpGameSurviveDownload *e = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x8));
  uint32_t cnt = 0;

  if (p == e) return 0;
  if (__nf<uint32_t>(p, 0x4) != 2) return 0;
  for (;;) {
    if (__nf<uint8_t>(p, 0x2c) != 0) cnt++;
    ++p;
    if (p == e) break;
    if (__nf<uint32_t>(p, 0x4) != 2) return 0;
  }
  return (cnt != 0) ? 1u : 0u;
}

// ---- IsFinished @ 00aa4d30
undefined4 MpGameSurviveDownloadList::IsFinished()
{
  // 0x00aa4d30: 空表返回 1; 否则每个元素 +4 都必须等于 2, 任一不等返回 0.
  MpGameSurviveDownload *p = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x4));
  MpGameSurviveDownload *e = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x8));

  if (p == e) return 1;
  for (; p != e; ++p) {
    if (__nf<uint32_t>(p, 0x4) != 2) return 0;
  }
  return 1;
}

// ---- IsSuccessed @ 00aa4d5c
undefined1 MpGameSurviveDownloadList::IsSuccessed()
{
  // 0x00aa4d5c: 空表返回 1; 否则每个元素 +4 必须等于 2 且 +0x2c 字节必须为 0, 任一不满足返回 0.
  MpGameSurviveDownload *p = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x4));
  MpGameSurviveDownload *e = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x8));

  if (p == e) return 1;
  for (; p != e; ++p) {
    if (__nf<uint32_t>(p, 0x4) != 2) return 0;
    if (__nf<uint8_t>(p, 0x2c) != 0) return 0;
  }
  return 1;
}

// ---- OnFailed @ 00aa4e34
void MpGameSurviveDownloadList::OnFailed(int n1)
{
  // 0x00aa4e34: 与 OnSuccessed 同形, 被调者换 MpGameSurviveDownload::OnFailed().
  MpGameSurviveDownload *p = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x4));
  MpGameSurviveDownload *e = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x8));

  for (; p != e; ++p) {
    if (__nf<int32_t>(p, 0x8) == n1) {
      p->OnFailed();
      return;
    }
  }
  return;
}

// ---- OnSuccessed @ 00aa4e00
void MpGameSurviveDownloadList::OnSuccessed(int n1)
{
  // 0x00aa4e00: 找元素 +8 等于 n1 的那一个 (元素步长 0x30), 命中后调该元素 OnSuccessed().
  MpGameSurviveDownload *p = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x4));
  MpGameSurviveDownload *e = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x8));

  for (; p != e; ++p) {
    if (__nf<int32_t>(p, 0x8) == n1) {
      p->OnSuccessed();
      return;
    }
  }
  return;
}

// ---- PushBackDownload @ 00aa5074
void MpGameSurviveDownloadList::PushBackDownload(MpGameSurviveDownload const& p1)
{
  uintptr_t begin = (uintptr_t)(uint32_t)__nf<uint32_t>(this, 0x4);
  uintptr_t end = (uintptr_t)(uint32_t)__nf<uint32_t>(this, 0x8);
  uintptr_t cap = (uintptr_t)(uint32_t)__nf<uint32_t>(this, 0xc);
  if (end == cap) {
    size_t oldCount = (cap - begin) / sizeof(MpGameSurviveDownload);
    size_t newCap = (oldCount == 0) ? 1 : oldCount * 2;
    uintptr_t buf = (uintptr_t)::operator new(newCap * sizeof(MpGameSurviveDownload));
    for (size_t i = 0; i < oldCount; ++i) {
      ::new ((void *)(buf + i * sizeof(MpGameSurviveDownload)))
          MpGameSurviveDownload(*(MpGameSurviveDownload const *)(begin + i * sizeof(MpGameSurviveDownload)));
    }
    for (size_t i = 0; i < oldCount; ++i) {
      ((MpGameSurviveDownload *)(begin + i * sizeof(MpGameSurviveDownload)))->~MpGameSurviveDownload();
    }
    if (begin != 0) {
      ::operator delete((void *)begin);
    }
    begin = buf;
    end = buf + oldCount * sizeof(MpGameSurviveDownload);
    cap = buf + newCap * sizeof(MpGameSurviveDownload);
    __nf<uint32_t>(this, 0x4) = (uint32_t)begin;
    __nf<uint32_t>(this, 0xc) = (uint32_t)cap;
  }
  ::new ((void *)end) MpGameSurviveDownload(p1);
  __nf<uint32_t>(this, 0x8) = (uint32_t)(end + sizeof(MpGameSurviveDownload));
  return;
}

// ---- Run @ 00aa4dd4
void MpGameSurviveDownloadList::Run()
{
  // 0x00aa4dd4: begin=[4], end=[8], 元素步长 0x30 (=sizeof(MpGameSurviveDownload));
  // 元素 +4 为 0 才调该元素 MpGameSurviveDownload::Download().
  MpGameSurviveDownload *p = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x4));
  MpGameSurviveDownload *e = reinterpret_cast<MpGameSurviveDownload *>((uintptr_t)__nf<uint32_t>(this, 0x8));

  for (; p != e; ++p) {
    if (__nf<uint32_t>(p, 0x4) == 0) p->Download();
  }
  return;
}

static_assert(sizeof(MpGameSurviveDownloadList_layout32) == 16, "sizeof mismatch for MpGameSurviveDownloadList");
static_assert(offsetof(MpGameSurviveDownloadList_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownloadList_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownloadList_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownloadList_layout32, f000c_u32) == 12, "offset mismatch");

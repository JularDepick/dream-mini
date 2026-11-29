// 自写 protobuf 2.5 兼容序列化核心.
//
// 设计约束来自原库实测:
//   1. 原库 PB 类由 protobuf 2.5 生成, 对象布局为
//        0x00 vptr / 0x04 UnknownFieldSet* / 0x08 _has_bits_[n] / 0x0c _cached_size_ / 0x10 起字段,
//      引擎其余部分按这套偏移直接读写字段, 所以布局必须逐字节一致;
//   2. 4 字节槽位承载不了 arm64 的 64 位指针, 因此指针类槽位统一存 32 位句柄,
//      实体(字符串/子消息/重复块/未知字段块)放在堆上由句柄表管理;
//   3. 引擎编译带 -fno-exceptions -fno-rtti, 本实现不使用异常与 RTTI.
#ifndef DREAM_MINI_PB_PB_H_
#define DREAM_MINI_PB_PB_H_

#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include <string>

// 与原库同名同签名的垫片: 只声明本工程真正用到的几个名字, 不引入任何第三方实现.
namespace google {
namespace protobuf {

class Message;

namespace io {
class CodedInputStream;
class CodedOutputStream;
}  // namespace io

namespace internal {
class WireFormatLite;
}  // namespace internal

}  // namespace protobuf
}  // namespace google

namespace pb {

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef int8_t i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;

// ---------------------------------------------------------------------------
// 句柄表: 4 字节槽位 -> 32 位句柄 -> 堆上实体.
// ---------------------------------------------------------------------------
u32 HandleNew(void* p);
void* HandleGet(u32 h);
void HandleFree(u32 h);

// 空字符串默认实例的句柄, 全进程唯一, 不参与释放.
u32 EmptyStringHandle();

// ---------------------------------------------------------------------------
// 未知字段块: 原库用 UnknownFieldSet, 这里保留原始 wire 字节, 序列化时原样追加.
// ---------------------------------------------------------------------------
struct UnknownFields {
  u32 nbytes;
  u32 cap;
  u8* data;
};

u32 UnknownNew();
void UnknownClear(u32 h);
void UnknownAppend(u32 h, const u8* p, int n);
int UnknownSize(u32 h);
u8* UnknownToArray(u32 h, u8* out);

// ---------------------------------------------------------------------------
// 变长整数与定长编码.
// ---------------------------------------------------------------------------
int VarintSize32(u32 v);
int VarintSize64(u64 v);
u8* WriteVarint32(u32 v, u8* p);
u8* WriteVarint64(u64 v, u8* p);
u8* WriteTag(u32 field, int wiretype, u8* p);
int TagSize(u32 field);
u8* WriteFixed32(u32 v, u8* p);
u8* WriteFixed64(u64 v, u8* p);
u8* WriteFloat(u32 bits, u8* p);
u8* WriteDouble(u64 bits, u8* p);
u8* WriteRaw(const u8* src, int n, u8* p);

// 长度前缀 + 内容 的总字节数.
int StringByteSize(const std::string& s);

// ---------------------------------------------------------------------------
// 读取器: 供生成的 MergePartialFromCodedStream 使用.
// ---------------------------------------------------------------------------
class Reader {
 public:
  Reader(const void* data, int size);
  Reader(const u8* begin, const u8* end);

  bool Eof() const { return p_ >= limit_; }
  const u8* cursor() const { return p_; }
  int BytesUntilLimit() const { return (int)(limit_ - p_); }

  bool ReadVarint32(u32* out);
  bool ReadVarint64(u64* out);
  bool ReadTag(u32* field, int* wiretype);
  bool ReadFixed32(u32* out);
  bool ReadFixed64(u64* out);
  bool ReadLength(int* len);          // 读 varint 长度, 并进入子区间
  void EndLength(int len);            // 退出子区间
  bool ReadBytes(::std::string* out); // 读 varint 长度 + 该长度字节
  bool Skip(int n);
  bool SkipField(int wiretype);
  // 把 [start, 当前位置) 的原始字节收进未知字段块.
  void CaptureUnknown(u32 handle, const u8* start);

 private:
  enum { kMaxDepth = 16 };
  const u8* p_;
  const u8* limit_;
  const u8* end_;
  const u8* limits_[kMaxDepth];
  int depth_ = 0;
};

// ---------------------------------------------------------------------------
// 重复字段块: 与原库 protobuf 2.5 的内联布局一致 (标量 12 字节 / 指针 16 字节).
// ---------------------------------------------------------------------------
struct RepeatedField {
  u32 rep;      // 句柄 -> RepBlock
  i32 cur;      // current_size_
  i32 tot;      // total_size_
};

struct RepeatedPtrField {
  u32 rep;
  i32 cur;
  i32 tot;
  u32 pad;
};

struct RepBlock {
  u32 elem_size;  // 每个元素占多少字节 (标量: 4 或 8)
  i32 cap;
  i32 tot;
  u8* data;
};

void RepeatedInit(RepeatedField* f, u32 elem_size);
void RepeatedInitPtr(RepeatedPtrField* f);
void RepeatedClear(RepeatedField* f);
void RepeatedClearPtr(RepeatedPtrField* f);
void RepeatedReserve(RepeatedField* f, i32 need);
u8* RepeatedSlot(RepeatedField* f, i32 index);
void RepeatedSetSize(RepeatedField* f, i32 n);
void RepeatedAddPtr(RepeatedPtrField* f, u32 handle);
u32 RepeatedGetPtr(const RepeatedPtrField* f, i32 index);
void RepeatedPtrReserve(RepeatedPtrField* f, i32 need);

// 字节序辅助 (AArch64 小端, 与 ARM32 一致, 直接按字节写).
inline u8* WriteU32LE(u32 v, u8* p) {
  p[0] = (u8)(v);
  p[1] = (u8)(v >> 8);
  p[2] = (u8)(v >> 16);
  p[3] = (u8)(v >> 24);
  return p + 4;
}
inline u8* WriteU64LE(u64 v, u8* p) {
  p = WriteU32LE((u32)v, p);
  return WriteU32LE((u32)(v >> 32), p);
}
inline u32 ReadU32LE(const u8* p) {
  return (u32)p[0] | ((u32)p[1] << 8) | ((u32)p[2] << 16) | ((u32)p[3] << 24);
}
inline u64 ReadU64LE(const u8* p) {
  return (u64)ReadU32LE(p) | ((u64)ReadU32LE(p + 4) << 32);
}

inline float BitsToFloat(u32 b) {
  float f;
  memcpy(&f, &b, 4);
  return f;
}
inline u32 FloatToBits(float f) {
  u32 b;
  memcpy(&b, &f, 4);
  return b;
}
inline double BitsToDouble(u64 b) {
  double d;
  memcpy(&d, &b, 8);
  return d;
}
inline u64 DoubleToBits(double d) {
  u64 b;
  memcpy(&b, &d, 8);
  return b;
}

// zigzag
inline u32 ZigZag32(i32 v) { return ((u32)v << 1) ^ (u32)(v >> 31); }
inline u64 ZigZag64(i64 v) { return ((u64)v << 1) ^ (u64)(v >> 63); }
inline i32 UnZigZag32(u32 v) { return (i32)(v >> 1) ^ -(i32)(v & 1); }
inline i64 UnZigZag64(u64 v) { return (i64)(v >> 1) ^ -(i64)(v & 1); }

}  // namespace pb

// ---------------------------------------------------------------------------
// 与原库同名的流类型. 只实现生成代码真正调用到的接口.
// ---------------------------------------------------------------------------
namespace google {
namespace protobuf {
namespace io {

class CodedInputStream {
 public:
  CodedInputStream(const void* data, int size) : r_((const uint8_t*)data, size) {}

  bool ReadVarint32(uint32_t* v) { return r_.ReadVarint32(v); }
  bool ReadVarint64(uint64_t* v) { return r_.ReadVarint64(v); }
  bool ReadTag(uint32_t* field, int* wiretype) { return r_.ReadTag(field, wiretype); }
  bool ReadLittleEndian32(uint32_t* v) { return r_.ReadFixed32(v); }
  bool ReadLittleEndian64(uint64_t* v) { return r_.ReadFixed64(v); }
  bool ReadLength(int* len) { return r_.ReadLength(len); }
  bool ReadBytes(::std::string* out) { return r_.ReadBytes(out); }
  bool Eof() const { return r_.Eof(); }
  void PopLimit(int len) { r_.EndLength(len); }
  int BytesUntilLimit() const { return r_.BytesUntilLimit(); }
  bool Skip(int n) { return r_.Skip(n); }
  bool SkipField(int wiretype) { return r_.SkipField(wiretype); }
  const uint8_t* cursor() const { return r_.cursor(); }
  void CaptureUnknown(uint32_t handle, const uint8_t* start) { r_.CaptureUnknown(handle, start); }
  bool ConsumedEntireMessage() const { return true; }

 private:
  pb::Reader r_;
};

// 只用于把消息串到一块连续缓冲: 生成代码不直接调用, 由 SerializeToString 使用.
class CodedOutputStream {
 public:
  explicit CodedOutputStream(uint8_t* target) : target_(target), cur_(target) {}
  uint8_t* cur() const { return cur_; }
  void Advance(int n) { cur_ += n; }

 private:
  uint8_t* target_;
  uint8_t* cur_;
};

}  // namespace io
}  // namespace protobuf
}  // namespace google

#endif  // DREAM_MINI_PB_PB_H_

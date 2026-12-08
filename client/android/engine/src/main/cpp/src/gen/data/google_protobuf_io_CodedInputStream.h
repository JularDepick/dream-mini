// 原库 google/protobuf/io/coded_stream.h 的 google::protobuf::io::CodedInputStream 类体.
// class: google::protobuf::io::CodedInputStream
// RTTI chain: google::protobuf::io::CodedInputStream
// vtable: none (非多态). 判据: 原库符号表里本类只有 30 条 FUNC + 1 条 OBJECT
//   (_ZN...24default_recursion_limit_E), 没有任何 _ZTV/_ZTI/_ZTS 条目.
//
// 32 位布局 (sizeof = 0x3c = 60), 由 CodedInputStream(unsigned char const*, int)
// @0x01664934 的逐字段初始化序列反推 (每条 str/strb 都是一个字段):
//   +0x00 input_                         写 0 (IsFlat() 即 input_ == NULL)
//   +0x04 buffer_
//   +0x08 buffer_end_                    = buffer + size
//   +0x0c total_bytes_read_              = size
//   +0x10 overflow_bytes_                写 0
//   +0x14 last_tag_                      写 0 (ExpectAtEnd @0x0164d2ee 也写 0)
//   +0x18 legitimate_message_end_        strb 0 (ConsumedEntireMessage 直读该字节)
//   +0x19 aliasing_enabled_              strb 0
//   +0x1c current_limit_                 = size (PushLimit/PopLimit/BytesUntilLimit 读写)
//   +0x20 buffer_size_after_limit_       写 0 (CurrentPosition 直读)
//   +0x24 total_bytes_limit_             = 0x80 << 19 = 64MB
//   +0x28 total_bytes_warning_threshold_ = 0x80 << 18 = 32MB; -2 = 已警告过
//   +0x2c recursion_depth_               写 0 (IncrementRecursionDepth 直读)
//   +0x30 recursion_limit_               = *default_recursion_limit_
//   +0x34 extension_pool_                写 0
//   +0x38 extension_factory_             写 0
// 交叉印证:
//   * CurrentPosition @0x0163ee20 读 +0x0c/+0x08/+0x04/+0x20;
//   * BackUpInputToCurrentPosition @0x0163ee46 读 +0x04/+0x08/+0x10/+0x20, 回写
//     +0x08/+0x20/+0x10/+0x0c;
//   * SetTotalBytesLimit @0x0163ef68 把第 2 实参写 +0x28, 只在 >= 0 时写;
//   * MessageLite::ParseFromArray @0x01664c3d 把本类放在 sp+0x1c, 之后
//     ConsumedEntireMessage 直读 [sp+0x34] = 本类 +0x18, 全帧 sub sp,#0x5c,
//     与 sizeof 0x3c 相容 (struct-extract 报的 52 少了 0x34/0x38 两个 4 字节槽).
//
// 成员函数可见性与原库一致: ReadVarint32Fallback / ReadTagFallback / Refresh 等
// 都是 private, 只有前置公开入口是 public.
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_CODEDINPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_CODEDINPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_ZeroCopyInputStream.h"
#include <string>
#include <utility>

namespace google {
namespace protobuf {
namespace io {

class CodedInputStream
{
public:
  // 原库 google/protobuf/io/coded_stream.h: typedef int Limit;
  typedef int Limit;

  explicit CodedInputStream(google::protobuf::io::ZeroCopyInputStream *input);  // 0x01664934
  explicit CodedInputStream(unsigned char const *buffer, int size);            // 0x0166497c
  ~CodedInputStream();                                                         // 0x0163ee80

  bool IsFlat() const;

  bool Skip(int count);                                                        // 0x0163effc
  bool GetDirectBufferPointer(void const **data, int *size);                   // 0x0163f188
  void GetDirectBufferPointerInline(void const **data, int *size);
  bool ReadRaw(void *buffer, int size);                                        // 0x0163f1b0
  bool ReadString(std::string *buffer, int size);                              // 0x0163f66c
  bool InternalReadStringInline(std::string *buffer, int size);
  bool ReadLittleEndian32(unsigned int *value);
  bool ReadLittleEndian64(unsigned long long *value);
  static unsigned char const *ReadLittleEndian32FromArray(unsigned char const *buffer,
                                                         unsigned int *value);
  static unsigned char const *ReadLittleEndian64FromArray(unsigned char const *buffer,
                                                         unsigned long long *value);
  bool ReadVarint32(unsigned int *value);                                      // 0x0164d2a6
  bool ReadVarint64(unsigned long long *value);                                // 0x0164d2c8
  unsigned int ReadTag();
  std::pair<unsigned int, bool> ReadTagWithCutoff(unsigned int cutoff);
  bool ExpectTag(unsigned int expected);
  static unsigned char const *ExpectTagFromArray(unsigned char const *buffer,
                                                 unsigned int expected);
  bool ExpectAtEnd();                                                          // 0x0164d2ee
  bool LastTagWas(unsigned int expected);
  bool ConsumedEntireMessage();

  Limit PushLimit(int byte_limit);                                             // 0x0163ef04
  void PopLimit(Limit limit);                                                  // 0x0163ef3c
  int BytesUntilLimit() const;                                                 // 0x0163ef4c
  int CurrentPosition() const;                                                 // 0x0163ee20
  void SetTotalBytesLimit(int total_bytes_limit, int warning_threshold);       // 0x0163ef68
  int BytesUntilTotalBytesLimit() const;                                       // 0x0163ef94
  void SetRecursionLimit(int limit);
  bool IncrementRecursionDepth();                                              // 0x0164d74c
  void DecrementRecursionDepth();

  // ---- 字段 (原库 32 位偏移, 具名) ----
  google::protobuf::io::ZeroCopyInputStream *input_;  // +0x00 平铺数组构造时为 NULL
  unsigned char const *buffer_;                       // +0x04
  unsigned char const *buffer_end_;                   // +0x08
  int total_bytes_read_;                              // +0x0c
  int overflow_bytes_;                                // +0x10
  unsigned int last_tag_;                             // +0x14
  bool legitimate_message_end_;                       // +0x18
  bool aliasing_enabled_;                             // +0x19
  Limit current_limit_;                               // +0x1c
  int buffer_size_after_limit_;                       // +0x20
  int total_bytes_limit_;                             // +0x24
  int total_bytes_warning_threshold_;                 // +0x28
  int recursion_depth_;                               // +0x2c
  int recursion_limit_;                               // +0x30
  // 原库此处是 const DescriptorPool* / MessageFactory*. types.h 现以 class 声明 DescriptorPool,
  // 可以当类型用; 0x34 仍按等宽 void const* 具名, 改为真实类型属后续批次(只改包含关系, 不改符号);
  // 0x38 的 MessageFactory* 按原类型保留. SetExtensionRegistry / GetExtensionPool /
  // GetExtensionFactory 三个内联访问器原库无独立符号, 等类型可用后再补.
  void const *extension_pool_;                        // +0x34
  google::protobuf::MessageFactory *extension_factory_;  // +0x38

  static int default_recursion_limit_;  // +0x1bf4874 = 100 (按字节模式从镜像反查)

private:
  void Advance(int amount);
  void BackUpInputToCurrentPosition();                                          // 0x0163ee46
  void RecomputeBufferLimits();                                                 // 0x0163eed4
  void PrintTotalBytesLimitError();                                             // 0x0163efb0
  bool Refresh();                                                               // 0x0163f064
  bool ReadVarint32Fallback(unsigned int *value);                               // 0x0163f418
  bool ReadVarint64Fallback(unsigned long long *value);                         // 0x0163f30c
  bool ReadVarint32Slow(unsigned int *value);                                   // 0x0163f404
  bool ReadVarint64Slow(unsigned long long *value);                             // 0x0163f2a8
  bool ReadLittleEndian32Fallback(unsigned int *value);                         // 0x0163f1f0
  bool ReadLittleEndian64Fallback(unsigned long long *value);                   // 0x0163f230
  unsigned int ReadTagFallback();                                               // 0x0163f518
  unsigned int ReadTagSlow();                                                   // 0x0163f4b4
  bool ReadStringFallback(std::string *buffer, int size);                       // 0x0163f5e0
  int BufferSize() const;

  static const int kDefaultTotalBytesLimit = 64 << 20;              // 64MB
  static const int kDefaultTotalBytesWarningThreshold = 32 << 20;   // 32MB
};

// 32 位目标布局侧表: 指针槽按 4 字节整数记, 供偏移断言用.
#pragma pack(push, 1)
struct google_protobuf_io_CodedInputStream_layout32
{
  unsigned int f0000_input;
  unsigned int f0004_buffer;
  unsigned int f0008_buffer_end;
  unsigned int f000c_total_bytes_read;
  unsigned int f0010_overflow_bytes;
  unsigned int f0014_last_tag;
  unsigned char f0018_legitimate_message_end;
  unsigned char f0019_aliasing_enabled;
  unsigned char f001a_pad[2];
  unsigned int f001c_current_limit;
  unsigned int f0020_buffer_size_after_limit;
  unsigned int f0024_total_bytes_limit;
  unsigned int f0028_total_bytes_warning_threshold;
  unsigned int f002c_recursion_depth;
  unsigned int f0030_recursion_limit;
  unsigned int f0034_extension_pool;
  unsigned int f0038_extension_factory;
};
#pragma pack(pop)
}

}

}

#endif

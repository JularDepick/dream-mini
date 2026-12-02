// 原库 google/protobuf/io/coded_stream.h 的 google::protobuf::io::CodedOutputStream 类体.
// class: google::protobuf::io::CodedOutputStream
// RTTI chain: google::protobuf::io::CodedOutputStream
// vtable: none (非多态). 判据: 原库符号表里本类只有 28 条 FUNC, 无任何 _ZTV/_ZTI/_ZTS,
//   也没有任何 OBJECT 条目 —— 原库本类**没有静态数据成员**
//   (kDefaultBufferSize 是本类不存在的常量, 28 条 FUNC 里 9 条是 static 成员函数).
//
// 32 位布局 (sizeof = 0x14 = 20), 由 CodedOutputStream(ZeroCopyOutputStream*)
// @0x0163f844 的逐字段初始化序列反推:
//   +0x00 output_            写第 1 实参
//   +0x04 buffer_            写 0 (Refresh 里 = Next 返回的 data)
//   +0x08 buffer_size_       写 0 (Refresh 把它当 int* 直接交给 Next)
//   +0x0c total_bytes_       写 0, Refresh 里 += buffer_size_
//   +0x10 had_error_         strb 0
//   +0x11 aliasing_enabled_  strb 0
// 交叉印证:
//   * Refresh @0x0163f814 把 &buffer_size_ 当 Next 的第 2 实参传下去 (add r2,r4,#8),
//     之后 total_bytes_ += buffer_size_;
//   * ~CodedOutputStream @0x0163f6be 读 +0x08 判 > 0 后调 output_->BackUp;
//   * WriteAliasedRaw @0x0163f8ea 读写 +0x04/+0x08/+0x0c/+0x10;
//   * WriteRawMaybeAliased @0x0166b370 直读 +0x11 字节.
//
// 原库 protobuf 2.6.1: 9 个 static 成员函数 (4 个尺寸 + 5 个 *ToArray 家族) 全部保留为
// static, 实例方法全部保留为实例方法 —— 判据是体里有没有用 this, 见 REPORT "静态成员判据".
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_CODEDOUTPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_CODEDOUTPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_ZeroCopyOutputStream.h"
#include <string>

namespace google {
namespace protobuf {
namespace io {

class CodedOutputStream
{
public:
  explicit CodedOutputStream(google::protobuf::io::ZeroCopyOutputStream *output);  // 0x0163f844
  ~CodedOutputStream();                                                          // 0x0163f6be

  bool Skip(int count);                                                          // 0x0163f860
  bool GetDirectBufferPointer(void **data, int *size);                           // 0x0163f88c
  unsigned char *GetDirectBufferForNBytesAndAdvance(int size);

  void WriteRaw(void const *buffer, int size);                                   // 0x0163f8ae
  void WriteRawMaybeAliased(void const *data, int size);                         // 0x0166b370
  static unsigned char *WriteRawToArray(void const *buffer, int size,
                                        unsigned char *target);                  // 0x0163f6d4

  void WriteString(std::string const &str);                                      // 0x0166b360
  static unsigned char *WriteStringToArray(std::string const &str,
                                           unsigned char *target);
  static unsigned char *WriteStringWithSizeToArray(std::string const &str,
                                                   unsigned char *target);       // 0x0163fc4c

  void EnableAliasing(bool enabled);                                             // 0x0163ee30

  void WriteLittleEndian32(unsigned int value);                                  // 0x0163f938
  static unsigned char *WriteLittleEndian32ToArray(unsigned int value,
                                                   unsigned char *target);       // 0x0165d7be
  void WriteLittleEndian64(unsigned long long value);                            // 0x0163f978
  static unsigned char *WriteLittleEndian64ToArray(unsigned long long value,
                                                   unsigned char *target);       // 0x0165d7d0

  void WriteVarint32(unsigned int value);                                        // 0x0163f9e0
  static unsigned char *WriteVarint32ToArray(unsigned int value,
                                             unsigned char *target);             // 0x0164d3b4
  void WriteVarint64(unsigned long long value);                                  // 0x0163faa0
  static unsigned char *WriteVarint64ToArray(unsigned long long value,
                                             unsigned char *target);             // 0x0163f770

  void WriteVarint32SignExtended(int value);                                     // 0x0164d4ea
  static unsigned char *WriteVarint32SignExtendedToArray(int value,
                                                         unsigned char *target); // 0x0164d598

  void WriteTag(unsigned int value);
  static unsigned char *WriteTagToArray(unsigned int value, unsigned char *target);

  static int VarintSize32(unsigned int value);                                   // 0x0164d6e2
  static int VarintSize64(unsigned long long value);                             // 0x0163fbdc
  static int VarintSize32SignExtended(int value);                                // 0x0164d6f4

  // 编译期等价物, 仅在头文件里, 原库无独立符号.
  template <unsigned int Value>
  struct StaticVarintSize32 {
    static const int value =
        (Value < (1 << 7)) ? 1
        : (Value < (1 << 14)) ? 2
        : (Value < (1 << 21)) ? 3
        : (Value < (1 << 28)) ? 4
        : 5;
  };

  int ByteCount() const;
  bool HadError() const;

  // ---- 字段 (原库 32 位偏移, 具名) ----
  google::protobuf::io::ZeroCopyOutputStream *output_;  // +0x00
  unsigned char *buffer_;                               // +0x04
  int buffer_size_;                                     // +0x08
  int total_bytes_;                                     // +0x0c
  bool had_error_;                                      // +0x10
  bool aliasing_enabled_;                               // +0x11

private:
  void Advance(int amount);
  bool Refresh();                                                               // 0x0163f814
  void WriteAliasedRaw(void const *buffer, int size);                            // 0x0163f8ea
  static unsigned char *WriteVarint32FallbackToArray(unsigned int value,
                                                     unsigned char *target);     // 0x0163f6ec
  static unsigned char *WriteVarint32FallbackToArrayInline(unsigned int value,
                                                           unsigned char *target);
  static unsigned char *WriteVarint64ToArrayInline(unsigned long long value,
                                                   unsigned char *target);
  static int VarintSize32Fallback(unsigned int value);                           // 0x0163fba8
};

// 32 位目标布局侧表: 指针槽按 4 字节整数记, 供偏移断言用.
#pragma pack(push, 1)
struct google_protobuf_io_CodedOutputStream_layout32
{
  unsigned int f0000_output;
  unsigned int f0004_buffer;
  unsigned int f0008_buffer_size;
  unsigned int f000c_total_bytes;
  unsigned char f0010_had_error;
  unsigned char f0011_aliasing_enabled;
  unsigned char f0012_pad[2];
};
#pragma pack(pop)
}

}

}

#endif

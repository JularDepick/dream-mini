// 原库 google/protobuf/io/zero_copy_stream_impl_lite.h 的 ArrayOutputStream:
// 把一块外部缓冲当成可写窗口. 布局与 ArrayInputStream 同形:
// 0x00 vptr / 0x04 data_ / 0x08 size_ / 0x0c block_size_ / 0x10 position_ / 0x14 last_returned_size_.
// class: google::protobuf::io::ArrayOutputStream
// RTTI chain: ArrayOutputStream -> google::protobuf::io::ZeroCopyOutputStream
// vtable: 7 slots (36 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_ARRAYOUTPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_ARRAYOUTPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_ZeroCopyOutputStream.h"

namespace google {
namespace protobuf {
namespace io {

class ArrayOutputStream : public google::protobuf::io::ZeroCopyOutputStream
{
public:
  ArrayOutputStream();
  ArrayOutputStream(void*, int, int);
  // ---- virtual functions, in vtable slot order ----
  // vt[5][6] 原库 _ZTV 指向基类实现, 本类不覆盖 (逐槽证据: temp/ovrbatch/REPORT.md)
  virtual ~ArrayOutputStream();  // vt[0..1]
  virtual bool Next(void**, int*);  // vt[2]
  virtual void BackUp(int);  // vt[3]
  virtual long long ByteCount() const;  // vt[4]
  // ---- fields (offset / type), 反编译体逐个锁定 ----
  unsigned char *data_;            // +0x04
  int size_;                       // +0x08
  int block_size_;                 // +0x0c 构造时 block_size < 1 则取 size_
  int position_;                   // +0x10 ByteCount 直读该字
  int last_returned_size_;         // +0x14 供 BackUp 校验
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct google_protobuf_io_ArrayOutputStream_layout32
{
  unsigned char _pad_0000[16];
  unsigned int f0010_u32;
  unsigned int f0014_u32;
};
#pragma pack(pop)
}

}

}

#endif

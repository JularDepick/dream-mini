// 原库 google/protobuf/io/zero_copy_stream_impl_lite.h 的 CopyingInputStream:
// 纯接口 + 一个带缓冲的默认 Skip. 原库对象只有 vptr (sizeof = 4),
// 骨架的 _pad_0000[8] 是误判 -- 派生类 CopyingFileInputStream 的字段就从 0x04 起.
// class: google::protobuf::io::CopyingInputStream
// RTTI chain: CopyingInputStream
// vtable: 4 slots (16 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_COPYINGINPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_COPYINGINPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace google {
namespace protobuf {
namespace io {

class CopyingInputStream
{
public:
  CopyingInputStream();
  // ---- virtual functions, in vtable slot order ----
  virtual ~CopyingInputStream();  // vt[0..1]
  virtual int Read(void*, int) = 0;  // vt[2] descendant own=__cxa_pure_virtual
  virtual int Skip(int);  // vt[3] 0x0166d89c (4096 字节栈缓冲循环读)
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct google_protobuf_io_CopyingInputStream_layout32
{
  unsigned int f0000_vfptr;
};
#pragma pack(pop)
}

}

}

#endif

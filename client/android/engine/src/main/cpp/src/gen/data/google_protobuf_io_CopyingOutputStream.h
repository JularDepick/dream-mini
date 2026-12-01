// 原库 google/protobuf/io/zero_copy_stream_impl_lite.h 的 CopyingOutputStream:
// 纯接口 (只有 vptr, sizeof = 4). 骨架的 _opaque[0x100] 是占位, 会把派生对象撑大, 已删.
// class: google::protobuf::io::CopyingOutputStream
// RTTI chain: CopyingOutputStream
// vtable: 3 slots (20 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_COPYINGOUTPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_COPYINGOUTPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace google {
namespace protobuf {
namespace io {

class CopyingOutputStream
{
public:
  CopyingOutputStream();
  // ---- virtual functions, in vtable slot order ----
  virtual ~CopyingOutputStream();  // vt[0..1]
  virtual bool Write(void const*, int) = 0;  // vt[2] descendant own=__cxa_pure_virtual
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct google_protobuf_io_CopyingOutputStream_layout32
{
  unsigned int f0000_vfptr;
};
#pragma pack(pop)
}

}

}

#endif

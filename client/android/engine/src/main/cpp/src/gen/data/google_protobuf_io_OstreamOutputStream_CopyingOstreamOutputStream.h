// 原库 google/protobuf/io/zero_copy_stream_impl.h 的
// OstreamOutputStream::CopyingOstreamOutputStream: 用 std::ostream 承载写出.
// 骨架的 _opaque[0x100] 是占位, 反编译 body 按 this+4 取 std::ostream*, sizeof == 8.
// class: google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream
// RTTI chain: CopyingOstreamOutputStream -> google::protobuf::io::CopyingOutputStream
// vtable: 4 slots (16 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_OSTREAMOUTPUTSTREAM_COPYINGOSTREAMOUTPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_OSTREAMOUTPUTSTREAM_COPYINGOSTREAMOUTPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_CopyingOutputStream.h"
#include "gen/data/google_protobuf_io_OstreamOutputStream.h"
#include <ostream>

namespace google {
namespace protobuf {
namespace io {
class OstreamOutputStream::CopyingOstreamOutputStream : public google::protobuf::io::CopyingOutputStream
{
public:
  explicit CopyingOstreamOutputStream(std::ostream &output);
  // ---- virtual functions, in vtable slot order ----
  virtual ~CopyingOstreamOutputStream();  // vt[0..1]
  virtual bool Write(void const*, int);  // vt[2] aligned-to-base:google::protobuf::io::CopyingOutputStream
  std::ostream *output_;  // +0x04
};

}

}

}

#endif

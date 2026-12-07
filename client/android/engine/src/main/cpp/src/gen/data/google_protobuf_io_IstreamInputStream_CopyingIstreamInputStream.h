// 原库 google/protobuf/io/zero_copy_stream_impl.h 的
// IstreamInputStream::CopyingIstreamInputStream: 用 std::istream 承载读入.
// 骨架的 _opaque[0x100] 是占位, 反编译 body 按 this+4 取 std::istream*, sizeof == 8.
// class: google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream
// RTTI chain: CopyingIstreamInputStream -> google::protobuf::io::CopyingInputStream
// vtable: 4 slots (16 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_ISTREAMINPUTSTREAM_COPYINGISTREAMINPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_ISTREAMINPUTSTREAM_COPYINGISTREAMINPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_IstreamInputStream.h"
#include "gen/data/google_protobuf_io_CopyingInputStream.h"
#include <istream>

namespace google {
namespace protobuf {
namespace io {
class IstreamInputStream::CopyingIstreamInputStream : public google::protobuf::io::CopyingInputStream
{
public:
  explicit CopyingIstreamInputStream(std::istream &input);
  // ---- virtual functions, in vtable slot order ----
  // vt[3] 原库 _ZTV 指向基类实现, 本类不覆盖 (逐槽证据: temp/ovrbatch/REPORT.md)
  virtual ~CopyingIstreamInputStream();  // vt[0..1]
  virtual int Read(void*, int);  // vt[2]
  std::istream *input_;  // 0x04
};
}

}

}

#endif

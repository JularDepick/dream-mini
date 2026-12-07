// 原库 google/protobuf/io/zero_copy_stream_impl.h 的
// FileInputStream::CopyingFileInputStream: 用 fd 承载读入.
// 注意: src/gen/types.h 把 FileInputStream 提前声明成了 namespace(生成器把嵌套类误判成命名空间),
// 该文件属禁区不可改, 所以这里只能按 namespace 形态落地 -- 命名空间名与类名同源,
// 生成出来的符号仍是 _ZN6google8protobuf2io15FileInputStream20CopyingFileInputStream...,
// 与原库一致. 外层 FileInputStream 类本身待 types.h 归属批次修正后再落地.
// 布局 (32 位, sizeof = 20): 0x04 file_ / 0x08 close_on_delete_ / 0x09 is_closed_ /
// 0x0c errno_ / 0x10 skip_failed_.
// class: google::protobuf::io::FileInputStream::CopyingFileInputStream
// RTTI chain: CopyingFileInputStream -> google::protobuf::io::CopyingInputStream
// vtable: 4 slots (16 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_FILEINPUTSTREAM_COPYINGFILEINPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_FILEINPUTSTREAM_COPYINGFILEINPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_FileInputStream.h"
#include "gen/data/google_protobuf_io_CopyingInputStream.h"

namespace google {
namespace protobuf {
namespace io {
class FileInputStream::CopyingFileInputStream : public google::protobuf::io::CopyingInputStream
{
public:
  explicit CopyingFileInputStream(int file_descriptor);
  // ---- virtual functions, in vtable slot order ----
  virtual ~CopyingFileInputStream();  // vt[0..1]
  virtual int Read(void*, int);  // vt[2]
  virtual int Skip(int);  // vt[3]
  // ---- non-virtual member functions ----
  bool Close();  // 0x0166d378
  void SetCloseOnDelete(bool value) { close_on_delete_ = value; }
  int file_descriptor() const { return file_; }
  // ---- fields (offset / type), 反编译体逐个锁定 ----
  int file_;               // 0x04
  bool close_on_delete_;   // 0x08
  bool is_closed_;         // 0x09
  int errno_;              // 0x0c
  bool skip_failed_;       // 0x10
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct FileInputStream::google_protobuf_io_FileInputStream_CopyingFileInputStream_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned char _pad_0008[1];
  unsigned char f0009_u8;
  unsigned char _pad_000a[2];
  unsigned int f000c_u32;
  unsigned char f0010_u8;
};
#pragma pack(pop)
}

}

}

#endif

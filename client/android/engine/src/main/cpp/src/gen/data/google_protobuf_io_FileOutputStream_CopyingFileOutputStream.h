// 原库 google/protobuf/io/zero_copy_stream_impl.h 的
// FileOutputStream::CopyingFileOutputStream: 用 fd 承载写出.
// 与输入侧同理, types.h 把 FileOutputStream 提前声明成 namespace, 这里按 namespace 形态落地.
// 布局 (32 位, sizeof = 16): 0x04 file_ / 0x08 close_on_delete_ / 0x09 is_closed_ / 0x0c errno_.
// class: google::protobuf::io::FileOutputStream::CopyingFileOutputStream
// RTTI chain: CopyingFileOutputStream -> google::protobuf::io::CopyingOutputStream
// vtable: 4 slots (16 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_FILEOUTPUTSTREAM_COPYINGFILEOUTPUTSTREAM_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_FILEOUTPUTSTREAM_COPYINGFILEOUTPUTSTREAM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_FileOutputStream.h"
#include "gen/data/google_protobuf_io_CopyingOutputStream.h"

namespace google {
namespace protobuf {
namespace io {
class FileOutputStream::CopyingFileOutputStream : public google::protobuf::io::CopyingOutputStream
{
public:
  explicit CopyingFileOutputStream(int file_descriptor);
  // ---- virtual functions, in vtable slot order ----
  virtual ~CopyingFileOutputStream();  // vt[0..1]
  virtual bool Write(void const*, int);  // vt[2]
  // ---- non-virtual member functions ----
  bool Close();  // 0x0166d4b4
  void SetCloseOnDelete(bool value) { close_on_delete_ = value; }
  int file_descriptor() const { return file_; }
  // ---- fields (offset / type), 反编译体逐个锁定 ----
  int file_;               // 0x04
  bool close_on_delete_;   // 0x08
  bool is_closed_;         // 0x09
  int errno_;              // 0x0c
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct FileOutputStream::google_protobuf_io_FileOutputStream_CopyingFileOutputStream_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned char _pad_0008[1];
  unsigned char f0009_u8;
  unsigned char _pad_000a[2];
  unsigned int f000c_u32;
};
#pragma pack(pop)
}

}

}

#endif

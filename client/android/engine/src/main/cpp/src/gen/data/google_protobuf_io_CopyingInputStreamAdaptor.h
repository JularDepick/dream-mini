// 原库 google/protobuf/io/zero_copy_stream_impl_lite.h 的 CopyingInputStreamAdaptor:
// 把 CopyingInputStream 的 Read 包成带缓冲的 ZeroCopyInputStream.
// 布局 (32 位目标, sizeof = 40) 由反编译体逐个锁定:
//   0x04 copying_input_ / 0x08 close_input_on_delete_ / 0x09 had_error_ /
//   0x10 byte_count_ (int64, 8 字节对齐) / 0x18 buffer_ / 0x1c buffer_size_ /
//   0x20 buffer_used_ / 0x24 backup_bytes_.
// class: google::protobuf::io::CopyingInputStreamAdaptor
// RTTI chain: CopyingInputStreamAdaptor -> google::protobuf::io::ZeroCopyInputStream
// vtable: 6 slots (32 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_COPYINGINPUTSTREAMADAPTOR_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_COPYINGINPUTSTREAMADAPTOR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_ZeroCopyInputStream.h"
#include "gen/data/google_protobuf_io_CopyingInputStream.h"

namespace google {
namespace protobuf {
namespace io {

class CopyingInputStreamAdaptor : public google::protobuf::io::ZeroCopyInputStream
{
public:
  explicit CopyingInputStreamAdaptor(google::protobuf::io::CopyingInputStream *copying_input,
                                     int block_size);
  // ---- virtual functions, in vtable slot order ----
  virtual ~CopyingInputStreamAdaptor();  // vt[0..1]
  virtual bool Next(void const**, int*);  // vt[2]
  virtual void BackUp(int);  // vt[3]
  virtual bool Skip(int);  // vt[4] aligned-to-base:google::protobuf::io::ZeroCopyInputStream
  virtual long long ByteCount() const;  // vt[5] aligned-to-base:google::protobuf::io::ZeroCopyInputStream
  // ---- non-virtual member functions ----
  void AllocateBufferIfNeeded();  // 0x0166e038
  void FreeBuffer();  // 0x0166e054
  // ---- fields (offset / type), 反编译体逐个锁定 ----
  google::protobuf::io::CopyingInputStream *copying_input_;  // +0x04
  bool close_input_on_delete_;  // +0x08
  bool had_error_;  // +0x09
  long long byte_count_;  // +0x10
  unsigned char *buffer_;  // +0x18
  int buffer_size_;  // +0x1c
  int buffer_used_;  // +0x20
  int backup_bytes_;  // +0x24
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct google_protobuf_io_CopyingInputStreamAdaptor_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_ptr;
  unsigned int f0008_u32;
  unsigned char _pad_000c[4];
  unsigned int f0010_u32;
  unsigned int f0014_u32;
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned int f0020_u32;
  unsigned int f0024_u32;
};
#pragma pack(pop)
}

}

}

#endif

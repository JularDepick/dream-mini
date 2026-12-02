// 原库 google/protobuf/io/zero_copy_stream_impl_lite.h 的 CopyingOutputStreamAdaptor:
// 把 CopyingOutputStream 的 Write 包成带缓冲的 ZeroCopyOutputStream.
// 布局 (32 位目标, sizeof = 36) 由反编译体逐个锁定:
//   0x04 copying_output_ / 0x08 close_output_on_delete_ / 0x09 had_error_ /
//   0x10 byte_count_ (int64) / 0x18 buffer_ / 0x1c buffer_size_ / 0x20 buffer_used_.
// class: google::protobuf::io::CopyingOutputStreamAdaptor
// RTTI chain: CopyingOutputStreamAdaptor -> google::protobuf::io::ZeroCopyOutputStream
// vtable: 7 slots (36 bytes)
#ifndef CODEGEN_GOOGLE_PROTOBUF_IO_COPYINGOUTPUTSTREAMADAPTOR_H
#define CODEGEN_GOOGLE_PROTOBUF_IO_COPYINGOUTPUTSTREAMADAPTOR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/google_protobuf_io_ZeroCopyOutputStream.h"
#include "gen/data/google_protobuf_io_CopyingOutputStream.h"

namespace google {
namespace protobuf {
namespace io {

class CopyingOutputStreamAdaptor : public google::protobuf::io::ZeroCopyOutputStream
{
public:
  explicit CopyingOutputStreamAdaptor(google::protobuf::io::CopyingOutputStream *copying_output,
                                      int block_size);
  // ---- virtual functions, in vtable slot order ----
  // vt[5][6] 原库 _ZTV 指向基类实现, 本类不覆盖 (逐槽证据: temp/ovrbatch/REPORT.md)
  virtual ~CopyingOutputStreamAdaptor();  // vt[0..1]
  virtual bool Next(void**, int*);  // vt[2]
  virtual void BackUp(int);  // vt[3]
  virtual long long ByteCount() const;  // vt[4] aligned-to-base:google::protobuf::io::ZeroCopyOutputStream
  // ---- non-virtual member functions ----
  void AllocateBufferIfNeeded();  // 0x0166e1ca
  bool Flush();  // 0x0166e1c2 (体就是 return WriteBuffer())
  void FreeBuffer();  // 0x0166e11a
  bool WriteBuffer();  // 0x0166e128 (体回 bool: 底层 Write 失败即 false)
  // ---- fields (offset / type), 反编译体逐个锁定 ----
  google::protobuf::io::CopyingOutputStream *copying_output_;  // +0x04
  bool close_output_on_delete_;  // +0x08
  bool had_error_;  // +0x09
  long long byte_count_;  // +0x10
  unsigned char *buffer_;  // +0x18
  int buffer_size_;  // +0x1c
  int buffer_used_;  // +0x20
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct google_protobuf_io_CopyingOutputStreamAdaptor_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned char _pad_000c[12];
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned int f0020_u32;
};
#pragma pack(pop)
}

}

}

#endif

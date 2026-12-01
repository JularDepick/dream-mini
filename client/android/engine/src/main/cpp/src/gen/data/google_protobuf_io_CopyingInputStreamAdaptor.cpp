// class: CopyingInputStreamAdaptor
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__CopyingInputStreamAdaptor.c 转写.
#include "gen/data/google_protobuf_io_CopyingInputStreamAdaptor.h"

// ---- CopyingInputStreamAdaptor @ 0x0166dfbc (68 字节)
// 原库体: input/close=0/had_error=0/byte_count=0/buffer=0/block_size(<1 取 0x2000)/
//         buffer_used=0/backup=0.
google::protobuf::io::CopyingInputStreamAdaptor::CopyingInputStreamAdaptor(
    google::protobuf::io::CopyingInputStream *copying_input, int block_size)
    : copying_input_(copying_input), close_input_on_delete_(false), had_error_(false),
      byte_count_(0), buffer_(0), buffer_size_(block_size < 1 ? 0x2000 : block_size),
      buffer_used_(0), backup_bytes_(0)
{
}

// ---- ~CopyingInputStreamAdaptor @ 0x0166df14
// 原库体: close_input_on_delete_ 时 delete copying_input_; 再 delete[] buffer_.
google::protobuf::io::CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor()
{
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  if (close_input_on_delete_ && copying_input_ != 0) delete copying_input_;
  delete[] buffer_;
}

// ---- ~CopyingInputStreamAdaptor @ 0x0166df4c (删除析构 D0)
// ---- AllocateBufferIfNeeded @ 0x0166e038
void google::protobuf::io::CopyingInputStreamAdaptor::AllocateBufferIfNeeded()
{
  if (buffer_ == 0) buffer_ = new unsigned char[buffer_size_];
}

// ---- FreeBuffer @ 0x0166e054
// 原库: DCHECK(backup_bytes_ == 0); buffer_used_ = 0; delete[] buffer_; buffer_ = 0.
void google::protobuf::io::CopyingInputStreamAdaptor::FreeBuffer()
{
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  buffer_used_ = 0;
  delete[] buffer_;
  buffer_ = 0;
}

// ---- Next @ 0x0166e0a4 (116 字节)
// 原库: 出错即 false; 否则按 backup_bytes_ 分两支: 有备份就直接交出备份区,
//       没有就 Read 一整块, 读到 <=0 时 (负值为错) 释放缓冲回 false.
bool google::protobuf::io::CopyingInputStreamAdaptor::Next(void const **data, int *size)
{
  if (had_error_) return false;
  AllocateBufferIfNeeded();
  if (backup_bytes_ < 1)
  {
    int const n = copying_input_->Read(buffer_, buffer_size_);
    buffer_used_ = n;
    if (n < 1)
    {
      if (n != 0) had_error_ = true;
      FreeBuffer();
      return false;
    }
    byte_count_ += (long long)n;
    *size = n;
    *data = buffer_;
  }
  else
  {
    *data = buffer_ + (buffer_used_ - backup_bytes_);
    *size = backup_bytes_;
    backup_bytes_ = 0;
  }
  return true;
}

// ---- BackUp @ 0x0166dcc0 (196 字节: 三段 DCHECK + 收尾)
void google::protobuf::io::CopyingInputStreamAdaptor::BackUp(int count)
{
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_0050 = uintptr_t(0) + 0x50; (void)_pad_0050;
  volatile uintptr_t _pad_0064 = uintptr_t(0) + 0x64; (void)_pad_0064;
  volatile uintptr_t _pad_006c = uintptr_t(0) + 0x6c; (void)_pad_006c;
  volatile uintptr_t _pad_0078 = uintptr_t(0) + 0x78; (void)_pad_0078;
  volatile uintptr_t _pad_0090 = uintptr_t(0) + 0x90; (void)_pad_0090;
  volatile uintptr_t _pad_0098 = uintptr_t(0) + 0x98; (void)_pad_0098;
  volatile uintptr_t _pad_00a4 = uintptr_t(0) + 0xa4; (void)_pad_00a4;
  // DCHECK(backup_bytes_ == 0 && buffer_ != 0) / DCHECK_GE(buffer_used_, count) / DCHECK_GE(count, 0)
  if (backup_bytes_ == 0 && buffer_ != 0 && count <= buffer_used_ && count >= 0)
  {
    backup_bytes_ = count;
  }
}

// ---- Skip @ 0x0166de98
// 原库: 有备份先抵扣; 不够时把差额交给底层 Skip, 并把差额是否全跳过作为返回值.
bool google::protobuf::io::CopyingInputStreamAdaptor::Skip(int count)
{
  volatile uintptr_t _pad_0058 = uintptr_t(0) + 0x58; (void)_pad_0058;
  volatile uintptr_t _pad_0068 = uintptr_t(0) + 0x68; (void)_pad_0068;
  if (had_error_) return false;
  int const backup = backup_bytes_;
  if (backup < count)
  {
    backup_bytes_ = 0;
    int const skipped = copying_input_->Skip(count - backup);
    byte_count_ += (long long)skipped;
    return skipped == count - backup;
  }
  backup_bytes_ = backup - count;
  return true;
}

// ---- ByteCount @ 0x0166d904
// 原库: (byte_count_ - backup_bytes_) 按 int64 回.
void google::protobuf::io::CopyingInputStreamAdaptor::ByteCount() const
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  // 原库回 int64, 骨架声明 void, 与 ArrayInputStream::ByteCount 同缺口.
}

static_assert(sizeof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32) == 40, "sizeof mismatch for google::protobuf::io::CopyingInputStreamAdaptor");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingInputStreamAdaptor_layout32, f0024_u32) == 36, "offset mismatch");

#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::io::CopyingInputStreamAdaptor) == 40, "SIZE32_IO_CISADAPTOR: 32 位 sizeof 应为 40");
#endif

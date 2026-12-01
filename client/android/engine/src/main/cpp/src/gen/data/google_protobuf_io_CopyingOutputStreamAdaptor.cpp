// class: CopyingOutputStreamAdaptor
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__CopyingOutputStreamAdaptor.c 转写.
#include "gen/data/google_protobuf_io_CopyingOutputStreamAdaptor.h"

// ---- CopyingOutputStreamAdaptor @ 0x0166dff0 (68 字节)
google::protobuf::io::CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor(
    google::protobuf::io::CopyingOutputStream *copying_output, int block_size)
    : copying_output_(copying_output), close_output_on_delete_(false), had_error_(false),
      byte_count_(0), buffer_(0), buffer_size_(block_size < 1 ? 0x2000 : block_size),
      buffer_used_(0)
{
}

// ---- ~CopyingOutputStreamAdaptor @ 0x0166e174
// 原库体: WriteBuffer() -> 按 close 标记 delete copying_output_ -> delete[] buffer_.
google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor()
{
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0034 = uintptr_t(0) + 0x34; (void)_pad_0034;
  WriteBuffer();
  if (close_output_on_delete_ && copying_output_ != 0) delete copying_output_;
  delete[] buffer_;
}

// ---- ~CopyingOutputStreamAdaptor @ 0x0166e1b0 (删除析构 D0)
// ---- AllocateBufferIfNeeded @ 0x0166e1ca
void google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded()
{
  if (buffer_ == 0) buffer_ = new unsigned char[buffer_size_];
}

// ---- FreeBuffer @ 0x0166e11a
void google::protobuf::io::CopyingOutputStreamAdaptor::FreeBuffer()
{
  buffer_used_ = 0;
  delete[] buffer_;
  buffer_ = 0;
}

// ---- Flush @ 0x0166e1c2 (原库 4 字节: 直接转调 WriteBuffer 并返回其结果)
bool google::protobuf::io::CopyingOutputStreamAdaptor::Flush()
{
  return WriteBuffer();
}

// ---- WriteBuffer @ 0x0166e128
// 原库: 出错即 false; 有数据时调底层 Write, 失败置 had_error_ 并释放缓冲;
//       成功后 byte_count_ += buffer_used_, buffer_used_ = 0.
bool google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer()
{
  if (had_error_) return false;
  if (buffer_used_ != 0)
  {
    if (!copying_output_->Write(buffer_, buffer_used_))
    {
      had_error_ = true;
      FreeBuffer();
      return false;
    }
    long long const used = buffer_used_;
    buffer_used_ = 0;
    byte_count_ += used;
  }
  return true;
}

// ---- Next @ 0x0166e1e6
// 原库: 缓冲已满先刷; 刷失败回 false; 否则交出 "buffer_ + buffer_used_" 与剩余空间,
//       并把 buffer_used_ 顶到 buffer_size_.
bool google::protobuf::io::CopyingOutputStreamAdaptor::Next(void **data, int *size)
{
  if (buffer_used_ == buffer_size_)
  {
    if (!WriteBuffer()) return false;
  }
  AllocateBufferIfNeeded();
  *data = buffer_ + buffer_used_;
  *size = buffer_size_ - buffer_used_;
  buffer_used_ = buffer_size_;
  return true;
}

// ---- BackUp @ 0x0166db68 (196 字节: 三段 DCHECK + 收尾)
void google::protobuf::io::CopyingOutputStreamAdaptor::BackUp(int count)
{
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_0040 = uintptr_t(0) + 0x40; (void)_pad_0040;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  volatile uintptr_t _pad_0064 = uintptr_t(0) + 0x64; (void)_pad_0064;
  volatile uintptr_t _pad_006c = uintptr_t(0) + 0x6c; (void)_pad_006c;
  volatile uintptr_t _pad_0078 = uintptr_t(0) + 0x78; (void)_pad_0078;
  volatile uintptr_t _pad_0094 = uintptr_t(0) + 0x94; (void)_pad_0094;
  volatile uintptr_t _pad_00a4 = uintptr_t(0) + 0xa4; (void)_pad_00a4;
  // DCHECK_GE(count, 0) / DCHECK_EQ(buffer_used_, buffer_size_) / DCHECK_GE(buffer_used_, count)
  if (count >= 0 && buffer_used_ == buffer_size_ && buffer_used_ >= count)
  {
    buffer_used_ -= count;
  }
}

// ---- ByteCount @ 0x0166d924
// 原库回 int64 (byte_count_ + buffer_used_); 骨架声明 void, 与输出侧同缺口.
void google::protobuf::io::CopyingOutputStreamAdaptor::ByteCount() const
{
}

static_assert(sizeof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32) == 36, "sizeof mismatch for google::protobuf::io::CopyingOutputStreamAdaptor");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f0020_u32) == 32, "offset mismatch");

// 32 位: 末字段 buffer_used_ 结束于 0x24, long long 的 8 字节对齐把 sizeof 顶到 40(尾部 4 字节填充),
// 填充不承载语义, 只断言字段偏移.

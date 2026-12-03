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
// ---- WriteBuffer @ 0x0166e128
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
  // DCHECK_GE(count, 0) / DCHECK_EQ(buffer_used_, buffer_size_) / DCHECK_GE(buffer_used_, count)
  if (count >= 0 && buffer_used_ == buffer_size_ && buffer_used_ >= count)
  {
    buffer_used_ -= count;
  }
}

// ---- ByteCount @ 0x0166d924 (16 字节)
// 反汇编: 读 +0x20 (buffer_used_) 与 +0x10/+0x14 组成的 int64 byte_count_, 相减后回.
// ---- ByteCount @ 0x0166d924
long long google::protobuf::io::CopyingOutputStreamAdaptor::ByteCount() const
{
  return byte_count_ - static_cast<long long>(buffer_used_);
}

static_assert(sizeof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32) == 36, "sizeof mismatch for google::protobuf::io::CopyingOutputStreamAdaptor");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_CopyingOutputStreamAdaptor_layout32, f0020_u32) == 32, "offset mismatch");

// 32 位: 末字段 buffer_used_ 结束于 0x24, long long 的 8 字节对齐把 sizeof 顶到 40(尾部 4 字节填充),
// 填充不承载语义, 只断言字段偏移.

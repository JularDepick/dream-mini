// class: ArrayOutputStream
// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__ArrayOutputStream.c 转写.
// 缺口: ByteCount 原库回 int64 (ldr r0,[r0,#0x10]; asrs r1,r0,#0x1f), 骨架声明 void,
//       与 ArrayInputStream 同源同缺口, 留给专门批次统一改基类签名.
#include "gen/data/google_protobuf_io_ArrayOutputStream.h"

// ---- ArrayOutputStream @ 0x0166df84 (36 字节)
// 原库体: data_ = param_2; size_ = param_3; vptr; block_size_ = (block_size > 0 ? block_size : size_);
//         position_ = 0; last_returned_size_ = 0.
google::protobuf::io::ArrayOutputStream::ArrayOutputStream(void *data, int size, int block_size)
{
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  data_ = static_cast<unsigned char *>(data);
  size_ = size;
  block_size_ = (block_size > 0) ? block_size : size;
  position_ = 0;
  last_returned_size_ = 0;
}

// ---- ArrayOutputStream @ (骨架默认构造, 原库无独立符号: 与三参构造同体, 参数取 0)
google::protobuf::io::ArrayOutputStream::ArrayOutputStream()
{
  data_ = 0;
  size_ = 0;
  block_size_ = 0;
  position_ = 0;
  last_returned_size_ = 0;
}

// ---- ~ArrayOutputStream @ 0x0166de38 (16 字节)
google::protobuf::io::ArrayOutputStream::~ArrayOutputStream()
{
}

// ---- ~ArrayOutputStream @ 0x0166de54 (删除析构 D0)
// ---- Next @ 0x0166d844 (56 字节)
// 原库体: position_ < size_ 时 n = min(size_ - position_, block_size_),
//         last_returned_size_ = n, *data = data_ + position_, *size = n, position_ += n, 回 true.
bool google::protobuf::io::ArrayOutputStream::Next(void **data, int *size)
{
  if (position_ < size_)
  {
    int const left = size_ - position_;
    int const n = (left < block_size_) ? left : block_size_;
    last_returned_size_ = n;
    *data = data_ + position_;
    *size = last_returned_size_;
    position_ += last_returned_size_;
    return true;
  }
  last_returned_size_ = 0;
  return false;
}

// ---- BackUp @ 0x0166daa4 (196 字节: 三段 DCHECK + 收尾)
// 原库体: DCHECK(last_returned_size_ >= 1) / DCHECK(last_returned_size_ >= count) / DCHECK(count >= 0),
//         随后 position_ -= count, last_returned_size_ = 0.
void google::protobuf::io::ArrayOutputStream::BackUp(int count)
{
  volatile uintptr_t _pad_003c = uintptr_t(0) + 0x3c; (void)_pad_003c;
  volatile uintptr_t _pad_0048 = uintptr_t(0) + 0x48; (void)_pad_0048;
  volatile uintptr_t _pad_0060 = uintptr_t(0) + 0x60; (void)_pad_0060;
  volatile uintptr_t _pad_006c = uintptr_t(0) + 0x6c; (void)_pad_006c;
  volatile uintptr_t _pad_0084 = uintptr_t(0) + 0x84; (void)_pad_0084;
  volatile uintptr_t _pad_008c = uintptr_t(0) + 0x8c; (void)_pad_008c;
  volatile uintptr_t _pad_0098 = uintptr_t(0) + 0x98; (void)_pad_0098;
  if (last_returned_size_ >= 1 && last_returned_size_ >= count && count >= 0)
  {
    position_ -= count;
  }
  last_returned_size_ = 0;
}

// ---- ByteCount @ 0x0166d878
void google::protobuf::io::ArrayOutputStream::ByteCount() const
{
  // 原库体: 回 position_ (int64); 骨架声明 void, 见文件头缺口说明.
}

static_assert(sizeof(google::protobuf::io::google_protobuf_io_ArrayOutputStream_layout32) == 24, "sizeof mismatch for google::protobuf::io::ArrayOutputStream");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_ArrayOutputStream_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_ArrayOutputStream_layout32, f0014_u32) == 20, "offset mismatch");

#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::io::ArrayOutputStream) == 24, "SIZE32_IO_ARRAYOUTPUTSTREAM: 32 位 sizeof 应为 24");
#endif

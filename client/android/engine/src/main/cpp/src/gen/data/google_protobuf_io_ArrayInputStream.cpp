// 逐函数对照 temp/trials/decompile-all/out/google__protobuf__io__ArrayInputStream.c 转写.
// class: google::protobuf::io::ArrayInputStream
// 布局: 0x00 vptr / 0x04 data_ / 0x08 size_ / 0x0c block_size_ / 0x10 pos_ / 0x14 last_returned_size_.
// ByteCount 按原库回 int64 (基类 ZeroCopyInputStream 的同名虚函数已改为 long long).
#include "gen/data/google_protobuf_io_ArrayInputStream.h"

#include <string.h>

// ---- ArrayInputStream @ 0x0166df60 (36 字节)
// 原库体: data_ = param_2; size_ = param_3; vptr; block_size_ = (block_size > 0 ? block_size : size_);
//         pos_ = 0; last_returned_size_ = 0.
google::protobuf::io::ArrayInputStream::ArrayInputStream(void const *data, int size, int block_size)
{
  data_ = static_cast<unsigned char const *>(data);
  size_ = size;
  block_size_ = (block_size > 0) ? block_size : size;
  pos_ = 0;
  last_returned_size_ = 0;
}

google::protobuf::io::ArrayInputStream::ArrayInputStream()
{
  data_ = 0;
  size_ = 0;
  block_size_ = 0;
  pos_ = 0;
  last_returned_size_ = 0;
}

// ---- ~ArrayInputStream @ 0x0166d934 (16 字节)
// 原库体: 重装 vptr 后调 ~ZeroCopyInputStream; 没有成员要释放. 重建侧由编译器生成.
google::protobuf::io::ArrayInputStream::~ArrayInputStream()
{
}

// 原库体: pos_ < size_ 时 n = min(size_ - pos_, block_size_), last_returned_size_ = n,
//         *data = data_ + pos_, *size = n, pos_ += n, 回 true; 否则 last_returned_size_ = 0, 回 false.
// ---- Next @ 0x0166d80a (56 字节)
bool google::protobuf::io::ArrayInputStream::Next(void const **data, int *size)
{
  if (pos_ < size_)
  {
    int const left = size_ - pos_;
    int const n = (left < block_size_) ? left : block_size_;
    last_returned_size_ = n;
    *data = data_ + pos_;
    *size = last_returned_size_;
    pos_ += last_returned_size_;
    return true;
  }
  last_returned_size_ = 0;
  return false;
}

// ---- BackUp @ 0x0166d988 (196 字节: 三段 DCHECK + 收尾)
// 原库体: DCHECK(last_returned_size_ >= 1) / DCHECK(last_returned_size_ >= count) / DCHECK(count >= 0)
//         (三段在 release 档不进代码), 随后 pos_ -= count, last_returned_size_ = 0.
void google::protobuf::io::ArrayInputStream::BackUp(int count)
{
  // 原库三条 DCHECK 见函数头注释.
  if (last_returned_size_ >= 1 && last_returned_size_ >= count && count >= 0)
  {
    pos_ -= count;
  }
  last_returned_size_ = 0;
}

// ---- Skip @ 0x0166da4c (88 字节)
// 原库体: DCHECK(count >= 0); last_returned_size_ = 0;
//         ok = count <= size_ - pos_; ok 时 pos_ += count, 否则 pos_ = size_; 回 ok.
bool google::protobuf::io::ArrayInputStream::Skip(int count)
{
  // 原库 DCHECK(count >= 0) 在 release 档不进代码.
  last_returned_size_ = 0;
  bool const ok = (count <= size_ - pos_);
  if (ok)
  {
    pos_ += count;
  }
  else
  {
    pos_ = size_;
  }
  return ok;
}

// 反汇编: ldr r0,[r0,#0x10] 后 asrs r1,r0,#0x1f 补高位, 即 (int64)pos_.
// ---- ByteCount @ 0x0166d83e (6 字节)
long long google::protobuf::io::ArrayInputStream::ByteCount() const
{
  return static_cast<long long>(pos_);
}

static_assert(sizeof(google::protobuf::io::ArrayInputStream) == 24 || sizeof(void *) == 8,
              "ArrayInputStream 32 位布局应为 24 字节");

// [32 位布局自证] (原库 sizeof = 0x18), 64 位下指针 8 字节, 布局自然不同, 故只在 32 位档断言 ----
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
static_assert(sizeof(google::protobuf::io::ArrayInputStream) == 24, "SIZE32_IO_ARRAYINPUTSTREAM: 32 位 sizeof 应为 24");
#endif

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(google::protobuf::io::google_protobuf_io_ArrayInputStream_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_ArrayInputStream_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(google::protobuf::io::google_protobuf_io_ArrayInputStream_layout32, f0014_u32) == 20, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(google::protobuf::io::google_protobuf_io_ArrayInputStream_layout32) == 24, "sizeof mismatch");

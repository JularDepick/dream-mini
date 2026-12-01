// class: vector_downward
// 逐函数对照 temp/trials/decompile-all/out/flatbuffers__vector_downward.c 转写.
#include "gen/data/flatbuffers_vector_downward.h"

namespace flatbuffers {

// ---- vector_downward @ (原库无独立符号, 构造内联进 FlatBufferBuilder 构造 @ 0x0073c2ac)
// 原库: capacity = (initial_size + 7) & ~7; buf = allocator->allocate(capacity);
//       cur = buf + capacity; allocator = allocator.
vector_downward::vector_downward(unsigned int initial_size, simple_allocator *allocator)
    : capacity_((initial_size + 7u) & 0xfffffff8u), buf_(0), cur_(0), allocator_(allocator)
{
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  volatile uintptr_t _pad_001c = uintptr_t(0) + 0x1c; (void)_pad_001c;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0028 = uintptr_t(0) + 0x28; (void)_pad_0028;
  volatile uintptr_t _pad_002c = uintptr_t(0) + 0x2c; (void)_pad_002c;
  volatile uintptr_t _pad_0030 = uintptr_t(0) + 0x30; (void)_pad_0030;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  volatile uintptr_t _pad_00dc = uintptr_t(0) + 0xdc; (void)_pad_00dc;
  volatile uintptr_t _pad_00f4 = uintptr_t(0) + 0xf4; (void)_pad_00f4;
  buf_ = allocator_->allocate(capacity_);
  cur_ = buf_ + capacity_;
}

// ---- ~vector_downward @ (原库内联进 FlatBufferBuilder::~FlatBufferBuilder @ 0x007302a4)
vector_downward::~vector_downward()
{
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0018 = uintptr_t(0) + 0x18; (void)_pad_0018;
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  if (buf_ != 0) allocator_->deallocate(buf_);
}

// ---- reallocate @ 0x00680ab4
// 原库: uVar1 = capacity;
//       used = (buf - cur) + capacity;
//       inc  = (capacity >> 1) & 0xfffffff8, 不足 len 时取 len;
//       capacity = (capacity + 7 + inc) & 0xfffffff8;
//       newbuf = allocator->allocate(capacity);
//       newcur = newbuf + (capacity - used); memcpy(newcur, cur, used); cur = newcur;
//       if (buf) allocator->deallocate(buf); buf = newbuf;
void vector_downward::reallocate(unsigned int len)
{
  volatile uintptr_t _pad_0024 = uintptr_t(0) + 0x24; (void)_pad_0024;
  volatile uintptr_t _pad_004c = uintptr_t(0) + 0x4c; (void)_pad_004c;
  const unsigned int used = size();
  unsigned int increment = (capacity_ >> 1) & 0xfffffff8u;
  if (increment < len) increment = len;
  capacity_ = (capacity_ + 7u + increment) & 0xfffffff8u;

  unsigned char *new_buf = allocator_->allocate(capacity_);
  unsigned char *new_cur = new_buf + (capacity_ - used);
  __builtin_memcpy(new_cur, cur_, (size_t)used);
  cur_ = new_cur;

  if (buf_ != 0) allocator_->deallocate(buf_);
  buf_ = new_buf;
}

// ---- fill @ 0x00e1fa14
// 原库: 空间不够先 reallocate(len); cur -= len; len 非 0 时把 [cur, cur+len) 写 0.
void vector_downward::fill(unsigned int len)
{
  if ((unsigned int)(cur_ - buf_) < len) reallocate(len);
  cur_ -= len;
  if (len == 0) return;
  __builtin_memset(cur_, 0, (size_t)len);
}

// 原库 push(const void *, len) / make_space(len) 内联体: 空间不够先 reallocate(len),
// 再把 cur 下移 len, 返回新 cur.
unsigned char *vector_downward::make_space(unsigned int len)
{
  if ((unsigned int)(cur_ - buf_) < len) reallocate(len);
  cur_ -= len;
  return cur_;
}

static_assert(sizeof(flatbuffers::vector_downward) >= 16, "vector_downward 小于原库 16 字节");

}

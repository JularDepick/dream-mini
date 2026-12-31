/* class: internalABP::BitArray */
#include "gen/game/internalABP_BitArray.h"

internalABP::BitArray::BitArray()
{
  f0000_u32 = 0u;
  f0004_u32 = 0u;
}

// ---- ~BitArray @ 0x01310c38 ----
internalABP::BitArray::~BitArray()
{
  /* 位数组本身无指针成员, 只是把已申请的位段归还. */
  empty();
}

void internalABP::BitArray::empty()
{
}

undefined4 internalABP::BitArray::init(unsigned int)
{
  return (undefined4)0;
}

void internalABP::BitArray::resize(unsigned int)
{
}

static_assert(sizeof(internalABP::internalABP_BitArray_layout32) == 8, "sizeof mismatch for internalABP::BitArray");
static_assert(offsetof(internalABP::internalABP_BitArray_layout32, f0004_u32) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(internalABP::internalABP_BitArray_layout32, f0000_u32) == 0, "offset mismatch");

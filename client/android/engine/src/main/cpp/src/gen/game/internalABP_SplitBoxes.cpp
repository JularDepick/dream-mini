/* class: internalABP::SplitBoxes */
#include "gen/game/internalABP_SplitBoxes.h"
#include "gen/game/internalABP_Boxes.h"

internalABP::SplitBoxes::SplitBoxes()
{
}

// ---- ~SplitBoxes @ 0x013105cc ----
internalABP::SplitBoxes::~SplitBoxes()
{
  /* 先按复位口径放掉三张表 (reset(true) 保留内存), 再析构基类 Boxes.
     重建头把 Boxes 降成了无关联的独立类, 原库的基类子对象就在偏移 0 处,
     单继承且无虚函数, 按同一地址转调基类析构. */
  reset(true);
  reinterpret_cast<internalABP::Boxes *>(this)->~Boxes();
}

undefined4 internalABP::SplitBoxes::allocate(unsigned int)
{
  return (undefined4)0;
}

void internalABP::SplitBoxes::init(internalABP::SplitBoxes const&)
{
}

void internalABP::SplitBoxes::reset(bool)
{
}

int internalABP::SplitBoxes::resize()
{
  return (int)0;
}

static_assert(sizeof(internalABP::internalABP_SplitBoxes_layout32) == 16, "sizeof mismatch for internalABP::SplitBoxes");
static_assert(offsetof(internalABP::internalABP_SplitBoxes_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_SplitBoxes_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_SplitBoxes_layout32, f000c_u32) == 12, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(internalABP::internalABP_SplitBoxes_layout32, f0000_u32) == 0, "offset mismatch");

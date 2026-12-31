/* class: internalABP::StraightBoxes */
#include "gen/game/internalABP_StraightBoxes.h"
#include "gen/game/internalABP_Boxes.h"

internalABP::StraightBoxes::StraightBoxes()
{
}

// ---- ~StraightBoxes @ 0x013100a8 ----
internalABP::StraightBoxes::~StraightBoxes()
{
  /* 先复位放掉表, 再按同一地址转调基类 Boxes 的析构 (原库为偏移 0 的基类子对象). */
  reset();
  reinterpret_cast<internalABP::Boxes *>(this)->~Boxes();
}

undefined4 internalABP::StraightBoxes::allocate(unsigned int)
{
  return (undefined4)0;
}

void internalABP::StraightBoxes::init(unsigned int, unsigned int, internalABP::SIMD_AABB4*)
{
}

void internalABP::StraightBoxes::reset()
{
}

int internalABP::StraightBoxes::resize()
{
  return (int)0;
}

static_assert(sizeof(internalABP::internalABP_StraightBoxes_layout32) == 12, "sizeof mismatch for internalABP::StraightBoxes");
static_assert(offsetof(internalABP::internalABP_StraightBoxes_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_StraightBoxes_layout32, f0008_u32) == 8, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(internalABP::internalABP_StraightBoxes_layout32, f0000_u32) == 0, "offset mismatch");

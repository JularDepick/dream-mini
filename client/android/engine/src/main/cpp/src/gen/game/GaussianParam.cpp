/* class: GaussianParam */
#include "gen/game/GaussianParam.h"

GaussianParam::GaussianParam()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~GaussianParam @ 00df6848 ----
GaussianParam::~GaussianParam()
{
  /* 原库在 +0x4 的数组指针槽非空时按数组形式释放; 本类非多态, 无基类析构可串接. */
  if (f0004_u32 != 0) {
    ::operator delete[]((void *)(uintptr_t)f0004_u32);
  }
}

static_assert(sizeof(GaussianParam_layout32) == 16, "sizeof mismatch for GaussianParam");
static_assert(offsetof(GaussianParam_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(GaussianParam_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GaussianParam_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GaussianParam_layout32, f000c_u32) == 12, "offset mismatch");

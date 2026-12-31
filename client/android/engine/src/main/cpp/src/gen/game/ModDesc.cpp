/* class: ModDesc */
#include "gen/game/ModDesc.h"

ModDesc::ModDesc()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

ModDesc::ModDesc(ModDesc const&)
{
}

ModDesc::~ModDesc()
{
}

static_assert(sizeof(ModDesc_layout32) == 16, "sizeof mismatch for ModDesc");
static_assert(offsetof(ModDesc_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ModDesc_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ModDesc_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ModDesc_layout32, f000c_u32) == 12, "offset mismatch");

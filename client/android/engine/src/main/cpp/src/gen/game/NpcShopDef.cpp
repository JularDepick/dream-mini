/* class: NpcShopDef */
#include "gen/game/NpcShopDef.h"

NpcShopDef::NpcShopDef()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

NpcShopDef::~NpcShopDef()
{
}

static_assert(sizeof(NpcShopDef_layout32) == 24, "sizeof mismatch for NpcShopDef");
static_assert(offsetof(NpcShopDef_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(NpcShopDef_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(NpcShopDef_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(NpcShopDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(NpcShopDef_layout32, f0014_u32) == 20, "offset mismatch");

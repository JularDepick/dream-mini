/* class: GameModDesc */
#include "gen/game/GameModDesc.h"

GameModDesc::GameModDesc()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

GameModDesc::~GameModDesc()
{
}

static_assert(sizeof(GameModDesc_layout32) == 72, "sizeof mismatch for GameModDesc");
static_assert(offsetof(GameModDesc_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(GameModDesc_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GameModDesc_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GameModDesc_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GameModDesc_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GameModDesc_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(GameModDesc_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(GameModDesc_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GameModDesc_layout32, _pad_0018) == 24, "offset mismatch");

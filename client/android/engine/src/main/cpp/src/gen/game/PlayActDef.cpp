/* class: PlayActDef */
#include "gen/game/PlayActDef.h"

PlayActDef::PlayActDef()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

PlayActDef::PlayActDef(PlayActDef const&)
{
}

PlayActDef::~PlayActDef()
{
}

static_assert(sizeof(PlayActDef_layout32) == 36, "sizeof mismatch for PlayActDef");
static_assert(offsetof(PlayActDef_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayActDef_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PlayActDef_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PlayActDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PlayActDef_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(PlayActDef_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PlayActDef_layout32, f0020_u32) == 32, "offset mismatch");

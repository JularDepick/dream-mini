/* class: Explosion */
#include "gen/game/Explosion.h"

Explosion::Explosion()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0x1d) = 0;
}

Explosion::Explosion(World*, ClientActor*, int, WCoord const&, bool, bool)
{
}

uint Explosion::getExploder()
{
  return (uint)0;
}

static_assert(sizeof(Explosion_layout32) == 32, "sizeof mismatch for Explosion");
static_assert(offsetof(Explosion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Explosion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Explosion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(Explosion_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(Explosion_layout32, f001d_u8) == 29, "offset mismatch");
static_assert(offsetof(Explosion_layout32, _pad_001e) == 30, "offset mismatch");

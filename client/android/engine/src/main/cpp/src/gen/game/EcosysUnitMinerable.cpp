/* class: EcosysUnitMinerable */
#include "gen/game/EcosysUnitMinerable.h"

EcosysUnitMinerable::EcosysUnitMinerable()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

// ---- ~EcosysUnitMinerable @ 0x00e0f8c0 ----
EcosysUnitMinerable::~EcosysUnitMinerable()
{
  return;
}

int EcosysUnitMinerable::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitMinerable_layout32) == 20, "sizeof mismatch for EcosysUnitMinerable");
static_assert(offsetof(EcosysUnitMinerable_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitMinerable_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitMinerable_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitMinerable_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EcosysUnitMinerable_layout32, _pad_0004) == 4, "offset mismatch");

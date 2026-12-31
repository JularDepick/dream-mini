/* class: EcosysUnitNest */
#include "gen/game/EcosysUnitNest.h"

EcosysUnitNest::EcosysUnitNest()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~EcosysUnitNest @ 0x00e0fca4 ----
EcosysUnitNest::~EcosysUnitNest()
{
  return;
}

int EcosysUnitNest::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitNest_layout32) == 12, "sizeof mismatch for EcosysUnitNest");
static_assert(offsetof(EcosysUnitNest_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitNest_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitNest_layout32, _pad_0004) == 4, "offset mismatch");

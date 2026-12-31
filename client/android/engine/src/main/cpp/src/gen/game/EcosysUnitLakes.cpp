/* class: EcosysUnitLakes */
#include "gen/game/EcosysUnitLakes.h"

EcosysUnitLakes::EcosysUnitLakes()
{
}

// ---- ~EcosysUnitLakes @ 0x00e0ea94 ----
EcosysUnitLakes::~EcosysUnitLakes()
{
  return;
}

int EcosysUnitLakes::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitLakes_layout32) == 4, "sizeof mismatch for EcosysUnitLakes");
static_assert(offsetof(EcosysUnitLakes_layout32, f0000_vfptr) == 0, "offset mismatch");

/* class: EcosysUnitDungeons */
#include "gen/game/EcosysUnitDungeons.h"

EcosysUnitDungeons::EcosysUnitDungeons()
{
}

// ---- ~EcosysUnitDungeons @ 0x00e0dee0 ----
EcosysUnitDungeons::~EcosysUnitDungeons()
{
  return;
}

int EcosysUnitDungeons::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

bool EcosysUnitDungeons::isAirBlock(WorldProxy*, int, int, int)
{
  return (bool)0;
}

static_assert(sizeof(EcosysUnitDungeons_layout32) == 4, "sizeof mismatch for EcosysUnitDungeons");
static_assert(offsetof(EcosysUnitDungeons_layout32, f0000_vfptr) == 0, "offset mismatch");

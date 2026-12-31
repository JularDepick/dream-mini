/* class: EcosysUnitForest */
#include "gen/game/EcosysUnitForest.h"

EcosysUnitForest::EcosysUnitForest()
{
}

// ---- ~EcosysUnitForest @ 0x00989830 ----
EcosysUnitForest::~EcosysUnitForest()
{
  return;
}

int EcosysUnitForest::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitForest_layout32) == 4, "sizeof mismatch for EcosysUnitForest");
static_assert(offsetof(EcosysUnitForest_layout32, f0000_vfptr) == 0, "offset mismatch");

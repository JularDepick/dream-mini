/* class: EcosysUnitCathaya1 */
#include "gen/game/EcosysUnitCathaya1.h"

EcosysUnitCathaya1::EcosysUnitCathaya1()
{
}

// ---- ~EcosysUnitCathaya1 @ 0x00e0d5ac ----
EcosysUnitCathaya1::~EcosysUnitCathaya1()
{
  return;
}

int EcosysUnitCathaya1::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitCathaya1_layout32) == 4, "sizeof mismatch for EcosysUnitCathaya1");
static_assert(offsetof(EcosysUnitCathaya1_layout32, f0000_vfptr) == 0, "offset mismatch");

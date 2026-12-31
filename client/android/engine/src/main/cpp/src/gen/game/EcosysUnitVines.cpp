/* class: EcosysUnitVines */
#include "gen/game/EcosysUnitVines.h"

EcosysUnitVines::EcosysUnitVines()
{
}

// ---- ~EcosysUnitVines @ 0x00e116c0 ----
EcosysUnitVines::~EcosysUnitVines()
{
  return;
}

int EcosysUnitVines::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitVines_layout32) == 4, "sizeof mismatch for EcosysUnitVines");
static_assert(offsetof(EcosysUnitVines_layout32, f0000_vfptr) == 0, "offset mismatch");

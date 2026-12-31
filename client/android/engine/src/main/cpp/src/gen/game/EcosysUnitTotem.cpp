/* class: EcosysUnitTotem */
#include "gen/game/EcosysUnitTotem.h"

EcosysUnitTotem::EcosysUnitTotem()
{
}

// ---- ~EcosysUnitTotem @ 0x00e116b0 ----
EcosysUnitTotem::~EcosysUnitTotem()
{
  return;
}

// ---- addToWorld @ 00e116ac
int EcosysUnitTotem::addToWorld(WorldProxy* arg1, ChunkRandGen& arg2, WCoord const& arg3)
{
  return 1;
}

static_assert(sizeof(EcosysUnitTotem_layout32) == 4, "sizeof mismatch for EcosysUnitTotem");
static_assert(offsetof(EcosysUnitTotem_layout32, f0000_vfptr) == 0, "offset mismatch");

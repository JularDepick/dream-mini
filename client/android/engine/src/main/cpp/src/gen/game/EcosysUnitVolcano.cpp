/* class: EcosysUnitVolcano */
#include "gen/game/EcosysUnitVolcano.h"

EcosysUnitVolcano::EcosysUnitVolcano()
{
}

// ---- ~EcosysUnitVolcano @ 0x00e11800 ----
EcosysUnitVolcano::~EcosysUnitVolcano()
{
  return;
}

int EcosysUnitVolcano::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitVolcano_layout32) == 4, "sizeof mismatch for EcosysUnitVolcano");
static_assert(offsetof(EcosysUnitVolcano_layout32, f0000_vfptr) == 0, "offset mismatch");

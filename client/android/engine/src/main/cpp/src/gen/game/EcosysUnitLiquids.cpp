/* class: EcosysUnitLiquids */
#include "gen/game/EcosysUnitLiquids.h"

EcosysUnitLiquids::EcosysUnitLiquids()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~EcosysUnitLiquids @ 0x00e0f550 ----
EcosysUnitLiquids::~EcosysUnitLiquids()
{
  return;
}

int EcosysUnitLiquids::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitLiquids_layout32) == 12, "sizeof mismatch for EcosysUnitLiquids");
static_assert(offsetof(EcosysUnitLiquids_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitLiquids_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitLiquids_layout32, _pad_0004) == 4, "offset mismatch");

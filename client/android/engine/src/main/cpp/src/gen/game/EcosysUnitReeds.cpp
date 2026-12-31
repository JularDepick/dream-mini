/* class: EcosysUnitReeds */
#include "gen/game/EcosysUnitReeds.h"

EcosysUnitReeds::EcosysUnitReeds()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~EcosysUnitReeds @ 0x00e10690 ----
EcosysUnitReeds::~EcosysUnitReeds()
{
  return;
}

int EcosysUnitReeds::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitReeds_layout32) == 12, "sizeof mismatch for EcosysUnitReeds");
static_assert(offsetof(EcosysUnitReeds_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitReeds_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitReeds_layout32, _pad_0004) == 4, "offset mismatch");

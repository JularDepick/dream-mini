/* class: EcosysUnitLotus */
#include "gen/game/EcosysUnitLotus.h"

EcosysUnitLotus::EcosysUnitLotus()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~EcosysUnitLotus @ 0x00e0f560 ----
EcosysUnitLotus::~EcosysUnitLotus()
{
  return;
}

int EcosysUnitLotus::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitLotus_layout32) == 12, "sizeof mismatch for EcosysUnitLotus");
static_assert(offsetof(EcosysUnitLotus_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitLotus_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitLotus_layout32, _pad_0004) == 4, "offset mismatch");

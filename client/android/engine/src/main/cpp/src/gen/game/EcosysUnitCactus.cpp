/* class: EcosysUnitCactus */
#include "gen/game/EcosysUnitCactus.h"

EcosysUnitCactus::EcosysUnitCactus()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~EcosysUnitCactus @ 0x00e0d3c0 ----
EcosysUnitCactus::~EcosysUnitCactus()
{
  return;
}

int EcosysUnitCactus::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitCactus_layout32) == 12, "sizeof mismatch for EcosysUnitCactus");
static_assert(offsetof(EcosysUnitCactus_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitCactus_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitCactus_layout32, _pad_0004) == 4, "offset mismatch");

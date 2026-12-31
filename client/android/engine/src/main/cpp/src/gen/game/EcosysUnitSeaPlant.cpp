/* class: EcosysUnitSeaPlant */
#include "gen/game/EcosysUnitSeaPlant.h"

EcosysUnitSeaPlant::EcosysUnitSeaPlant()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~EcosysUnitSeaPlant @ 0x00e10aec ----
EcosysUnitSeaPlant::~EcosysUnitSeaPlant()
{
  return;
}

int EcosysUnitSeaPlant::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitSeaPlant_layout32) == 16, "sizeof mismatch for EcosysUnitSeaPlant");
static_assert(offsetof(EcosysUnitSeaPlant_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitSeaPlant_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitSeaPlant_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitSeaPlant_layout32, _pad_0004) == 4, "offset mismatch");

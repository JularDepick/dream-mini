/* class: EcosysUnitRainbowGrass */
#include "gen/game/EcosysUnitRainbowGrass.h"

EcosysUnitRainbowGrass::EcosysUnitRainbowGrass()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~EcosysUnitRainbowGrass @ 0x00e1049c ----
EcosysUnitRainbowGrass::~EcosysUnitRainbowGrass()
{
  return;
}

int EcosysUnitRainbowGrass::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitRainbowGrass_layout32) == 12, "sizeof mismatch for EcosysUnitRainbowGrass");
static_assert(offsetof(EcosysUnitRainbowGrass_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitRainbowGrass_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitRainbowGrass_layout32, _pad_0004) == 4, "offset mismatch");

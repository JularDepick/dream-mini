/* class: EcosysUnitPumpkin */
#include "gen/game/EcosysUnitPumpkin.h"

EcosysUnitPumpkin::EcosysUnitPumpkin()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~EcosysUnitPumpkin @ 0x00e10304 ----
EcosysUnitPumpkin::~EcosysUnitPumpkin()
{
  return;
}

int EcosysUnitPumpkin::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitPumpkin_layout32) == 16, "sizeof mismatch for EcosysUnitPumpkin");
static_assert(offsetof(EcosysUnitPumpkin_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitPumpkin_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitPumpkin_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitPumpkin_layout32, _pad_0004) == 4, "offset mismatch");

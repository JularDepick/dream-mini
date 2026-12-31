/* class: EcosysUnitCrystal */
#include "gen/game/EcosysUnitCrystal.h"

EcosysUnitCrystal::EcosysUnitCrystal()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~EcosysUnitCrystal @ 0x00e0db48 ----
EcosysUnitCrystal::~EcosysUnitCrystal()
{
  return;
}

int EcosysUnitCrystal::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

// ---- canStay @ 00e0db58
bool EcosysUnitCrystal::canStay(WorldProxy* arg1, int arg2)
{
  return ((arg2 == 1) || ((arg2 == 0x68) || (arg2 == 0x7c)));
}

static_assert(sizeof(EcosysUnitCrystal_layout32) == 12, "sizeof mismatch for EcosysUnitCrystal");
static_assert(offsetof(EcosysUnitCrystal_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitCrystal_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitCrystal_layout32, _pad_0004) == 4, "offset mismatch");

/* class: EcosysUnitJar */
#include "gen/game/EcosysUnitJar.h"

EcosysUnitJar::EcosysUnitJar()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~EcosysUnitJar @ 0x00e0e8b8 ----
EcosysUnitJar::~EcosysUnitJar()
{
  return;
}

int EcosysUnitJar::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitJar_layout32) == 16, "sizeof mismatch for EcosysUnitJar");
static_assert(offsetof(EcosysUnitJar_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitJar_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitJar_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitJar_layout32, _pad_0004) == 4, "offset mismatch");

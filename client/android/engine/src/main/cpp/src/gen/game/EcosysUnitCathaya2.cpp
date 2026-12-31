/* class: EcosysUnitCathaya2 */
#include "gen/game/EcosysUnitCathaya2.h"

EcosysUnitCathaya2::EcosysUnitCathaya2()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
}

// ---- ~EcosysUnitCathaya2 @ 0x00989438 ----
EcosysUnitCathaya2::~EcosysUnitCathaya2()
{
  return;
}

int EcosysUnitCathaya2::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitCathaya2_layout32) == 8, "sizeof mismatch for EcosysUnitCathaya2");
static_assert(offsetof(EcosysUnitCathaya2_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitCathaya2_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitCathaya2_layout32, _pad_0005) == 5, "offset mismatch");

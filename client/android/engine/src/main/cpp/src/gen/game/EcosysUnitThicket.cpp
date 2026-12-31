/* class: EcosysUnitThicket */
#include "gen/game/EcosysUnitThicket.h"

EcosysUnitThicket::EcosysUnitThicket()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~EcosysUnitThicket @ 0x0098cf0c ----
EcosysUnitThicket::~EcosysUnitThicket()
{
  return;
}

int EcosysUnitThicket::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitThicket_layout32) == 16, "sizeof mismatch for EcosysUnitThicket");
static_assert(offsetof(EcosysUnitThicket_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitThicket_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitThicket_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitThicket_layout32, _pad_0004) == 4, "offset mismatch");

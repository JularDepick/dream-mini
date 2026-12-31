/* class: EcosysUnitDeadBrush */
#include "gen/game/EcosysUnitDeadBrush.h"

EcosysUnitDeadBrush::EcosysUnitDeadBrush()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~EcosysUnitDeadBrush @ 0x00e0dcfc ----
EcosysUnitDeadBrush::~EcosysUnitDeadBrush()
{
  return;
}

int EcosysUnitDeadBrush::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitDeadBrush_layout32) == 16, "sizeof mismatch for EcosysUnitDeadBrush");
static_assert(offsetof(EcosysUnitDeadBrush_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitDeadBrush_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitDeadBrush_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitDeadBrush_layout32, _pad_0004) == 4, "offset mismatch");

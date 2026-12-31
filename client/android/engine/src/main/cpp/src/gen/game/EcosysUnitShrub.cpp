/* class: EcosysUnitShrub */
#include "gen/game/EcosysUnitShrub.h"

EcosysUnitShrub::EcosysUnitShrub()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~EcosysUnitShrub @ 0x00e10cf8 ----
EcosysUnitShrub::~EcosysUnitShrub()
{
  return;
}

int EcosysUnitShrub::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

static_assert(sizeof(EcosysUnitShrub_layout32) == 16, "sizeof mismatch for EcosysUnitShrub");
static_assert(offsetof(EcosysUnitShrub_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitShrub_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitShrub_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysUnitShrub_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysUnitShrub_layout32, _pad_0005) == 5, "offset mismatch");

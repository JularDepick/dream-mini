/* class: EcosysUnitBananaTree */
#include "gen/game/EcosysUnitBananaTree.h"

EcosysUnitBananaTree::EcosysUnitBananaTree()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
}

// ---- ~EcosysUnitBananaTree @ 0x00e0cdb4 ----
EcosysUnitBananaTree::~EcosysUnitBananaTree()
{
  return;
}

int EcosysUnitBananaTree::addToWorld(WorldProxy*, ChunkRandGen&, WCoord const&)
{
  return (int)0;
}

bool EcosysUnitBananaTree::isInvalidBlock(int)
{
  return (bool)0;
}

static_assert(sizeof(EcosysUnitBananaTree_layout32) == 8, "sizeof mismatch for EcosysUnitBananaTree");
static_assert(offsetof(EcosysUnitBananaTree_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysUnitBananaTree_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysUnitBananaTree_layout32, _pad_0005) == 5, "offset mismatch");

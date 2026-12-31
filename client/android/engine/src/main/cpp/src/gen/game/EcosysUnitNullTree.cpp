/* class: EcosysUnitNullTree */
#include "gen/game/EcosysUnitNullTree.h"

EcosysUnitNullTree::EcosysUnitNullTree()
{
}

// ---- ~EcosysUnitNullTree @ 0x00e0fdac ----
EcosysUnitNullTree::~EcosysUnitNullTree()
{
  return;
}

// ---- addToWorld @ 00e0fda8
int EcosysUnitNullTree::addToWorld(WorldProxy* arg1, ChunkRandGen& arg2, WCoord const& arg3)
{
  return 1;
}

static_assert(sizeof(EcosysUnitNullTree_layout32) == 4, "sizeof mismatch for EcosysUnitNullTree");
static_assert(offsetof(EcosysUnitNullTree_layout32, f0000_vfptr) == 0, "offset mismatch");

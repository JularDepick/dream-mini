/* class: EcosystemHills */
#include "gen/game/EcosystemHills.h"

EcosystemHills::EcosystemHills()
{
}

// ---- ~EcosystemHills @ 0098dfcc ----
EcosystemHills::~EcosystemHills()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  Ecosystem::~Ecosystem();
  return;
}

void EcosystemHills::addEcoUnits(WorldProxy* arg0, ChunkRandGen* arg1, int arg2, int arg3)
{
  Ecosystem::addEcoUnits(arg0, arg1, arg2, arg3);
}

static_assert(sizeof(EcosystemHills_layout32) == 4, "sizeof mismatch for EcosystemHills");
static_assert(offsetof(EcosystemHills_layout32, f0000_vfptr) == 0, "offset mismatch");

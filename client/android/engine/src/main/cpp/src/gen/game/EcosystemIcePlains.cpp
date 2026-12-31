/* class: EcosystemIcePlains */
#include "gen/game/EcosystemIcePlains.h"

EcosystemIcePlains::EcosystemIcePlains()
{
}

EcosystemIcePlains::~EcosystemIcePlains()
{
}

void EcosystemIcePlains::addEcoUnits(WorldProxy* arg0, ChunkRandGen* arg1, int arg2, int arg3)
{
  Ecosystem::addEcoUnits(arg0, arg1, arg2, arg3);
}

static_assert(sizeof(EcosystemIcePlains_layout32) == 176, "sizeof mismatch for EcosystemIcePlains");
static_assert(offsetof(EcosystemIcePlains_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosystemIcePlains_layout32, f00ac_ptr) == 172, "offset mismatch");
static_assert(offsetof(EcosystemIcePlains_layout32, _pad_0004) == 4, "offset mismatch");

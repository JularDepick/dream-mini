/* class: EcosystemDesert */
#include "gen/game/EcosystemDesert.h"

EcosystemDesert::EcosystemDesert()
{
}

EcosystemDesert::~EcosystemDesert()
{
}

void EcosystemDesert::addEcoUnits(WorldProxy* arg0, ChunkRandGen* arg1, int arg2, int arg3)
{
  Ecosystem::addEcoUnits(arg0, arg1, arg2, arg3);
}

static_assert(sizeof(EcosystemDesert_layout32) == 188, "sizeof mismatch for EcosystemDesert");
static_assert(offsetof(EcosystemDesert_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosystemDesert_layout32, f00b8_ptr) == 184, "offset mismatch");
static_assert(offsetof(EcosystemDesert_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(EcosystemDesert_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(EcosystemDesert_layout32, _pad_002e) == 46, "offset mismatch");

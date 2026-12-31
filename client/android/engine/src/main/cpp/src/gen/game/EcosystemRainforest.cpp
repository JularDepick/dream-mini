/* class: EcosystemRainforest */
#include "gen/game/EcosystemRainforest.h"

EcosystemRainforest::EcosystemRainforest()
{
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
}

EcosystemRainforest::~EcosystemRainforest()
{
}

void EcosystemRainforest::init(BiomeDef const* arg0)
{
  Ecosystem::init(arg0);
}

void EcosystemRainforest::addEcoUnits(WorldProxy* arg0, ChunkRandGen* arg1, int arg2, int arg3)
{
  Ecosystem::addEcoUnits(arg0, arg1, arg2, arg3);
}

void EcosystemRainforest::getRandomTreeGen(ChunkRandGen* arg0)
{
  Ecosystem::getRandomTreeGen(arg0);
}

unsigned int EcosystemRainforest::totalWeight = 0;

unsigned int EcosystemRainforest::treeCount = 0;

unsigned int EcosystemRainforest::weightTreeGen = 0;

static_assert(sizeof(EcosystemRainforest_layout32) == 196, "sizeof mismatch for EcosystemRainforest");
static_assert(offsetof(EcosystemRainforest_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(EcosystemRainforest_layout32, _pad_00a0) == 160, "offset mismatch");

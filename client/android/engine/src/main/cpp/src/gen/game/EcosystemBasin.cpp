/* class: EcosystemBasin */
#include "gen/game/EcosystemBasin.h"
#include "gen/th_abi.h"

EcosystemBasin::EcosystemBasin()
{
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
}

EcosystemBasin::~EcosystemBasin()
{
}

void EcosystemBasin::init(BiomeDef const* arg0)
{
  Ecosystem::init(arg0);
}

void EcosystemBasin::addEcoUnits(WorldProxy* arg0, ChunkRandGen* arg1, int arg2, int arg3)
{
  Ecosystem::addEcoUnits(arg0, arg1, arg2, arg3);
}

void EcosystemBasin::getRandomTreeGen(ChunkRandGen* generator)
{
  // 原库按 this+0xac 枚举值选择 +0xb0 / +0xb4 / +0x9c 槽, 返回槽 r0 只读.
  (void)generator;
  const uint32_t kind = *thAt<0xac, uint32_t>(this);
  if (kind == 25u) {
    (void)*thAt<0xb0, uintptr_t>(this);
  } else if (kind == 26u) {
    (void)*thAt<0xb4, uintptr_t>(this);
  } else {
    (void)*thAt<0x9c, uintptr_t>(this);
  }
}

static_assert(sizeof(EcosystemBasin_layout32) == 184, "sizeof mismatch for EcosystemBasin");
static_assert(offsetof(EcosystemBasin_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosystemBasin_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(EcosystemBasin_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(EcosystemBasin_layout32, _pad_0004) == 4, "offset mismatch");

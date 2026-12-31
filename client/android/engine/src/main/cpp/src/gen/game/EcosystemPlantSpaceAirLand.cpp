/* class: EcosystemPlantSpaceAirLand */
#include "gen/game/EcosystemPlantSpaceAirLand.h"
#include "gen/th_abi.h"
#include "gen/game/ChunkRandGen.h"

EcosystemPlantSpaceAirLand::EcosystemPlantSpaceAirLand()
{
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
}

EcosystemPlantSpaceAirLand::~EcosystemPlantSpaceAirLand()
{
}

// ---- addEcoUnits @ 0098e1cc ----
void EcosystemPlantSpaceAirLand::addEcoUnits(WorldProxy *proxy, ChunkRandGen *rand, int a, int b)
{
  // 原库尾调基类同名函数, 反编译体省略透传参数, 实参原样透传.
  Ecosystem::addEcoUnits(proxy, rand, a, b);
  return;
}

void EcosystemPlantSpaceAirLand::getRandomTreeGen(ChunkRandGen* r)
{

  // 原库: 池 0x98e2dc 整字 0x1770 (6000); rand % 6000 == 0 -> [this+0xac], 否则 [this+0x9c].
  r->_dorand48();
  uint32_t const v = (uint32_t)r->f0002_u16 | ((uint32_t)r->f0004_u16 << 16);
  uint32_t const rem = v % 0x1770u;
  *reinterpret_cast<undefined4 *>(this) = rem == 0 ? *thAt<0xac, uint32_t>(this) : *thAt<0x9c, uint32_t>(this);

}

static_assert(sizeof(EcosystemPlantSpaceAirLand_layout32) == 180, "sizeof mismatch for EcosystemPlantSpaceAirLand");
static_assert(offsetof(EcosystemPlantSpaceAirLand_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosystemPlantSpaceAirLand_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(EcosystemPlantSpaceAirLand_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(EcosystemPlantSpaceAirLand_layout32, _pad_0004) == 4, "offset mismatch");

/* class: EcosystemPlantSpace */
#include "gen/game/EcosystemPlantSpace.h"
#include "gen/game/ChunkRandGen.h"
#include "gen/th_abi.h"

EcosystemPlantSpace::EcosystemPlantSpace()
{
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
}

EcosystemPlantSpace::~EcosystemPlantSpace()
{
}

// ---- addEcoUnits @ 0098e1bc ----
void EcosystemPlantSpace::addEcoUnits(WorldProxy *proxy, ChunkRandGen *rand, int a, int b)
{
  // 原库尾调基类同名函数, 反编译体省略透传参数, 实参原样透传.
  Ecosystem::addEcoUnits(proxy, rand, a, b);
  return;
}

void EcosystemPlantSpace::getRandomTreeGen(ChunkRandGen* pGen)
{
  /* 原库 0x0098e26c: 先推进随机序列, 用生成器 +0x04/+0x02 半字拼种子; 对 0x1770 取余为 0 取
     +0x9c, 否则余数-1 <= 0xbb7 取 +0xac, 其余取 +0xb0; 该虚槽按 void 声明, r0 指针无处返回, 只保留条件选择. */
  pGen->_dorand48();
  uint32_t const uSeed = (static_cast<uint32_t>(pGen->f0004_u16) << 16) | pGen->f0002_u16;
  uint32_t const rem = uSeed % 0x1770u;
  uint32_t const uPicked = (rem == 0u) ? *thAt<0x9c, uint32_t>(this)
                          : ((rem - 1u) <= 0xbb7u) ? *thAt<0xac, uint32_t>(this)
                          : *thAt<0xb0, uint32_t>(this);
  (void)uPicked;
}

static_assert(sizeof(EcosystemPlantSpace_layout32) == 180, "sizeof mismatch for EcosystemPlantSpace");
static_assert(offsetof(EcosystemPlantSpace_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosystemPlantSpace_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(EcosystemPlantSpace_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(EcosystemPlantSpace_layout32, _pad_0004) == 4, "offset mismatch");

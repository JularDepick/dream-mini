/* class: EcosystemTaiga */
#include "gen/game/EcosystemTaiga.h"
#include "gen/game/ChunkRandGen.h"
#include "gen/th_abi.h"

EcosystemTaiga::EcosystemTaiga()
{
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
}

EcosystemTaiga::~EcosystemTaiga()
{
}

// ---- getRandomTreeGen @ 0x0098e2e0
void EcosystemTaiga::getRandomTreeGen(ChunkRandGen* pGen)
{
  /* 原库 0x0098e2e0: 先推进一次随机序列, 再用生成器 +0x04/+0x02 两个半字拼出种子,
     种子对 3 取余为 0 时取 +0xac 的树生成器, 否则取 +0xb0 的; 该虚槽头文件按 void
     声明, r0 里的指针无处返回, 只保留同一条件选择. */
  pGen->_dorand48();
  uint32_t const uSeed = (static_cast<uint32_t>(pGen->f0004_u16) << 16) | pGen->f0002_u16;
  uint32_t const uPicked = ((uSeed % 3u) == 0u) ? *thAt<0xac, uint32_t>(this)
                                                : *thAt<0xb0, uint32_t>(this);
  (void)uPicked;
}

static_assert(sizeof(EcosystemTaiga_layout32) == 180, "sizeof mismatch for EcosystemTaiga");
static_assert(offsetof(EcosystemTaiga_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosystemTaiga_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(EcosystemTaiga_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(EcosystemTaiga_layout32, _pad_0004) == 4, "offset mismatch");

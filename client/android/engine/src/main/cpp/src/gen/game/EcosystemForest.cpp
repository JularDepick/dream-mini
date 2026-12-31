/* class: EcosystemForest */
#include "gen/game/EcosystemForest.h"
#include "gen/game/ChunkRandGen.h"
#include "gen/th_abi.h"

EcosystemForest::EcosystemForest()
{
}

// ---- ~EcosystemForest @ 0098df54 ----
EcosystemForest::~EcosystemForest()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  Ecosystem::~Ecosystem();
  return;
}

// ---- getRandomTreeGen @ 0x0098e618
void EcosystemForest::getRandomTreeGen(ChunkRandGen* generator)
{
  /* 原库 0x0098e618: 第一次推进随机序列, 种子对 5 取余为 0 时取 +0xa0 的树生成器;
     否则第二次推进随机序列, 种子对 10 取余为 0 时取 +0x9c, 否则取 +0x98;
     该虚槽头文件按 void 声明, r0 里的指针无处返回, 只保留同一条件选择. */
  generator->_dorand48();
  uint32_t const seed1 = (static_cast<uint32_t>(generator->f0004_u16) << 16) | generator->f0002_u16;
  if ((seed1 % 5u) == 0u) {
    (void)*thAt<0xa0, uintptr_t>(this);
    return;
  }
  generator->_dorand48();
  uint32_t const seed2 = (static_cast<uint32_t>(generator->f0004_u16) << 16) | generator->f0002_u16;
  if ((seed2 % 10u) == 0u) {
    (void)*thAt<0x9c, uintptr_t>(this);
  } else {
    (void)*thAt<0x98, uintptr_t>(this);
  }
}

static_assert(sizeof(EcosystemForest_layout32) == 4, "sizeof mismatch for EcosystemForest");
static_assert(offsetof(EcosystemForest_layout32, f0000_vfptr) == 0, "offset mismatch");

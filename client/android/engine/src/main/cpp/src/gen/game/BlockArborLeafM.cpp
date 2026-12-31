/* class: BlockArborLeafM */
#include "gen/game/BlockArborLeafM.h"
#include "gen/game/BlockArborLeafAction.h"
#include "gen/th_abi.h"

BlockArborLeafM::BlockArborLeafM()
{
}

// ---- ~BlockArborLeafM @ 0x00d91c60 ----
BlockArborLeafM::~BlockArborLeafM()
{
  // 原库仅写虚表指针 (this+0x0), 位于 vptr 区, 跳过.
}

// ---- getClassName @ 0x00d91bbc
int BlockArborLeafM::getClassName() const
{
  return (int)(uintptr_t)"BlockArborLeafM";
}

// ---- blockTick @ 0x00d91e44 ----
void BlockArborLeafM::blockTick(World* p1, WCoord const& p2)
{
  BlockMaterial::blockTick(p1, p2);
  thAt<0xa8, BlockArborLeafAction>(this)->blockTick(p1, p2);
  return;
}

// ---- onBlockDestroyedBy @ 0x00d92488 ----
void BlockArborLeafM::onBlockDestroyedBy(World* p1, WCoord const& p2, int p3, BLOCK_DESTROY_REASON_T p4, ClientActor* p5)
{
  thAt<0xa8, BlockArborLeafAction>(this)->onBlockDestroyedBy(p1, p2, p3, p4, p5);
  return;
}

// ---- newObject @ 0x006c3c88 ----
int * BlockArborLeafM::newObject()
{
  // 原库经未定名分配函数 func_0x00a37a0c 与未定名虚表全局构造对象, 跳过整个函数.
  return 0;
}

static_assert(sizeof(BlockArborLeafM_layout32) == 168, "sizeof mismatch for BlockArborLeafM");
static_assert(offsetof(BlockArborLeafM_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockArborLeafM_layout32, _pad_0004) == 4, "offset mismatch");

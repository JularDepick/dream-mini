/* class: BlockArborSpecialLeafM */
#include "gen/game/BlockArborSpecialLeafM.h"
#include "gen/game/BlockSpecialLeafAction.h"
#include "gen/th_abi.h"

BlockArborSpecialLeafM::BlockArborSpecialLeafM()
{
}

// ---- ~BlockArborSpecialLeafM @ 0x00d91c24 ----
BlockArborSpecialLeafM::~BlockArborSpecialLeafM()
{
  // 原库仅写虚表指针 (this+0x0), 位于 vptr 区, 跳过.
}

// ---- getClassName @ 0x00d91bc8
int BlockArborSpecialLeafM::getClassName() const
{
  return (int)(uintptr_t)"BlockArborSpecialLeafM";
}

// ---- blockTick @ 0x00d92014 ----
void BlockArborSpecialLeafM::blockTick(World* p1, WCoord const& p2)
{
  BlockMaterial::blockTick(p1, p2);
  thAt<0xa8, BlockSpecialLeafAction>(this)->blockTick(p1, p2);
  return;
}

// ---- onBlockAdded @ 0x00d91f4c ----
void BlockArborSpecialLeafM::onBlockAdded(World* p1, WCoord const& p2)
{
  thAt<0xa8, BlockSpecialLeafAction>(this)->onBlockAdded(p1, p2);
  return;
}

// ---- onBlockRemoved @ 0x00d920cc ----
void BlockArborSpecialLeafM::onBlockRemoved(World* p1, WCoord const& p2, int p3, int p4)
{
  BlockMaterial::onBlockRemoved(p1, p2, p3, p4);
  thAt<0xa8, BlockSpecialLeafAction>(this)->onBlockRemoved(p1, p2, p3, p4);
  return;
}

// ---- onBlockDestroyedBy @ 0x00d924d4 ----
void BlockArborSpecialLeafM::onBlockDestroyedBy(World* p1, WCoord const& p2, int p3, BLOCK_DESTROY_REASON_T p4, ClientActor* p5)
{
  thAt<0xa8, BlockSpecialLeafAction>(this)->onBlockDestroyedBy(p1, p2, p3, p4, p5);
  return;
}

// ---- newObject @ 0x006c3cd0 ----
int * BlockArborSpecialLeafM::newObject()
{
  // 原库经未定名分配函数 func_0x00a37a0c 与未定名虚表全局构造对象, 跳过整个函数.
  return 0;
}

static_assert(sizeof(BlockArborSpecialLeafM_layout32) == 168, "sizeof mismatch for BlockArborSpecialLeafM");
static_assert(offsetof(BlockArborSpecialLeafM_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockArborSpecialLeafM_layout32, _pad_0004) == 4, "offset mismatch");

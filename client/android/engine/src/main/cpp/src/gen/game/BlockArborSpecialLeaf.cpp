/* class: BlockArborSpecialLeaf */
#include "gen/game/BlockArborSpecialLeaf.h"
#include "gen/game/BlockSpecialLeafAction.h"
#include "gen/th_abi.h"

BlockArborSpecialLeaf::BlockArborSpecialLeaf()
{
}

// ---- ~BlockArborSpecialLeaf @ 0x00d91cd8 ----
BlockArborSpecialLeaf::~BlockArborSpecialLeaf()
{
  // 原库仅写虚表指针 (this+0x0), 位于 vptr 区, 跳过.
}

// ---- getClassName @ 0x00d91bb0
int BlockArborSpecialLeaf::getClassName() const
{
  return (int)(uintptr_t)"BlockArborSpecialLeaf";
}

// ---- blockTick @ 0x00d92508 ----
void BlockArborSpecialLeaf::blockTick(World* p1, WCoord const& p2)
{
  BlockMaterial::blockTick(p1, p2);
  thAt<0xac, BlockSpecialLeafAction>(this)->blockTick(p1, p2);
  return;
}

// ---- onBlockAdded @ 0x00d91f40 ----
void BlockArborSpecialLeaf::onBlockAdded(World* p1, WCoord const& p2)
{
  thAt<0xac, BlockSpecialLeafAction>(this)->onBlockAdded(p1, p2);
  return;
}

// ---- onBlockRemoved @ 0x00d920a0 ----
void BlockArborSpecialLeaf::onBlockRemoved(World* p1, WCoord const& p2, int p3, int p4)
{
  BlockMaterial::onBlockRemoved(p1, p2, p3, p4);
  thAt<0xac, BlockSpecialLeafAction>(this)->onBlockRemoved(p1, p2, p3, p4);
  return;
}

// ---- onBlockDestroyedBy @ 0x00d924bc ----
void BlockArborSpecialLeaf::onBlockDestroyedBy(World* p1, WCoord const& p2, int p3, BLOCK_DESTROY_REASON_T p4, ClientActor* p5)
{
  thAt<0xac, BlockSpecialLeafAction>(this)->onBlockDestroyedBy(p1, p2, p3, p4, p5);
  return;
}

// ---- newObject @ 0x006c4510 ----
int * BlockArborSpecialLeaf::newObject()
{
  // 原库经未定名分配函数 func_0x00a37a0c 与未定名虚表全局构造对象, 跳过整个函数.
  return 0;
}

static_assert(sizeof(BlockArborSpecialLeaf_layout32) == 172, "sizeof mismatch for BlockArborSpecialLeaf");
static_assert(offsetof(BlockArborSpecialLeaf_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockArborSpecialLeaf_layout32, _pad_0004) == 4, "offset mismatch");

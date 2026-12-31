/* class: BlockArborLeaf */
#include "gen/game/BlockArborLeaf.h"
#include "gen/game/BlockArborLeafAction.h"
#include "gen/th_abi.h"

BlockArborLeaf::BlockArborLeaf()
{
}

// ---- ~BlockArborLeaf @ 0x00d91d14 ----
BlockArborLeaf::~BlockArborLeaf()
{
  // 原库仅写虚表指针 (this+0x0), 位于 vptr 区, 跳过.
}

// ---- getClassName @ 0x00d91ba4
int BlockArborLeaf::getClassName() const
{
  return (int)(uintptr_t)"BlockArborLeaf";
}

// ---- blockTick @ 0x00d924ec ----
void BlockArborLeaf::blockTick(World* p1, WCoord const& p2)
{
  BlockMaterial::blockTick(p1, p2);
  thAt<0xac, BlockArborLeafAction>(this)->blockTick(p1, p2);
  return;
}

// ---- onBlockDestroyedBy @ 0x00d92470 ----
void BlockArborLeaf::onBlockDestroyedBy(World* p1, WCoord const& p2, int p3, BLOCK_DESTROY_REASON_T p4, ClientActor* p5)
{
  thAt<0xac, BlockArborLeafAction>(this)->onBlockDestroyedBy(p1, p2, p3, p4, p5);
  return;
}

// ---- newObject @ 0x006c44c8 ----
int * BlockArborLeaf::newObject()
{
  // 原库经未定名分配函数 func_0x00a37a0c 与未定名虚表全局构造对象, 跳过整个函数.
  return 0;
}

static_assert(sizeof(BlockArborLeaf_layout32) == 172, "sizeof mismatch for BlockArborLeaf");
static_assert(offsetof(BlockArborLeaf_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockArborLeaf_layout32, _pad_0004) == 4, "offset mismatch");

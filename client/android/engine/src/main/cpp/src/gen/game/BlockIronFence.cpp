/* class: BlockIronFence */
#include "gen/game/BlockIronFence.h"

BlockIronFence::BlockIronFence()
{
}

// ---- ~BlockIronFence @ 006c2de4 ----
BlockIronFence::~BlockIronFence()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006c2d4c
int BlockIronFence::getClassName() const
{
  return (int)(uintptr_t)"BlockIronFence";
}

// ---- singleNeedCross @ 006c2d58
undefined4 BlockIronFence::singleNeedCross()
{
  return 1;
}

int * BlockIronFence::newObject()
{
  return 0;
}

static_assert(sizeof(BlockIronFence_layout32) == 4, "sizeof mismatch for BlockIronFence");
static_assert(offsetof(BlockIronFence_layout32, f0000_vfptr) == 0, "offset mismatch");

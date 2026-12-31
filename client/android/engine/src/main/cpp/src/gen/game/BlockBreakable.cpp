/* class: BlockBreakable */
#include "gen/game/BlockBreakable.h"
#include "game/World.h"
#include "gen/game/BlockTickMgr.h"

BlockBreakable::BlockBreakable()
{
}

// ---- ~BlockBreakable @ 0x00d97c8c ----
BlockBreakable::~BlockBreakable()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d97c78
int BlockBreakable::getClassName() const
{
  return (int)(uintptr_t)"BlockBreakable";
}

// ---- getTickRandomly @ 00d97c84
undefined4 BlockBreakable::getTickRandomly()
{
  return 0;
}

void BlockBreakable::blockTick(World*, WCoord const&)
{
}

// ---- getTickInterval @ 00d97c88
undefined4 BlockBreakable::getTickInterval()
{
  return 4;
}

void BlockBreakable::onActorWalking(World* a1, WCoord const& a2, ClientActor* a3)
{
  /* 原库取 BlockTickMgr: 若 isBlockTickToScheduled(&pos, this->f0008) == 0 则
     scheduleBlockUpdate(&pos, this->f0008, 0, 0). */
  BlockTickMgr *bt =
      reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
  if (bt->isBlockTickToScheduled(a2, static_cast<int>(f0008_u32)) == 0) {
    bt = reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
    bt->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32), 0, 0);
  }
  return;
}

// ---- newObject @ 0x006c4b58 ----
int * BlockBreakable::newObject()
{
  // 原库 func_0x00a37a0c(0xe0) 即 ::operator new(sizeof(BlockBreakable)), 随后就地构造并写回 vptr.
  BlockBreakable *pObj = (BlockBreakable *)::operator new(sizeof(BlockBreakable));
  ::new ((void *)pObj) BlockBreakable();
  return (int *)pObj;
}

static_assert(sizeof(BlockBreakable_layout32) == 140, "sizeof mismatch for BlockBreakable");
static_assert(offsetof(BlockBreakable_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBreakable_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockBreakable_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockBreakable_layout32, _pad_000c) == 12, "offset mismatch");

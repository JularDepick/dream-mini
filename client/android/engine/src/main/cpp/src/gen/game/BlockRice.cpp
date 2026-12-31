/* class: BlockRice */
#include "gen/game/BlockRice.h"

BlockRice::BlockRice()
{
}

// ---- ~BlockRice @ 006f369c ----
BlockRice::~BlockRice()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WheatMaterial::~WheatMaterial();
  return;
}

// ---- getClassName @ 0x006f33e8
int BlockRice::getClassName() const
{
  return (int)(uintptr_t)"BlockRice";
}

// ---- getGeomName @ 0x006f33f4
int BlockRice::getGeomName()
{
  return (int)(uintptr_t)"rice";
}

// ---- onBlockRemoved @ 006f3514 ----
  void BlockRice::onBlockRemoved(World* world, WCoord const& pos, int a, int b)
{
  WheatMaterial::onBlockRemoved(world, pos, a, b);
  return;
}

uint BlockRice::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 BlockRice::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c5208 ----
int * BlockRice::newObject()
{
  // 原库按 0xc8 字节分配后调 WheatMaterial::WheatMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockRice();
}

static_assert(sizeof(BlockRice_layout32) == 204, "sizeof mismatch for BlockRice");
static_assert(offsetof(BlockRice_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRice_layout32, _pad_0004) == 4, "offset mismatch");

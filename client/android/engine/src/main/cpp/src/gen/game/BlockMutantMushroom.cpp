/* class: BlockMutantMushroom */
#include "gen/game/BlockMutantMushroom.h"

BlockMutantMushroom::BlockMutantMushroom()
{
}

// ---- ~BlockMutantMushroom @ 006d0d40
BlockMutantMushroom::~BlockMutantMushroom()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x006d0d30
int BlockMutantMushroom::getClassName() const
{
  return (int)(uintptr_t)"BlockMutantMushroom";
}

// ---- getTickRandomly @ 006d0d3c
undefined4 BlockMutantMushroom::getTickRandomly()
{
  return 1;
}

void BlockMutantMushroom::blockTick(World*, WCoord const&)
{
}

undefined4 BlockMutantMushroom::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

int BlockMutantMushroom::Leaf_OnTrigger(BlockMaterial*, World*, WCoord const&, DirectionType, ClientPlayer*)
{
  return (int)0;
}

// ---- newObject @ 006c4cb8
int * BlockMutantMushroom::newObject()
{
  // 原库 operator new(0xe0) 后调 BasicBlockMaterial::BasicBlockMaterial(), 由本类构造链完成.
  return (int *)new BlockMutantMushroom();
}

static_assert(sizeof(BlockMutantMushroom_layout32) == 12, "sizeof mismatch for BlockMutantMushroom");
static_assert(offsetof(BlockMutantMushroom_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMutantMushroom_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockMutantMushroom_layout32, _pad_0004) == 4, "offset mismatch");

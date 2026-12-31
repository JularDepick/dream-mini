/* class: BlockHydarmMoving */
#include "gen/game/BlockHydarmMoving.h"
#include <new>
#include "game/World.h"

BlockHydarmMoving::BlockHydarmMoving()
{
}

// ---- ~BlockHydarmMoving @ 00dc1b54 ----
BlockHydarmMoving::~BlockHydarmMoving()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  BlockMaterial::~BlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc1b38
int BlockHydarmMoving::getClassName() const
{
  return (int)(uintptr_t)"BlockHydarmMoving";
}

void BlockHydarmMoving::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 BlockHydarmMoving::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 00dc1b50
void BlockHydarmMoving::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- canPutOntoPos @ 00dc1b44
uint BlockHydarmMoving::canPutOntoPos(WorldProxy* arg1, WCoord const& arg2)
{
  return 0;
}


bool BlockHydarmMoving::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}


// ---- canAttachedToMecha @ 0x00dc1b4c ----
undefined4 BlockHydarmMoving::canAttachedToMecha(int, DirectionType, int, int)
{
  return 0;
}

void BlockHydarmMoving::dropBlockAsItem(World* a1, WCoord const& a2, int a3, BLOCK_MINE_TYPE a4, float a5)
{
}

int BlockHydarmMoving::getAABB(CollideAABB&, World*, WCoord const&, int, float, int)
{
  return (int)0;
}

// ---- newObject @ 006c50d4 ----
int * BlockHydarmMoving::newObject()
{
  /* 原库按 0xa4 字节分配后调 BlockMaterial::BlockMaterial() 并写回 vptr;
     分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数. */
  return (int *)new BlockHydarmMoving();
}

static_assert(sizeof(BlockHydarmMoving_layout32) == 4, "sizeof mismatch for BlockHydarmMoving");
static_assert(offsetof(BlockHydarmMoving_layout32, f0000_vfptr) == 0, "offset mismatch");

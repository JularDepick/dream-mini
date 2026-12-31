/* class: BlockDragonEgg */
#include "gen/game/BlockDragonEgg.h"

BlockDragonEgg::BlockDragonEgg()
{
}

// ---- ~BlockDragonEgg @ 00da2cb8
BlockDragonEgg::~BlockDragonEgg()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00da2cac
int BlockDragonEgg::getClassName() const
{
  return (int)(uintptr_t)"BlockDragonEgg";
}

undefined4 BlockDragonEgg::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c33a4
int * BlockDragonEgg::newObject()
{
  // 原库 operator new(0xa8) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockDragonEgg();
}

static_assert(sizeof(BlockDragonEgg_layout32) == 4, "sizeof mismatch for BlockDragonEgg");
static_assert(offsetof(BlockDragonEgg_layout32, f0000_vfptr) == 0, "offset mismatch");

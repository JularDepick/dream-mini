/* class: BlockWorksite */
#include "gen/game/BlockWorksite.h"

// ---- BlockWorksite @ 006f58f4 ----
BlockWorksite::BlockWorksite()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~BlockWorksite @ 006f5758 ----
BlockWorksite::~BlockWorksite()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006f5910 ----
void BlockWorksite::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006f5748
int BlockWorksite::getClassName() const
{
  return (int)(uintptr_t)"BlockWorksite";
}

// ---- hasContainer @ 006f5754
undefined4 BlockWorksite::hasContainer()
{
  return 1;
}

void BlockWorksite::onBlockRemoved(World*, WCoord const&, int, int)
{
}

void BlockWorksite::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 BlockWorksite::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockWorksite::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockWorksite_layout32) == 4, "sizeof mismatch for BlockWorksite");
static_assert(offsetof(BlockWorksite_layout32, f0000_vfptr) == 0, "offset mismatch");

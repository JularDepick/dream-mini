/* class: BlockWheel */
#include "gen/game/BlockWheel.h"
#include "gen/game/BlockMaterial.h"
#include "game/World.h"

// ---- BlockWheel @ 006f3f20 ----
BlockWheel::BlockWheel()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~BlockWheel @ 006f3db0 ----
BlockWheel::~BlockWheel()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006f3f3c ----
void BlockWheel::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006f3d98
int BlockWheel::getClassName() const
{
  return (int)(uintptr_t)"BlockWheel";
}

// ---- getRenderType @ 006f3da8
undefined4 BlockWheel::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 006f3da4
undefined4 BlockWheel::hasContainer()
{
  return 1;
}

// ---- onBlockAdded @ 0x006f3f44 ----
void BlockWheel::onBlockAdded(World* a1, WCoord const& a2)
{
  BlockMaterial::onBlockAdded(a1, a2);
}

void BlockWheel::onBlockRemoved(World* arg1, WCoord const& arg2, int, int)
{
  BlockMaterial::onBlockAdded(arg1, arg2);
  return;
}

void BlockWheel::onBlockPlacedBy(World* arg1, WCoord const& arg2, ClientPlayer*)
{
  BlockMaterial::onBlockAdded(arg1, arg2);
  return;
}


// ---- coverNeighbor @ 0x006f3dac ----
undefined4 BlockWheel::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return 0;
}

undefined4 BlockWheel::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockWheel_layout32) == 4, "sizeof mismatch for BlockWheel");
static_assert(offsetof(BlockWheel_layout32, f0000_vfptr) == 0, "offset mismatch");

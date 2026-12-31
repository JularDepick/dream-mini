/* class: BlockGodStatueBase */
#include "gen/game/BlockGodStatueBase.h"
#include "gen/game/BaseSection.h"

BlockGodStatueBase::BlockGodStatueBase()
{
}

// ---- ~BlockGodStatueBase @ 00db4f2c ----
BlockGodStatueBase::~BlockGodStatueBase()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00db4db8
int BlockGodStatueBase::getClassName() const
{
  return (int)(uintptr_t)"BlockGodStatueBase";
}

int BlockGodStatueBase::getGeomName()
{
  return (int)0;
}

// ---- isOpaqueCube @ 00db4dc4
undefined4 BlockGodStatueBase::isOpaqueCube()
{
  return 1;
}

undefined4 BlockGodStatueBase::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

// ---- convertDataByRotate @ 00db4ea8
undefined4 BlockGodStatueBase::convertDataByRotate(int arg1, int arg2)
{
  return arg1;
}

// ---- getBlockGeomID @ 0x00db4e30
int BlockGodStatueBase::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = (*puVar1 & 0x1fff) >> 0xc;
  *arg2 = 2;
  return 1;
}

// ---- newObject @ 006c3d44 ----
int * BlockGodStatueBase::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockGodStatueBase();
}

static_assert(sizeof(BlockGodStatueBase_layout32) == 16, "sizeof mismatch for BlockGodStatueBase");
static_assert(offsetof(BlockGodStatueBase_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockGodStatueBase_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockGodStatueBase_layout32, _pad_0004) == 4, "offset mismatch");

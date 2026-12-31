/* class: BlockEmpennage */
#include "gen/game/BlockEmpennage.h"
#include "gen/game/BaseSection.h"
#include "gen/game/BlockMaterial.h"
#include "game/ClientActor.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "gen/th_abi.h"

BlockEmpennage::BlockEmpennage()
{
}

// ---- ~BlockEmpennage @ 00da8330
BlockEmpennage::~BlockEmpennage()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00da82e8
int BlockEmpennage::getClassName() const
{
  return (int)(uintptr_t)"BlockEmpennage";
}
void BlockEmpennage::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  uint32_t const cur = ((ClientActor*)(uintptr_t)player)->getCurPlaceDir();
  uint32_t const pd = ((ClientPlayer*)(uintptr_t)player)->getPlaceDirToBlock((int*)&pos);
  uint32_t const v = (pd == 5) ? 4u : ((pd == 4) ? 8u : 0u);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, (int32_t)(v | cur), 6);
}

undefined4 BlockEmpennage::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

undefined4 * BlockEmpennage::getPhisicMeshBit(BaseSection*, WCoord const&)
{
  return 0;
}

int BlockEmpennage::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

bool BlockEmpennage::checkNeighborFlags(BlockMaterial* mtl, BaseSection* section, WCoord const& pos, DirectionType dir)
{
  /* 0x00da85f0: 取方向邻位方块, 空返回 false, 否则比较其低 12 位方块号与材质 +8 的方块号. */
  uint16_t const *const nbr = reinterpret_cast<uint16_t const *>(
      static_cast<uintptr_t>(section->getNeighborBlock(pos, dir)));
  if (nbr == nullptr) {
    return false;
  }
  int32_t const id = static_cast<int32_t>(static_cast<uint32_t>(*nbr) & 0xfffu);
  return id != *thAt<0x8, int32_t>(mtl);
}

void BlockEmpennage::checkNeighborFlags(int*, BlockMaterial*, BaseSection*, WCoord const&)
{
}

bool BlockEmpennage::isUprightSquare(BaseSection*, WCoord const&, int*)
{
  return (bool)0;
}

// ---- newObject @ 006c3b20
int * BlockEmpennage::newObject()
{
  // 原库 operator new(0xa8) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockEmpennage();
}

static_assert(sizeof(BlockEmpennage_layout32) == 320, "sizeof mismatch for BlockEmpennage");
static_assert(offsetof(BlockEmpennage_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockEmpennage_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockEmpennage_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockEmpennage_layout32, _pad_0018) == 24, "offset mismatch");

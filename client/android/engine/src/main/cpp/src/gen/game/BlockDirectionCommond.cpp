/* class: BlockDirectionCommond */
#include "gen/game/BlockDirectionCommond.h"
#include "gen/game/BaseSection.h"
#include "gen/th_abi.h"
#include "game/WorldManager.h"
#include "game/phys_globals.h"
#include "game/World.h"

BlockDirectionCommond::BlockDirectionCommond()
{
}

// ---- ~BlockDirectionCommond @ 00da14b0
BlockDirectionCommond::~BlockDirectionCommond()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- init @ 00da157c
void BlockDirectionCommond::init(int arg1)
{
  // 原库 init(void) 首条即基类 init; 重建签名带 int 形参(基类 vt[2]), 原样下传不另造取值.
  ModelBlockMaterial::init(arg1);
}

// ---- getClassName @ 0x00da138c
int BlockDirectionCommond::getClassName() const
{
  return (int)(uintptr_t)"BlockDirectionCommond";
}

void BlockDirectionCommond::createBlockMesh(BaseSection* a1, WCoord const& a2, SectionMesh* a3)
{
  int const id = *thAt<8, int>(this);
  bool const special = static_cast<uint32_t>(id - 1026) <= 5
      || static_cast<uint32_t>(id - 1011) <= 1;
  if (special && g_WorldMgr != 0
      && reinterpret_cast<WorldManager*>(g_WorldMgr)->isGameMakerRunMode()) {
    return;
  }
  ModelBlockMaterial::createBlockMesh(a1, a2, a3);
}

void BlockDirectionCommond::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  int const id = *thAt<8, int>(this);
  bool const special = static_cast<uint32_t>(id - 1026) <= 5
      || static_cast<uint32_t>(id - 1011) <= 1;
  if (special && a2->isGameMakerRunMode() != 0) {
    return;
  }
  ModelBlockMaterial::createCollideData(a1, a2, a3);
}

void BlockDirectionCommond::onBlockAdded(World* arg0, WCoord const& arg1)
{
  BlockMaterial::onBlockAdded(arg0, arg1);
}

void BlockDirectionCommond::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

undefined4 BlockDirectionCommond::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库把方向 4 与 5 归零, 其余原样返回.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d - 4u) <= 1u) ? 0u : d);
}

void BlockDirectionCommond::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  /* 0x00da1398: 取向移动器 +0xc 的朝向角, (yaw+180)/45+0.5 取整后 &7 为方向, 以数据层 2 写入方块. */
  void *const p = reinterpret_cast<void *>(player);
  uintptr_t const loco = *thAt<0xa8, uintptr_t>(p);
  float const yaw = *reinterpret_cast<float const *>(loco + 0xc);
  int32_t const dir = static_cast<int32_t>((yaw + 180.0f) / 45.0f + 0.5f) & 7;
  (reinterpret_cast<void (*)(void *, void const *, int32_t, int32_t)>(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))(world, &pos, dir, 2);
}

undefined4 BlockDirectionCommond::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockDirectionCommond::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00da1524
int BlockDirectionCommond::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = ((int32_t)(uint32_t)uVar1 >> 0xc) * 0x2d + 6;
  return 1;
}

// ---- getProtoBlockGeomID @ 0x00da13e8
int BlockDirectionCommond::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

// ---- newObject @ 006c36a8
int * BlockDirectionCommond::newObject()
{
  // 原库 operator new(0xa8) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockDirectionCommond();
}

static_assert(sizeof(BlockDirectionCommond_layout32) == 12, "sizeof mismatch for BlockDirectionCommond");
static_assert(offsetof(BlockDirectionCommond_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockDirectionCommond_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockDirectionCommond_layout32, _pad_0004) == 4, "offset mismatch");

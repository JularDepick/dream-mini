/* class: BlockFenceGate */
#include "gen/game/BlockFenceGate.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "game/ClientActor.h"

BlockFenceGate::BlockFenceGate()
{
}

// ---- ~BlockFenceGate @ 00daa3b4
BlockFenceGate::~BlockFenceGate()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00da9e6c
int BlockFenceGate::getClassName() const
{
  return (int)(uintptr_t)"BlockFenceGate";
}

void BlockFenceGate::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}

// ---- createPickData @ 00daa670
void BlockFenceGate::createPickData(CollisionDetect* collide, World* world, WCoord const& pos)
{
  // 原库 createPickData 体只有一条 bl createCollideData: r1/r2/r3 未改动, 三实参原样下传.
  ModelBlockMaterial::createCollideData(collide, world, pos);
}

uint BlockFenceGate::canBlocksMovement(World* world, WCoord const& pos)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&).
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (uint)((data >> 2) == 0);
}

// ---- onBlockPlacedBy @ 0x00da9eb8
void BlockFenceGate::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uint32_t dir = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, (void const *)&a2, (int32_t)dir, 3);
  return;
}

undefined4 BlockFenceGate::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- hasActorCollidedWithBlockLogic @ 00da9e78
undefined4 BlockFenceGate::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockFenceGate::onActorCollidedWithBlock(World* p1, WCoord const& p2, ClientActor*)
{
  actorCollide(p1, p2);
  return (undefined4)1;
}

void BlockFenceGate::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

uint BlockFenceGate::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

void BlockFenceGate::hasActorCollided(World* arg0, WCoord const& arg1, bool arg2)
{
  BlockMaterial::hasActorCollided(arg0, arg1, arg2);
}

undefined4 BlockFenceGate::getPhisicMeshBitWithWorld(World*, WCoord const&, int&, int&)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00da9e7c
int BlockFenceGate::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = (uint)((int)(uint)uVar1 >> 0xe != 0);
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

void BlockFenceGate::actorCollide(World* world, WCoord const& pos)
{
  // 原库先取世界槽 0x40 的方块数据(结果弃用), 再经本类虚槽 0x108 通报碰撞.
  ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, (void const *)&pos);
  ((void (*)(void *, void *, void const *, int))(*(uintptr_t *)(*(uintptr_t *)this + thVSlot<0x108>())))((void *)this, (void *)world, (void const *)&pos, 1);
  return;
}

// ---- newObject @ 006c30e4
int * BlockFenceGate::newObject()
{
  // 原库 operator new(0xa8) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockFenceGate();
}

static_assert(sizeof(BlockFenceGate_layout32) == 264, "sizeof mismatch for BlockFenceGate");
static_assert(offsetof(BlockFenceGate_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockFenceGate_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockFenceGate_layout32, _pad_0038) == 56, "offset mismatch");

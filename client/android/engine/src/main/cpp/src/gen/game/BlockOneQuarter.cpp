/* class: BlockOneQuarter */
#include "gen/game/BlockOneQuarter.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/WorldContainer.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerOneQuarterBlock.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/StatisticRainforest.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_006d1224(undefined4 param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0, int *param_5 = 0, int param_6 = 0);
extern "C" int func_0x00706828(...);
extern "C" int func_0x00a37b90(...);
static uintptr_t iRam006d12ec = 0;
static uintptr_t iRam006d12f0 = 0;
static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiContainerOneQuarterBlock = 0; /* 原库 GOT 槽 0x01bb73a8, typeinfo for ContainerOneQuarterBlock */

// ---- BlockOneQuarter @ 006d1208
BlockOneQuarter::BlockOneQuarter()
{
  /* 原库体只有基类构造转调与 vptr 改写, 均属语言级隐式行为. */
}

// ---- ~BlockOneQuarter @ 006d0f3c
BlockOneQuarter::~BlockOneQuarter()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006d0f28
int BlockOneQuarter::getClassName() const
{
  return (int)(uintptr_t)"BlockOneQuarter";
}

void BlockOneQuarter::createBlockMeshWithContainer(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2, WorldContainer* arg3)
{
  BlockMaterial::createBlockMeshWithContainer(arg0, arg1, arg2, arg3);
}

void BlockOneQuarter::createCollideData(CollisionDetect* collide, World* world, WCoord const& coord)
{
  /* 取世界容器管理器, 定位坐标处容器并转为 ContainerOneQuarterBlock 走其 createCollideData;
     任一环为空或转换失败, 或容器回调返回 0 时, 回退满格 addObstacle(coord*100, coord*100+100). */
  if (world == 0) {
    return;
  }
  WCoord local;
  local.x = coord.x * 100;
  local.y = coord.y * 100;
  local.z = coord.z * 100;
  ContainerOneQuarterBlock* q = 0;
  WorldContainerMgr* const mgr = (WorldContainerMgr *)(uintptr_t)world->getContainerMgr();
  if (mgr != 0) {
    WorldContainer* const c = (WorldContainer *)(uintptr_t)mgr->getContainer(coord);
    if (c != 0) {
      q = (ContainerOneQuarterBlock *)__dynamic_cast((uintptr_t)c,
          *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
          *reinterpret_cast<uint32_t *>(&iTiContainerOneQuarterBlock), 0);
    }
  }
  if (q != 0 && q->createCollideData(collide, local) != 0) {
    return;
  }
  WCoord local2;
  local2.x = local.x + 100;
  local2.y = local.y + 100;
  local2.z = local.z + 100;
  collide->addObstacle(local, local2);
}

undefined4 BlockOneQuarter::canPlacedAgain(World*, int, Ogre::Vector3 const&, WCoord const&, bool, int)
{
  return (undefined4)0;
}

void BlockOneQuarter::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2, Ogre::Vector3 const& arg3, bool arg4, int arg5)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2, arg3, arg4, arg5);
}

// ---- hasContainer @ 006d0f38
undefined4 BlockOneQuarter::hasContainer()
{
  return 1;
}

void BlockOneQuarter::onBlockAdded(World* world, WCoord const& pos)
{
  BlockMaterial::onBlockAdded(world, pos);
  StatisticRainforest* stat = reinterpret_cast<StatisticRainforest*>(
      static_cast<uintptr_t>(StatisticRainforest::instance));
  if (stat == 0) {
    stat = new StatisticRainforest();
    StatisticRainforest::instance = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(stat));
  }
  stat->onCondition_AddBlock(static_cast<int>(*thAt<8, int>(this)), 1);
}

void BlockOneQuarter::onBlockRemoved(World*, WCoord const&, int, int)
{
}

// ---- canPutOntoPos @ 006d0f34
uint BlockOneQuarter::canPutOntoPos(WorldProxy* arg1, WCoord const& arg2)
{
  return 1;
}

void BlockOneQuarter::dropBlockAsItem(World*, WCoord const&, int, BLOCK_MINE_TYPE, float)
{
}

int BlockOneQuarter::getBlockGeomID(int* a1, int* a2, BaseSection* a3, WCoord const& a4)
{
  /* 原库: 尾转 getBlockGeomIDWithContainer, 栈补 0; r0-r3 原样. */
  getBlockGeomIDWithContainer(a1, a2, a3, a4, (WorldContainer*)0);
  return 0;
}

undefined4 BlockOneQuarter::getBlockGeomIDWithContainer(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3, WorldContainer* arg4)
{
  auto_006d1224((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)arg1), (int *)((uintptr_t)arg2), (int *)((uintptr_t)&arg3), (int)((uintptr_t)arg4));
}

undefined4 BlockOneQuarter::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockOneQuarter_layout32) == 4, "sizeof mismatch for BlockOneQuarter");
static_assert(offsetof(BlockOneQuarter_layout32, f0000_vfptr) == 0, "offset mismatch");


static undefined4 auto_006d1224(undefined4 param_1, undefined4 *param_2, undefined4 *param_3, int *param_4, int *param_5, int param_6){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  (**(code **)(*param_4 + 0x14))(param_4,*param_5,param_5[1],param_5[2]);
  *param_2 = 0;
  *param_3 = 0;
  if (param_6 == 0) {
    piVar3 = (int *)(**(code **)(*param_4 + 8))(param_4);
    if (piVar3 == (int *)0x0) {
      return 1;
    }
    iVar1 = (**(code **)(*piVar3 + 0xa4))();
    if (iVar1 == 0) {
      return 1;
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0xa4))(piVar3);
    pcVar4 = *(code **)(*piVar3 + 0x14);
    (**(code **)(*param_4 + 0xc))(&iStack_38,param_4);
    iStack_28 = iStack_34 + param_5[1];
    iStack_24 = iStack_30 + param_5[2];
    iStack_2c = *param_5 + iStack_38;
    param_6 = (*pcVar4)(piVar3);
    if (param_6 == 0) {
      return 1;
    }
  }
  iVar1 = func_0x00a37b90(param_6,*(undefined4 *)(iRam006d12ec + 0x6d125e),
                          *(undefined4 *)(iRam006d12f0 + 0x6d1260),0);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = func_0x00706828(iVar1,param_2,param_3);
  return uVar2;
}




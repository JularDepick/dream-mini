#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/WorldStorageBox.h"
#include "World.h"
#include "ClientPlayer.h"
#include "BlockSimpleChest.h"

// ---- BlockSimpleChest @ 006c3218  (_ZN16BlockSimpleChest9newObjectEv)
BlockSimpleChest *BlockSimpleChest::newObject()
{
  /* 原库: operator new(0xa8) 后原地构造本类. */
  return new BlockSimpleChest();
}

// ---- 内联构造  (_ZN16BlockSimpleChestC1Ev)
BlockSimpleChest::BlockSimpleChest() {}

// ---- ~BlockSimpleChest @ 00d9c91c  (_ZN16BlockSimpleChestD1Ev)
BlockSimpleChest::~BlockSimpleChest()
{
  /* 原库只把 vptr 置回自身表后链到 ModelBlockMaterial::~ModelBlockMaterial. */
}

// ---- getClassName @ 00d9c7e0  (_ZN16BlockSimpleChest12getClassNameEv)
int BlockSimpleChest::getClassName() const { return (int)(uintptr_t) "BlockSimpleChest"; }

// ---- getGeomName @ 00d9c80c  (_ZN16BlockSimpleChest11getGeomNameEv)
int BlockSimpleChest::getGeomName() { return (int)(uintptr_t) "box"; }

// ---- hasContainer @ 00d9c7ec  (_ZN16BlockSimpleChest12hasContainerEv)
undefined4 BlockSimpleChest::hasContainer() { return 1; }

// ---- getBlockGeomID @ 00d9c818  (_ZN16BlockSimpleChest14getBlockGeomIDEPiS0_P11BaseSectionRK6WCoord)
int BlockSimpleChest::getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4)
{
  G14Coord3 const &c = g14Coord(p4);
  /* 原库取方块 id 的低 16 位: 12 位起 2 位是朝向, 其上 3 位是箱体样式. */
  uint32_t id = (uint32_t)*(uint16_t const *)p3->getBlock(c.x, c.y, c.z);
  uint32_t v = id & 0xffffu;
  *p2 = (int)((v >> 12) & 3u);
  *p1 = (int)(((v >> 12) & 7u) >> 2);

  return 1;
}

// ---- getProtoBlockGeomID @ 00d9c840  (_ZN16BlockSimpleChest19getProtoBlockGeomIDEPiS0_)
int BlockSimpleChest::getProtoBlockGeomID(int *p1, int *p2)
{
  *p1 = 0;
  *p2 = 2;

  return 1;
}

// ---- onBlockPlacedBy @ 00d9c864  (_ZN16BlockSimpleChest15onBlockPlacedByEP5WorldRK6WCoordP11ClientPlayer)
void BlockSimpleChest::onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3)
{
  w1->setBlockData((unsigned long)&p2, (int)p3->getCurPlaceDir(), 3);
}

// ---- createContainer @ 00d9c89c  (_ZN16BlockSimpleChest15createContainerEP5WorldRK6WCoord)
undefined4 BlockSimpleChest::createContainer(World *w1, WCoord const &p2)
{
  (void)w1;
  /* 原库: operator new(0x768) 后以坐标为实参构造储物箱. */
  return (undefined4)(uintptr_t) new WorldStorageBox(p2);
}

// ---- onTrigger @ 00d9ca00  (_ZN16BlockSimpleChest9onTriggerEP5WorldRK6WCoord13DirectionTypeP11ClientPlayerRKN4Ogre7Vector3E)
undefined4 BlockSimpleChest::onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                                       Ogre::Vector3 const &v5)
{
  (void)d3;
  (void)v5;
  /* 单机世界里找到该格的容器后交给玩家打开; 任何一环缺失都直接返回. */
  if (w1->isRemoteMode())
    return 1;
  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  if (mgr == 0)
    return 1;
  int container = mgr->getContainer(p2);
  if (container == 0)
    return 1;
  p4->openContainer((int *)(uintptr_t)container);
  return 1;
}

// ---- convertDataByRotate @ 00d9cb80  (_ZN16BlockSimpleChest19convertDataByRotateEii)
undefined4 BlockSimpleChest::convertDataByRotate(int n1, int n2)
{
  uint32_t data = (uint32_t)n1;
  uint32_t dir = (uint32_t)n2;
  /* 旋转只动低 2 位, 0xc 号位原样保留; 原库是分方向 goto 网, 这里按等价表化简. */
  uint32_t v = data & 3u;
  if (dir == 1u)
    v = v < 2u ? v + 2u : 3u - v;
  else if (dir == 2u)
    v ^= 1u;
  else if (dir == 3u)
    v = v < 2u ? 3u - v : v - 2u;
  else if (dir == 4u)
    v = v < 2u ? (v ^ 1u) : v;
  else if (dir == 5u)
    v = v < 2u ? v : (v ^ 1u);
  else if (dir == 6u)
    v = 3u - v;
  else if (dir == 7u)
    v = v < 2u ? v + 2u : v - 2u;
  return (data & 0xcu) + v;
}

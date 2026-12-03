#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/game/ContainerDragonCup.h"
#include "World.h"
#include "ClientPlayer.h"
#include "BlockDragonCup.h"

// ---- BlockDragonCup @ 006c329c  (_ZN14BlockDragonCup9newObjectEv)
BlockDragonCup *BlockDragonCup::newObject()
{
  /* 原库: operator new(0xa8) 后原地构造本类. */
  return new BlockDragonCup();
}

// ---- BlockDragonCup @ 内联构造  (_ZN14BlockDragonCupC1Ev)
BlockDragonCup::BlockDragonCup() {}

// ---- ~BlockDragonCup @ 00da2b28  (_ZN14BlockDragonCupD1Ev)
BlockDragonCup::~BlockDragonCup()
{
  /* 原库只把 vptr 置回自身表后链到 ModelBlockMaterial::~ModelBlockMaterial. */
}

// ---- getClassName @ 00da2abc  (_ZN14BlockDragonCup12getClassNameEv)
int BlockDragonCup::getClassName() const { return (int)(uintptr_t) "BlockDragonCup"; }

// ---- getGeomName @ 00da2ac8  (_ZN14BlockDragonCup11getGeomNameEv)
int BlockDragonCup::getGeomName() { return (int)(uintptr_t) "dragoncup"; }

// ---- hasContainer @ 00da2ad4  (_ZN14BlockDragonCup12hasContainerEv)
undefined4 BlockDragonCup::hasContainer() { return 1; }

// ---- getPlaceBlockData @ 00da2ad8  (_ZN14BlockDragonCup17getPlaceBlockDataEP5WorldRK6WCoord13DirectionTypefffi)
undefined4 BlockDragonCup::getPlaceBlockData(World *w1, WCoord const &p2, DirectionType d3, float f4,
                                              float f5, float f6, int n7)
{
  (void)w1;
  (void)p2;
  (void)d3;
  (void)f4;
  (void)f5;
  (void)f6;
  /* 只有上下两个朝向需要另存, 其余落 4 号默认朝向. */
  return (uint32_t)(n7 - 4) <= 1u ? 4 : n7;
}

// ---- getBlockGeomID @ 00da2ae4  (_ZN14BlockDragonCup14getBlockGeomIDEPiS0_P11BaseSectionRK6WCoord)
int BlockDragonCup::getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4)
{
  G14Coord3 const &c = g14Coord(p4);
  /* 原库取方块 id 的低 16 位: 高 4 位是变体, 其下 3 位是朝向. */
  uint32_t id = (uint32_t)*(uint16_t const *)p3->getBlock(c.x, c.y, c.z);
  uint32_t v = id & 0xffffu;
  *p1 = (int)(v >> 12) >> 3;
  *p2 = (int)((v >> 12) & 7u);

  return 1;
}

// ---- createContainer @ 00da2b08  (_ZN14BlockDragonCup15createContainerEP5WorldRK6WCoord)
undefined4 BlockDragonCup::createContainer(World *w1, WCoord const &p2)
{
  (void)w1;
  /* 原库: operator new(0x60) 后以坐标为实参构造容器. */
  return (undefined4)(uintptr_t) new ContainerDragonCup(p2);
}

// ---- onBlockPlacedBy @ 00da2b64  (_ZN14BlockDragonCup15onBlockPlacedByEP5WorldRK6WCoordP11ClientPlayer)
void BlockDragonCup::onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3)
{
  uint32_t data = (uint32_t)w1->getBlockData((uintptr_t)&p2);
  /* 已放成 4 号朝向时, 追加放置朝向并保留 8 号标记位. */
  if ((data & 7u) == 4u)
    w1->setBlockData((uintptr_t)&p2, (int)(p3->getCurPlaceDir() | 8u), 2);
}

// ---- convertDataByRotate @ 00da2b9c  (_ZN14BlockDragonCup19convertDataByRotateEii)
undefined4 BlockDragonCup::convertDataByRotate(int n1, int n2)
{
  uint32_t data = (uint32_t)n1;
  uint32_t dir = (uint32_t)n2;
  /* 低 3 位里 3 以上是独立朝向, 不参与旋转. */
  if ((data & 7u) > 3u)
    return data;
  /* 旋转只动低 2 位, 8 号标记位原样保留; 原库是分方向 goto 网, 这里按等价表化简. */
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
  return (data & 8u) + v;
}

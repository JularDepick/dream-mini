#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "g16_globals.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/ContainerWorkshop.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/World.h"
#include "game/ClientPlayer.h"
#include "game/PlayerControl.h"
#include "BlockWorkshop.h"

// ---- BlockWorkshop @ 006c4db0  (_ZN13BlockWorkshop9newObjectEv)
undefined4 BlockWorkshop::newObject()
{
  /* 原库: operator new(0xa8) 后原地以基类构造 + 自身虚表构造本类. */
  return (undefined4)(uintptr_t) new BlockWorkshop();
}

// ---- BlockWorkshop @ 006f56b8  (_ZN13BlockWorkshopC1Ev)
BlockWorkshop::BlockWorkshop() {}

// ---- ~BlockWorkshop @ 006f551c  (_ZN13BlockWorkshopD1Ev)
BlockWorkshop::~BlockWorkshop()
{
  /* 原库只把 vptr 置回自身表后链到 ModelBlockMaterial 析构. */
}

// ---- getClassName @ 006f5500  (_ZNK13BlockWorkshop12getClassNameEv)
int BlockWorkshop::getClassName() const { return (int)(uintptr_t) "BlockWorkshop"; }

// ---- hasContainer @ 006f550c  (_ZN13BlockWorkshop12hasContainerEv)
undefined4 BlockWorkshop::hasContainer() { return 1; }

// ---- getRenderType @ 006f5510  (_ZN13BlockWorkshop13getRenderTypeEv)
undefined4 BlockWorkshop::getRenderType() { return 3; }

// ---- coverNeighbor @ 006f5514  (_ZN13BlockWorkshop13coverNeighborEiP18SolidBlockMateriali13DirectionType)
undefined4 BlockWorkshop::coverNeighbor(int n1, SolidBlockMaterial *p2, int n3, DirectionType d4)
{
  (void)n1;
  (void)p2;
  (void)n3;
  (void)d4;
  /* 原库恒 0: 工坊方块不遮邻居面. */
  return 0;
}

// ---- onNotify @ 006f5518  (_ZN13BlockWorkshop8onNotifyEP5WorldRK6WCoordi)
void BlockWorkshop::onNotify(World *w1, WCoord const &p2, int n3)
{
  (void)w1;
  (void)p2;
  (void)n3;
  /* 原库空实现 (bx lr). */
}

// ---- init @ 006f56d4  (_ZN13BlockWorkshop4initEi)
void BlockWorkshop::init(int n1)
{
  /* 纯转调基类 (bl ModelBlockMaterial::init), 实参原样带过去. */
  ModelBlockMaterial::init(n1);
}

// ---- onBlockAdded @ 006f56dc  (_ZN13BlockWorkshop12onBlockAddedEP5WorldRK6WCoord)
void BlockWorkshop::onBlockAdded(World *w1, WCoord const &p2)
{
  /* 纯转调 BlockMaterial::onBlockAdded. */
  BlockMaterial::onBlockAdded(w1, p2);
}

// ---- onBlockPlacedBy @ 006f554c  (_ZN13BlockWorkshop15onBlockPlacedByEP5WorldRK6WCoordP11ClientPlayer)
void BlockWorkshop::onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3)
{
  if (p3 == 0)
    return;

  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  int container = mgr->getContainer(p2);
  uintptr_t ws = 0;
  if (container != 0) {
    /* 坐标上已有容器: 是工坊容器就直接复用, 其它类型按"没有"处理. */
    ws = __dynamic_cast((void *)(uintptr_t)container,
                       *(uint32_t *)(uintptr_t)&g16TiWorldContainer,
                       *(uint32_t *)(uintptr_t)&g16TiContainerWorkshop, 0);
  }
  if (ws == 0) {
    /* 原库: operator new(0x2a0) 后以坐标为实参构造工坊容器, 再挂进世界容器表. */
    ContainerWorkshop *obj = new ContainerWorkshop(p2);
    WorldContainerMgr *mgr2 = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
    mgr2->spawnContainer((WorldContainer *)obj, true);
    ws = (uintptr_t)obj;
  }

  /* 朝向取玩家当前的放置朝向, 方块数据写成 3, 容器按朝向设维度. */
  int dir = (int)p3->getCurPlaceDir();
  w1->setBlockData((uintptr_t)&p2, dir, 3);
  ((ContainerWorkshop *)ws)->setDim(dir);

  /* 宿主玩家存在时上报一次建造统计: 52000 是原库的工作量计数字面量, 后面七段都是同一个
   * "param_to_str" 占位串 (原库把同一指针填进 7 个字符串槽). */
  PlayerControl *pc = (PlayerControl *)g_cm_hostPlayer;
  if (pc == 0)
    return;
  uint uin = p3->getUin();
  int worldType = (int)pc->getCurWorldType();
  char const *const kPlaceholder = "param_to_str";
  stub_PlayerControl_statisticToWorld(pc, uin, 0xcb20, kPlaceholder, worldType,
                                      kPlaceholder, kPlaceholder, kPlaceholder, kPlaceholder,
                                      kPlaceholder, kPlaceholder, kPlaceholder);
}

// ---- onBlockRemoved @ 006f56e4  (_ZN13BlockWorkshop14onBlockRemovedEP5WorldRK6WCoordii)
void BlockWorkshop::onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4)
{
  BlockMaterial::onBlockRemoved(w1, p2, n3, n4);
  /* 方块拆掉时把坐标上的工坊容器一并收掉: 先打断载具建造, 再清操作者信息, 最后销毁容器. */
  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  int container = mgr->getContainer(p2);
  if (container == 0)
    return;
  uintptr_t ws = __dynamic_cast((void *)(uintptr_t)container,
                               *(uint32_t *)(uintptr_t)&g16TiWorldContainer,
                               *(uint32_t *)(uintptr_t)&g16TiContainerWorkshop, 0);
  if (ws == 0)
    return;
  ((ContainerWorkshop *)ws)->interruptVehicleBuild();
  ((ContainerWorkshop *)ws)->clearActionerContainerInfo();
  mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  mgr->destroyContainer(p2);
}

// ---- onTrigger @ 006f5638  (_ZN13BlockWorkshop9onTriggerEP5WorldRK6WCoord13DirectionTypeP11ClientPlayerRKN4Ogre7Vector3E)
undefined4 BlockWorkshop::onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                                    Ogre::Vector3 const &v5)
{
  (void)d3;
  (void)v5;
  if (p4 == 0)
    return 0;
  /* 远程世界由服务端处理, 客户端只回"已消费". */
  if (w1->isRemoteMode())
    return 1;
  /* 原库在这里取了两次容器管理器: 先判空, 再取坐标上的容器. */
  if (w1->getContainerMgr() == 0)
    return 1;
  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  int container = mgr->getContainer(p2);
  if (container == 0)
    return 1;
  p4->openContainer((int *)(uintptr_t)container);
  uintptr_t ws = __dynamic_cast((void *)(uintptr_t)container,
                               *(uint32_t *)(uintptr_t)&g16TiWorldContainer,
                               *(uint32_t *)(uintptr_t)&g16TiContainerWorkshop, 0);
  if (ws == 0)
    return 1;
  ((ContainerWorkshop *)ws)->calculateConnectMap();
  return 1;
}

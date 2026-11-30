#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "g15_globals.h"
#include "gen/game/ContainerDriverSeat.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/World.h"
#include "game/ClientPlayer.h"
#include "game/ClientActorMgr.h"
#include "wm_stubs.h"
#include "BlockChair.h"

/* 原库 BlockBed::IsBedOccupied / setBedOccupied 是静态落点:
 *   IsBedOccupied(r0 = 容器, ...)        —— 镜像 0x006bff60, 从 onTrigger 里直接被调
 *   setBedOccupied(r0 = World*, r1 = 坐标, r2 = 标志) —— 镜像 0x006c0114
 * gen 头把它们登记成非静态成员, 这里按原库符号名桥接, 形参位置与寄存器逐一对应. */
extern "C" uint32_t g15IsBedOccupied(uint32_t nContainer)
    __asm__("_ZN8BlockBed13IsBedOccupiedEi");
extern "C" void g15SetBedOccupied(World *w1, WCoord const &p2, uint32_t b3)
    __asm__("_ZN8BlockBed14setBedOccupiedEP5WorldRK6WCoordb");

/* ---- BlockChair @ 006c33fc  (_ZN9BlockChair9newObjectEv) ---- */
BlockChair *BlockChair::newObject()
{
  /* 原库: operator new(0xa8) 后原地构造本类. */
  return new BlockChair();
}

// ---- 内联构造  (_ZN9BlockChairC1Ev)
BlockChair::BlockChair() {}

// ---- ~BlockChair @ 00db0c48  (_ZN9BlockChairD1Ev)
BlockChair::~BlockChair()
{
  /* 原库只把 vptr 置回自身表后链到建模方块基类析构. */
}

// ---- getClassName @ 00db0888  (_ZN9BlockChair12getClassNameEv)
int BlockChair::getClassName() const { return (int)(uintptr_t) "BlockChair"; }

// ---- hasContainer @ 006e3dd0  (_ZN9BlockChair12hasContainerEv)
undefined4 BlockChair::hasContainer() { return 1; }

// ---- createCollideData @ 00db0a74  (_ZN9BlockChair17createCollideDataEP15CollisionDetectP5WorldRK6WCoord)
void BlockChair::createCollideData(CollisionDetect *p1, World *w2, WCoord const &p3)
{
  (void)w2;
  G14Coord3 const &c = g14Coord(p3);
  /* 原库碰撞盒按 1/100 格缩放: 底面取格点, 高度只抬 0x3c (=60), 比其他方块矮. */
  G15Vec3i vmin;
  G15Vec3i vmax;
  vmin.x = c.x * 100;
  vmin.y = c.y * 100;
  vmin.z = c.z * 100;
  vmax.x = vmin.x + 100;
  vmax.y = vmin.y + 0x3c;
  vmax.z = vmin.z + 100;
  stub_CollisionDetect_addObstacle(p1, &vmin, &vmax);
}

// ---- createContainer @ 00db0b74  (_ZN9BlockChair15createContainerEP5WorldRK6WCoord)
undefined4 BlockChair::createContainer(World *w1, WCoord const &p2)
{
  (void)w1;
  /* 原库: operator new(0x78) 后以坐标为实参构造驱动座容器. */
  return (undefined4)(uintptr_t) new ContainerDriverSeat(p2);
}

// ---- onTrigger @ 00db0cc0  (_ZN9BlockChair9onTriggerEP5WorldRK6WCoord13DirectionTypeP11ClientPlayerRKN4Ogre7Vector3E)
undefined4 BlockChair::onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                                 Ogre::Vector3 const &v5)
{
  (void)d3;
  (void)v5;
  /* 载具世界与单机判定: 任一不成立都不处理. */
  if (w1->isVehicleWorld())
    return 1;
  if (!w1->onServer())
    return 1;

  /* 座位容器挂在方块数据上; 已有人占着就直接返回. */
  uint32_t container = (uint32_t)w1->getBlockData((uintptr_t)&p2);
  if (g15IsBedOccupied(container)) {
    ClientActorMgr *actorMgr = (ClientActorMgr *)(uintptr_t)w1->getActorMgr();
    if (actorMgr->getOccupiedPlayer((uintptr_t)&p2, 9) != 0) {
      return 1;
    }
    g15SetBedOccupied(w1, p2, 0);
  }

  if (p4 == 0) {
    g15SetBedOccupied(w1, p2, 1);
    return 1;
  }
  int sit = (int)p4->sitInChair((int *)(uintptr_t)&p2);
  if (sit == 0) {
    g15SetBedOccupied(w1, p2, 1);
    return 1;
  }
  /* 坐下失败时只提示, 不占用座位. */
  p4->notifyGameInfo2Self(1, sit, 0, (char *)0);
  return 1;
}

// ---- outputStrongEnergy @ 00db0a20  (_ZN9BlockChair18outputStrongEnergyEP5WorldRK6WCoordS4_)
undefined4 BlockChair::outputStrongEnergy(World *w1, WCoord const &p2, WCoord const &p3)
{
  (void)p2;
  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  int container = mgr->getContainer(p3);
  if (container == 0)
    return 0;
  container = (int)__dynamic_cast((void *)(uintptr_t)container,
                                 *(uint32_t *)(uintptr_t)&g15TiSeatSource,
                                 *(uint32_t *)(uintptr_t)&g15TiSeatTarget, 0);
  if (container == 0)
    return 0;
  /* 座位上有部件就算能向下输出 (返回值按原库掩码 0xf). */
  ContainerDriverSeat *seat = (ContainerDriverSeat *)(uintptr_t)container;
  undefined1 part = seat->getPartData(p3);
  return (undefined4)((part != 0) ? 0xfu : 0u);
}

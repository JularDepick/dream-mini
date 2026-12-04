#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "g16_globals.h"
#include "gt13_globals.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/WorldSignsContainer.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/ClientPlayer.h"
#include "BlockPlaque.h"

// ---- BlockPlaque @ 006c5368  (_ZN11BlockPlaque9newObjectEv)
undefined4 BlockPlaque::newObject()
{
  /* 原库: operator new(0xa8) 后原地以基类构造 + 自身虚表构造本类. */
  return (undefined4)(uintptr_t) new BlockPlaque();
}

// ---- BlockPlaque @ 006d2b3c  (_ZN11BlockPlaqueC1Ev)
BlockPlaque::BlockPlaque() {}

// ---- ~BlockPlaque @ 006d2a08  (_ZN11BlockPlaqueD1Ev)
BlockPlaque::~BlockPlaque()
{
  /* 原库只把 vptr 置回自身表后链到 ModelBlockMaterial 析构. */
}

// ---- getClassName @ 006d29c0  (_ZNK11BlockPlaque12getClassNameEv)
int BlockPlaque::getClassName() const { return (int)(uintptr_t) "BlockPlaque"; }

// ---- hasContainer @ 006d29cc  (_ZN11BlockPlaque12hasContainerEv)
undefined4 BlockPlaque::hasContainer() { return 1; }

// ---- canAttachedToMecha @ 006d29d0  (_ZN11BlockPlaque18canAttachedToMechaEi13DirectionTypeii)
undefined4 BlockPlaque::canAttachedToMecha(int n1, DirectionType d2, int n3, int n4)
{
  (void)n3;
  (void)n4;
  /* 原库只比前两个实参是否相等 (subs/rsbs/adcs 的等值判定), 后两个不看. */
  return (undefined4)(n1 == (int)d2);
}

// ---- getPlaceBlockData @ 006d29d8  (_ZN11BlockPlaque16getPlaceBlockDataEP5WorldRK6WCoord13DirectionTypefff i)
undefined4 BlockPlaque::getPlaceBlockData(World *w1, WCoord const &p2, DirectionType d3, float f4,
                                          float f5, float f6, int n7)
{
  (void)w1;
  (void)p2;
  (void)f4;
  (void)f5;
  (void)f6;
  (void)n7;
  /* 原库: 朝向落在 {4, 5} 时数据位给 0, 其余原样返回朝向值. */
  if ((uint32_t)((int32_t)d3 - 4) < 2u)
    return 0;
  return (undefined4)d3;
}

// ---- onBlockPlacedBy @ 006d29e8  (_ZN11BlockPlaque15onBlockPlacedByEP5WorldRK6WCoordP11ClientPlayer)
void BlockPlaque::onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3)
{
  /* 原库这一槽是自转调: 走自身 onTrigger 槽, 朝向给 0, 点击向量给全零 12 字节栈上临时量. */
  unsigned char zeroVec3[12] = {0};
  this->onTrigger(w1, p2, (DirectionType)0, p3,
                  reinterpret_cast<Ogre::Vector3 const &>(zeroVec3));
}

// ---- onTrigger @ 006d2a70  (_ZN11BlockPlaque9onTriggerEP5WorldRK6WCoord13DirectionTypeP11ClientPlayerRKN4Ogre7Vector3E)
undefined4 BlockPlaque::onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                                  Ogre::Vector3 const &v5)
{
  (void)d3;
  (void)v5;
  /* 取坐标上的容器, 不是工坊容器就不处理. */
  WorldContainerMgr *mgr = (WorldContainerMgr *)(uintptr_t)w1->getContainerMgr();
  int container = mgr->getContainer(p2);
  if (container == 0)
    return 0;
  uintptr_t workshop = __dynamic_cast((void *)(uintptr_t)container,
                                     *(uint32_t *)(uintptr_t)&g16TiWorldContainer,
                                     *(uint32_t *)(uintptr_t)&g16TiContainerWorkshop, 0);
  if (workshop == 0)
    return 0;
  /* 容器 0x54 槽非 0 表示已占用, 直接返回 0. */
  if (*reinterpret_cast<uint8_t *>(workshop + 0x54) != 0)
    return 0;
  /* 远程世界交给服务端处理, 客户端不再打开界面 (原库此时返回的是同一非零值). */
  if (w1->isRemoteMode())
    return 1;
  p4->openContainer((int *)workshop);
  return 1;
}

// ---- canPutOntoFace @ 006d2ae4  (_ZN11BlockPlaque14canPutOntoFaceEP10WorldProxyRK6WCoordi)
bool BlockPlaque::canPutOntoFace(WorldProxy *p1, WCoord const &p2, int n3)
{
  /* 原库: 贴在朝向 4/5 (上下两面) 时直接拒绝; 其余朝向取相邻格, 判它是不是普通立方体.
   * 该槽在基类里登记成 void, 原库的判定结果放在 r0 里返回, 这里取不到返回值,
   * 只保留原库的求值过程 (相邻格与 isNormalCube 的调用都照原序发生). */
  if ((uint32_t)(n3 - 4) < 2u)
    return (bool)0;
  int32_t const *c = (int32_t const *)(const void *)&p2;
  int32_t const *d = &g_DirectionCoord[3 * n3];
  int32_t neighbor[3];
  neighbor[0] = c[0] + d[0];
  neighbor[1] = c[1] + d[1];
  neighbor[2] = c[2] + d[2];
  /* WorldProxy::getBlock 在原库返回的是格值指针 (ushort*), 基类这一槽登记成 void,
   * 这里按原库 ABI 直接过虚槽, 不经过登记类型. */
  uintptr_t slot = *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(p1) + 0x14);
  typedef uint16_t const *(*GetBlockCell)(void *, void const *);
  uint16_t const *cell = reinterpret_cast<GetBlockCell>(slot)(p1, neighbor);
  return BlockMaterial::isNormalCube((int)(*cell & 0xfff));
}

// ---- createContainer @ 006d2a38  (_ZN11BlockPlaque15createContainerEP5WorldRK6WCoord)
undefined4 BlockPlaque::createContainer(World *w1, WCoord const &p2)
{
  (void)w1;
  /* 原库: operator new(0x68) 后以坐标为实参构造文字容器, 字体色置白, 0x58 槽置 4, 再 init. */
  WorldSignsContainer *c = new WorldSignsContainer(p2);
  c->setFontColor(0xff, 0xff, 0xff);
  *reinterpret_cast<uint32_t *>((char *)c + 0x58) = 4;
  c->init();
  return (undefined4)(uintptr_t)c;
}

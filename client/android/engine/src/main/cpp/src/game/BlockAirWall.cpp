#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "game/WorldManager.h"
#include "phys_globals.h"
#include "BlockAirWall.h"

static_assert(offsetof(BlockAirWall_layout32, f0000_vfptr) == 0, "虚表槽偏移");

/* ---- 静态数据 ---- */
unsigned char BlockAirWall::m_ForceDisplay = 0;

// ---- BlockAirWall @ 006c4ad4  (_ZN12BlockAirWall9newObjectEv)
int *BlockAirWall::newObject()
{
  /* 原库: operator new(0xe0) 后原地以基类构造 + 自身虚表构造本类. */
  return (int *)(uintptr_t) new BlockAirWall();
}

// ---- BlockAirWall @ 00d93954  (_ZN12BlockAirWallC1Ev)
BlockAirWall::BlockAirWall() {}

// ---- ~BlockAirWall @ 00d90e28  (_ZN12BlockAirWallD1Ev)
BlockAirWall::~BlockAirWall()
{
  /* 原库只把 vptr 置回自身表后链到 BasicBlockMaterial 析构. */
}

// ---- getClassName @ 00d90e0c  (_ZNK12BlockAirWall12getClassNameEv)
int BlockAirWall::getClassName() const { return (int)(uintptr_t) "BlockAirWall"; }

// ---- isOpaqueCube @ 00d90e18  (_ZN12BlockAirWall11isOpaqueCubeEv)
undefined4 BlockAirWall::isOpaqueCube() { return 0; }

// ---- getDrawType @ 00d90e1c  (_ZN12BlockAirWall11getDrawTypeEv)
undefined4 BlockAirWall::getDrawType() { return 3; }

// ---- coverNeighbor @ 00d90e20  (_ZN12BlockAirWall13coverNeighborEiP18SolidBlockMateriali13DirectionType)
undefined4 BlockAirWall::coverNeighbor(int n1, SolidBlockMaterial *p2, int n3, DirectionType d4)
{
  (void)n1;
  (void)p2;
  (void)n3;
  (void)d4;
  /* 原库恒 0: 空气墙不遮邻居面. */
  return 0;
}

// ---- getRenderType @ 00d90e24  (_ZN12BlockAirWall13getRenderTypeEv)
undefined4 BlockAirWall::getRenderType() { return 3; }

// ---- createBlockMesh @ 00d90e64  (_ZN12BlockAirWall15createBlockMeshEP11BaseSectionRK6WCoordP11SectionMesh)
void BlockAirWall::createBlockMesh(BaseSection *p1, WCoord const &p2, SectionMesh *p3)
{
  /* 原库两个开关任一成立才走基类的建网格:
   *   1) 静态开关 m_ForceDisplay (原库 0x020c48f0 字节) 非 0;
   *   2) 世界管理器单例 (原库 0x01e8141c 的 g_WorldMgr) 非空且 isGodMode() 为真,
   *      isGodMode 的判据是该对象 0x60 槽落在 {1, 4}. */
  if (m_ForceDisplay != 0) {
    BasicBlockMaterial::createBlockMesh(p1, p2, p3);
    return;
  }
  if (g_WorldMgr == 0)
    return;
  if (!((WorldManager *)g_WorldMgr)->isGodMode())
    return;
  BasicBlockMaterial::createBlockMesh(p1, p2, p3);
}

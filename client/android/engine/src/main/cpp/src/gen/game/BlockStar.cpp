/* class: BlockStar */
#include "gen/game/BlockStar.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"

BlockStar::BlockStar()
{
}

// ---- ~BlockStar @ 006eaa90 ----
BlockStar::~BlockStar()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006ea6dc
int BlockStar::getClassName() const
{
  return (int)(uintptr_t)"BlockStar";
}

// ---- getGeomName @ 0x006ea6e8
int BlockStar::getGeomName()
{
  return (int)(uintptr_t)"flag";
}

void BlockStar::createPickData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位: 下角 x100+0xc, 上角 x100+0x58. */
  WCoord wMin;
  wMin.x = a3.x * 100 + 0xc;
  wMin.y = a3.y * 100 + 0xc;
  wMin.z = a3.z * 100 + 0xc;
  WCoord wMax;
  wMax.x = a3.x * 100 + 0x58;
  wMax.y = a3.y * 100 + 0x58;
  wMax.z = a3.z * 100 + 0x58;
  a1->addObstacle(wMin, wMax);
}

// ---- hasContainer @ 006ea6f8
undefined4 BlockStar::hasContainer()
{
  return 1;
}

undefined4 BlockStar::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- hasActorCollidedWithBlockLogic @ 006ea6f4
undefined4 BlockStar::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockStar::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}


// ---- getBlockGeomID @ 0x006ea6fc
int BlockStar::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  return 0;
}

// ---- newObject @ 006c3504 ----
int * BlockStar::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockStar();
}

static_assert(sizeof(BlockStar_layout32) == 4, "sizeof mismatch for BlockStar");
static_assert(offsetof(BlockStar_layout32, f0000_vfptr) == 0, "offset mismatch");

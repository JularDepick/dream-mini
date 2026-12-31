/* class: BlockHydarmExten */
#include "gen/game/BlockHydarmExten.h"
#include "gen/game/WCoord.h"
#include <new>
#include "gen/physics/CollisionDetect.h"

BlockHydarmExten::BlockHydarmExten()
{
}

// ---- ~BlockHydarmExten @ 00dc1714 ----
BlockHydarmExten::~BlockHydarmExten()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc16ac
int BlockHydarmExten::getClassName() const
{
  return (int)(uintptr_t)"BlockHydarmExten";
}

// ---- getGeomName @ 0x00dc16b8
int BlockHydarmExten::getGeomName()
{
  return (int)(uintptr_t)"hyd_arm";
}

void BlockHydarmExten::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

void BlockHydarmExten::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

void BlockHydarmExten::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

// ---- canPutOntoPos @ 00dc16c4
uint BlockHydarmExten::canPutOntoPos(WorldProxy* arg1, WCoord const& arg2)
{
  return 0;
}


bool BlockHydarmExten::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockHydarmExten::canAttachedToMecha(int, DirectionType, int, int)
{
  return (undefined4)0;
}

undefined4 BlockHydarmExten::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 00dc16cc
undefined4 BlockHydarmExten::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

int BlockHydarmExten::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

// ---- newObject @ 006c313c ----
int * BlockHydarmExten::newObject()
{
  /* 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
     分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数. */
  return (int *)new BlockHydarmExten();
}

static_assert(sizeof(BlockHydarmExten_layout32) == 4, "sizeof mismatch for BlockHydarmExten");
static_assert(offsetof(BlockHydarmExten_layout32, f0000_vfptr) == 0, "offset mismatch");

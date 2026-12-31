/* class: BlockFuelTank */
#include "gen/game/BlockFuelTank.h"
#include "game/World.h"
#include "game/ClientActor.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/game/VehicleWorld.h"
#include "gen/physics/CollisionDetect.h"

static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

// ---- BlockFuelTank @ 00daf3f0
BlockFuelTank::BlockFuelTank()
{
  /* 原库体只有基类构造转调与 vptr 改写, 均属语言级隐式行为. */
}

// ---- ~BlockFuelTank @ 00daf040
BlockFuelTank::~BlockFuelTank()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- init @ 00daf6d8
void BlockFuelTank::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
}

// ---- getClassName @ 0x00daefe0
int BlockFuelTank::getClassName() const
{
  return (int)(uintptr_t)"BlockFuelTank";
}

// ---- getGeomName @ 0x00daefec
int BlockFuelTank::getGeomName()
{
  return (int)(uintptr_t)"fuel_tank";
}

void BlockFuelTank::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库先经虚槽 vt[11] (+0x2c) 查该格所在 section, 未命中则不加碰撞盒. */
  if (a2->getSection((uintptr_t)&a3) == 0) {
    return;
  }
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

// ---- hasContainer @ 00daeff8
undefined4 BlockFuelTank::hasContainer()
{
  return 1;
}

undefined4 BlockFuelTank::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockAdded @ 0x00daf028
void BlockFuelTank::onBlockAdded(World* a1, WCoord const& a2)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x40>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

// ---- onBlockRemoved @ 00daf6e0
void BlockFuelTank::onBlockRemoved(World* arg1, WCoord const& arg2, int arg3, int arg4)
{
  BlockMaterial::onBlockRemoved(arg1, arg2, arg3, arg4);
}

void BlockFuelTank::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)((ClientActor *)(uintptr_t)player)->getCurPlaceDir();
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, dir, 3);
}

undefined4 BlockFuelTank::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

/* 0x00daf414: world 为空或按 typeinfo 转 VehicleWorld 失败时走 onNotifyWorld,
   否则走 onNotifyVehicleWorld. 目标侧不建模 RTTI, 转换恒等. */
void BlockFuelTank::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  if (arg1 != 0) {
    VehicleWorld *const pVehicleWorld = reinterpret_cast<VehicleWorld *>(__dynamic_cast(arg1,
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&iTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&iTiVehicleWorld)), 0));
    if (pVehicleWorld != 0) {
      onNotifyVehicleWorld(pVehicleWorld, arg2, arg3);
      return;
    }
  }
  onNotifyWorld(arg1, arg2, arg3);
}


// ---- canAttachedToMecha @ 0x00daf038 ----
undefined4 BlockFuelTank::canAttachedToMecha(int, DirectionType, int, int)
{
  return 1;
}

// ---- convertDirToData @ 00daf03c
undefined4 BlockFuelTank::convertDirToData(int arg1, int arg2)
{
  return arg1;
}

int BlockFuelTank::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

// ---- getProtoBlockGeomID @ 0x00daeffc ----
int BlockFuelTank::getProtoBlockGeomID(int *arg1, int *arg2)
{
  arg1[0] = 0;
  arg2[0] = 2;
  arg1[1] = 6;
  arg2[1] = 2;
  arg1[2] = 7;
  arg2[2] = 2;
  arg1[3] = 8;
  arg2[3] = 2;
  arg1[4] = 9;
  arg2[4] = 2;
  arg1[5] = 10;
  arg2[5] = 2;
  return 6;
}

undefined4 BlockFuelTank::isBlockInWorkshop(World*, WCoord)
{
  return (undefined4)1;
}

undefined4 BlockFuelTank::newObject()
{
  return (undefined4)0;
}

// ---- onNotifyVehicleWorld @ 00daf40c
void BlockFuelTank::onNotifyVehicleWorld(VehicleWorld* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- onNotifyWorld @ 00daf410
void BlockFuelTank::onNotifyWorld(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- onTriggerVehicleWorld @ 0x00daf468 ----
undefined4 BlockFuelTank::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

int BlockFuelTank::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (int)0;
}

static_assert(sizeof(BlockFuelTank_layout32) == 4, "sizeof mismatch for BlockFuelTank");
static_assert(offsetof(BlockFuelTank_layout32, f0000_vfptr) == 0, "offset mismatch");

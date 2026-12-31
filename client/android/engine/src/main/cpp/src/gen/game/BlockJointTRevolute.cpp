/* class: BlockJointTRevolute */
#include "gen/game/BlockJointTRevolute.h"
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/World.h"

static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */
static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiVehicleContainerMecha = 0; /* 原库 GOT 槽 0x01bb733c, typeinfo for VehicleContainerMecha */

// ---- BlockJointTRevolute @ 00dc5638 ----
BlockJointTRevolute::BlockJointTRevolute()
{
  /* 原库体只有 BlockMechaRotater::BlockMechaRotater() 转调与 vptr 改写;
     构造链由宿主编译器完成, vptr 区(+0x0) 按口径跳过. */
}

// ---- ~BlockJointTRevolute @ 00dc3d20 ----
BlockJointTRevolute::~BlockJointTRevolute()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  BlockMechaRotater::~BlockMechaRotater();
  return;
}

void BlockJointTRevolute::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x00dc3d08
int BlockJointTRevolute::getClassName() const
{
  return (int)(uintptr_t)"BlockJointTRevolute";
}

// ---- getGeomName @ 0x00dc3d14
int BlockJointTRevolute::getGeomName()
{
  return (int)(uintptr_t)"t_revolute";
}

void BlockJointTRevolute::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockJointTRevolute::createBlockMeshEx(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMeshEx(arg0, arg1, arg2);
}

void BlockJointTRevolute::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

undefined4 BlockJointTRevolute::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockRemoved @ 0x00dc576c ----
void BlockJointTRevolute::onBlockRemoved(World* w1, WCoord const& p2, int n3, int n4)
{
  /* 原库先转调 BlockMaterial::onBlockRemoved; 再看世界容器管理器在 &p2 上的容器, 非空且
     __dynamic_cast 到 VehicleContainerMecha 成功时, 重新取管理器并 destroyContainer(&p2). */
  BlockMaterial::onBlockRemoved(w1, p2, n3, n4);
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(w1->getContainerMgr()));
  int container = mgr->getContainer(p2);
  if (container == 0) {
    return;
  }
  container = static_cast<int>(reinterpret_cast<uintptr_t>(__dynamic_cast(
      reinterpret_cast<void *>(static_cast<uintptr_t>(container)),
      *(uint32_t *)(uintptr_t)&iTiWorldContainer,
      *(uint32_t *)(uintptr_t)&iTiVehicleContainerMecha, 0)));
  if (container == 0) {
    return;
  }
  mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(w1->getContainerMgr()));
  mgr->destroyContainer(p2);
}

// ---- onNotify @ 0x00dc4aac ----
void BlockJointTRevolute::onNotify(World* w1, WCoord const& p2, int n3)
{
  /* 原库在实参世界对象非空时先 __dynamic_cast 到 VehicleWorld: 成功转 onNotifyVehicleWorld
     (vt[84]) 并带上转换结果, 失败转 onNotifyWorld (vt[85]); 世界对象为空时直接转
     onNotifyWorld. */
  if (w1 != 0) {
    VehicleWorld *const vw = reinterpret_cast<VehicleWorld *>(__dynamic_cast(
        reinterpret_cast<void *>(w1), *(uint32_t *)(uintptr_t)&iTiWorld,
        *(uint32_t *)(uintptr_t)&iTiVehicleWorld, 0));
    if (vw != 0) {
      onNotifyVehicleWorld(vw, p2, n3);
      return;
    }
  }
  onNotifyWorld(w1, p2, n3);
}

undefined4 BlockJointTRevolute::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockJointTRevolute::onNotifyVehicleWorld(VehicleWorld* arg0, WCoord const& arg1, int arg2)
{
  BlockMechaRotater::onNotifyVehicleWorld(arg0, arg1, arg2);
}

void BlockJointTRevolute::onNotifyWorld(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMechaRotater::onNotifyWorld(arg0, arg1, arg2);
}

uint BlockJointTRevolute::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (uint)0;
}

bool BlockJointTRevolute::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (bool)0;
}

undefined4 BlockJointTRevolute::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockJointTRevolute_layout32) == 340, "sizeof mismatch for BlockJointTRevolute");
static_assert(offsetof(BlockJointTRevolute_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, _pad_00c4) == 196, "offset mismatch");
static_assert(offsetof(BlockJointTRevolute_layout32, _pad_0150) == 336, "offset mismatch");

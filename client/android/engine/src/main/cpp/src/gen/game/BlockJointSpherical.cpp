/* class: BlockJointSpherical */
#include "gen/game/BlockJointSpherical.h"
#include "gen/th_abi.h"
#include "game/World.h"

static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

// ---- BlockJointSpherical @ 00dc3bec ----
BlockJointSpherical::BlockJointSpherical()
{
  /* 原库体只有 ModelBlockMaterial::ModelBlockMaterial() 转调与 vptr 改写;
     构造链由宿主编译器完成, vptr 区(+0x0) 按口径跳过. */
}

// ---- ~BlockJointSpherical @ 00dc3910 ----
BlockJointSpherical::~BlockJointSpherical()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 00dc3d00 ----
void BlockJointSpherical::init(int arg1)
{
  /* 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数. */
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x00dc38d0
int BlockJointSpherical::getClassName() const
{
  return (int)(uintptr_t)"BlockJointSpherical";
}

// ---- getGeomName @ 0x00dc38dc
int BlockJointSpherical::getGeomName()
{
  return (int)(uintptr_t)"spherical";
}

void BlockJointSpherical::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockJointSpherical::createBlockMeshEx(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMeshEx(arg0, arg1, arg2);
}


// ---- hasContainer @ 0x00dc38e8 ----
undefined4 BlockJointSpherical::hasContainer()
{
  return 1;
}


// ---- createContainer @ 0x00dc38f8 ----
undefined4 BlockJointSpherical::createContainer(World*, WCoord const&)
{
  return 0;
}


// ---- onPlayRandEffect @ 0x00dc38fc ----
void BlockJointSpherical::onPlayRandEffect(World* arg1, WCoord const& arg2)
{
  return;
  return;
}


// ---- onBlockAdded @ 0x00dc38ec ----
void BlockJointSpherical::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}


// ---- onBlockRemoved @ 0x00dc38f0 ----
void BlockJointSpherical::onBlockRemoved(World* arg1, WCoord const& arg2, int arg3, int arg4)
{
  return;
  return;
}

undefined4 BlockJointSpherical::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库按奇偶取相邻值: 偶数取 dir+1, 奇数取 dir-1.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d & 1u) != 0) ? d - 1u : d + 1u);
}

undefined4 BlockJointSpherical::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

/* 0x00dc3c10: world 为空或按 typeinfo 转 VehicleWorld 失败时走 onNotifyWorld,
   否则走 onNotifyVehicleWorld. 目标侧不建模 RTTI, 转换恒等. */
void BlockJointSpherical::onNotify(World* arg1, WCoord const& arg2, int arg3)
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


// ---- canAttachedToMecha @ 0x00dc38f4 ----
undefined4 BlockJointSpherical::canAttachedToMecha(int, DirectionType, int, int)
{
  return 1;
}

undefined4 BlockJointSpherical::convertDirToData(int arg1, int arg2)
{
  return (undefined4)arg1;
}

undefined4 BlockJointSpherical::newObject()
{
  return (undefined4)0;
}


// ---- onNotifyVehicleWorld @ 0x00dc3c08 ----
void BlockJointSpherical::onNotifyVehicleWorld(VehicleWorld* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- onNotifyWorld @ 0x00dc3c0c ----
void BlockJointSpherical::onNotifyWorld(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

undefined4 BlockJointSpherical::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)1;
}

// ---- onTriggerWorld @ 0x00dc3c8c
void BlockJointSpherical::onTriggerWorld(World* a1, WCoord const& a2, DirectionType a3, ClientPlayer* a4, Ogre::Vector3 const& a5)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x8>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

static_assert(sizeof(BlockJointSpherical_layout32) == 168, "sizeof mismatch for BlockJointSpherical");
static_assert(offsetof(BlockJointSpherical_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockJointSpherical_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockJointSpherical_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockJointSpherical_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockJointSpherical_layout32, _pad_0018) == 24, "offset mismatch");

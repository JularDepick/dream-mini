/* class: BlockSuspension */
#include "gen/game/BlockSuspension.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "game/ClientPlayer.h"
#include "gen/physics/CollisionDetect.h"

// ---- BlockSuspension @ 006ec28c ----
BlockSuspension::BlockSuspension()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~BlockSuspension @ 006eb884 ----
BlockSuspension::~BlockSuspension()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006ec598 ----
void BlockSuspension::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006eb85c
int BlockSuspension::getClassName() const
{
  return (int)(uintptr_t)"BlockSuspension";
}

// ---- getGeomName @ 0x006eb868
int BlockSuspension::getGeomName()
{
  return (int)(uintptr_t)"suspend";
}

void BlockSuspension::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 BlockSuspension::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockSuspension::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- getRenderType @ 006eb878
undefined4 BlockSuspension::getRenderType()
{
  return 3;
}


bool BlockSuspension::hasSolidTopSurface(int)
{
  return (bool)1;
}

// ---- hasContainer @ 006eb874
undefined4 BlockSuspension::hasContainer()
{
  return 1;
}

undefined4 BlockSuspension::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockRemoved @ 006ec5a0 ----
void BlockSuspension::onBlockRemoved(World *world, WCoord const &pos, int a, int b)
{
  // 原库尾调基类同名函数, 反编译体省略透传参数, 实参原样透传.
  BlockMaterial::onBlockRemoved(world, pos, a, b);
  return;
}

undefined4 BlockSuspension::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

void BlockSuspension::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)a3->getPlaceDirToBlock((int *)&a2);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, &a2, dir, 6);
}

undefined4 BlockSuspension::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockSuspension::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

int BlockSuspension::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

undefined4 BlockSuspension::newObject()
{
  return (undefined4)0;
}

int BlockSuspension::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (int)0;
}

int BlockSuspension::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (int)0;
}

static_assert(sizeof(BlockSuspension_layout32) == 4, "sizeof mismatch for BlockSuspension");
static_assert(offsetof(BlockSuspension_layout32, f0000_vfptr) == 0, "offset mismatch");

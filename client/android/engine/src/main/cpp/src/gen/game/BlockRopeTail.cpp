/* class: BlockRopeTail */
#include "gen/game/BlockRopeTail.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"

BlockRopeTail::BlockRopeTail()
{
}

// ---- ~BlockRopeTail @ 006dc68c ----
BlockRopeTail::~BlockRopeTail()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006dcc2c
void BlockRopeTail::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006dc63c
int BlockRopeTail::getClassName() const
{
  return (int)(uintptr_t)"BlockRopeTail";
}

// ---- getGeomName @ 0x006dc648
int BlockRopeTail::getGeomName()
{
  return (int)(uintptr_t)"rope";
}

void BlockRopeTail::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 BlockRopeTail::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockRopeTail::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- getRenderType @ 006dc658
undefined4 BlockRopeTail::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 006dc654
undefined4 BlockRopeTail::hasContainer()
{
  return 0;
}

void BlockRopeTail::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 BlockRopeTail::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

// ---- onBlockPlacedBy @ 006dc668
void BlockRopeTail::onBlockPlacedBy(World* arg1, WCoord const& arg2, ClientPlayer* arg3)
{
  return;
  return;
}


// ---- onTrigger @ 0x006dc664 ----
undefined4 BlockRopeTail::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

// ---- onNotify @ 006dc660
void BlockRopeTail::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

uint BlockRopeTail::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

bool BlockRopeTail::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockRopeTail::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x006dc66c
int BlockRopeTail::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  (void)arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = 1;
  *arg2 = 2;
  return 1;
}

undefined4 BlockRopeTail::newObject()
{
  return (undefined4)0;
}

// ---- onNotifyVehicleWorld @ 006dcc1c
void BlockRopeTail::onNotifyVehicleWorld(VehicleWorld* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- onNotifyWorld @ 006dcc20
void BlockRopeTail::onNotifyWorld(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- onTriggerVehicleWorld @ 0x006dcc28 ----
undefined4 BlockRopeTail::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}


// ---- onTriggerWorld @ 0x006dcc24 ----
undefined4 BlockRopeTail::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

static_assert(sizeof(BlockRopeTail_layout32) == 320, "sizeof mismatch for BlockRopeTail");
static_assert(offsetof(BlockRopeTail_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRopeTail_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockRopeTail_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BlockRopeTail_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockRopeTail_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockRopeTail_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockRopeTail_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(BlockRopeTail_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(BlockRopeTail_layout32, _pad_0100) == 256, "offset mismatch");

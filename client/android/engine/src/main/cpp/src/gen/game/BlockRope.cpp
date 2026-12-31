/* class: BlockRope */
#include "gen/game/BlockRope.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"

BlockRope::BlockRope()
{
}

// ---- ~BlockRope @ 006da9ec ----
BlockRope::~BlockRope()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006db188
void BlockRope::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006da988
int BlockRope::getClassName() const
{
  return (int)(uintptr_t)"BlockRope";
}

// ---- getGeomName @ 0x006da994
int BlockRope::getGeomName()
{
  return (int)(uintptr_t)"rope";
}

void BlockRope::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 BlockRope::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockRope::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: x/z 各占 1 格, y 向高 1 格 */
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

// ---- getRenderType @ 006da9a4
undefined4 BlockRope::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 006da9a0
undefined4 BlockRope::hasContainer()
{
  return 0;
}

void BlockRope::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 BlockRope::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

// ---- onBlockPlacedBy @ 006da9b4
void BlockRope::onBlockPlacedBy(World* arg1, WCoord const& arg2, ClientPlayer* arg3)
{
  return;
  return;
}


// ---- onTrigger @ 0x006da9b0 ----
undefined4 BlockRope::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

// ---- onNotify @ 006da9ac
void BlockRope::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

uint BlockRope::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

bool BlockRope::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockRope::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x006da9b8
int BlockRope::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  if (((*puVar1 & 0x7fff) >> 0xc) - 4 < 2) {
    *arg1 = 2;
    *arg2 = 2;
  }
  else {
    *arg1 = 6;
    *arg2 = 2;
  }
  return 1;
}

undefined4 BlockRope::newObject()
{
  return (undefined4)0;
}

// ---- onNotifyVehicleWorld @ 006daf7c
void BlockRope::onNotifyVehicleWorld(VehicleWorld* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- onNotifyWorld @ 006daf80
void BlockRope::onNotifyWorld(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- onTriggerVehicleWorld @ 0x006daf88 ----
undefined4 BlockRope::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}


// ---- onTriggerWorld @ 0x006daf84 ----
undefined4 BlockRope::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

static_assert(sizeof(BlockRope_layout32) == 320, "sizeof mismatch for BlockRope");
static_assert(offsetof(BlockRope_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRope_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockRope_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BlockRope_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockRope_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockRope_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockRope_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(BlockRope_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(BlockRope_layout32, _pad_0100) == 256, "offset mismatch");

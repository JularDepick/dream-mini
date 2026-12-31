/* class: BlockActorModel */
#include "gen/game/BlockActorModel.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"

BlockActorModel::BlockActorModel()
{
}

// ---- ~BlockActorModel @ 00d90cf0 ----
BlockActorModel::~BlockActorModel()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d90b9c
int BlockActorModel::getClassName() const
{
  return (int)(uintptr_t)"BlockActorModel";
}

// ---- createBlockMesh @ 00d90bc0
void BlockActorModel::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  return;
  return;
}

void BlockActorModel::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位, 摆一块 1 格见方、高 100 的碰撞盒. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
}

// ---- isOpaqueCube @ 00d90ba8
undefined4 BlockActorModel::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 00d90bb4
undefined4 BlockActorModel::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 00d90bb8
undefined4 BlockActorModel::hasContainer()
{
  return 1;
}

void BlockActorModel::onBlockRemoved(World*, WCoord const&, int, int)
{
  return;
}

void BlockActorModel::onBlockPlacedBy(World*, WCoord const&, ClientPlayer*)
{
  return;
}

undefined4 BlockActorModel::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}


// ---- canAttachedToMecha @ 0x00d90bbc ----
undefined4 BlockActorModel::canAttachedToMecha(int, DirectionType, int, int)
{
  return 0;
}


// ---- coverNeighbor @ 0x00d90bb0 ----
undefined4 BlockActorModel::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return 0;
}

// ---- getDrawType @ 00d90bac
undefined4 BlockActorModel::getDrawType()
{
  return 3;
}

int * BlockActorModel::newObject()
{
  return 0;
}

static_assert(sizeof(BlockActorModel_layout32) == 16, "sizeof mismatch for BlockActorModel");
static_assert(offsetof(BlockActorModel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockActorModel_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(BlockActorModel_layout32, _pad_0004) == 4, "offset mismatch");

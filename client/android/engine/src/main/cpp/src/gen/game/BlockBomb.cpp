/* class: BlockBomb */
#include "gen/game/BlockBomb.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"

BlockBomb::BlockBomb()
{
}

// ---- ~BlockBomb @ 006ec620 ----
BlockBomb::~BlockBomb()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006ec5c0
int BlockBomb::getClassName() const
{
  return (int)(uintptr_t)"BlockBomb";
}

// ---- createBlockMesh @ 006ec5d8
void BlockBomb::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  return;
  return;
}

void BlockBomb::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原文以 1/100 格为单位构造碰撞盒: x/z 各占 1 格, y 向高 200. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 200;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}


bool BlockBomb::getCollisionBoundingBox(CollideAABB&, World*, WCoord const&)
{
  return (bool)0;
}

void BlockBomb::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

// ---- newObject @ 0x006c3004 ----
int * BlockBomb::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 ::operator new(sizeof(BlockBomb)), 随后就地构造并写回 vptr.
  BlockBomb *pObj = (BlockBomb *)::operator new(sizeof(BlockBomb));
  ::new ((void *)pObj) BlockBomb();
  return (int *)pObj;
}

static_assert(sizeof(BlockBomb_layout32) == 12, "sizeof mismatch for BlockBomb");
static_assert(offsetof(BlockBomb_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBomb_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockBomb_layout32, _pad_0004) == 4, "offset mismatch");

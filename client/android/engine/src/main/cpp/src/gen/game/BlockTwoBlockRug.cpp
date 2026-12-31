/* class: BlockTwoBlockRug */
#include "gen/game/BlockTwoBlockRug.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"

BlockTwoBlockRug::BlockTwoBlockRug()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
}

// ---- ~BlockTwoBlockRug @ 00db0bd0 ----
BlockTwoBlockRug::~BlockTwoBlockRug()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00db08ac
int BlockTwoBlockRug::getClassName() const
{
  return (int)(uintptr_t)"BlockTwoBlockRug";
}

void BlockTwoBlockRug::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockTwoBlockRug::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: x/z 各 1 格, y 向只加 1 (薄毯). */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 1;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

void BlockTwoBlockRug::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

// ---- newObject @ 006c3480 ----
int * BlockTwoBlockRug::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockTwoBlockRug();
}

static_assert(sizeof(BlockTwoBlockRug_layout32) == 168, "sizeof mismatch for BlockTwoBlockRug");
static_assert(offsetof(BlockTwoBlockRug_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockTwoBlockRug_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockTwoBlockRug_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockTwoBlockRug_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockTwoBlockRug_layout32, _pad_0018) == 24, "offset mismatch");

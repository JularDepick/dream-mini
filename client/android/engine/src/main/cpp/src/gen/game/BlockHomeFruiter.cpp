/* class: BlockHomeFruiter */
#include "gen/game/BlockHomeFruiter.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"

BlockHomeFruiter::BlockHomeFruiter()
{
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
}

BlockHomeFruiter::~BlockHomeFruiter()
{
}

void BlockHomeFruiter::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x00dbbe4c
int BlockHomeFruiter::getClassName() const
{
  return (int)(uintptr_t)"BlockHomeFruiter";
}

// ---- getGeomName @ 00dbbe60
int BlockHomeFruiter::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

void BlockHomeFruiter::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockHomeFruiter::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库先经虚槽 vt[13] (+0x34) 取一次方块, 返回值未参与后续计算. */
  a2->getBlock((uintptr_t)&a3);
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

// ---- hasContainer @ 00dbbe58
undefined4 BlockHomeFruiter::hasContainer()
{
  return 1;
}

undefined4 BlockHomeFruiter::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockAdded @ 00dbbe68
void BlockHomeFruiter::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void BlockHomeFruiter::onBlockRemoved(World*, WCoord const&, int, int)
{
}

// ---- getDrawType @ 00dbbe5c
undefined4 BlockHomeFruiter::getDrawType()
{
  return 1;
}

undefined4 BlockHomeFruiter::createMaterial(char const*)
{
  return (undefined4)1;
}

undefined4 BlockHomeFruiter::getBlockFaceMeshIndex(int)
{
  return (undefined4)0;
}

undefined4 BlockHomeFruiter::getBlockMaterial(int)
{
  return (undefined4)0;
}

int * BlockHomeFruiter::newObject()
{
  return 0;
}

static_assert(sizeof(BlockHomeFruiter_layout32) == 212, "sizeof mismatch for BlockHomeFruiter");
static_assert(offsetof(BlockHomeFruiter_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f00b0_ptr) == 176, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f00cc_ptr) == 204, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, _pad_0037) == 55, "offset mismatch");
static_assert(offsetof(BlockHomeFruiter_layout32, _pad_00b8) == 184, "offset mismatch");

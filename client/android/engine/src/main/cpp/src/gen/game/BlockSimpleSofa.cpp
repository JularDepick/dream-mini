/* class: BlockSimpleSofa */
#include "gen/game/BlockSimpleSofa.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "game/World.h"
#include "game/gt13_globals.h"

BlockSimpleSofa::BlockSimpleSofa()
{
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~BlockSimpleSofa @ 006e3e74 ----
BlockSimpleSofa::~BlockSimpleSofa()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e3dd4
int BlockSimpleSofa::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleSofa";
}

// ---- getGeomName @ 006e3e08
int BlockSimpleSofa::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

undefined4 BlockSimpleSofa::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockSimpleSofa::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格, y 向最大值按本类高度加长. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 0x32;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- onNotify @ 0x006e3eb0 ----
void BlockSimpleSofa::onNotify(World* world, WCoord const& pos, int)
{
  /* 原库: 取本格 data, 低 2 位映射 g_DirectionCoord 方向下标(0->2,1->3,2->1,3->0);
     按该偏移查邻格块号, 不等于本类 +0x8 字段时置空邻格; bit2 为 0 时再掉落本体,
     bit2 为 1 时不掉落. */
  int32_t const data = world->getBlockData((uintptr_t)&pos);
  int32_t const low2 = data & 3;
  int32_t dir;
  if ((data & 4) == 0) {
    /* bit2 清零分支: 低 2 位下标 0->2, 1->3, 2->1, 3->0. */
    switch (low2) {
      case 0: dir = 2; break;
      case 1: dir = 3; break;
      case 2: dir = 1; break;
      default: dir = 0; break;
    }
  } else {
    /* bit2 置位分支: 低 2 位下标 1->2, 2->0, 3->1. */
    switch (low2) {
      case 1: dir = 2; break;
      case 2: dir = 0; break;
      default: dir = 1; break;
    }
  }
  int32_t const *const off = g_DirectionCoord + dir * 3;
  WCoord npos;
  npos.x = pos.x + off[0];
  npos.y = pos.y + off[1];
  npos.z = pos.z + off[2];
  uint32_t const nid = world->getBlockID((uintptr_t)&npos);
  if (nid == f0008_u32) {
    return;
  }
  world->setBlockAir((uintptr_t)&npos, 3);
  if ((data & 4) == 0) {
    dropBlockAsItem(world, pos, data, (BLOCK_MINE_TYPE)1, 1.0f);
  }
  return;
}

undefined4 BlockSimpleSofa::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- dropBlockAsItem @ 006e3e1c ----
void BlockSimpleSofa::dropBlockAsItem(World *world, WCoord const &pos, int count, BLOCK_MINE_TYPE mineType, float speed)
{
  // 原库判 in_r3 << 0x1d 的符号位, 即第 3 个实参的 bit2 为 0 时尾调基类同名函数,
  // 尾调不改寄存器, 实参原样透传.
  if ((count & 4) == 0) {
    BlockMaterial::dropBlockAsItem(world, pos, count, mineType, speed);
  }
  return;
}

// ---- getBlockGeomID @ 0x006e3de0
int BlockSimpleSofa::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = ((int)(uint)uVar1 >> 0xc & 7U) >> 2;
  *arg2 = (int)(uint)uVar1 >> 0xc & 3;
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006e3e10
int BlockSimpleSofa::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

// ---- newObject @ 006c3f80 ----
int * BlockSimpleSofa::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSimpleSofa();
}

static_assert(sizeof(BlockSimpleSofa_layout32) == 16, "sizeof mismatch for BlockSimpleSofa");
static_assert(offsetof(BlockSimpleSofa_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSimpleSofa_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockSimpleSofa_layout32, _pad_0004) == 4, "offset mismatch");

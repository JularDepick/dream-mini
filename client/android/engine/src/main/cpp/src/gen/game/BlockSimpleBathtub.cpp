/* class: BlockSimpleBathtub */
#include "gen/game/BlockSimpleBathtub.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"

BlockSimpleBathtub::BlockSimpleBathtub()
{
}

// ---- ~BlockSimpleBathtub @ 006e2940 ----
BlockSimpleBathtub::~BlockSimpleBathtub()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e26bc
int BlockSimpleBathtub::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleBathtub";
}

// ---- getGeomName @ 006e2708
int BlockSimpleBathtub::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

undefined4 BlockSimpleBathtub::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockSimpleBathtub::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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


// ---- onTrigger @ 0x006e2710 ----
undefined4 BlockSimpleBathtub::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

void BlockSimpleBathtub::onNotify(World*, WCoord const&, int)
{
}

undefined4 BlockSimpleBathtub::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- dropBlockAsItem @ 006e2720 ----
void BlockSimpleBathtub::dropBlockAsItem(World *world, WCoord const &pos, int count, BLOCK_MINE_TYPE mineType, float speed)
{
  // 原库判 in_r3 << 0x1d 的符号位, 即第 3 个实参的 bit2 为 0 时尾调基类同名函数,
  // 尾调不改寄存器, 实参原样透传.
  if ((count & 4) == 0) {
    BlockMaterial::dropBlockAsItem(world, pos, count, mineType, speed);
  }
  return;
}

// ---- getBlockGeomID @ 0x006e26e0
int BlockSimpleBathtub::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = ((int)(uint)uVar1 >> 0xc & 7U) >> 2;
  *arg2 = (int)(uint)uVar1 >> 0xc & 3;
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006e2714
int BlockSimpleBathtub::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

// ---- newObject @ 006c3e20 ----
int * BlockSimpleBathtub::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSimpleBathtub();
}

static_assert(sizeof(BlockSimpleBathtub_layout32) == 16, "sizeof mismatch for BlockSimpleBathtub");
static_assert(offsetof(BlockSimpleBathtub_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSimpleBathtub_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockSimpleBathtub_layout32, _pad_0004) == 4, "offset mismatch");

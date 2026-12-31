/* class: BlockSimpleDesk */
#include "gen/game/BlockSimpleDesk.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"

BlockSimpleDesk::BlockSimpleDesk()
{
}

// ---- ~BlockSimpleDesk @ 006e397c ----
BlockSimpleDesk::~BlockSimpleDesk()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e38e8
int BlockSimpleDesk::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleDesk";
}

// ---- getGeomName @ 006e3928
int BlockSimpleDesk::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

undefined4 BlockSimpleDesk::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockSimpleDesk::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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


// ---- onTrigger @ 0x006e3930 ----
undefined4 BlockSimpleDesk::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

void BlockSimpleDesk::onNotify(World*, WCoord const&, int)
{
}

// ---- convertDataByRotate @ 006e3934
undefined4 BlockSimpleDesk::convertDataByRotate(int arg1, int arg2)
{
  return (arg1 & 0xf);
}

void BlockSimpleDesk::dropBlockAsItem(World* a1, WCoord const& a2, int a3, BLOCK_MINE_TYPE a4, float a5)
{
  /* 原库按挖掘方式的标志位决定是否转调基类掉落处理. */
  if (static_cast<int32_t>(a4) >= 0) {
    BlockMaterial::dropBlockAsItem(a1, a2, a3, a4, a5);
  }
  return;
}

// ---- getBlockGeomID @ 0x006e38f4
int BlockSimpleDesk::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = ((int)(uint)uVar1 >> 0xc & 7U) >> 2;
  *arg2 = (int)(uint)uVar1 >> 0xc & 3;
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006e391c
int BlockSimpleDesk::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

// ---- newObject @ 006c3f28 ----
int * BlockSimpleDesk::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSimpleDesk();
}

static_assert(sizeof(BlockSimpleDesk_layout32) == 16, "sizeof mismatch for BlockSimpleDesk");
static_assert(offsetof(BlockSimpleDesk_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSimpleDesk_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockSimpleDesk_layout32, _pad_0004) == 4, "offset mismatch");

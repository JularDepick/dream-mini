/* class: BlockSimpleCloset */
#include "gen/game/BlockSimpleCloset.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "game/ClientPlayer.h"

BlockSimpleCloset::BlockSimpleCloset()
{
}

// ---- ~BlockSimpleCloset @ 006e2e8c ----
BlockSimpleCloset::~BlockSimpleCloset()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e2de8
int BlockSimpleCloset::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleCloset";
}

// ---- getGeomName @ 006e2e2c
int BlockSimpleCloset::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

undefined4 BlockSimpleCloset::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockSimpleCloset::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

void BlockSimpleCloset::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

undefined4 BlockSimpleCloset::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer* p4, Ogre::Vector3 const&)
{
  // 0x006e2e40: [sp,#8]=ClientPlayer* (5th ABI slot incl. this); tail-call OpenClosetUI, then return 1.
  p4->OpenClosetUI();
  return (undefined4)1;
}

// ---- onNotify @ 006e2e34
void BlockSimpleCloset::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- convertDataByRotate @ 006e2e38
undefined4 BlockSimpleCloset::convertDataByRotate(int arg1, int arg2)
{
  return (arg1 & 0xf);
}

void BlockSimpleCloset::dropBlockAsItem(World* a1, WCoord const& a2, int a3, BLOCK_MINE_TYPE a4, float a5)
{
  /* 原库按挖掘方式的标志位决定是否转调基类掉落处理. */
  if (static_cast<uint32_t>(a4) < 0x80000000u &&
      (static_cast<uint32_t>(a4) >> 3 & 1) != 0) {
    BlockMaterial::dropBlockAsItem(a1, a2, a3, a4, a5);
  }
  return;
}

// ---- getBlockGeomID @ 0x006e2df4
int BlockSimpleCloset::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  uint32_t uVar2 = 0;
  uint32_t uVar3 = (int32_t)(uint32_t)*puVar1 >> 0xc;
  if ((uVar3 & 8) != 0) {
    *arg2 = (int)(uVar3 & 3);
    if ((uVar3 & 4) != 0) {
      uVar2 = 1;
      *arg1 = 1;
    }
    else {
      *arg1 = 0;
      uVar2 = 1;
    }
  }
  return (int)uVar2;
}

// ---- newObject @ 006c3ea4 ----
int * BlockSimpleCloset::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSimpleCloset();
}

static_assert(sizeof(BlockSimpleCloset_layout32) == 16, "sizeof mismatch for BlockSimpleCloset");
static_assert(offsetof(BlockSimpleCloset_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSimpleCloset_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockSimpleCloset_layout32, _pad_0004) == 4, "offset mismatch");

/* class: BlockElectricUnit */
#include "gen/game/BlockElectricUnit.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "game/gt13_globals.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00da3aac(int *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00da3a2c(...);
static uintptr_t iRam00da3ba4 = 0;
static uintptr_t iRam00da3ba8 = 0;

BlockElectricUnit::BlockElectricUnit()
{
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
}

BlockElectricUnit::~BlockElectricUnit()
{
}

void BlockElectricUnit::init(int arg0)
{
  BlockMaterial::init(arg0);
}

void BlockElectricUnit::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- canProvidePower @ 00da3424
undefined4 BlockElectricUnit::canProvidePower()
{
  return 1;
}

void BlockElectricUnit::blockTick(World*, WCoord const&)
{
}

// ---- onBlockAdded @ 0x00da3548 ----
void BlockElectricUnit::onBlockAdded(World* a1, WCoord const& a2)
{
  notifyOutputBlocks(a1, a2);
}

void BlockElectricUnit::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  /* 原库只经虚表槽 0x170 通知相邻输出方块, 两个实参原样转发. */
  (void)a3;
  notifyOutputBlocks(a1, a2);
  return;
}

// ---- onBlockDestroyedBy @ 0x00da363c
// f00a8 置位时, 对六个方向邻格逐一 notifyBlockSides, 携带本块 f0008 id.
void BlockElectricUnit::onBlockDestroyedBy(World* world, WCoord const& coord, int a3,
                                            BLOCK_DESTROY_REASON_T a4, ClientActor* a5)
{
  if (*thAt<0xa8, uint8_t>(this) == 0)
  {
    return;
  }
  uint32_t const id = *thAt<0x8, uint32_t>(this);
  for (int i = 0; i < 6; i++)
  {
    WCoord neighbor;
    neighbor.x = coord.x + g_DirectionCoord[i * 3];
    neighbor.y = coord.y + g_DirectionCoord[i * 3 + 1];
    neighbor.z = coord.z + g_DirectionCoord[i * 3 + 2];
    world->notifyBlockSides(reinterpret_cast<uintptr_t>(&neighbor), static_cast<int>(id));
  }
}

void BlockElectricUnit::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

undefined4 BlockElectricUnit::outputStrongEnergy(World* p1, WCoord const& p2, DirectionType p3)
{
  /* 原库经本对象 vt[54] (类内即 outputWeakEnergy) 派发, 三个实参原样传递. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((undefined4 (*)(uintptr_t, World *, WCoord const &, DirectionType))(*(uintptr_t *)(vt + thVSlot<0xd8>())))((uintptr_t)this, p1, p2, p3);
}

undefined4 BlockElectricUnit::outputWeakEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

uint BlockElectricUnit::isGettingInput(World*, WCoord const&, int)
{
  return (uint)0;
}

int BlockElectricUnit::getInputStrength(World*, WCoord const&, int)
{
  return (int)0;
}

// ---- isPowerStateLocked @ 00da343c
undefined4 BlockElectricUnit::isPowerStateLocked(World* arg1, WCoord const& arg2, int arg3)
{
  return 0;
}



// ---- canOutputPower @ 0x00da3440 ----
undefined1 BlockElectricUnit::canOutputPower(int arg1)
{
  return (*thAt<0xa8, uint8_t>(this));
}

// ---- getOutputPowerStrength @ 00da3448
undefined4 BlockElectricUnit::getOutputPowerStrength(World* arg1, WCoord const& arg2, int arg3)
{
  return 0xf;
}

void BlockElectricUnit::updateOnNeighborChange(World* arg0, WCoord const& arg1, int arg2)
{
  auto_00da3aac((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

// ---- notifyOutputBlocks @ 0x00da3558
// 取本格数据低 2 位为方向; 按数据符号位把表项索引取 dir+1 或 dir-1; 先 notifyBlock 该方向邻格,
// 再 notifyBlockSidesExceptDir 排除该方向通知其余邻格.
void BlockElectricUnit::notifyOutputBlocks(World* world, WCoord const& coord)
{
  int32_t const data = world->getBlockData(reinterpret_cast<uintptr_t>(&coord));
  uint32_t const dir = static_cast<uint32_t>(data & 3);
  int32_t const idx = (data < 0) ? static_cast<int32_t>(dir) - 1 : static_cast<int32_t>(dir) + 1;
  WCoord neighbor;
  neighbor.x = coord.x + g_DirectionCoord[idx * 3];
  neighbor.y = coord.y + g_DirectionCoord[idx * 3 + 1];
  neighbor.z = coord.z + g_DirectionCoord[idx * 3 + 2];
  uint32_t const id = *thAt<0x8, uint32_t>(this);
  world->notifyBlock(reinterpret_cast<uintptr_t>(&neighbor), static_cast<int>(id), false);
  world->notifyBlockSidesExceptDir(reinterpret_cast<uintptr_t>(&neighbor), static_cast<int>(id),
      static_cast<uintptr_t>(dir));
}

// ---- canSideBlockProvidePower @ 0x00da3620
// 按 id 取材质后尾调其 vt[25] canProvidePower, 返回值弃用.
void BlockElectricUnit::canSideBlockProvidePower(int a1)
{
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  BlockMaterial *const mat = reinterpret_cast<BlockMaterial *>(
      static_cast<uintptr_t>(mgr->getMaterial(a1)));
  if (mat == 0)
  {
    return;
  }
  (void)mat->canProvidePower();
}

int BlockElectricUnit::getMaxSidePower(World*, WCoord const&, int)
{
  return (int)0;
}

undefined4 BlockElectricUnit::getOneSideBlockPower(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 BlockElectricUnit::getTwoSidePower(int&, int&, World*, WCoord const&, int)
{
  return (undefined4)0;
}

bool BlockElectricUnit::repeaterDifferentDir(World*, WCoord const&, int)
{
  return (bool)0;
}

static_assert(sizeof(BlockElectricUnit_layout32) == 384, "sizeof mismatch for BlockElectricUnit");
static_assert(offsetof(BlockElectricUnit_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_0031) == 49, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_003f) == 63, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_00b0) == 176, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_00cc) == 204, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_00f0) == 240, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_0150) == 336, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_0154) == 340, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_015c) == 348, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_0168) == 360, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_0178) == 376, "offset mismatch");
static_assert(offsetof(BlockElectricUnit_layout32, _pad_017c) == 380, "offset mismatch");


static void auto_00da3aac(int *param_1, int *param_2, undefined4 param_3){
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  iVar2 = (**(code **)(*param_1 + 0x15c))(param_1,param_2,param_3,uVar1);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x154))(param_1,param_2,param_3,uVar1 & 3);
    if ((char)param_1[0x2a] == '\0') {
      if (iVar2 == 0) {
        return;
      }
    }
    else if (iVar2 != 0) {
      return;
    }
    pcVar5 = *(code **)(iRam00da3ba4 + 0xda3b1a);
    if (*(code **)(*param_2 + 0x1c) == pcVar5) {
      piVar3 = *(int **)((intptr_t)param_2 + iRam00da3ba8);
    }
    else {
      piVar3 = (int *)(**(code **)(*param_2 + 0x1c))(param_2);
    }
    iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,param_3,param_1[2]);
    if (iVar2 == 0) {
      iVar2 = func_0x00da3a2c(param_1,param_2,param_3,uVar1);
      if (iVar2 == 0) {
        iVar2 = ((char)param_1[0x2a] == '\0') - 2;
      }
      else {
        iVar2 = -3;
      }
      if (*(code **)(*param_2 + 0x1c) == pcVar5) {
        piVar3 = *(int **)((intptr_t)param_2 + iRam00da3ba8);
      }
      else {
        piVar3 = (int *)(**(code **)(*param_2 + 0x1c))(param_2);
      }
      pcVar5 = *(code **)(*piVar3 + 0xc);
      iVar6 = param_1[2];
      uVar4 = (**(code **)(*param_1 + 0x16c))(param_1,uVar1);
      (*pcVar5)(piVar3,param_3,iVar6,uVar4,iVar2);
    }
  }
  return;
}




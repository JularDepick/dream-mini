/* class: BlockRangeHydarm */
#include "gen/game/BlockRangeHydarm.h"
#include "game/ClientActor.h"
#include <new>
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006d7810(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006d76d8(...);
extern "C" int func_0x009c8b1c(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00dc0c8c(...);
static uintptr_t iRam006d795c = 0;
static uintptr_t iRam006d7960 = 0;

BlockRangeHydarm::BlockRangeHydarm()
{
  *(uint8_t *)((char *)this + 0xa8) = 0;
}

// ---- ~BlockRangeHydarm @ 006d6f90 ----
BlockRangeHydarm::~BlockRangeHydarm()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006d7e2c
void BlockRangeHydarm::init(int arg1)
{
  // 原库先转交 ModelBlockMaterial::init(反编译体省略透传实参), 再把 +0xa8 的布尔位
  // 置为 (实参 + 常量池 0x006d7e48 的 -1024) == 0.
  ModelBlockMaterial::init(arg1);
  *thAt<0xa8, uint8_t>(this) = (uint8_t)((arg1 - 1024) == 0);
  return;
}

// ---- getClassName @ 0x006d6d88
int BlockRangeHydarm::getClassName() const
{
  return (int)(uintptr_t)"BlockRangeHydarm";
}

// ---- getGeomName @ 0x006d6d94
int BlockRangeHydarm::getGeomName()
{
  return (int)(uintptr_t)"hyd_arm";
}

void BlockRangeHydarm::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- onBlockAdded @ 006d7998 ----
  void BlockRangeHydarm::onBlockAdded(World* world, WCoord const& pos)
{
  updateState(world, pos);
  return;
}


// ---- getPlaceBlockData @ 0x006d6e18 ----
undefined4 BlockRangeHydarm::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return 7;
}
void BlockRangeHydarm::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)((ClientPlayer*)(uintptr_t)player)->getPlaceDirToBlock((int*)&pos);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, dir, 2);
  updateState(world, pos);
}

undefined4 BlockRangeHydarm::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockRangeHydarm::onEvent(World*, WCoord const&, int, int)
{
  return (undefined4)0;
}

// ---- onNotify @ 006d7990 ----
  void BlockRangeHydarm::onNotify(World* world, WCoord const& pos, int)
{
  updateState(world, pos);
  return;
}

undefined4 BlockRangeHydarm::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 006d6e1c
undefined4 BlockRangeHydarm::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

// ---- getBlockGeomID @ 0x006d6da0 ----
int BlockRangeHydarm::getBlockGeomID(int* a1, int* a2, BaseSection* a3, WCoord const& a4)
{
  /* 与 BlockHydarmBase 同形: 取 packed 方块字高 4 位 (>>12) 分组, 低 3 位为 4/5 时
     走特殊几何 (4 给 0x00020002, 5 给 2), 其余取低 2 位; 首格基准在 >>3 非零时加 3,
     特殊几何再加 7, 第二格再叠加 +0xa8 标志位的有无 (有则 2, 无则 1);
     返回值 2 - (>>3). */
  int const* c = reinterpret_cast<int const*>(&a4);
  uint16_t const* packed = a3->getBlock(c[0], c[1], c[2]);
  uint32_t const v = static_cast<uint32_t>(*packed) >> 0xc;
  uint32_t const low = v & 7u;
  uint32_t const high = v >> 3u;
  int32_t base = (high != 0) ? 3 : 0;
  uint32_t geom;
  if (low == 4u || low == 5u) {
    base += 7;
    geom = (low == 4u) ? 0x00020002u : 2u;
  }
  else {
    geom = v & 3u;
  }
  a1[0] = base;
  base += (f00a8_u8 != 0) ? 2 : 1;
  a1[1] = base;
  a2[0] = static_cast<int>(geom);
  a2[1] = static_cast<int>(geom);
  return 2 - static_cast<int>(high);
}

// ---- getProtoBlockGeomID @ 0x006d6dfc ----
int BlockRangeHydarm::getProtoBlockGeomID(int *arg1, int *arg2)
{
  /* 与 BlockHydarmBase 同形: 0xa8 标志位决定第二格几何号. */
  arg1[0] = 0;
  arg1[1] = 2 - (int32_t)(f00a8_u8 == 0);
  arg2[0] = 2;
  arg2[1] = 2;
  return 2;
}

undefined4 BlockRangeHydarm::getIndirectlyPowered(World*, WCoord const&, int)
{
  /* decompiled semantic body */
  return (undefined4)0;
}

// ---- getMaxIndirectPowerOutput @ 0x006d76bc
void BlockRangeHydarm::getMaxIndirectPowerOutput(World* a1, WCoord const& a2, int a3, int& a4)
{
  unsigned char _lcl[0x454];
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x8c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  if ((int)(_t0) > (int)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(_lcl + 0x410)))) {
    *(uint32_t *)(uintptr_t)(*(uint32_t *)(_lcl + 0x410)) = _t0;
  }
  return;
}

// ---- newObject @ 006c372c ----
int * BlockRangeHydarm::newObject()
{
  // 原库按 0xac 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockRangeHydarm();
}

undefined4 BlockRangeHydarm::tryExtend(World*, WCoord const&, int, int)
{
  return (undefined4)0;
}

void BlockRangeHydarm::updateState(World* arg0, WCoord const& arg1)
{
  auto_006d7810((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockRangeHydarm_layout32) == 172, "sizeof mismatch for BlockRangeHydarm");
static_assert(offsetof(BlockRangeHydarm_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRangeHydarm_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockRangeHydarm_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BlockRangeHydarm_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockRangeHydarm_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockRangeHydarm_layout32, _pad_00a9) == 169, "offset mismatch");


static void auto_006d7810(int param_1, int *param_2, int *param_3){
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar8 = uVar1 & 7;
  if (uVar8 != 7) {
    iVar2 = func_0x006d76d8(param_1,param_2,param_3,uVar8);
    if (iVar2 < 1) {
      if ((iVar2 == 0) && ((intptr_t)(uVar1 << 0x1c) < 0)) {
        (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar8,2);
        uVar5 = (**(code **)(*param_2 + 0x1c))(param_2);
        func_0x009c8b1c(uVar5,param_3,*(undefined4 *)(param_1 + 8),1,uVar8);
      }
    }
    else if (-1 < (intptr_t)(uVar1 << 0x1c)) {
      iVar6 = *(int *)(iRam006d795c + 0x6d7858);
      iVar7 = uVar8 * 0xc;
      iVar2 = iVar6 + iVar7;
      iStack_30 = param_3[1] + *(int *)(iVar2 + 4);
      iStack_2c = param_3[2] + *(int *)(iVar2 + 8);
      iStack_34 = *param_3 + *(int *)(iVar6 + iVar7);
      if (iStack_30 - 1U < 0xfe) {
        iVar9 = 0xd;
        while (iVar3 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_34), iVar3 != 0) {
          iVar4 = func_0x00dc0c8c(iVar3,param_2,&iStack_34,1);
          if (iVar4 == 0) {
            return;
          }
          iVar3 = func_0x00abd76c(**(undefined4 **)(iRam006d7960 + 0x6d78cc),iVar3,1);
          if (*(int *)(iVar3 + 0x1c) == 1) break;
          iStack_30 = iStack_30 + *(int *)(iVar2 + 4);
          iStack_2c = iStack_2c + *(int *)(iVar2 + 8);
          iVar9 = iVar9 + -1;
          iStack_34 = iStack_34 + *(int *)(iVar6 + iVar7);
          if (iVar9 == 0) {
            return;
          }
          if (0xfd < iStack_30 - 1U) {
            return;
          }
        }
        uVar5 = (**(code **)(*param_2 + 0x1c))(param_2);
        func_0x009c8b1c(uVar5,param_3,*(undefined4 *)(param_1 + 8),0,uVar8);
      }
    }
  }
  return;
}




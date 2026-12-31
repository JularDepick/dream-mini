/* class: BlockBambooShoot */
#include "gen/game/BlockBambooShoot.h"
#include "gen/game/BaseSection.h"
#include "game/World.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d92770(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00988a50(...);
extern "C" int func_0x009ebe50(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00d928a8 = 0;
static uintptr_t iRam00d928ac = 0;
static uintptr_t iRam00d928b0 = 0;
static uintptr_t iRam00d928b4 = 0;
static uintptr_t iRam00d928b8 = 0;

BlockBambooShoot::BlockBambooShoot()
{
}

// ---- ~BlockBambooShoot @ 0x00d925cc ----
BlockBambooShoot::~BlockBambooShoot()
{
  // 原库仅写虚表指针 (this+0x0), 位于 vptr 区, 跳过.
}

// ---- getClassName @ 0x00d92530
int BlockBambooShoot::getClassName() const
{
  return (int)(uintptr_t)"BlockBambooShoot";
}

// ---- isSolid @ 00d92540
undefined4 BlockBambooShoot::isSolid()
{
  return 0;
}

// ---- getTickRandomly @ 00d9253c
undefined4 BlockBambooShoot::getTickRandomly()
{
  return 1;
}

void BlockBambooShoot::blockTick(World*, WCoord const&)
{
}

void BlockBambooShoot::onNotify(World* world, WCoord const& pos, int arg3)
{
  BlockMaterial::onNotify(world, pos, arg3);
  WorldProxy* const proxy = reinterpret_cast<WorldProxy*>(
      static_cast<uintptr_t>(world->getWorldProxy()));
  if (canStayOnPos(proxy, pos) != 0) {
    return;
  }
  int const data = world->getBlockData(reinterpret_cast<uintptr_t>(&pos));
  dropBlockAsItem(world, pos, data, BLOCK_MINE_TYPE(1), 1.0f);
  world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0, 0, 3, false);
}

undefined4 BlockBambooShoot::onFertilized(World*, WCoord const&, int)
{
  return (undefined4)0;
}

uint BlockBambooShoot::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 BlockBambooShoot::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00d9255c
int BlockBambooShoot::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

void BlockBambooShoot::growTree(World* arg0, WCoord const& arg1)
{
  auto_00d92770((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

// ---- markOrGrowMarked @ 0x00d928bc ----
undefined4 BlockBambooShoot::markOrGrowMarked(World*, WCoord const&)
{
  // 原库经 World 对象虚表槽 +0x40 / +0x50 做未定名间接调用, 跳过整个函数.
}

int * BlockBambooShoot::newObject()
{
  return 0;
}

static_assert(sizeof(BlockBambooShoot_layout32) == 12, "sizeof mismatch for BlockBambooShoot");
static_assert(offsetof(BlockBambooShoot_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBambooShoot_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockBambooShoot_layout32, _pad_0004) == 4, "offset mismatch");


static void auto_00d92770(int param_1, int *param_2, int *param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_28;
  int *piStack_24;
  
  (**(code **)(*param_2 + 0x40))(param_2,param_3);
  (**(code **)(*param_2 + 0x44))(param_2,param_3,0,0,4,0);
  if (*(code **)(*param_2 + 0x28) == *(code **)(iRam00d928a8 + 0xd927aa)) {
    iVar3 = *param_3;
    iVar2 = param_3[2];
    iVar4 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    iVar4 = iVar4 + (iVar3 + iVar4 * -0x10 >> 0x1f);
    iVar3 = (intptr_t)(((uintptr_t)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
    iVar3 = iVar3 + (iVar2 + iVar3 * -0x10 >> 0x1f);
    if ((((iVar4 < *(int *)((intptr_t)param_2 + iRam00d928ac)) || (param_2[0x15a] < iVar4)) ||
        (iVar3 < *(int *)((intptr_t)param_2 + iRam00d928b8))) || (param_2[0x15c] < iVar3)) {
      iStack_28 = iVar4;
      piStack_24 = (int *)iVar3;
      piVar1 = (int *)func_0x009ebe50(param_2,iVar4);
    }
    else {
      piVar1 = (int *)param_2[(iVar3 - *(int *)((intptr_t)param_2 + iRam00d928b8)) * 0x11 +
                              (iVar4 - *(int *)((intptr_t)param_2 + iRam00d928ac)) + 0x38];
    }
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar1;
    }
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x28))(param_2,param_3);
  }
  piVar1 = (int *)func_0x01843798(0x14);
  *(undefined1 *)(piVar1 + 1) = 1;
  iVar3 = iRam00d928b4;
  *piVar1 = *(int *)(iRam00d928b0 + 0xd92810) + 8;
  piVar1[2] = 8;
  piVar1[3] = 0xfb;
  piVar1[4] = 0xfc;
  iStack_28 = *(int *)(iVar3 + 0xd9282a) + 8;
  piStack_24 = param_2;
  iVar2 = func_0x00988a50(piVar1,&iStack_28,iVar2 + 0x106,param_3);
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),0,6,0);
  }
  (**(code **)(*piVar1 + 4))(piVar1);
  return;
}




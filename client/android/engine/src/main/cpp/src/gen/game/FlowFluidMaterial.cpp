/* class: FlowFluidMaterial */
#include "gen/game/FlowFluidMaterial.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dae5ac(int *param_1 = 0, int param_2 = 0, int *param_3 = 0, int *param_4 = 0);
extern "C" int func_0x00dae484(...);
extern "C" int func_0x00dae4b0(...);
static uintptr_t iRam00dae6e4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dae73c(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00d9647c(...);
extern "C" int func_0x00dacc08(...);
extern "C" int func_0x00dae6e8(...);
extern "C" int FUN_00dad1e8(...);
static uintptr_t iRam00dae7ec = 0;

FlowFluidMaterial::FlowFluidMaterial()
{
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
}

// ---- ~FlowFluidMaterial @ 00dae448 ----
FlowFluidMaterial::~FlowFluidMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FluidBlockMaterial::~FluidBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dae438
int FlowFluidMaterial::getClassName() const
{
  return (int)(uintptr_t)"FlowFluidMaterial";
}

void FlowFluidMaterial::blockTick(World* arg0, WCoord const& arg1)
{
  BlockMaterial::blockTick(arg0, arg1);
}

void FlowFluidMaterial::onBlockAdded(World* world, WCoord const& pos)
{
  FluidBlockMaterial::onBlockAdded(world, pos);
  if (world->getBlockID(reinterpret_cast<uintptr_t>(&pos)) != *thAt<8, uint32_t>(this)) {
    return;
  }
  BlockTickMgr* const mgr = reinterpret_cast<BlockTickMgr*>(
      static_cast<uintptr_t>(world->getBlockTickMgr()));
  mgr->scheduleBlockUpdate(pos, *thAt<8, int32_t>(this), static_cast<int>(getTickInterval()), 0);
}

// ---- isFlowMaterial @ 00dae444
undefined4 FlowFluidMaterial::isFlowMaterial()
{
  return 1;
}

uint FlowFluidMaterial::blockBlocksFlow(World*, WCoord const&)
{
  return (uint)0;
}

int FlowFluidMaterial::calculateFlowCost(World*, WCoord const&, int, int)
{
  return (int)0;
}

void FlowFluidMaterial::flowIntoBlock(World* arg0, WCoord const& arg1, int arg2)
{
  auto_00dae73c((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

void FlowFluidMaterial::getOptimalFlowDirections(bool* arg0, World* arg1, WCoord const& arg2)
{
  auto_00dae5ac((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int *)((uintptr_t)&arg2));
}

uint FlowFluidMaterial::getSmallestFlowDecay(World*, WCoord const&, int)
{
  return (uint)0;
}

byte FlowFluidMaterial::liquidCanDisplaceBlock(World*, WCoord const&)
{
  return (byte)0;
}

// ---- newObject @ 006c559c ----
int * FlowFluidMaterial::newObject()
{
  // 原库按 0xcc 字节分配后调 FluidBlockMaterial::FluidBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new FlowFluidMaterial();
}

// ---- updateFlow @ 0x00dae7f0
void FlowFluidMaterial::updateFlow(World* a1, WCoord const&)
{
  alignas(8) unsigned char _lcl[0x450];
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x40>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  *(uint32_t *)(_lcl + 0x3F8) = 2;
  *(uint32_t *)(_lcl + 0x3FC) = 0;
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

static_assert(sizeof(FlowFluidMaterial_layout32) == 204, "sizeof mismatch for FlowFluidMaterial");
static_assert(offsetof(FlowFluidMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, _pad_002f) == 47, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(FlowFluidMaterial_layout32, _pad_008c) == 140, "offset mismatch");


static void auto_00dae73c(int param_1, int *param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  iVar1 = (**(code **)(*param_2 + 0x3c))(param_2,param_3);
  iVar2 = func_0x00dae6e8(param_1,param_2,param_3);
  if (iVar2 == 0) {
    if (iVar1 == 0x4b0) {
      func_0x00d9647c(param_2,param_3);
    }
  }
  else {
    if (0 < iVar1) {
      iVar2 = func_0x00dacc08(param_1,*(undefined4 *)(param_1 + 8));
      if (iVar2 == 0) {
        piVar3 = (int *)func_0x006c615c(**(undefined4 **)(iRam00dae7ec + 0xdae7bc),iVar1);
        pcVar5 = *(code **)(*piVar3 + 0xf0);
        uVar4 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
        (*pcVar5)(piVar3,param_2,param_3,uVar4,1,0x3f800000);
      }
      else {
        FUN_00dad1e8(param_1,param_2,param_3);
      }
    }
    (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),param_4,3,0);
  }
  return;
}





static void auto_00dae5ac(int *param_1, int param_2, int *param_3, int *param_4){
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = 0;
  piVar6 = param_1 + 0x2f;
  piVar4 = *(int **)(iRam00dae6e4 + 0xdae5d6);
  do {
    *piVar6 = 1000;
    iStack_3c = param_4[1] + piVar4[1];
    iStack_38 = param_4[2] + piVar4[2];
    iStack_40 = *param_4 + *piVar4;
    iVar1 = func_0x00dae484(param_1,param_3,&iStack_40);
    if (iVar1 == 0) {
      pcVar3 = *(code **)(*param_1 + 0x6c);
      uVar2 = (**(code **)(*param_3 + 0x3c))(param_3,&iStack_40);
      iVar1 = (*pcVar3)(param_1,uVar2);
      if ((iVar1 == 0) || (iVar1 = (**(code **)(*param_3 + 0x40))(param_3,&iStack_40), iVar1 != 0))
      {
        iStack_30 = iStack_3c + -1;
        iStack_34 = iStack_40;
        iStack_2c = iStack_38;
        iVar1 = func_0x00dae484(param_1,param_3,&iStack_34);
        if (iVar1 == 0) {
          *piVar6 = 0;
        }
        else {
          iVar1 = func_0x00dae4b0(param_1,param_3,&iStack_40,1,iVar5);
          *piVar6 = iVar1;
        }
      }
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
    piVar4 = piVar4 + 3;
  } while (iVar5 != 4);
  iVar1 = param_1[0x2f];
  iVar5 = param_1[0x30];
  if (iVar1 < param_1[0x30]) {
    iVar5 = iVar1;
  }
  if (param_1[0x31] < iVar5) {
    iVar5 = param_1[0x31];
  }
  if (param_1[0x32] < iVar5) {
    iVar5 = param_1[0x32];
  }
  *(bool *)param_2 = iVar1 == iVar5;
  *(bool *)(param_2 + 1) = param_1[0x30] == iVar5;
  *(bool *)(param_2 + 2) = iVar5 == param_1[0x31];
  *(bool *)(param_2 + 3) = param_1[0x32] == iVar5;
  return;
}




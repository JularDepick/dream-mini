/* class: PassBasketBallState */
#include "gen/game/PassBasketBallState.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfe2fc(int param_1 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x0096e654(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x00cd80b8(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00dfe42c = 0;
static uintptr_t iRam00dfe430 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfe278(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00d4fd1c(...);
extern "C" int func_0x00d668b0(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_00ccf460(...);
static uintptr_t iRam00dfe2f0 = 0;
static uintptr_t iRam00dfe2f4 = 0;
static uintptr_t iRam00dfe2f8 = 0;

PassBasketBallState::PassBasketBallState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
}

PassBasketBallState::PassBasketBallState(PlayerControl* a1)
{
}

PassBasketBallState::~PassBasketBallState()
{
}

void PassBasketBallState::doBeforeEntering()
{
  auto_00dfe278((int)((uintptr_t)this));
}

undefined4 PassBasketBallState::update(float)
{
  return (undefined4)0;
}

void PassBasketBallState::doBeforeLeaving()
{
  auto_00dfe2fc((int)((uintptr_t)this));
}

static_assert(sizeof(PassBasketBallState_layout32) == 64, "sizeof mismatch for PassBasketBallState");
static_assert(offsetof(PassBasketBallState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(PassBasketBallState_layout32, f003c_u32) == 60, "offset mismatch");


static void auto_00dfe278(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x330))();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00dfe2f0 + 0xdfe296),
                            *(undefined4 *)(iRam00dfe2f4 + 0xdfe298),0,param_4);
  }
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  FUN_00ccf460(uVar2,*(undefined4 *)(param_1 + 8));
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x220);
  uVar2 = func_0x00d4fd1c(*(undefined4 *)(param_1 + 8));
  iVar1 = func_0x00d668b0(uVar2,uVar3);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x224);
  }
  *(undefined4 *)(param_1 + 0x3c) =
       *(undefined4 *)(*(int *)(**(int **)(iRam00dfe2f8 + 0xdfe2d2) + 0x48) + 0xe0);
  (**(code **)(**(int **)(param_1 + 8) + 0x344))(*(int **)(param_1 + 8),0x16);
  return;
}





static void auto_00dfe2fc(int param_1){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uStack_38 = 0;
  func_0x00997c7c(param_1 + 0x38,&uStack_38,*(int *)(*(int *)(param_1 + 8) + iRam00dfe42c) + 0x24);
  iStack_34 = *(int *)(param_1 + 0x2c);
  if (iStack_34 == 0) {
    iStack_30 = iStack_34;
    iStack_2c = iStack_34;
    (**(code **)(**(int **)(param_1 + 8) + 0x35c))
              (*(int **)(param_1 + 8),0x17,0xffffffff,0,*(undefined4 *)(param_1 + 0x30),&iStack_34,
               *(undefined4 *)(param_1 + 0x38),uStack_38,0xffffffff);
  }
  else {
    piVar6 = *(int **)(param_1 + 8);
    pcVar7 = *(code **)(*piVar6 + 0x35c);
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    piVar2 = (int *)func_0x00d4fd6c();
    iVar11 = *piVar2;
    iVar3 = func_0x0188434c(iVar11,100);
    iVar12 = piVar2[1];
    iVar4 = func_0x0188434c(iVar12,100);
    iVar9 = piVar2[2];
    iStack_2c = func_0x0188434c(iVar9,100);
    uVar1 = uStack_38;
    uVar10 = *(undefined4 *)(param_1 + 0x38);
    iStack_2c = iStack_2c + (iStack_2c * -100 + iVar9 >> 0x1f);
    iStack_34 = iVar3 + (iVar11 + iVar3 * -100 >> 0x1f);
    iStack_30 = iVar4 + (iVar12 + iVar4 * -100 >> 0x1f);
    uVar5 = func_0x0093eff8(*(undefined4 *)(param_1 + 0x2c));
    (*pcVar7)(piVar6,0x17,1,0,uVar8,&iStack_34,uVar10,uVar1,uVar5);
    func_0x00cd80b8(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x70),iRam00dfe430 + 0xdfe3d6);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x7b8) = 0;
    func_0x0096e654(*(undefined4 *)(param_1 + 8),0,0,0);
  }
  return;
}




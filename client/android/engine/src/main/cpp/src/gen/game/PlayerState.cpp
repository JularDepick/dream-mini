/* class: PlayerState */
#include "gen/game/PlayerState.h"
#include "gen/render/Ogre_Timer.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00980a00(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0185ebb0(...);
extern "C" int func_0x0185ec2c(...);
static uintptr_t iRam00980b00 = 0;
static uintptr_t iRam00980b04 = 0;
static uintptr_t iRam00980b08 = 0;
static uintptr_t iRam00980b0c = 0;
static uintptr_t iRam00980b10 = 0;
static uintptr_t iRam00980b14 = 0;

PlayerState::PlayerState()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
}

PlayerState::~PlayerState()
{
}

void PlayerState::addTransition(PlayerStateTransition arg0, PlayerStateID arg1)
{
  auto_00980a00((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)&arg1));
}

// ---- getCurTick @ 00dfe734 ----
undefined4 PlayerState::getCurTick()
{
  // 原库直接取系统时钟并作为返回值回传.
  return (undefined4)Ogre::Timer::getSystemTick();
}

static_assert(sizeof(PlayerState_layout32) == 44, "sizeof mismatch for PlayerState");
static_assert(offsetof(PlayerState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PlayerState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PlayerState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(PlayerState_layout32, f0028_u32) == 40, "offset mismatch");


static void auto_00980a00(int param_1, int param_2, int param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  
  if (param_2 == 0) {
    func_0x00ed0994(iRam00980b10 + 0x980a9a,0x61,4);
    func_0x00ed09b4(iRam00980b14 + 0x980aa4);
    return;
  }
  if (param_3 == 0) {
    func_0x00ed0994(iRam00980b08 + 0x980a68,0x67,4);
    func_0x00ed09b4(iRam00980b0c + 0x980a72);
    return;
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar4 = param_1 + 0x18;
  if (iVar7 == 0) {
    iVar7 = iVar4;
code_r0x00980ae8:
    iVar3 = *(int *)(param_1 + 0x20);
    if (iVar7 == iVar3) goto code_r0x00980ab2;
    iVar5 = func_0x0185ebb0(iVar7);
    iVar5 = *(int *)(iVar5 + 0x10);
    iVar3 = iVar7;
  }
  else {
    iVar5 = iVar4;
    iVar3 = iVar7;
    do {
      while (iVar2 = iVar3, *(int *)(iVar2 + 0x10) < param_2) {
        piVar1 = (int *)(iVar2 + 0xc);
        iVar2 = iVar5;
        iVar3 = *piVar1;
        if (*piVar1 == 0) goto code_r0x00980a3c;
      }
      iVar5 = iVar2;
      iVar3 = *(int *)(iVar2 + 8);
    } while (*(int *)(iVar2 + 8) != 0);
code_r0x00980a3c:
    if ((iVar4 != iVar2) && (*(int *)(iVar2 + 0x10) <= param_2)) {
      func_0x00ed0994(iRam00980b00 + 0x980a4e,0x71,4);
      func_0x00ed09b4(iRam00980b04 + 0x980a5a,param_2,param_3);
      return;
    }
    while( true ) {
      iVar5 = *(int *)(iVar7 + 0x10);
      if (param_2 < iVar5) {
        iVar3 = *(int *)(iVar7 + 8);
      }
      else {
        iVar3 = *(int *)(iVar7 + 0xc);
      }
      if (iVar3 == 0) break;
      iVar7 = iVar3;
    }
    iVar3 = iVar7;
    if (param_2 < iVar5) goto code_r0x00980ae8;
  }
  if (param_2 <= iVar5) {
    return;
  }
code_r0x00980ab2:
  if (iVar4 == iVar3) {
    bVar6 = true;
  }
  else {
    bVar6 = param_2 < *(int *)(iVar3 + 0x10);
  }
  iVar7 = func_0x01843798(0x18);
  *(int *)(iVar7 + 0x10) = param_2;
  *(int *)(iVar7 + 0x14) = param_3;
  func_0x0185ec2c(bVar6,iVar7,iVar3,iVar4);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return;
}




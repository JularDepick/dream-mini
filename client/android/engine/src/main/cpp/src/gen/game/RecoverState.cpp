/* class: RecoverState */
#include "gen/game/RecoverState.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include "ogre/core/OgreLog.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00984260(int param_1 = 0);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096f424(...);
extern "C" int func_0x0098425c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x0188434c(...);
extern "C" int FUN_0096da78(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam00984414 = 0;
static uintptr_t iRam00984418 = 0;
static uintptr_t iRam0098441c = 0;
static uintptr_t iRam00984420 = 0;
static uintptr_t iRam00984424 = 0;
static uintptr_t iRam00984428 = 0;

RecoverState::RecoverState()
{
  *(uint8_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0x2d) = 0;
  *(uint8_t *)((char *)this + 0x2e) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
}

RecoverState::RecoverState(PlayerControl* a1)
{
}

RecoverState::~RecoverState()
{
}

void RecoverState::doBeforeEntering()
{
  auto_00984260((int)((uintptr_t)this));
}

undefined4 RecoverState::update(float)
{
  return (undefined4)0;
}

void RecoverState::doBeforeLeaving()
{
  /* 0x009841b8: 需要恢复时清标志并让玩家在 +0x25c 位置恢复方块(参数 0, 2); 随后清状态、
     置计时 -1/清零并写日志定位. */
  if (f002c_u8 != 0) {
    f002c_u8 = 0;
    ClientPlayer *const player = reinterpret_cast<ClientPlayer *>(static_cast<uintptr_t>(f0008_ptr));
    player->recoverBlock(reinterpret_cast<int *>(thAt<0x25c>(player)), 0, 2);
  }
  f002d_u8 = 0;
  f0034_u32 = 0xffffffffu;
  f0048_u32 = 0;
  f004c_u32 = 0;
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/player/RecoverState.cpp", 0x100, 2);
  Ogre::LogMessage("doBeforeLeaving");
}

uint RecoverState::isSame()
{
  return (uint)0;
}

// ---- isSameAnimal @ 0098442c
bool RecoverState::isSameAnimal(ClientActor* arg1)
{
  int32_t iVar1 = 0;
  uint8_t bVar2 = 0;
  iVar1 = ((int32_t)(*(unsigned int *)((char *)thAt<0x48>(this))));
  if ((iVar1 == 0))
  {
    bVar2 = 1;
  }
  else
    if ((arg1 == 0))
    {
      bVar2 = 0;
    }
    else
    {
      bVar2 = (((*(int32_t *)((char *)(uintptr_t)iVar1 + 0xe4)) == (*(int32_t *)((char *)arg1 + 0xe4))) && ((*(int32_t *)((char *)(uintptr_t)iVar1 + 0xe0)) == (*(int32_t *)((char *)arg1 + 0xe0))));
    }
  return bVar2;
}

// ---- setRecoverAnimal @ 0098425c
void RecoverState::setRecoverAnimal(ClientActor* arg1)
{
  f0048_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

void RecoverState::updateRecoverState(float arg1, float)
{
  f0048_u32 = *(uint32_t const *)&arg1;
  return;
}

static_assert(sizeof(RecoverState_layout32) == 80, "sizeof mismatch for RecoverState");
static_assert(offsetof(RecoverState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f002d_u8) == 45, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f002e_u8) == 46, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(RecoverState_layout32, f004c_u32) == 76, "offset mismatch");


static void auto_00984260(int param_1){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  func_0x00ed0994(iRam00984414 + 0x984278,0x20,2);
  func_0x00ed09b4(iRam00984418 + 0x984280);
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar2 = (**(code **)(*(int *)**(undefined4 **)(iRam0098441c + 0x9842a4) + 0xbc))();
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x668) = 0x3f000000;
    *(undefined4 *)(*(int *)(param_1 + 8) + iRam00984420) = 0x3f000000;
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x728);
    if (*(char *)(iVar2 + 0x35) == '\0') {
      if (*(char *)(iVar2 + 0x38) == '\0') {
        *(undefined4 *)(param_1 + 0x4c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x4c) = 1;
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x668) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x728) + 0x20);
    *(undefined4 *)(*(int *)(param_1 + 8) + iRam00984420) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x728) + 0x24);
  }
  uVar1 = FUN_00eadb0c();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  func_0x0096f424(*(undefined4 *)(param_1 + 8),0,0);
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3[0x19c] - 1U < 2) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    *(undefined1 *)(param_1 + 0x2d) = 0;
    iVar2 = iRam00984428;
    if (piVar3[0x19c] == 2) {
      func_0x0098425c(param_1,*(undefined4 *)((intptr_t)piVar3 + iRam00984428));
      piVar9 = *(int **)(param_1 + 8);
      pcVar5 = *(code **)(*piVar9 + 0x310);
      piVar3 = (int *)func_0x00d4fd6c(*(undefined4 *)((intptr_t)piVar9 + iVar2));
      iVar8 = *piVar3;
      iVar2 = func_0x0188434c(iVar8,100);
      iVar6 = piVar3[1];
      iVar4 = func_0x0188434c(iVar6,100);
      iVar7 = piVar3[2];
      iStack_24 = func_0x0188434c(iVar7,100);
      iStack_24 = iStack_24 + (iStack_24 * -100 + iVar7 >> 0x1f);
      iStack_2c = iVar2 + (iVar8 + iVar2 * -100 >> 0x1f);
      iStack_28 = iVar4 + (iVar4 * -100 + iVar6 >> 0x1f);
      (*pcVar5)(piVar9,&iStack_2c,*(undefined4 *)(*(int *)(param_1 + 8) + 0x688),0);
    }
    else {
      (**(code **)(*piVar3 + 0x310))(piVar3,(intptr_t)piVar3 + iRam00984424,piVar3[0x1a2],0);
    }
    FUN_0096da78(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8),0);
  }
  else {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 0;
  }
  return;
}




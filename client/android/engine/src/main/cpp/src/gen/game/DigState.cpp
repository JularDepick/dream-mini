/* class: DigState */
#include "gen/game/DigState.h"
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
static void auto_00dfc22c(int param_1 = 0);
extern "C" int func_0x009a2db8(...);
extern "C" int func_0x009a45a8(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018843e8(...);
static uintptr_t iRam00dfc410 = 0;
static uintptr_t iRam00dfc414 = 0;
static uintptr_t iRam00dfc418 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfc0b4(int param_1 = 0);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096f424(...);
extern "C" int FUN_0096da78(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam00dfc1d4 = 0;
static uintptr_t iRam00dfc1d8 = 0;
static uintptr_t iRam00dfc1dc = 0;
static uintptr_t iRam00dfc1e0 = 0;

DigState::DigState()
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
}

DigState::~DigState()
{
}

void DigState::doBeforeEntering()
{
  auto_00dfc0b4((int)((uintptr_t)this));
}

undefined4 DigState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 00dfc07c ----
void DigState::doBeforeLeaving()
{
  // 原库先结束进行中的挖掘 (清 +0x2c 标记后经角色 vptr +0x30c 槽停手, 该槽未定名, 跳过间接调用),
  // 再清 +0x2d 的附属标记并把 +0x34 的目标索引复位成 -1.
  if (*thAt<0x2c, unsigned char>(this) != 0) {
    *thAt<0x2c, unsigned char>(this) = 0;
  }
  *thAt<0x2d, unsigned char>(this) = 0;
  *thAt<0x34, int>(this) = -1;
  return;
}

void DigState::updateDigState(float arg0, float arg1)
{
  auto_00dfc22c((int)((uintptr_t)this));
}

static_assert(sizeof(DigState_layout32) == 72, "sizeof mismatch for DigState");
static_assert(offsetof(DigState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(DigState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(DigState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(DigState_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(DigState_layout32, f002d_u8) == 45, "offset mismatch");
static_assert(offsetof(DigState_layout32, f002e_u8) == 46, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(DigState_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(DigState_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(DigState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(DigState_layout32, _pad_002f) == 47, "offset mismatch");


static void auto_00dfc0b4(int param_1){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  puVar5 = *(undefined4 **)(iRam00dfc1d4 + 0xdfc0de);
  iVar2 = (**(code **)(*(int *)*puVar5 + 0xbc))();
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x668) = 0x3f000000;
    *(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfc1d8) = 0x3f000000;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x668) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x728) + 0x20);
    *(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfc1d8) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x728) + 0x24);
  }
  uVar1 = FUN_00eadb0c();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  func_0x0096f424(*(undefined4 *)(param_1 + 8),0,0);
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3[0x19c] == 1) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    *(undefined1 *)(param_1 + 0x2d) = 0;
    (**(code **)(*piVar3 + 0x30c))(piVar3,(intptr_t)piVar3 + iRam00dfc1e0,piVar3[0x1a2],0,0);
    FUN_0096da78(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8),0);
  }
  else if (piVar3[0x19c] == 2) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    iVar2 = iRam00dfc1dc;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    if (*(int *)((intptr_t)piVar3 + iVar2) != 0) {
      iVar4 = (**(code **)(*(int *)*puVar5 + 0xbc))();
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0x2e) = 1;
        return;
      }
      piVar3 = *(int **)(param_1 + 8);
      (**(code **)(*piVar3 + 0x304))(piVar3,*(undefined4 *)((intptr_t)piVar3 + iVar2),0,0);
      FUN_0096da78(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8),0);
      piVar3 = *(int **)(param_1 + 8);
    }
    piVar3[0x1ba] = 5;
  }
  else {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 0;
  }
  return;
}





static void auto_00dfc22c(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  piVar4 = *(int **)(param_1 + 8);
  if (((piVar4[0x97] == *(int *)((intptr_t)piVar4 + iRam00dfc410)) &&
      (piVar4[0x98] == *(int *)((intptr_t)piVar4 + iRam00dfc410 + 4))) &&
     (piVar4[0x99] == *(int *)((intptr_t)piVar4 + iRam00dfc410 + 8))) {
    iVar5 = piVar4[0x9a];
    iVar6 = piVar4[0x9b];
    if (iVar5 < iVar6) {
      func_0x018843e8(iVar5 + 1,5);
      iVar1 = iRam00dfc414;
      if ((extraout_r1 == 0) && (iVar5 != *(int *)(param_1 + 0x44))) {
        *(int *)(param_1 + 0x44) = iVar5;
        iVar5 = func_0x00abd76c(**(undefined4 **)(iVar1 + 0xdfc338),piVar4[0x9c],1);
        iVar6 = *(int *)(param_1 + 8);
        iStack_24 = *(int *)(iVar6 + 0x264) * 100 + 0x32;
        iStack_28 = *(int *)(iVar6 + 0x260) * 100 + 0x32;
        iStack_2c = *(int *)(iVar6 + 0x25c) * 100 + 0x32;
        uVar2 = (**(code **)(**(int **)(iVar6 + 0x90) + 0x20))();
        if (*(char *)(iVar5 + 0xb8) == '\0') {
          iVar5 = iRam00dfc418 + 0xdfc392;
        }
        else {
          iVar5 = iVar5 + 0xb8;
        }
        func_0x009a45a8(uVar2,&iStack_2c,iVar5,0,3);
        piVar4 = *(int **)(param_1 + 8);
        iVar5 = piVar4[0x9a];
        iVar6 = piVar4[0x9b];
      }
      uVar2 = func_0x0188434c(iVar5 * 10,iVar6);
      uVar3 = (**(code **)(*(int *)piVar4[0x24] + 0x20))();
      iVar5 = *(int *)(param_1 + 8);
      func_0x009a2db8(uVar3,iVar5 + 0x25c,uVar2,*(undefined4 *)(iVar5 + 0xe0),
                      *(undefined4 *)(iVar5 + 0xe0),*(undefined4 *)(iVar5 + 0xe4));
    }
    else {
      if ((*(int *)(param_1 + 0x40) == 0) || (0 < iVar6)) {
        uVar2 = FUN_00eadb0c();
        *(undefined4 *)(param_1 + 0x40) = uVar2;
        piVar4 = *(int **)(param_1 + 8);
        (**(code **)(*piVar4 + 0x30c))(piVar4,piVar4 + 0x97,0,1,0);
        piVar4 = *(int **)(param_1 + 8);
      }
      func_0x0096f424(piVar4,0,0);
      piVar4 = *(int **)(param_1 + 8);
      if (piVar4[0x19c] == 1) {
        if (piVar4[0x9b] < 1) {
          iVar5 = FUN_00eadb0c();
          if (iVar5 - *(int *)(param_1 + 0x40) <= *(int *)(param_1 + 0x3c)) {
            return;
          }
          piVar4 = *(int **)(param_1 + 8);
        }
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 1;
        (**(code **)(*piVar4 + 0x30c))(piVar4,(intptr_t)piVar4 + iRam00dfc410,piVar4[0x1a2],0,0);
      }
    }
  }
  else {
    (**(code **)(*piVar4 + 0x30c))(piVar4,piVar4 + 0x97,0,2,0);
    func_0x0096f424(*(undefined4 *)(param_1 + 8),0,0);
    piVar4 = *(int **)(param_1 + 8);
    if (piVar4[0x19c] == 1) {
      *(undefined1 *)(param_1 + 0x2c) = 1;
      (**(code **)(*piVar4 + 0x30c))(piVar4,(intptr_t)piVar4 + iRam00dfc410,piVar4[0x1a2],0,0);
    }
  }
  return;
}




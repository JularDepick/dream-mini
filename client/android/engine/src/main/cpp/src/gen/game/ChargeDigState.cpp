/* class: ChargeDigState */
#include "gen/game/ChargeDigState.h"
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
static void auto_00dfb4e8(int param_1 = 0);
extern "C" int func_0x0072b77c(...);
extern "C" int func_0x0096d6f4(...);
extern "C" int func_0x0096d7b8(...);
extern "C" int func_0x00980cf4(...);
static uintptr_t iRam00dfb578 = 0;
static uintptr_t iRam00dfb580 = 0;
static uintptr_t uRam00dfb57c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfb584(int param_1 = 0);
extern "C" int func_0x0072b6b8(...);
extern "C" int func_0x0072d134(...);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096d570(...);
extern "C" int func_0x0096e610(...);
extern "C" int func_0x00ad3fb0(...);
extern "C" int func_0x00dfe734(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00d63b70(...);
static uintptr_t iRam00dfb6a8 = 0;
static uintptr_t iRam00dfb6ac = 0;
static uintptr_t iRam00dfb6c0 = 0;
static uintptr_t uRam00dfb6b0 = 0;
static uintptr_t uRam00dfb6b4 = 0;
static uintptr_t uRam00dfb6b8 = 0;
static uintptr_t uRam00dfb6bc = 0;

ChargeDigState::ChargeDigState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
}

// ---- ChargeDigState @ 0x00dfb6c4 ----
ChargeDigState::ChargeDigState(PlayerControl* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x20, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x24, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0xD, uint8_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0xB;
  return;
}

ChargeDigState::~ChargeDigState()
{
}

void ChargeDigState::doBeforeEntering()
{
  auto_00dfb584((int)((uintptr_t)this));
}

undefined4 ChargeDigState::update(float)
{
  return (undefined4)0;
}

void ChargeDigState::doBeforeLeaving()
{
  auto_00dfb4e8((int)((uintptr_t)this));
}

static_assert(sizeof(ChargeDigState_layout32) == 56, "sizeof mismatch for ChargeDigState");
static_assert(offsetof(ChargeDigState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(ChargeDigState_layout32, _pad_0035) == 53, "offset mismatch");


static void auto_00dfb584(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = iRam00dfb6a8;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar6 = **(undefined4 **)(iVar2 + 0xdfb592);
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  iVar2 = func_0x00ad3fb0(uVar6,uVar1);
  if (iVar2 != 0) {
    uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0x30c))(*(int **)(param_1 + 8),&uStack_24,2,0,2);
    func_0x0072d134(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb6ac),0);
    func_0x0096d570(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
    uVar1 = func_0x00dfe734(param_1);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    FUN_00d63b70(*(undefined4 *)(param_1 + 8),0);
    *(undefined1 *)(param_1 + 0x34) = 0;
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0x6c))();
    uVar1 = 0xfa;
    if (iVar3 == 0) {
      uVar1 = uRam00dfb6bc;
    }
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    uVar1 = *(undefined4 *)(iVar2 + 0x134);
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0x6c))();
    if (iVar2 == 0) {
      func_0x01885140(uVar1,uRam00dfb6b0);
      uVar4 = func_0x0188556c();
      uVar6 = uRam00dfb6b4;
      *(undefined4 *)(param_1 + 0x2c) = uVar4;
      func_0x01885140(uVar1,uVar6);
      iVar2 = func_0x0188556c();
      if (iVar2 == 0) {
        iVar2 = 10;
      }
    }
    else {
      iVar2 = 5;
      *(undefined4 *)(param_1 + 0x2c) = 0xfa;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 8) + iRam00dfb6ac);
    uVar1 = func_0x01884ef8(*(undefined4 *)(iVar3 + 0x50),uRam00dfb6b8);
    func_0x0072b6b8(iVar3,uVar1,iVar2,3);
    piVar5 = *(int **)(param_1 + 8);
    if ((piVar5[0x26] & 0x40U) != 0) {
      if (*(code **)(*piVar5 + 0x178) == *(code **)(iRam00dfb6c0 + 0xdfb694)) {
        piVar5[0x26] = piVar5[0x26] & 0xffffffbf;
        piVar5 = *(int **)(param_1 + 8);
      }
      else {
        (**(code **)(*piVar5 + 0x178))(piVar5,0);
        piVar5 = *(int **)(param_1 + 8);
      }
    }
    func_0x0096e610(piVar5,0);
  }
  return;
}





static void auto_00dfb4e8(int param_1){
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0x30c))(*(int **)(param_1 + 8),&uStack_1c,2,2,2);
    func_0x0096d6f4(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8),*(undefined4 *)(param_1 + 0xc));
  }
  iVar2 = iRam00dfb578;
  func_0x0072b77c(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb578));
  func_0x0096e610(*(undefined4 *)(param_1 + 8),uRam00dfb57c);
  iVar1 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb580));
  if (iVar1 == 2) {
    func_0x0072d134(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2),1);
  }
  iVar2 = iRam00dfb580;
  iVar1 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb580));
  if ((iVar1 == 1) ||
     (iVar2 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2)), iVar2 == 2)) {
    func_0x0096d7b8(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
  }
  return;
}




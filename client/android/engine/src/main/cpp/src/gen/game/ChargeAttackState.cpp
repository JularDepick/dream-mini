/* class: ChargeAttackState */
#include "gen/game/ChargeAttackState.h"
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
static void auto_00dfb0fc(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0072b77c(...);
extern "C" int func_0x0096d6f4(...);
extern "C" int func_0x0096d7b8(...);
extern "C" int func_0x00980cf4(...);
static uintptr_t iRam00dfb184 = 0;
static uintptr_t iRam00dfb18c = 0;
static uintptr_t uRam00dfb188 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfb190(int param_1 = 0);
extern "C" int func_0x0072b6b8(...);
extern "C" int func_0x0072d134(...);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096d2d0(...);
extern "C" int func_0x0096e610(...);
extern "C" int func_0x00ad3fb0(...);
extern "C" int func_0x00eadb0c(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00d63b70(...);
static uintptr_t iRam00dfb28c = 0;
static uintptr_t iRam00dfb290 = 0;
static uintptr_t iRam00dfb2a0 = 0;
static uintptr_t uRam00dfb294 = 0;
static uintptr_t uRam00dfb298 = 0;
static uintptr_t uRam00dfb29c = 0;

ChargeAttackState::ChargeAttackState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
}

// ---- ChargeAttackState @ 0x00dfb2a4 ----
ChargeAttackState::ChargeAttackState(PlayerControl* param_2)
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
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0xD, uint8_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0xC;
  *thAt<0x2C, uint32_t>(this) = 0x3E8;
  return;
}

ChargeAttackState::~ChargeAttackState()
{
}

void ChargeAttackState::doBeforeEntering()
{
  auto_00dfb190((int)((uintptr_t)this));
}

undefined4 ChargeAttackState::update(float)
{
  return (undefined4)0;
}

void ChargeAttackState::doBeforeLeaving()
{
  auto_00dfb0fc((int)((uintptr_t)this));
}

static_assert(sizeof(ChargeAttackState_layout32) == 56, "sizeof mismatch for ChargeAttackState");
static_assert(offsetof(ChargeAttackState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(ChargeAttackState_layout32, _pad_0035) == 53, "offset mismatch");


static void auto_00dfb190(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  
  iVar2 = iRam00dfb28c;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar5 = **(undefined4 **)(iVar2 + 0xdfb1a2);
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  iVar2 = func_0x00ad3fb0(uVar5,uVar1);
  if (iVar2 != 0) {
    piVar6 = *(int **)(param_1 + 8);
    pcVar4 = *(code **)(*piVar6 + 0x3c0);
    uVar1 = func_0x009430e8(piVar6);
    iVar3 = (*pcVar4)(piVar6,uVar1,0,0);
    if (iVar3 != 0) {
      uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      uVar1 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
      iVar3 = iRam00dfb290;
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      func_0x0072d134(*(undefined4 *)(*(int *)(param_1 + 8) + iVar3),0);
      func_0x0096d2d0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
      uVar1 = func_0x00eadb0c();
      *(undefined4 *)(param_1 + 0x30) = uVar1;
      FUN_00d63b70(*(undefined4 *)(param_1 + 8),0);
      *(undefined1 *)(param_1 + 0x34) = 0;
      func_0x01885140(*(undefined4 *)(iVar2 + 0x134),uRam00dfb294);
      uVar1 = func_0x0188556c();
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
      func_0x01885140(*(undefined4 *)(iVar2 + 0x134),uRam00dfb298);
      iVar2 = func_0x0188556c();
      if (iVar2 == 0) {
        iVar2 = 10;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 8) + iRam00dfb290);
      uVar1 = func_0x01884ef8(*(undefined4 *)(iVar3 + 0x50),uRam00dfb29c);
      func_0x0072b6b8(iVar3,uVar1,iVar2,3);
      piVar6 = *(int **)(param_1 + 8);
      if ((piVar6[0x26] & 0x40U) != 0) {
        if (*(code **)(*piVar6 + 0x178) == *(code **)(iRam00dfb2a0 + 0xdfb278)) {
          piVar6[0x26] = piVar6[0x26] & 0xffffffbf;
          piVar6 = *(int **)(param_1 + 8);
        }
        else {
          (**(code **)(*piVar6 + 0x178))(piVar6,0);
          piVar6 = *(int **)(param_1 + 8);
        }
      }
      func_0x0096e610(piVar6,0);
    }
  }
  return;
}





static void auto_00dfb0fc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x3c0))
              (*(int **)(param_1 + 8),*(int *)(param_1 + 0xc),2,0,param_4);
    func_0x0096d6f4(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8),*(undefined4 *)(param_1 + 0xc));
  }
  iVar2 = iRam00dfb184;
  func_0x0072b77c(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb184));
  func_0x0096e610(*(undefined4 *)(param_1 + 8),uRam00dfb188);
  iVar1 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb18c));
  if (iVar1 == 2) {
    func_0x0072d134(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2),1);
  }
  iVar2 = iRam00dfb18c;
  iVar1 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb18c));
  if ((iVar1 == 1) ||
     (iVar2 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2)), iVar2 == 2)) {
    func_0x0096d7b8(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
  }
  func_0x0096e610(*(undefined4 *)(param_1 + 8),uRam00dfb188);
  return;
}




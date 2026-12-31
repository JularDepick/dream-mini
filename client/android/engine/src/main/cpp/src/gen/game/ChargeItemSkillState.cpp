/* class: ChargeItemSkillState */
#include "gen/game/ChargeItemSkillState.h"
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
static void auto_00dfb740(int param_1 = 0);
extern "C" int func_0x0096d6f4(...);
extern "C" int func_0x0096d7b8(...);
extern "C" int func_0x00980cf4(...);
static uintptr_t iRam00dfb81c = 0;
static uintptr_t iRam00dfb820 = 0;
static uintptr_t uRam00dfb818 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfb824(int param_1 = 0);
extern "C" int func_0x0072d134(...);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x00943664(...);
extern "C" int func_0x0096d2d0(...);
extern "C" int func_0x0096e610(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00aea750(...);
extern "C" int func_0x00eadb0c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00d63b70(...);
static uintptr_t iRam00dfb980 = 0;
static uintptr_t iRam00dfb984 = 0;
static uintptr_t iRam00dfb98c = 0;
static uintptr_t uRam00dfb988 = 0;

ChargeItemSkillState::ChargeItemSkillState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
}

// ---- ChargeItemSkillState @ 0x00dfb990 ----
ChargeItemSkillState::ChargeItemSkillState(PlayerControl* param_2)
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
  *thAt<0x38, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x11;
  *thAt<0x2C, uint32_t>(this) = 0x3E8;
  return;
}

ChargeItemSkillState::~ChargeItemSkillState()
{
}

void ChargeItemSkillState::doBeforeEntering()
{
  auto_00dfb824((int)((uintptr_t)this));
}

undefined4 ChargeItemSkillState::update(float)
{
  return (undefined4)0;
}

void ChargeItemSkillState::doBeforeLeaving()
{
  auto_00dfb740((int)((uintptr_t)this));
}

static_assert(sizeof(ChargeItemSkillState_layout32) == 60, "sizeof mismatch for ChargeItemSkillState");
static_assert(offsetof(ChargeItemSkillState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(ChargeItemSkillState_layout32, _pad_0035) == 53, "offset mismatch");


static void auto_00dfb824(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int aiStack_64 [9];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  iVar2 = iRam00dfb980;
  *(undefined4 *)(param_1 + 0xc) = 0;
  puVar6 = *(undefined4 **)(iVar2 + 0xdfb83c);
  uVar8 = *puVar6;
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  iVar2 = func_0x00add6c8(uVar8,uVar1,0);
  if (iVar2 != 0) {
    uVar8 = *puVar6;
    uVar1 = func_0x00943664(*(undefined4 *)(param_1 + 8));
    iVar2 = func_0x00aea750(uVar8,uVar1);
    if (iVar2 != 0) {
      aiStack_64[0] = 0;
      aiStack_64[1] = 0;
      aiStack_64[2] = 0;
      aiStack_64[3] = 0;
      aiStack_64[4] = 0;
      aiStack_64[5] = 0;
      aiStack_64[6] = 0;
      aiStack_64[7] = 0;
      aiStack_64[8] = 0;
      pcVar5 = *(code **)(**(int **)(param_1 + 8) + 0x318);
      uVar1 = func_0x009430e8();
      uVar7 = *(undefined4 *)(param_1 + 8);
      uVar8 = func_0x00943664(uVar7);
      iVar3 = (*pcVar5)(uVar7,uVar1,0,uVar8,auStack_40,auStack_34,aiStack_64 + 3,aiStack_64,
                        aiStack_64 + 6);
      if (iVar3 != 0) {
        uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 0xc) = uVar1;
        uVar1 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 0x10) = uVar1;
        uVar1 = func_0x00943664(*(undefined4 *)(param_1 + 8));
        iVar3 = iRam00dfb984;
        *(undefined4 *)(param_1 + 0x38) = uVar1;
        func_0x0072d134(*(undefined4 *)(*(int *)(param_1 + 8) + iVar3),0);
        func_0x0096d2d0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
        uVar1 = func_0x00eadb0c();
        *(undefined4 *)(param_1 + 0x30) = uVar1;
        FUN_00d63b70(*(undefined4 *)(param_1 + 8),0);
        *(undefined1 *)(param_1 + 0x34) = 0;
        func_0x01885140(*(undefined4 *)(iVar2 + 0x1c),uRam00dfb988);
        uVar1 = func_0x0188556c();
        *(undefined4 *)(param_1 + 0x2c) = uVar1;
        piVar4 = *(int **)(param_1 + 8);
        if ((piVar4[0x26] & 0x40U) != 0) {
          if (*(code **)(*piVar4 + 0x178) == *(code **)(iRam00dfb98c + 0xdfb94c)) {
            piVar4[0x26] = piVar4[0x26] & 0xffffffbf;
            piVar4 = *(int **)(param_1 + 8);
          }
          else {
            (**(code **)(*piVar4 + 0x178))(piVar4,0);
            piVar4 = *(int **)(param_1 + 8);
          }
        }
        func_0x0096e610(piVar4,0);
      }
      if (aiStack_64[3] != 0) {
        func_0x018414b4();
      }
      if (aiStack_64[0] != 0) {
        func_0x018414b4();
      }
    }
  }
  return;
}





static void auto_00dfb740(int param_1){
  int iVar1;
  int iVar2;
  int aiStack_54 [6];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    aiStack_54[0] = 0;
    aiStack_54[1] = 0;
    aiStack_54[2] = 0;
    aiStack_54[3] = 0;
    aiStack_54[4] = 0;
    aiStack_54[5] = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0x318))
              (*(int **)(param_1 + 8),*(int *)(param_1 + 0xc),2,*(undefined4 *)(param_1 + 0x38),
               auStack_3c,auStack_30,aiStack_54 + 3,aiStack_54,&uStack_24);
    func_0x0096d6f4(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8),*(undefined4 *)(param_1 + 0xc));
    if (aiStack_54[3] != 0) {
      func_0x018414b4();
    }
    if (aiStack_54[0] != 0) {
      func_0x018414b4();
    }
  }
  func_0x0096e610(*(undefined4 *)(param_1 + 8),uRam00dfb818);
  iVar1 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb81c));
  if (iVar1 == 2) {
    func_0x0072d134(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb820),1);
  }
  iVar1 = iRam00dfb81c;
  iVar2 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfb81c));
  if ((iVar2 == 1) ||
     (iVar1 = func_0x00980cf4(*(undefined4 *)(*(int *)(param_1 + 8) + iVar1)), iVar1 == 2)) {
    func_0x0096d7b8(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x470) = 0;
  return;
}




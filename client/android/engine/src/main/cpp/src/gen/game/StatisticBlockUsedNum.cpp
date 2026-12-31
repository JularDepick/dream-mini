/* class: StatisticBlockUsedNum */
#include "gen/game/StatisticBlockUsedNum.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a38a58(int param_1 = 0, int param_2 = 0, int param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a388d4(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x006a8e38(...);
extern "C" int func_0x006a9008(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a37490(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x00a36f2c(...);
static uintptr_t iRam00a374ec = 0;
static uintptr_t uRam00a374f0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a38674(int param_1 = 0);
extern "C" int func_0x006a8e18(...);
extern "C" int func_0x00977b90(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0185ec2c(...);
extern "C" int FUN_00a37490(...);
static uintptr_t iRam00a38774 = 0;

StatisticBlockUsedNum::StatisticBlockUsedNum()
{
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

void StatisticBlockUsedNum::onGameExit()
{
  auto_00a38674((int)((uintptr_t)this));
}

void StatisticBlockUsedNum::onAddBlock(int arg0, int arg1)
{
  auto_00a388d4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void StatisticBlockUsedNum::onRemoveBlock(int arg0, int arg1)
{
  auto_00a38a58((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void StatisticBlockUsedNum::report(int arg0, int arg1)
{
  auto_00a37490((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

static_assert(sizeof(StatisticBlockUsedNum_layout32) == 28, "sizeof mismatch for StatisticBlockUsedNum");
static_assert(offsetof(StatisticBlockUsedNum_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(StatisticBlockUsedNum_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(StatisticBlockUsedNum_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(StatisticBlockUsedNum_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(StatisticBlockUsedNum_layout32, f0018_u32) == 24, "offset mismatch");


static void auto_00a38674(int param_1){
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  int iStack_24;
  
  if (((**(int **)(iRam00a38774 + 0xa38682) != 0) &&
      (piVar2 = *(int **)(**(int **)(iRam00a38774 + 0xa38682) + 0x90), piVar2 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar2 + 8))(), iVar3 != 0)) {
    return;
  }
  iVar4 = param_1 + 8;
  iVar3 = *(int *)(param_1 + 0xc);
  iVar5 = iVar4;
  iVar6 = iVar4;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      while (iVar6 = iVar3, *(int *)(iVar6 + 0x10) < 0x186) {
        piVar2 = (int *)(iVar6 + 0xc);
        iVar3 = *piVar2;
        iVar6 = iVar5;
        if (*piVar2 == 0) goto code_r0x00a386c6;
      }
      iVar3 = *(int *)(iVar6 + 8);
      iVar5 = iVar6;
    } while (*(int *)(iVar6 + 8) != 0);
code_r0x00a386c6:
    if ((iVar4 != iVar6) && (*(int *)(iVar6 + 0x10) < 0x187)) goto code_r0x00a38726;
  }
  iVar3 = func_0x01843798(0x18);
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0x186;
  func_0x00977b90(&iStack_28,param_1 + 4,iVar6,iVar3 + 0x10);
  if (iStack_24 == 0) {
    func_0x018414b4(iVar3);
    iVar6 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar4 != iStack_24)) {
      bVar1 = 0x186 < *(int *)(iStack_24 + 0x10);
    }
    else {
      bVar1 = true;
    }
    func_0x0185ec2c(bVar1,iVar3,iStack_24,iVar4);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    iVar6 = iVar3;
  }
code_r0x00a38726:
  FUN_00a37490(param_1,0x186,*(undefined4 *)(iVar6 + 0x14));
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar3 != 0) {
    func_0x006a8e18(param_1 + 4,*(undefined4 *)(iVar3 + 0xc));
    iVar6 = *(int *)(iVar3 + 8);
    func_0x018414b4(iVar3);
    iVar3 = iVar6;
  }
  *(int *)(param_1 + 0x10) = iVar4;
  *(int *)(param_1 + 0x14) = iVar4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}





static void auto_00a37490(undefined4 param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = iRam00a374ec + 0xa374a6;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  func_0x00642448(&uStack_58,iVar1,param_2);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x00642448(&uStack_38,iVar1,param_3);
  func_0x00a36f2c(uRam00a374f0,&uStack_58,&uStack_38);
  return;
}





static void auto_00a388d4(int param_1, int param_2, int param_3){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = param_1 + 4;
  iStack_3c = param_2;
  iVar2 = func_0x006a8e38(iVar6,&iStack_3c);
  iVar8 = param_1 + 8;
  if (iVar8 == iVar2) {
    piVar5 = (int *)func_0x006a9008(iVar6,&iStack_3c);
    *piVar5 = param_3;
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    iVar7 = iVar8;
code_r0x00a389ba:
    iVar4 = func_0x01843798(0x18);
    iVar2 = iStack_3c;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(int *)(iVar4 + 0x10) = iStack_3c;
    func_0x00977b90(&iStack_38,iVar6,iVar7,iVar4 + 0x10);
    if (iStack_34 == 0) {
      func_0x018414b4(iVar4);
      iVar7 = iStack_38;
    }
    else {
      if ((iStack_38 == 0) && (iVar8 != iStack_34)) {
        bVar1 = iVar2 < *(int *)(iStack_34 + 0x10);
      }
      else {
        bVar1 = true;
      }
      func_0x0185ec2c(bVar1,iVar4,iStack_34,iVar8);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      iVar7 = iVar4;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) goto code_r0x00a38930;
    iVar4 = iVar8;
  }
  else {
    iVar4 = iVar2;
    iVar3 = iVar8;
    do {
      while (iVar7 = iVar4, iStack_3c <= *(int *)(iVar7 + 0x10)) {
        iVar4 = *(int *)(iVar7 + 8);
        iVar3 = iVar7;
        if (*(int *)(iVar7 + 8) == 0) goto code_r0x00a38926;
      }
      piVar5 = (int *)(iVar7 + 0xc);
      iVar4 = *piVar5;
      iVar7 = iVar3;
    } while (*piVar5 != 0);
code_r0x00a38926:
    if ((iVar8 == iVar7) || (iStack_3c < *(int *)(iVar7 + 0x10))) goto code_r0x00a389ba;
code_r0x00a38930:
    iVar3 = iVar8;
    do {
      while (iVar4 = iVar2, iStack_3c <= *(int *)(iVar4 + 0x10)) {
        iVar2 = *(int *)(iVar4 + 8);
        iVar3 = iVar4;
        if (*(int *)(iVar4 + 8) == 0) goto code_r0x00a38948;
      }
      piVar5 = (int *)(iVar4 + 0xc);
      iVar2 = *piVar5;
      iVar4 = iVar3;
    } while (*piVar5 != 0);
code_r0x00a38948:
    if ((iVar8 != iVar4) && (*(int *)(iVar4 + 0x10) <= iStack_3c)) goto code_r0x00a389a4;
  }
  iVar3 = func_0x01843798(0x18);
  iVar2 = iStack_3c;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(int *)(iVar3 + 0x10) = iStack_3c;
  func_0x00977b90(&iStack_30,iVar6,iVar4,iVar3 + 0x10);
  if (iStack_2c == 0) {
    func_0x018414b4(iVar3);
    iVar4 = iStack_30;
  }
  else {
    if ((iStack_30 == 0) && (iVar8 != iStack_2c)) {
      bVar1 = iVar2 < *(int *)(iStack_2c + 0x10);
    }
    else {
      bVar1 = true;
    }
    func_0x0185ec2c(bVar1,iVar3,iStack_2c,iVar8);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    iVar4 = iVar3;
  }
code_r0x00a389a4:
  *(int *)(iVar7 + 0x14) = *(int *)(iVar4 + 0x14) + param_3;
  return;
}





static void auto_00a38a58(int param_1, int param_2, int param_3){
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar7 = param_1 + 4;
  iStack_3c = param_2;
  iVar3 = func_0x006a8e38(iVar7,&iStack_3c);
  iVar9 = param_1 + 8;
  if (iVar9 == iVar3) {
    puVar6 = (undefined4 *)func_0x006a9008(iVar7,&iStack_3c);
    *puVar6 = 0;
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar8 = iVar9;
code_r0x00a38b40:
    iVar5 = func_0x01843798(0x18);
    iVar3 = iStack_3c;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(int *)(iVar5 + 0x10) = iStack_3c;
    func_0x00977b90(&iStack_38,iVar7,iVar8,iVar5 + 0x10);
    if (iStack_34 == 0) {
      func_0x018414b4(iVar5);
      iVar8 = iStack_38;
    }
    else {
      if ((iStack_38 == 0) && (iVar9 != iStack_34)) {
        bVar2 = iVar3 < *(int *)(iStack_34 + 0x10);
      }
      else {
        bVar2 = true;
      }
      func_0x0185ec2c(bVar2,iVar5,iStack_34,iVar9);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      iVar8 = iVar5;
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 != 0) goto code_r0x00a38ab4;
    iVar5 = iVar9;
  }
  else {
    iVar5 = iVar3;
    iVar4 = iVar9;
    do {
      while (iVar8 = iVar5, iStack_3c <= *(int *)(iVar8 + 0x10)) {
        iVar5 = *(int *)(iVar8 + 8);
        iVar4 = iVar8;
        if (*(int *)(iVar8 + 8) == 0) goto code_r0x00a38aaa;
      }
      piVar1 = (int *)(iVar8 + 0xc);
      iVar5 = *piVar1;
      iVar8 = iVar4;
    } while (*piVar1 != 0);
code_r0x00a38aaa:
    if ((iVar9 == iVar8) || (iStack_3c < *(int *)(iVar8 + 0x10))) goto code_r0x00a38b40;
code_r0x00a38ab4:
    iVar4 = iVar9;
    do {
      while (iVar5 = iVar3, iStack_3c <= *(int *)(iVar5 + 0x10)) {
        iVar3 = *(int *)(iVar5 + 8);
        iVar4 = iVar5;
        if (*(int *)(iVar5 + 8) == 0) goto code_r0x00a38acc;
      }
      piVar1 = (int *)(iVar5 + 0xc);
      iVar3 = *piVar1;
      iVar5 = iVar4;
    } while (*piVar1 != 0);
code_r0x00a38acc:
    if ((iVar9 != iVar5) && (*(int *)(iVar5 + 0x10) <= iStack_3c)) goto code_r0x00a38b28;
  }
  iVar4 = func_0x01843798(0x18);
  iVar3 = iStack_3c;
  *(undefined4 *)(iVar4 + 0x14) = 0;
  *(int *)(iVar4 + 0x10) = iStack_3c;
  func_0x00977b90(&iStack_30,iVar7,iVar5,iVar4 + 0x10);
  if (iStack_2c == 0) {
    func_0x018414b4(iVar4);
    iVar5 = iStack_30;
  }
  else {
    if ((iStack_30 == 0) && (iVar9 != iStack_2c)) {
      bVar2 = iVar3 < *(int *)(iStack_2c + 0x10);
    }
    else {
      bVar2 = true;
    }
    func_0x0185ec2c(bVar2,iVar4,iStack_2c,iVar9);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    iVar5 = iVar4;
  }
code_r0x00a38b28:
  *(int *)(iVar8 + 0x14) = *(int *)(iVar5 + 0x14) - param_3;
  return;
}




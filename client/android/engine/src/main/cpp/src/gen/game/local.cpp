/* namespace: local */
#include "gen/game/local.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_011a2138(int param_1 = 0, int param_2 = 0, int *param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_011bc7b8(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);

undefined4 * local::addExpandPoint(local::ExpandPoint const&, _cg_tmpl_physx_shdfnd_Array_local_ExpandPoint_physx_shdfnd_ReflectionAllocator_local_ExpandPoint&)
{
  return 0;
}

void local::computeOBBSIMD(unsigned int arg0, physx::shdfnd::aos::Vec4V const* arg1, physx::shdfnd::aos::Vec4V& arg2, physx::shdfnd::aos::Vec4V const& arg3, physx::shdfnd::aos::Vec4V& arg4)
{
  auto_011bc7b8((int)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3), (undefined4 *)((uintptr_t)&arg4));
}

void local::getExpandPoint(local::QuickHullHalfEdge const& arg0, local::ExpandPoint& arg1, _cg_tmpl_physx_shdfnd_Array_unsigned_int_physx_shdfnd_ReflectionAllocator_unsigned_int_const const* arg2)
{
  auto_011a2138((int)((uintptr_t)&arg0), (int)((uintptr_t)&arg1), (int *)((uintptr_t)arg2));
}


static void auto_011bc7b8(int param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (param_1 == 0) {
    uVar13 = 0xff7fffff;
    uVar16 = 0;
    uVar15 = 0x7effffff;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_60 = 0x7effffff;
    uVar14 = 0x7effffff;
    uVar12 = 0xff7fffff;
    uVar11 = 0xff7fffff;
    uVar1 = 0xff7fffff;
  }
  else {
    uVar13 = param_4[3];
    uStack_44 = 0x800000;
    uStack_50 = 0x7f7fffff;
    uVar1 = func_0x01885140(uVar13);
    uVar1 = func_0x01884ef8(uVar1,0x3f000000);
    uVar11 = *param_4;
    uVar14 = *param_5;
    uVar12 = param_4[1];
    uStack_48 = 0x800000;
    uStack_4c = 0x800000;
    uVar15 = param_5[1];
    uStack_54 = 0x7f7fffff;
    uStack_58 = 0x7f7fffff;
    uStack_5c = 0x7f7fffff;
    uVar16 = param_5[2];
    uVar17 = param_4[2];
    puVar18 = param_2 + param_1 * 4;
    do {
      uVar2 = func_0x01884ef8(*param_2,uVar14);
      uVar3 = func_0x01884ef8(param_2[1],uVar15);
      uVar4 = func_0x01884ef8(param_2[2],uVar16);
      uVar5 = func_0x01885140(uVar2,uVar11);
      uVar6 = func_0x01885140(uVar3,uVar12);
      uVar5 = func_0x01884efc(uVar5,uVar6);
      uVar6 = func_0x01885140(uVar4,uVar17);
      uVar7 = func_0x01884efc(uVar5,uVar6);
      uVar5 = func_0x01885140(uVar2,uVar1);
      uVar6 = func_0x01885140(uVar4,uVar12);
      uVar8 = func_0x01885140(uVar3,uVar17);
      uVar6 = func_0x01884ef8(uVar6,uVar8);
      uVar6 = func_0x01885140(uVar6,uVar13);
      uVar5 = func_0x01884ef8(uVar5,uVar6);
      uVar6 = func_0x01885140(uVar7,uVar11);
      uVar5 = func_0x01884efc(uVar5,uVar6);
      uVar6 = func_0x01884efc(uVar5,uVar5);
      uVar5 = func_0x01885140(uVar3,uVar1);
      uVar8 = func_0x01885140(uVar2,uVar17);
      uVar9 = func_0x01885140(uVar4,uVar11);
      uVar8 = func_0x01884ef8(uVar8,uVar9);
      uVar8 = func_0x01885140(uVar8,uVar13);
      uVar5 = func_0x01884ef8(uVar5,uVar8);
      uVar8 = func_0x01885140(uVar7,uVar12);
      uVar5 = func_0x01884efc(uVar5,uVar8);
      uVar5 = func_0x01884efc(uVar5,uVar5);
      uVar4 = func_0x01885140(uVar4,uVar1);
      uVar3 = func_0x01885140(uVar3,uVar11);
      uVar2 = func_0x01885140(uVar2,uVar12);
      uVar2 = func_0x01884ef8(uVar3,uVar2);
      uVar2 = func_0x01885140(uVar2,uVar13);
      uVar2 = func_0x01884ef8(uVar4,uVar2);
      uVar3 = func_0x01885140(uVar7,uVar17);
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uVar2 = func_0x01884efc(uVar2,uVar2);
      iVar10 = func_0x018854e4(uStack_5c,uVar6);
      if (iVar10 == 0) {
        uStack_5c = uVar6;
      }
      else {
      }
      iVar10 = func_0x01885520(uVar5,uStack_58);
      if (iVar10 == 0) {
        uStack_58 = uVar5;
      }
      else {
      }
      iVar10 = func_0x01885520(uVar2,uStack_54);
      if (iVar10 == 0) {
        uStack_54 = uVar2;
      }
      else {
      }
      iVar10 = func_0x018854e4(uStack_50,0);
      if (iVar10 == 0) {
        uStack_50 = 0;
      }
      iVar10 = func_0x018854e4(uVar6,uStack_4c);
      if (iVar10 != 0) {
        uVar6 = uStack_4c;
      }
      iVar10 = func_0x018854e4(uVar5,uStack_48);
      if (iVar10 != 0) {
        uVar5 = uStack_48;
      }
      iVar10 = func_0x018854e4(uVar2,uStack_44);
      if (iVar10 != 0) {
        uVar2 = uStack_44;
      }
      param_2 = param_2 + 4;
      uStack_4c = uVar6;
      uStack_48 = uVar5;
      uStack_44 = uVar2;
    } while (param_2 != puVar18);
    uVar1 = func_0x01884ef8(uVar6,uStack_5c);
    uVar11 = func_0x01884ef8(uVar5,uStack_58);
    uVar12 = func_0x01884ef8(uVar2,uStack_54);
    uVar13 = func_0x01884ef8(0x800000,uStack_50);
    uVar14 = func_0x01885140(uVar1,0x3f000000);
    uVar14 = func_0x01884ef8(uVar6,uVar14);
    uVar15 = func_0x01885140(uVar11,0x3f000000);
    uStack_60 = func_0x01884ef8(uVar5,uVar15);
    uVar15 = func_0x01885140(uVar12,0x3f000000);
    uVar15 = func_0x01884ef8(uVar2,uVar15);
    uStack_50 = func_0x01885140(uVar14,0);
    uStack_54 = func_0x01885140(uStack_60,0);
    uVar16 = func_0x01885140(uVar15,0);
  }
  param_3[1] = uVar11;
  param_3[2] = uVar12;
  *param_3 = uVar1;
  param_3[3] = uVar13;
  uVar4 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  uVar1 = func_0x01884efc(uVar4,uVar4);
  uVar11 = func_0x01884efc(uVar2,uVar2);
  uVar12 = func_0x01884efc(uVar3,uVar3);
  uVar13 = func_0x01885140(uVar2,uVar11);
  uVar17 = func_0x01885140(uVar3,uVar12);
  uVar2 = func_0x01885140(uVar2,uVar1);
  uVar5 = func_0x01885140(uVar3,uVar1);
  uVar7 = param_4[3];
  uVar6 = func_0x01885140(uVar7,uVar1);
  uVar3 = func_0x01885140(uVar3,uVar11);
  uVar11 = func_0x01885140(uVar7,uVar11);
  uVar12 = func_0x01885140(uVar7,uVar12);
  uVar1 = func_0x01885140(uVar4,uVar1);
  uVar1 = func_0x01884ef8(0x3f800000,uVar1);
  uVar4 = func_0x01884efc(uVar2,uVar12);
  uVar4 = func_0x01885140(uVar4,uVar14);
  uVar4 = func_0x01884efc(uVar4,param_5[1]);
  uVar7 = func_0x01884ef8(uVar1,uVar17);
  uVar7 = func_0x01885140(uVar7,uStack_60);
  uVar4 = func_0x01884efc(uVar4,uVar7);
  uVar7 = func_0x01884ef8(uVar3,uVar6);
  uVar7 = func_0x01885140(uVar7,uVar15);
  uVar4 = func_0x01884efc(uVar4,uVar7);
  uVar7 = func_0x01884ef8(uVar5,uVar11);
  uVar7 = func_0x01885140(uVar7,uVar14);
  uVar7 = func_0x01884efc(uVar7,param_5[2]);
  uVar6 = func_0x01884efc(uVar6,uVar3);
  uVar6 = func_0x01885140(uVar6,uStack_60);
  uVar6 = func_0x01884efc(uVar7,uVar6);
  uVar1 = func_0x01884ef8(uVar1,uVar13);
  uVar1 = func_0x01885140(uVar1,uVar15);
  uVar1 = func_0x01884efc(uVar6,uVar1);
  uVar6 = func_0x01884efc(uStack_50,param_5[3]);
  uVar6 = func_0x01884efc(uVar6,uStack_54);
  uVar16 = func_0x01884efc(uVar6,uVar16);
  uVar13 = func_0x01884ef8(0x3f800000,uVar13);
  uVar13 = func_0x01884ef8(uVar13,uVar17);
  uVar13 = func_0x01885140(uVar13,uVar14);
  uVar13 = func_0x01884efc(uVar13,*param_5);
  uVar12 = func_0x01884ef8(uVar2,uVar12);
  uVar12 = func_0x01885140(uVar12,uStack_60);
  uVar12 = func_0x01884efc(uVar13,uVar12);
  uVar11 = func_0x01884efc(uVar5,uVar11);
  uVar11 = func_0x01885140(uVar11,uVar15);
  uVar11 = func_0x01884efc(uVar12,uVar11);
  param_5[1] = uVar4;
  *param_5 = uVar11;
  param_5[2] = uVar1;
  param_5[3] = uVar16;
  return;
}





static void auto_011a2138(int param_1, int param_2, int *param_3){
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (param_3 == (int *)0x0) {
    uVar5 = *(uint *)(*(int *)(param_1 + 0x24) + 0x38);
    uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x20) + 0x24) + 0x38);
    *(uint *)(param_2 + 0x30) = uVar5;
    if (uVar2 < uVar5) {
      *(uint *)(param_2 + 0x30) = uVar2;
      *(uint *)(param_2 + 0x34) = uVar5;
      uVar3 = uVar5;
    }
    else {
      *(uint *)(param_2 + 0x34) = uVar2;
      uVar3 = uVar2;
      uVar2 = uVar5;
    }
    uVar5 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x20) + 0x24) + 0x38);
  }
  else {
    iVar1 = *param_3;
    uVar2 = *(uint *)(iVar1 + *(int *)(*(int *)(param_1 + 0x24) + 0x38) * 4);
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x24) + 0x38);
    *(uint *)(param_2 + 0x30) = uVar2;
    uVar5 = *(uint *)(iVar1 + iVar4 * 4);
    if (uVar5 < uVar2) {
      *(uint *)(param_2 + 0x30) = uVar5;
      *(uint *)(param_2 + 0x34) = uVar2;
      uVar3 = uVar2;
      uVar2 = uVar5;
    }
    else {
      *(uint *)(param_2 + 0x34) = uVar5;
      uVar3 = uVar5;
    }
    uVar5 = *(uint *)(iVar1 + *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x20) + 0x24) +
                                      0x38) * 4);
  }
  if (uVar5 < uVar2) {
    *(uint *)(param_2 + 0x38) = uVar3;
    *(uint *)(param_2 + 0x34) = uVar2;
    *(uint *)(param_2 + 0x30) = uVar5;
                    /* WARNING: Could not recover jumptable at 0x011a21b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  if (uVar5 < uVar3) {
    *(uint *)(param_2 + 0x38) = uVar3;
    *(uint *)(param_2 + 0x34) = uVar5;
  }
  else {
    *(uint *)(param_2 + 0x38) = uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x011a21a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}




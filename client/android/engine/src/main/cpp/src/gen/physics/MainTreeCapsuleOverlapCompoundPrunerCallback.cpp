// class: MainTreeCapsuleOverlapCompoundPrunerCallback
#include "gen/physics/MainTreeCapsuleOverlapCompoundPrunerCallback.h"

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_013845f8(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x01372b88(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam013845f4 = 0;

MainTreeCapsuleOverlapCompoundPrunerCallback::MainTreeCapsuleOverlapCompoundPrunerCallback()
{
}

// ---- ~MainTreeCapsuleOverlapCompoundPrunerCallback @ 0x0137f194
MainTreeCapsuleOverlapCompoundPrunerCallback::~MainTreeCapsuleOverlapCompoundPrunerCallback()
{
  return;
}

void MainTreeCapsuleOverlapCompoundPrunerCallback::invoke(float& arg0, physx::Sq::CompoundTree const& arg1)
{
  auto_013845f8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(MainTreeCapsuleOverlapCompoundPrunerCallback_layout32) == 4, "sizeof mismatch for MainTreeCapsuleOverlapCompoundPrunerCallback");
static_assert(offsetof(MainTreeCapsuleOverlapCompoundPrunerCallback_layout32, f0000_vfptr) == 0, "offset mismatch");

// addr=013845f8 size=1

static undefined4 auto_013845f8(int param_1, undefined4 param_2, int *param_3){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_2c [8];
  
  if ((((uintptr_t)*(ushort *)(param_1 + 0xc) & param_3[10]) == 0) || (*(int *)(*param_3 + 0x24c) == 0))
  {
    return 1;
  }
  iVar10 = param_3[3];
  iStack_50 = param_1;
  piStack_44 = param_3;
  uVar2 = func_0x01884efc(iVar10,iVar10);
  iVar9 = param_3[4];
  uVar3 = func_0x01884efc(iVar9,iVar9);
  iVar6 = param_3[5];
  uStack_34 = func_0x01884efc(iVar6,iVar6);
  uStack_54 = func_0x01885140(iVar9,uVar3);
  uStack_58 = func_0x01885140(iVar6,uStack_34);
  uStack_5c = func_0x01885140(iVar9,uVar2);
  uStack_60 = func_0x01885140(iVar6,uVar2);
  iVar8 = param_3[6];
  uStack_64 = func_0x01885140(iVar8,uVar2);
  uStack_68 = func_0x01885140(iVar6,uVar3);
  uStack_6c = func_0x01885140(iVar8,uVar3);
  uStack_70 = func_0x01885140(iVar8,uStack_34);
  uVar2 = func_0x01885140(iVar10,uVar2);
  uStack_74 = func_0x01884ef8(0x3f800000,uVar2);
  piVar1 = piStack_44;
  iVar5 = *(int *)(iStack_50 + 4);
  uVar2 = func_0x01884ef8(*(undefined4 *)(iVar5 + 0x70),piStack_44[7]);
  iStack_40 = func_0x01884efc(uVar2,uVar2);
  iStack_3c = iVar5;
  uVar2 = func_0x01884ef8(*(undefined4 *)(iVar5 + 0x74),piVar1[8]);
  uVar2 = func_0x01884efc(uVar2,uVar2);
  uVar3 = func_0x01884ef8(*(undefined4 *)(iStack_3c + 0x78),piVar1[9]);
  uVar3 = func_0x01884efc(uVar3,uVar3);
  uVar4 = func_0x01885140(iVar8,iVar8);
  uStack_48 = func_0x01884ef8(uVar4,0x3f000000);
  uStack_34 = func_0x01885140(iVar10,iStack_40);
  uVar4 = func_0x01885140(iVar9,uVar2);
  uStack_34 = func_0x01884efc(uStack_34,uVar4);
  uVar4 = func_0x01885140(iVar6,uVar3);
  uStack_4c = func_0x01884efc(uStack_34,uVar4);
  uStack_38 = func_0x01885140(iStack_40,uStack_48);
  uStack_34 = func_0x01885140(iVar9,uVar3);
  uVar4 = func_0x01885140(iVar6,uVar2);
  uVar4 = func_0x01884ef8(uStack_34,uVar4);
  uVar4 = func_0x01885140(iVar8,uVar4);
  uStack_34 = func_0x01884ef8(uStack_38,uVar4);
  uVar4 = func_0x01885140(iVar10,uStack_4c);
  uStack_34 = func_0x01884efc(uStack_34,uVar4);
  uStack_78 = func_0x01885140(uVar2,uStack_48);
  uStack_38 = func_0x01885140(iVar6,iStack_40);
  uVar4 = func_0x01885140(iVar10,uVar3);
  uVar4 = func_0x01884ef8(uStack_38,uVar4);
  uVar4 = func_0x01885140(iVar8,uVar4);
  uStack_38 = func_0x01884ef8(uStack_78,uVar4);
  uVar4 = func_0x01885140(iVar9,uStack_4c);
  uStack_38 = func_0x01884efc(uStack_38,uVar4);
  uVar3 = func_0x01885140(uVar3,uStack_48);
  uVar2 = func_0x01885140(iVar10,uVar2);
  uVar4 = func_0x01885140(iVar9,iStack_40);
  uVar2 = func_0x01884ef8(uVar2,uVar4);
  uVar2 = func_0x01885140(iVar8,uVar2);
  uVar2 = func_0x01884ef8(uVar3,uVar2);
  uVar3 = func_0x01885140(iVar6,uStack_4c);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01884ef8(0x3f800000,uStack_54);
  iVar5 = iStack_3c;
  uVar3 = func_0x01884ef8(uVar3,uStack_58);
  uVar12 = *(undefined4 *)(iVar5 + 0xc);
  uVar11 = *(undefined4 *)(iVar5 + 0x10);
  uVar7 = *(undefined4 *)(iVar5 + 0x14);
  uVar3 = func_0x01885140(uVar3,uVar12);
  uVar4 = func_0x01884efc(uStack_5c,uStack_70);
  uVar4 = func_0x01885140(uVar4,uVar11);
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar4 = func_0x01884ef8(uStack_60,uStack_6c);
  uVar4 = func_0x01885140(uVar4,uVar7);
  iVar6 = func_0x01884efc(uVar3,uVar4);
  uVar3 = func_0x01884ef8(uStack_5c,uStack_70);
  uVar3 = func_0x01885140(uVar3,uVar12);
  uVar4 = func_0x01884ef8(uStack_74,uStack_58);
  uVar4 = func_0x01885140(uVar4,uVar11);
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar4 = func_0x01884efc(uStack_64,uStack_68);
  uVar4 = func_0x01885140(uVar4,uVar7);
  iVar8 = func_0x01884efc(uVar3,uVar4);
  uVar3 = func_0x01884efc(uStack_60,uStack_6c);
  uVar3 = func_0x01885140(uVar3,uVar12);
  uVar4 = func_0x01884ef8(uStack_68,uStack_64);
  uVar4 = func_0x01885140(uVar4,uVar11);
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar4 = func_0x01884ef8(uStack_74,uStack_54);
  uVar4 = func_0x01885140(uVar4,uVar7);
  iVar9 = func_0x01884efc(uVar3,uVar4);
  iVar5 = iStack_3c;
  iStack_40 = iVar8 + -0x80000000;
  iStack_3c = func_0x01884efc(*(undefined4 *)(iStack_3c + 0x3c),*(undefined4 *)(iStack_3c + 0x3c));
  uStack_d0 = func_0x01885140(*(undefined4 *)(iVar5 + 0x7c),uRam013845f4);
  uStack_f4 = 0;
  uStack_100 = uStack_34;
  uStack_e4 = 0;
  uStack_d4 = 0;
  uStack_c4 = 0;
  uStack_fc = uStack_38;
  uStack_f8 = uVar2;
  iStack_f0 = iVar6;
  iStack_ec = iVar8;
  iStack_e8 = iVar9;
  iStack_e0 = iVar8;
  iStack_dc = iVar9;
  iStack_d8 = iVar6;
  uStack_cc = uStack_d0;
  uStack_c8 = uStack_d0;
  iVar10 = func_0x018854e4(iVar6 + -0x80000000,iVar6);
  iVar5 = iVar6 + -0x80000000;
  if (iVar10 != 0) {
    iVar5 = iVar6;
  }
  iVar10 = func_0x018854e4(iStack_40,iVar8);
  if (iVar10 != 0) {
    iStack_40 = iVar8;
  }
  iVar10 = func_0x018854e4(iVar9 + -0x80000000,iVar9);
  if (iVar10 == 0) {
    iStack_b8 = iVar9 + -0x80000000;
  }
  else {
    iStack_b8 = iVar9;
  }
  iStack_bc = iStack_40;
  iStack_b0 = iStack_40;
  uStack_b4 = 0;
  uStack_a4 = 0;
  iStack_c0 = iVar5;
  iStack_ac = iStack_b8;
  iStack_a8 = iVar5;
  iVar10 = func_0x0188550c(iStack_3c,0x7f7fffff);
  iVar5 = iStack_3c;
  if (iVar10 == 0) {
    uVar3 = func_0x01885140(iStack_3c,iVar6);
    uVar7 = func_0x01884efc(uStack_34,uVar3);
    uVar3 = func_0x01885140(iVar5,iVar8);
    uVar4 = func_0x01884efc(uStack_38,uVar3);
    uVar3 = func_0x01885140(iVar5,iVar9);
    uVar3 = func_0x01884efc(uVar2,uVar3);
  }
  else {
    iVar5 = func_0x018854d0(iVar6,0);
    if (iVar5 == 0) {
      iVar5 = func_0x0188550c(iVar6,0);
      if (iVar5 == 0) {
        uVar7 = 0xff7fffff;
      }
      else {
        uVar7 = 0x7f7fffff;
      }
    }
    else {
      uVar7 = uStack_34;
    }
    iVar5 = func_0x018854d0(iVar8,0);
    if (iVar5 == 0) {
      iVar5 = func_0x0188550c(iVar8,0);
      if (iVar5 == 0) {
        uVar4 = 0xff7fffff;
      }
      else {
        uVar4 = 0x7f7fffff;
      }
    }
    else {
      uVar4 = uStack_38;
    }
    iVar5 = func_0x018854d0(iVar9,0);
    if (iVar5 == 0) {
      iVar5 = func_0x0188550c(iVar9,0);
      if (iVar5 == 0) {
        uVar3 = 0xff7fffff;
      }
      else {
        uVar3 = 0x7f7fffff;
      }
    }
    else {
      uVar3 = uVar2;
    }
  }
  iVar5 = func_0x018854e4(uStack_34,uVar7);
  if (iVar5 == 0) {
    uVar11 = uVar7;
  }
  else {
    uVar11 = uStack_34;
  }
  iVar5 = func_0x018854e4(uStack_38,uVar4);
  if (iVar5 == 0) {
    uVar12 = uVar4;
  }
  else {
    uVar12 = uStack_38;
  }
  iVar5 = func_0x018854e4(uVar2,uVar3);
  if (iVar5 == 0) {
    uStack_98 = uVar3;
  }
  else {
    uStack_98 = uVar2;
  }
  uStack_94 = 0;
  uStack_a0 = uVar11;
  uStack_9c = uVar12;
  iVar5 = func_0x01885520(uStack_34,uVar7);
  if (iVar5 == 0) {
    uStack_34 = uVar7;
  }
  iVar5 = func_0x01885520(uStack_38,uVar4);
  if (iVar5 == 0) {
    uStack_38 = uVar4;
  }
  iVar5 = func_0x01885520(uVar2,uVar3);
  uStack_88 = uVar2;
  if (iVar5 == 0) {
    uStack_88 = uVar3;
  }
  uStack_90 = uStack_34;
  uStack_84 = 0;
  uStack_8c = uStack_38;
  uVar2 = func_0x01372b88(auStack_2c,*(undefined4 *)(piStack_44[1] + 0xc),
                          *(undefined4 *)(piStack_44[1] + 8),*piStack_44,&uStack_100,
                          *(undefined4 *)(iStack_50 + 8));
  return uVar2;
}




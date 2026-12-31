/* class: ConvexVsMeshOverlapCallback */
#include "gen/physics/ConvexVsMeshOverlapCallback.h"
#include "gen/fullrt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_015599b8(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x01557a80(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);

extern "C" int32_t iRam015567cc;
extern "C" int32_t iRam0155a444;
extern "C" int32_t iRam0155a448;
extern "C" int32_t uRam015567d0;
extern "C" int32_t uRam015567d4;
extern "C" int32_t uRam015567d8;
extern "C" int32_t uRam015567dc;
extern "C" int32_t uRam0155a440;

ConvexVsMeshOverlapCallback::ConvexVsMeshOverlapCallback()
{
}

ConvexVsMeshOverlapCallback::ConvexVsMeshOverlapCallback(physx::Gu::ConvexMesh const&, physx::PxMeshScale const&, physx::Cm::FastVertex2ShapeScaling const&, physx::PxTransform const&, physx::PxTransform const&, bool, physx::Gu::Box const&)
{
}

// ---- ~ConvexVsMeshOverlapCallback @ 015554a4
ConvexVsMeshOverlapCallback::~ConvexVsMeshOverlapCallback()
{
    return;
}

void ConvexVsMeshOverlapCallback::processHit(physx::PxRaycastHit const& arg0, physx::PxVec3 const& arg1, physx::PxVec3 const& arg2, physx::PxVec3 const& arg3, float& arg4, unsigned int const* arg5)
{
  auto_015599b8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3));
}

static_assert(sizeof(ConvexVsMeshOverlapCallback_layout32) == 4, "sizeof mismatch for ConvexVsMeshOverlapCallback");
static_assert(offsetof(ConvexVsMeshOverlapCallback_layout32, f0000_vfptr) == 0, "offset mismatch");


static undefined4 auto_015599b8(int param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 auStack_e0 [4];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [24];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar5 = *param_3;
  uStack_74 = *(undefined4 *)(param_1 + 0x10);
  uVar13 = param_3[1];
  uVar6 = param_3[2];
  uStack_38 = *param_5;
  uStack_58 = *(undefined4 *)(param_1 + 0x20);
  uStack_40 = param_5[1];
  uStack_50 = param_5[2];
  uStack_3c = param_4[1];
  uStack_34 = *param_4;
  uStack_44 = param_4[2];
  uStack_54 = uVar5;
  uStack_4c = uVar6;
  uStack_48 = uVar13;
  uVar1 = func_0x01885140(uVar5,uStack_74);
  uVar13 = func_0x01885140(uVar13,uStack_58);
  uVar1 = func_0x01884efc(uVar1,uVar13);
  uVar11 = *(undefined4 *)(param_1 + 0x30);
  uVar13 = func_0x01885140(uVar6,uVar11);
  uVar6 = *(undefined4 *)(param_1 + 0x40);
  uVar1 = func_0x01884efc(uVar1,uVar13);
  uStack_80 = uVar6;
  uStack_68 = func_0x01884efc(uVar1,uVar6);
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = func_0x01885140(uVar5,uVar9);
  uVar8 = *(undefined4 *)(param_1 + 0x24);
  uVar13 = func_0x01885140(uStack_48,uVar8);
  uVar1 = func_0x01884efc(uVar1,uVar13);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  uVar13 = func_0x01885140(uStack_4c,uVar7);
  uVar5 = *(undefined4 *)(param_1 + 0x44);
  uVar1 = func_0x01884efc(uVar1,uVar13);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uStack_5c = *(undefined4 *)(param_1 + 0x28);
  uStack_64 = *(undefined4 *)(param_1 + 0x48);
  uStack_60 = *(undefined4 *)(param_1 + 0x38);
  uStack_84 = uVar5;
  uStack_6c = func_0x01884efc(uVar1,uVar5);
  uStack_70 = func_0x01885140(uStack_54,uVar6);
  uVar1 = func_0x01885140(uStack_48,uStack_5c);
  uStack_70 = func_0x01884efc(uStack_70,uVar1);
  uVar1 = func_0x01885140(uStack_4c,uStack_60);
  uVar1 = func_0x01884efc(uStack_70,uVar1);
  uStack_70 = func_0x01884efc(uVar1,uStack_64);
  uStack_88 = uStack_74;
  uStack_74 = func_0x01885140(uStack_34,uStack_74);
  uVar1 = func_0x01885140(uStack_3c,uStack_58);
  uStack_74 = func_0x01884efc(uStack_74,uVar1);
  uVar1 = func_0x01885140(uStack_44,uVar11);
  uVar1 = func_0x01884efc(uStack_74,uVar1);
  uStack_74 = func_0x01884efc(uStack_80,uVar1);
  uStack_78 = func_0x01885140(uStack_34,uVar9);
  uVar1 = func_0x01885140(uStack_3c,uVar8);
  uStack_78 = func_0x01884efc(uStack_78,uVar1);
  uVar1 = func_0x01885140(uStack_44,uVar7);
  uVar1 = func_0x01884efc(uStack_78,uVar1);
  uStack_78 = func_0x01884efc(uStack_84,uVar1);
  uStack_7c = func_0x01885140(uStack_34,uVar6);
  uVar1 = func_0x01885140(uStack_3c,uStack_5c);
  uStack_7c = func_0x01884efc(uStack_7c,uVar1);
  uVar1 = func_0x01885140(uStack_44,uStack_60);
  uVar1 = func_0x01884efc(uStack_7c,uVar1);
  uStack_7c = func_0x01884efc(uStack_64,uVar1);
  uStack_88 = func_0x01885140(uStack_38,uStack_88);
  uVar1 = func_0x01885140(uStack_40,uStack_58);
  uStack_58 = func_0x01884efc(uStack_88,uVar1);
  uVar1 = func_0x01885140(uStack_50,uVar11);
  uVar1 = func_0x01884efc(uStack_58,uVar1);
  uStack_58 = func_0x01884efc(uStack_80,uVar1);
  uVar1 = func_0x01885140(uStack_38,uVar9);
  uVar13 = func_0x01885140(uStack_40,uVar8);
  uVar13 = func_0x01884efc(uVar1,uVar13);
  uVar1 = uStack_50;
  uVar5 = func_0x01885140(uStack_50,uVar7);
  uVar13 = func_0x01884efc(uVar13,uVar5);
  uVar13 = func_0x01884efc(uStack_84,uVar13);
  uVar5 = func_0x01885140(uStack_38,uVar6);
  uVar6 = func_0x01885140(uStack_40,uStack_5c);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar1 = func_0x01885140(uVar1,uStack_60);
  uVar1 = func_0x01884efc(uVar5,uVar1);
  uVar1 = func_0x01884efc(uStack_64,uVar1);
  iVar2 = func_0x018854e4(uStack_68,uStack_74);
  if (iVar2 == 0) {
    uStack_5c = uStack_74;
  }
  else {
    uStack_5c = uStack_68;
  }
  iVar2 = func_0x018854e4(uStack_6c,uStack_78);
  if (iVar2 == 0) {
    uStack_60 = uStack_78;
  }
  else {
    uStack_60 = uStack_6c;
  }
  iVar2 = func_0x018854e4(uStack_70,uStack_7c);
  if (iVar2 == 0) {
    uVar5 = uStack_7c;
  }
  else {
    uVar5 = uStack_70;
  }
  iVar2 = func_0x01885520(uStack_58,uStack_5c);
  if (iVar2 == 0) {
    uStack_5c = uStack_58;
  }
  iVar2 = func_0x01885520(uVar13,uStack_60);
  if (iVar2 == 0) {
    uStack_60 = uVar13;
  }
  iVar2 = func_0x01885520(uVar1,uVar5);
  if (iVar2 == 0) {
    uVar5 = uVar1;
  }
  iVar2 = func_0x01885520(uStack_68,uStack_74);
  if (iVar2 == 0) {
    uStack_64 = uStack_74;
  }
  else {
    uStack_64 = uStack_68;
  }
  iVar2 = func_0x01885520(uStack_6c,uStack_78);
  if (iVar2 == 0) {
    uVar6 = uStack_78;
  }
  else {
    uVar6 = uStack_6c;
  }
  iVar2 = func_0x01885520(uStack_70,uStack_7c);
  if (iVar2 == 0) {
    uVar7 = uStack_7c;
  }
  else {
    uVar7 = uStack_70;
  }
  iVar2 = func_0x018854e4(uStack_58,uStack_64);
  if (iVar2 == 0) {
    uStack_64 = uStack_58;
  }
  iVar2 = func_0x018854e4(uVar13,uVar6);
  if (iVar2 == 0) {
    uVar6 = uVar13;
  }
  iVar2 = func_0x018854e4(uVar1,uVar7);
  if (iVar2 == 0) {
    uVar7 = uVar1;
  }
  iVar10 = *(int *)(param_1 + 0x58);
  iVar3 = func_0x018854e4(uVar7,iVar10 + -0x80000000);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = -1;
  }
  iVar10 = func_0x018854e4(iVar10,uVar5);
  iVar3 = 0;
  if (iVar10 != 0) {
    iVar3 = -1;
  }
  iVar10 = *(int *)(param_1 + 0x50);
  iVar12 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0 && iVar3 == 0) {
    iVar3 = func_0x018854e4(uVar6,iVar12 + -0x80000000);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = -1;
    }
    iVar12 = func_0x018854e4(iVar12,uStack_60);
    iVar3 = 0;
    if (iVar12 != 0) {
      iVar3 = -1;
    }
    iVar4 = func_0x018854e4(uStack_64,iVar10 + -0x80000000);
    iVar12 = 0;
    if (iVar4 != 0) {
      iVar12 = -1;
    }
    iVar4 = func_0x018854e4(iVar10,uStack_5c);
    iVar10 = 0;
    if (iVar4 != 0) {
      iVar10 = -1;
    }
    if ((iVar2 == 0 && iVar3 == 0) && (iVar12 == 0 && iVar10 == 0)) {
      if (*(char *)(param_1 + 0x171) == '\0') {
        uVar7 = *(undefined4 *)(param_1 + 0x140);
        uVar13 = *(undefined4 *)(param_1 + 0x150);
        uVar1 = func_0x01885140(uStack_54,uVar7);
        uStack_58 = uVar13;
        uVar13 = func_0x01885140(uStack_48,uVar13);
        uVar1 = func_0x01884efc(uVar1,uVar13);
        uVar13 = uStack_4c;
        uStack_6c = *(undefined4 *)(param_1 + 0x160);
        uVar5 = func_0x01885140(uStack_4c,uStack_6c);
        uStack_64 = func_0x01884efc(uVar1,uVar5);
        uVar1 = uStack_54;
        uStack_54 = *(undefined4 *)(param_1 + 0x144);
        uVar6 = *(undefined4 *)(param_1 + 0x154);
        uVar5 = func_0x01885140(uVar1,uStack_54);
        uStack_5c = uVar6;
        uVar6 = func_0x01885140(uStack_48,uVar6);
        uVar5 = func_0x01884efc(uVar5,uVar6);
        uStack_70 = *(undefined4 *)(param_1 + 0x164);
        uVar6 = func_0x01885140(uVar13,uStack_70);
        uStack_68 = func_0x01884efc(uVar5,uVar6);
        uVar8 = *(undefined4 *)(param_1 + 0x168);
        uVar5 = *(undefined4 *)(param_1 + 0x148);
        uVar13 = func_0x01885140(uVar13,uVar8);
        uStack_60 = uVar5;
        uVar1 = func_0x01885140(uVar1,uVar5);
        uVar9 = *(undefined4 *)(param_1 + 0x158);
        uVar5 = func_0x01885140(uStack_48,uVar9);
        uVar1 = func_0x01884efc(uVar1,uVar5);
        uStack_4c = func_0x01884efc(uVar1,uVar13);
        uVar1 = func_0x01885140(uStack_34,uVar7);
        uVar13 = func_0x01885140(uStack_3c,uStack_58);
        uVar13 = func_0x01884efc(uVar1,uVar13);
        uVar1 = uStack_44;
        uStack_74 = uStack_6c;
        uVar5 = func_0x01885140(uStack_44,uStack_6c);
        uStack_6c = func_0x01884efc(uVar13,uVar5);
        uVar13 = func_0x01885140(uStack_34,uStack_54);
        uVar5 = func_0x01885140(uStack_3c,uStack_5c);
        uVar13 = func_0x01884efc(uVar13,uVar5);
        uStack_48 = uStack_70;
        uVar5 = func_0x01885140(uVar1,uStack_70);
        uStack_70 = func_0x01884efc(uVar13,uVar5);
        uVar1 = func_0x01885140(uVar1,uVar8);
        uVar13 = func_0x01885140(uStack_34,uStack_60);
        uVar5 = func_0x01885140(uStack_3c,uVar9);
        uVar13 = func_0x01884efc(uVar13,uVar5);
        uStack_44 = func_0x01884efc(uVar13,uVar1);
        uVar13 = uStack_38;
        uVar1 = func_0x01885140(uStack_38,uVar7);
        uVar5 = func_0x01885140(uStack_40,uStack_58);
        uVar5 = func_0x01884efc(uVar1,uVar5);
        uVar1 = uStack_50;
        uVar6 = func_0x01885140(uStack_50,uStack_74);
        uVar5 = func_0x01884efc(uVar5,uVar6);
        uVar13 = func_0x01885140(uVar13,uStack_54);
        uVar6 = func_0x01885140(uStack_40,uStack_5c);
        uVar13 = func_0x01884efc(uVar13,uVar6);
        uVar6 = func_0x01885140(uVar1,uStack_48);
        uVar13 = func_0x01884efc(uVar13,uVar6);
        uVar1 = func_0x01885140(uVar1,uVar8);
        uVar6 = func_0x01885140(uStack_38,uStack_60);
        uVar7 = func_0x01885140(uStack_40,uVar9);
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uStack_54 = uStack_64;
        uStack_3c = uStack_70;
        uStack_48 = uStack_68;
        uStack_34 = uStack_6c;
        uStack_50 = func_0x01884efc(uVar6,uVar1);
        uStack_40 = uVar13;
        uStack_38 = uVar5;
      }
      uVar1 = uStack_54;
      uStack_174 = 5;
      uStack_170 = 0;
      uStack_180 = 0;
      uVar13 = func_0x01884efc(uStack_54,uStack_34);
      uVar13 = func_0x01884efc(uVar13,uStack_38);
      uStack_190 = func_0x01885140(uVar13,uRam0155a440);
      uVar5 = uStack_48;
      uVar13 = func_0x01884efc(uStack_48,uStack_3c);
      uVar13 = func_0x01884efc(uVar13,uStack_40);
      uStack_18c = func_0x01885140(uVar13,uRam0155a440);
      uVar13 = uStack_4c;
      uVar6 = func_0x01884efc(uStack_4c,uStack_44);
      uVar6 = func_0x01884efc(uVar6,uStack_50);
      uStack_188 = func_0x01885140(uVar6,uRam0155a440);
      puStack_128 = (undefined4 *)(param_1 + 0x100);
      uStack_160 = uVar1;
      uStack_150 = uStack_34;
      uStack_15c = uVar5;
      uStack_14c = uStack_3c;
      uStack_158 = uVar13;
      uStack_184 = 0;
      uStack_154 = 0;
      uStack_144 = 0;
      uStack_134 = 0;
      uStack_148 = uStack_44;
      iStack_130 = *(int *)(iRam0155a444 + 0x155a010) + 8;
      uStack_140 = uStack_38;
      uStack_13c = uStack_40;
      uStack_17c = 0x7f7fffff;
      uStack_138 = uStack_50;
      uStack_120 = *puStack_128;
      uStack_110 = *(undefined4 *)(param_1 + 0x104);
      uStack_100 = *(undefined4 *)(param_1 + 0x108);
      uStack_114 = *(undefined4 *)(param_1 + 0x10c);
      uStack_11c = *(undefined4 *)(param_1 + 0x110);
      uStack_10c = *(undefined4 *)(param_1 + 0x114);
      uStack_fc = *(undefined4 *)(param_1 + 0x118);
      uStack_104 = *(undefined4 *)(param_1 + 0x11c);
      uStack_118 = *(undefined4 *)(param_1 + 0x120);
      uStack_108 = *(undefined4 *)(param_1 + 0x124);
      uStack_f8 = *(undefined4 *)(param_1 + 0x128);
      uStack_f4 = *(undefined4 *)(param_1 + 300);
      uStack_178 = 0x7f7fffff;
      uStack_f0 = *(undefined4 *)(param_1 + 0x130);
      uStack_ec = *(undefined4 *)(param_1 + 0x134);
      uStack_e8 = *(undefined4 *)(param_1 + 0x138);
      uStack_e4 = *(undefined4 *)(param_1 + 0x13c);
      iStack_30 = *(int *)(iRam0155a448 + 0x155a09c) + 8;
      auStack_e0[0] = 0;
      iStack_2c = param_1 + 0x60;
      puStack_12c = &uStack_190;
      iVar2 = func_0x01557a80(&iStack_130,&iStack_30,param_1 + 0x130,auStack_e0,auStack_a0,
                              auStack_b0,auStack_c0,auStack_d0);
      if (iVar2 == 2) {
        *(undefined1 *)(param_1 + 0x170) = 1;
        return 0;
      }
    }
  }
  return 1;
}




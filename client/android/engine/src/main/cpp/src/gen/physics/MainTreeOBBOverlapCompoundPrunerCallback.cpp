// class: MainTreeOBBOverlapCompoundPrunerCallback
#include "gen/physics/MainTreeOBBOverlapCompoundPrunerCallback.h"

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
static undefined4 auto_01383868(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x013676c4(...);
extern "C" int func_0x01373c58(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);

MainTreeOBBOverlapCompoundPrunerCallback::MainTreeOBBOverlapCompoundPrunerCallback()
{
}

// ---- ~MainTreeOBBOverlapCompoundPrunerCallback @ 0x0137f19c
MainTreeOBBOverlapCompoundPrunerCallback::~MainTreeOBBOverlapCompoundPrunerCallback()
{
  return;
}

void MainTreeOBBOverlapCompoundPrunerCallback::invoke(float& arg0, physx::Sq::CompoundTree const& arg1)
{
  auto_01383868((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(MainTreeOBBOverlapCompoundPrunerCallback_layout32) == 4, "sizeof mismatch for MainTreeOBBOverlapCompoundPrunerCallback");
static_assert(offsetof(MainTreeOBBOverlapCompoundPrunerCallback_layout32, f0000_vfptr) == 0, "offset mismatch");

// addr=01383868 size=1

static undefined4 auto_01383868(int param_1, undefined4 param_2, int *param_3){
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 auStack_160 [204];
  int iStack_94;
  undefined4 uStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 auStack_5c [4];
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
  
  if ((((uintptr_t)*(ushort *)(param_1 + 0xc) & param_3[10]) == 0) || (*(int *)(*param_3 + 0x24c) == 0))
  {
    return 1;
  }
  iVar8 = *(int *)(param_1 + 4);
  puStack_8c = auStack_160;
  iStack_94 = param_1;
  uVar2 = func_0x01884ef8(*(undefined4 *)(iVar8 + 0x30),param_3[7]);
  uVar2 = func_0x01884efc(uVar2,uVar2);
  uVar3 = func_0x01884ef8(*(undefined4 *)(iVar8 + 0x34),param_3[8]);
  uVar3 = func_0x01884efc(uVar3,uVar3);
  iStack_64 = iVar8;
  uVar4 = func_0x01884ef8(*(undefined4 *)(iVar8 + 0x38),param_3[9]);
  uVar4 = func_0x01884efc(uVar4,uVar4);
  iVar9 = param_3[6];
  uVar5 = func_0x01885140(iVar9,iVar9);
  uStack_68 = func_0x01884ef8(uVar5,0x3f000000);
  iVar12 = param_3[3];
  piStack_84 = param_3;
  uVar5 = func_0x01885140(uVar2,iVar12);
  iVar10 = param_3[4];
  uVar6 = func_0x01885140(uVar3,iVar10);
  iVar8 = piStack_84[5];
  uStack_6c = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar4,iVar8);
  uStack_6c = func_0x01884efc(uStack_6c,uVar5);
  uStack_74 = func_0x01885140(uVar2,uStack_68);
  uStack_70 = func_0x01885140(uVar4,iVar10);
  uVar5 = func_0x01885140(uVar3,iVar8);
  uVar5 = func_0x01884ef8(uStack_70,uVar5);
  uVar5 = func_0x01885140(iVar9,uVar5);
  uStack_70 = func_0x01884ef8(uStack_74,uVar5);
  uVar5 = func_0x01885140(iVar12,uStack_6c);
  uStack_58 = func_0x01884efc(uStack_70,uVar5);
  uStack_74 = func_0x01885140(uVar3,uStack_68);
  uStack_70 = func_0x01885140(uVar2,iVar8);
  uVar5 = func_0x01885140(uVar4,iVar12);
  uVar5 = func_0x01884ef8(uStack_70,uVar5);
  uVar5 = func_0x01885140(iVar9,uVar5);
  uStack_70 = func_0x01884ef8(uStack_74,uVar5);
  uVar5 = func_0x01885140(iVar10,uStack_6c);
  uStack_54 = func_0x01884efc(uStack_70,uVar5);
  uVar4 = func_0x01885140(uVar4,uStack_68);
  uVar3 = func_0x01885140(uVar3,iVar12);
  uVar2 = func_0x01885140(uVar2,iVar10);
  uVar2 = func_0x01884ef8(uVar3,uVar2);
  uVar2 = func_0x01885140(iVar9,uVar2);
  uVar2 = func_0x01884ef8(uVar4,uVar2);
  uVar3 = func_0x01885140(iVar8,uStack_6c);
  uStack_50 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01884efc(iVar12,iVar12);
  uVar3 = func_0x01884efc(iVar10,iVar10);
  uVar4 = func_0x01884efc(iVar8,iVar8);
  uStack_88 = func_0x01885140(iVar10,uVar3);
  uStack_78 = func_0x01885140(iVar8,uVar4);
  uVar5 = func_0x01885140(iVar10,uVar2);
  uStack_70 = func_0x01885140(iVar8,uVar2);
  uStack_7c = func_0x01885140(iVar9,uVar2);
  uVar6 = func_0x01885140(iVar8,uVar3);
  uVar7 = func_0x01885140(iVar9,uVar3);
  uVar4 = func_0x01885140(iVar9,uVar4);
  uVar3 = func_0x01884ef8(0x3f800000,uStack_88);
  uStack_68 = func_0x01884ef8(uVar3,uStack_78);
  uStack_6c = func_0x01884efc(uVar5,uVar4);
  uVar3 = uStack_70;
  uStack_70 = func_0x01884ef8(uStack_70,uVar7);
  uStack_74 = func_0x01884ef8(uVar5,uVar4);
  uVar2 = func_0x01885140(iVar12,uVar2);
  uVar4 = func_0x01884ef8(0x3f800000,uVar2);
  uStack_78 = func_0x01884ef8(uVar4,uStack_78);
  uVar2 = uStack_7c;
  uStack_7c = func_0x01884efc(uStack_7c,uVar6);
  uStack_80 = func_0x01884efc(uVar3,uVar7);
  uVar2 = func_0x01884ef8(uVar6,uVar2);
  uVar3 = func_0x01884ef8(uVar4,uStack_88);
  iVar8 = iStack_64;
  uVar11 = *(undefined4 *)(iStack_64 + 0xc);
  uVar7 = *(undefined4 *)(iStack_64 + 0x10);
  uVar4 = func_0x01885140(uStack_68,uVar11);
  uVar5 = func_0x01885140(uStack_6c,uVar7);
  uVar6 = *(undefined4 *)(iVar8 + 0x14);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uStack_70,uVar6);
  uStack_4c = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01885140(uStack_74,uVar11);
  uVar5 = func_0x01885140(uStack_78,uVar7);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uStack_7c,uVar6);
  uStack_48 = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01885140(uStack_80,uVar11);
  uVar5 = func_0x01885140(uVar2,uVar7);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uVar6);
  uStack_44 = func_0x01884efc(uVar4,uVar5);
  uStack_90 = *(undefined4 *)(iVar8 + 0x18);
  uVar4 = func_0x01885140(uStack_68,uStack_90);
  uVar13 = *(undefined4 *)(iVar8 + 0x1c);
  uVar5 = func_0x01885140(uStack_6c,uVar13);
  uStack_88 = func_0x01884efc(uVar4,uVar5);
  uVar5 = *(undefined4 *)(iVar8 + 0x20);
  uVar4 = func_0x01885140(uStack_70,uVar5);
  uStack_40 = func_0x01884efc(uStack_88,uVar4);
  uVar11 = *(undefined4 *)(iVar8 + 0x24);
  uVar6 = *(undefined4 *)(iVar8 + 0x2c);
  uVar7 = *(undefined4 *)(iVar8 + 0x28);
  uStack_88 = func_0x01885140(uStack_74,uStack_90);
  uVar4 = func_0x01885140(uStack_78,uVar13);
  uStack_88 = func_0x01884efc(uStack_88,uVar4);
  uVar4 = func_0x01885140(uStack_7c,uVar5);
  uStack_3c = func_0x01884efc(uStack_88,uVar4);
  uStack_88 = func_0x01885140(uStack_80,uStack_90);
  uVar4 = func_0x01885140(uVar2,uVar13);
  uVar4 = func_0x01884efc(uStack_88,uVar4);
  uVar5 = func_0x01885140(uVar3,uVar5);
  uStack_38 = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01885140(uStack_68,uVar11);
  uVar5 = func_0x01885140(uStack_6c,uVar7);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uStack_70,uVar6);
  uStack_34 = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01885140(uStack_74,uVar11);
  uVar5 = func_0x01885140(uStack_78,uVar7);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uStack_7c,uVar6);
  uStack_30 = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01885140(uStack_80,uVar11);
  uVar2 = func_0x01885140(uVar2,uVar7);
  uVar2 = func_0x01884efc(uVar4,uVar2);
  uVar3 = func_0x01885140(uVar3,uVar6);
  uStack_2c = func_0x01884efc(uVar2,uVar3);
  puVar1 = puStack_8c;
  func_0x013676c4(puStack_8c,&uStack_58,&uStack_4c,iStack_64);
  uVar2 = func_0x01373c58(auStack_5c,*(undefined4 *)(piStack_84[1] + 0xc),
                          *(undefined4 *)(piStack_84[1] + 8),*piStack_84,puVar1,
                          *(undefined4 *)(iStack_94 + 8));
  return uVar2;
}




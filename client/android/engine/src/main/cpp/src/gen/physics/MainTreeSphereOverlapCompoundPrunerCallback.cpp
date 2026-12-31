// class: MainTreeSphereOverlapCompoundPrunerCallback
#include "gen/physics/MainTreeSphereOverlapCompoundPrunerCallback.h"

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
static undefined4 auto_0138509c(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x013735c4(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);

MainTreeSphereOverlapCompoundPrunerCallback::MainTreeSphereOverlapCompoundPrunerCallback()
{
}

// ---- ~MainTreeSphereOverlapCompoundPrunerCallback @ 0x0137f190
MainTreeSphereOverlapCompoundPrunerCallback::~MainTreeSphereOverlapCompoundPrunerCallback()
{
  return;
}

void MainTreeSphereOverlapCompoundPrunerCallback::invoke(float& arg0, physx::Sq::CompoundTree const& arg1)
{
  auto_0138509c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(MainTreeSphereOverlapCompoundPrunerCallback_layout32) == 4, "sizeof mismatch for MainTreeSphereOverlapCompoundPrunerCallback");
static_assert(offsetof(MainTreeSphereOverlapCompoundPrunerCallback_layout32, f0000_vfptr) == 0, "offset mismatch");

// addr=0138509c size=1

static undefined4 auto_0138509c(int param_1, undefined4 param_2, int *param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_2c [8];
  
  if (((uintptr_t)*(ushort *)(param_1 + 0xc) & param_3[10]) != 0) {
    iStack_54 = *param_3;
    if (*(int *)(iStack_54 + 0x24c) != 0) {
      iVar7 = *(int *)(param_1 + 4);
      iStack_50 = param_1;
      uVar2 = func_0x01884ef8(*(undefined4 *)(iVar7 + 100),param_3[7]);
      uStack_3c = func_0x01884efc(uVar2,uVar2);
      uVar2 = func_0x01884ef8(*(undefined4 *)(iVar7 + 0x68),param_3[8]);
      uVar2 = func_0x01884efc(uVar2,uVar2);
      uVar3 = func_0x01884ef8(*(undefined4 *)(iVar7 + 0x6c),param_3[9]);
      uVar3 = func_0x01884efc(uVar3,uVar3);
      iVar5 = param_3[6];
      uVar4 = func_0x01885140(iVar5,iVar5);
      uStack_40 = func_0x01884ef8(uVar4,0x3f000000);
      iVar6 = param_3[3];
      iStack_34 = param_3[4];
      iStack_38 = func_0x01885140(uStack_3c,iVar6);
      uVar4 = func_0x01885140(uVar2,iStack_34);
      iVar1 = iStack_38;
      iStack_38 = param_3[5];
      uStack_44 = func_0x01884efc(iVar1,uVar4);
      uVar4 = func_0x01885140(uVar3,iStack_38);
      uStack_44 = func_0x01884efc(uStack_44,uVar4);
      uStack_4c = func_0x01885140(uStack_3c,uStack_40);
      uStack_48 = func_0x01885140(uVar3,iStack_34);
      uVar4 = func_0x01885140(uVar2,iStack_38);
      uVar4 = func_0x01884ef8(uStack_48,uVar4);
      uVar4 = func_0x01885140(iVar5,uVar4);
      uStack_48 = func_0x01884ef8(uStack_4c,uVar4);
      uVar4 = func_0x01885140(iVar6,uStack_44);
      uStack_80 = func_0x01884efc(uStack_48,uVar4);
      uStack_4c = func_0x01885140(uVar2,uStack_40);
      uStack_48 = func_0x01885140(uStack_3c,iStack_38);
      uVar4 = func_0x01885140(uVar3,iVar6);
      uVar4 = func_0x01884ef8(uStack_48,uVar4);
      uVar4 = func_0x01885140(iVar5,uVar4);
      uStack_48 = func_0x01884ef8(uStack_4c,uVar4);
      uVar4 = func_0x01885140(iStack_34,uStack_44);
      uStack_7c = func_0x01884efc(uStack_48,uVar4);
      uVar3 = func_0x01885140(uVar3,uStack_40);
      uVar2 = func_0x01885140(uVar2,iVar6);
      uVar8 = *(undefined4 *)(iVar7 + 0x70);
      uVar4 = func_0x01885140(uStack_3c,iStack_34);
      uVar2 = func_0x01884ef8(uVar2,uVar4);
      uVar2 = func_0x01885140(iVar5,uVar2);
      uVar2 = func_0x01884ef8(uVar3,uVar2);
      uVar3 = func_0x01885140(iStack_38,uStack_44);
      uStack_78 = func_0x01884efc(uVar2,uVar3);
      uStack_74 = 0;
      uStack_70 = func_0x01885140(uVar8,uVar8);
      uVar2 = func_0x013735c4(auStack_2c,*(undefined4 *)(param_3[1] + 0xc),
                              *(undefined4 *)(param_3[1] + 8),iStack_54,&uStack_80,
                              *(undefined4 *)(iStack_50 + 8));
      return uVar2;
    }
  }
  return 1;
}




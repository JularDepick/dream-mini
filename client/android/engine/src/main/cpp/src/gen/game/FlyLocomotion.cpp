/* class: FlyLocomotion */
#include "gen/game/FlyLocomotion.h"
#include "gen/game/_rebuild32.h"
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
static void auto_00d7a674(int *param_1 = 0);
extern "C" int func_0x009e2fd4(...);
extern "C" int func_0x00d04988(...);
extern "C" int func_0x00d79aac(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018856ec(...);
extern "C" int FUN_00d79ac4(...);
extern "C" int FUN_00d7a504(...);
static uintptr_t iRam00d7aa0c = 0;
static uintptr_t uRam00d7aa10 = 0;
static uintptr_t uRam00d7aa14 = 0;
static uintptr_t uRam00d7aa18 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d7a504(int param_1 = 0);
extern "C" int func_0x00d4fd1c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d668b0(...);
extern "C" int func_0x00d79ef4(...);
extern "C" int func_0x00d79ff4(...);
extern "C" int func_0x00d7a388(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d7a670 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d79ac4(int param_1 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x018846cc(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00d79c98 = 0;
static uintptr_t iRam00d79c9c = 0;
static uintptr_t uRam00d79c94 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d799c8(int param_1 = 0);
extern "C" int func_0x009e6b78(...);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam00d79aa8 = 0;

FlyLocomotion::FlyLocomotion()
{
}

FlyLocomotion::~FlyLocomotion()
{
}

void FlyLocomotion::tick()
{
  ActorLocoMotion::tick();
}

void FlyLocomotion::collideWithNearbyActors()
{
  auto_00d799c8((int)((uintptr_t)this));
}

undefined4 FlyLocomotion::AccumulateForce(Ogre::Vector3&, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

float FlyLocomotion::GetSpeedInAir()
{
  return 0.0f;
}

// ---- SetBehaviorTypeWeight ----
void FlyLocomotion::SetBehaviorTypeWeight(_cg_ns_FlyLocomotion_BehaviorType arg1, float arg2)
{
  /* 原库按行为类型把权重落到四个固定槽位; 类型值取参数对象首字 (枚举在宿主侧仍是占位类). */
  uint32_t const type = *(uint32_t const *)&arg1;
  if (type == 0x100)
  {
    *thAt<0x168, float>(this) = arg2;
  }
  else if (type < 0x101)
  {
    if (type == 4)
    {
      *thAt<0x170, float>(this) = arg2;
    }
  }
  else if (type == 0x200)
  {
    *thAt<0x16c, float>(this) = arg2;
  }
  else if (type == 0x800)
  {
    *thAt<0x178, float>(this) = arg2;
  }
  return;
}

void FlyLocomotion::SetSmoothRotation(bool arg1)
{
  f0164_u8 = arg1;
  return;
}

void FlyLocomotion::UpdateRotation()
{
  auto_00d79ac4((int)((uintptr_t)this));
}

void FlyLocomotion::calculateSteering()
{
  auto_00d7a504((int)((uintptr_t)this));
}

undefined4 FlyLocomotion::evade(ClientActor&)
{
  return (undefined4)0;
}

undefined4 * FlyLocomotion::flee(WCoord const&)
{
  return 0;
}

// ---- getGravityFactor @ 00d79eec
undefined4 FlyLocomotion::getGravityFactor(bool arg1)
{
  return 0x3f800000;
}

void FlyLocomotion::moveEntityWithDirection()
{
  auto_00d7a674((int *)((uintptr_t)this));
}

undefined4 FlyLocomotion::pursuit(ClientActor&)
{
  return (undefined4)0;
}

undefined4 * FlyLocomotion::seek(WCoord const&)
{
  return 0;
}

// ---- updateMoveTarget @ 00d79ee8
undefined4 FlyLocomotion::updateMoveTarget()
{
  return 1;
}

static_assert(sizeof(FlyLocomotion_layout32) == 384, "sizeof mismatch for FlyLocomotion");
static_assert(offsetof(FlyLocomotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f00f4_f32) == 244, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f00f8_f32) == 248, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f00fc_f32) == 252, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f015c_f32) == 348, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0164_u8) == 356, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, f017c_ptr) == 380, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0118) == 280, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0130) == 304, "offset mismatch");
static_assert(offsetof(FlyLocomotion_layout32, _pad_0165) == 357, "offset mismatch");


static void auto_00d799c8(int param_1){
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int aiStack_30 [6];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0xa4) + 0xa8);
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  (**(code **)(*piVar1 + 0x18))(piVar1,aiStack_30);
  iStack_38 = 0;
  aiStack_30[0] = aiStack_30[0] + -0x14;
  uStack_34 = 0;
  aiStack_30[2] = aiStack_30[2] + -0x14;
  iStack_3c = 0;
  aiStack_30[3] = aiStack_30[3] + 0x28;
  aiStack_30[5] = aiStack_30[5] + 0x28;
  func_0x009e6b78(*(undefined4 *)(param_1 + 0xa0),&iStack_3c,aiStack_30,
                  *(undefined4 *)(param_1 + 0xa4));
  if (iStack_38 - iStack_3c >> 2 != 0) {
    uVar6 = 0;
    do {
      while( true ) {
        iVar2 = (**(code **)(**(int **)(iStack_3c + uVar6 * 4) + 0x8c))();
        if (iVar2 == 0) break;
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x34))
                  (*(int **)(param_1 + 0xa4),*(undefined4 *)(iStack_3c + uVar6 * 4));
        uVar6 = uVar6 + 1;
        uVar3 = iStack_38 - iStack_3c >> 2;
        if (uVar3 <= uVar6) goto code_r0x00d79a6a;
      }
      uVar6 = uVar6 + 1;
      uVar3 = iStack_38 - iStack_3c >> 2;
    } while (uVar6 < uVar3);
code_r0x00d79a6a:
    if (uVar3 != 0) goto code_r0x00d79a6e;
  }
  puVar4 = *(undefined4 **)(iRam00d79aa8 + 0xd79a88);
  *(undefined4 *)(param_1 + 0x100) = *puVar4;
  uVar5 = puVar4[2];
  *(undefined4 *)(param_1 + 0x104) = puVar4[1];
  *(undefined4 *)(param_1 + 0x108) = uVar5;
code_r0x00d79a6e:
  if (iStack_3c != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_00d79ac4(int param_1){
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 0x70) + 0x48) != 0) {
    uStack_3c = 0;
    iStack_38 = 0;
    if (*(char *)(param_1 + 0x164) == '\0') {
      func_0x00997c7c(&uStack_3c,&iStack_38,param_1 + 0xf4);
    }
    else {
      piVar5 = *(int **)(param_1 + 0x17c);
      uVar9 = *(undefined4 *)(param_1 + 0xf8);
      uVar7 = *(undefined4 *)(param_1 + 0xfc);
      uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf4));
      uVar9 = func_0x01885140(uVar9,uVar9);
      uVar1 = func_0x01884efc(uVar1,uVar9);
      uVar9 = func_0x01885140(uVar7,uVar7);
      func_0x01884efc(uVar1,uVar9);
      uVar1 = func_0x00642544();
      iVar2 = func_0x01885520(uVar1,uRam00d79c94);
      if (iVar2 == 0) {
        uVar1 = 0;
        uVar7 = 0;
        uVar9 = 0;
      }
      else {
        uVar1 = func_0x018852d8(0x3f800000,uVar1);
        uVar9 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xf4));
        uVar7 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xf8));
        uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xfc));
      }
      iVar2 = piVar5[3];
      piVar5[3] = iVar2 + 1;
      puVar3 = (undefined4 *)(iVar2 * 0xc + *piVar5);
      *puVar3 = uVar9;
      puVar3[1] = uVar7;
      puVar3[2] = uVar1;
      puVar4 = (undefined4 *)piVar5[1];
      puVar3 = (undefined4 *)*piVar5;
      iVar2 = ((intptr_t)puVar4 - (intptr_t)puVar3 >> 2) * -0x55555555;
      if (piVar5[3] == iVar2) {
        piVar5[3] = 0;
      }
      iVar10 = piVar5[4];
      iVar8 = piVar5[5];
      iVar6 = piVar5[6];
      for (; puVar3 != puVar4; puVar3 = puVar3 + 3) {
        iVar10 = func_0x01884efc(iVar10,*puVar3);
        iVar8 = func_0x01884efc(iVar8,puVar3[1]);
        iVar6 = func_0x01884efc(iVar6,puVar3[2]);
      }
      func_0x018846cc(iVar2);
      uVar1 = func_0x01884e50();
      uStack_34 = func_0x018852d8(iVar10,uVar1);
      uStack_30 = func_0x018852d8(iVar8,uVar1);
      uStack_2c = func_0x018852d8(iVar6,uVar1);
      func_0x00997c7c(&uStack_3c,&iStack_38,&uStack_34);
    }
    iVar10 = iStack_38;
    uVar1 = uStack_3c;
    iVar2 = iRam00d79c98;
    *(undefined4 *)(param_1 + 0xc) = uStack_3c;
    iVar2 = func_0x018854e4(iStack_38,iVar2);
    if (iVar2 == 0) {
      iVar2 = func_0x01885520(iVar10,iRam00d79c9c);
      if (iVar2 == 0) {
        iVar2 = iVar10 + -0x80000000;
      }
      else {
        iVar2 = iRam00d79c98;
        iVar10 = iRam00d79c9c;
      }
    }
    else {
      iVar2 = iRam00d79c9c;
      iVar10 = iRam00d79c98;
    }
    *(int *)(param_1 + 0x10) = iVar10;
    piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0xa4) + 0x70) + 0x48);
    func_0x00e5c360(piVar5 + 5,uVar1,iVar2,0);
    (**(code **)(*piVar5 + 0x44))(piVar5);
  }
  return;
}





static void auto_00d7a504(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar4 = *(undefined4 **)(iRam00d7a670 + 0xd7a512);
  iVar6 = param_1 + 0x10c;
  *(undefined4 *)(param_1 + 0x10c) = *puVar4;
  uVar5 = puVar4[2];
  *(undefined4 *)(param_1 + 0x110) = puVar4[1];
  *(undefined4 *)(param_1 + 0x114) = uVar5;
  if ((*(int *)(param_1 + 0x128) == -1) && (*(int *)(param_1 + 300) == -1)) {
    iVar1 = *(int *)(param_1 + 0x158);
  }
  else {
    uVar5 = func_0x00d4fd1c(*(undefined4 *)(param_1 + 0xa4));
    iVar1 = func_0x00d668b0(uVar5,*(int *)(param_1 + 0x128));
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)func_0x00d4fd6c();
      uVar7 = *(undefined4 *)(param_1 + 0x170);
      uVar5 = func_0x01885094(puVar4[1]);
      func_0x01885140(uVar7,uVar5);
      uVar5 = func_0x0188556c();
      uVar2 = func_0x01885094(puVar4[2]);
      func_0x01885140(uVar7,uVar2);
      uVar2 = func_0x0188556c();
      uVar3 = func_0x01885094(*puVar4);
      func_0x01885140(uVar7,uVar3);
      uStack_38 = func_0x0188556c();
      uStack_34 = uVar5;
      uStack_30 = uVar2;
      func_0x00d79ff4(&uStack_2c,param_1);
      func_0x00d7a388(param_1,iVar6,&uStack_2c);
    }
    iVar1 = *(int *)(param_1 + 0x158);
  }
  if (iVar1 << 0x1b < 0) {
    func_0x00d79ef4(&uStack_38,param_1,param_1 + 0x118);
    uVar3 = *(undefined4 *)(param_1 + 0x174);
    uVar5 = func_0x01885140(uVar3,uStack_34);
    uVar2 = func_0x01885140(uVar3,uStack_30);
    uStack_2c = func_0x01885140(uVar3,uStack_38);
    uStack_28 = uVar5;
    uStack_24 = uVar2;
    iVar1 = func_0x00d7a388(param_1,iVar6);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x158);
  }
  if (iVar1 << 0x14 < 0) {
    func_0x00d79ef4(&uStack_38,param_1,param_1 + 0x118);
    uVar3 = *(undefined4 *)(param_1 + 0x178);
    uVar5 = func_0x01885140(uVar3,uStack_34);
    uVar2 = func_0x01885140(uVar3,uStack_30);
    uStack_2c = func_0x01885140(uVar3,uStack_38);
    uStack_28 = uVar5;
    uStack_24 = uVar2;
    func_0x00d7a388(param_1,iVar6);
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x00d7a90a) */

static void auto_00d7a674(int *param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((*(char *)((intptr_t)param_1 + 0xa9) == '\0') && (*(char *)((intptr_t)param_1 + 0xaa) == '\0')) {
    FUN_00d7a504();
    iVar6 = param_1[0x43];
    iVar9 = param_1[0x44];
    iVar7 = param_1[0x45];
  }
  else {
    iVar7 = param_1[0x58];
    puVar8 = *(undefined4 **)(iRam00d7aa0c + 0xd7a6a2);
    iVar6 = func_0x01885140(iVar7,*puVar8);
    iVar9 = func_0x01885140(iVar7,puVar8[1]);
    iVar7 = func_0x01885140(iVar7,puVar8[2]);
    param_1[0x43] = iVar6;
    param_1[0x44] = iVar9;
    param_1[0x45] = iVar7;
  }
  func_0x0188434c(*(undefined4 *)(param_1[0x29] + 0x34),1000);
  uVar1 = func_0x01885094();
  uVar2 = func_0x018852d8(iVar9,uVar1);
  uVar2 = func_0x01885140(uVar2,uRam00d7aa10);
  iVar9 = func_0x01884efc(uVar2,param_1[0x3e]);
  uVar2 = func_0x018852d8(iVar7,uVar1);
  uVar2 = func_0x01885140(uVar2,uRam00d7aa10);
  iVar7 = func_0x01884efc(uVar2,param_1[0x3f]);
  uVar1 = func_0x018852d8(iVar6,uVar1);
  uVar1 = func_0x01885140(uVar1,uRam00d7aa10);
  iVar6 = func_0x01884efc(param_1[0x3d],uVar1);
  param_1[0x3d] = iVar6;
  param_1[0x3e] = iVar9;
  param_1[0x3f] = iVar7;
  uVar1 = func_0x00d79aac(param_1);
  iVar6 = param_1[0x3f];
  iVar9 = param_1[0x3e];
  uVar2 = func_0x01885140(param_1[0x3d],param_1[0x3d]);
  uVar3 = func_0x01885140(iVar9,iVar9);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(iVar6,iVar6);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar6 = func_0x018854e4(uVar1,uVar2);
  if (iVar6 == 0) {
    iVar6 = param_1[0x3d];
    iVar9 = param_1[0x3e];
    iVar7 = param_1[0x3f];
  }
  else {
    iVar6 = param_1[0x3e];
    iVar9 = param_1[0x3f];
    uVar2 = func_0x01885140(param_1[0x3d],param_1[0x3d]);
    uVar3 = func_0x01885140(iVar6,iVar6);
    uVar2 = func_0x01884efc(uVar2,uVar3);
    uVar3 = func_0x01885140(iVar9,iVar9);
    func_0x01884efc(uVar2,uVar3);
    uVar2 = func_0x00642544();
    iVar6 = func_0x01885520(uVar2,uRam00d7aa18);
    if (iVar6 == 0) {
      uVar2 = 0;
      uVar10 = 0;
      uVar3 = 0;
    }
    else {
      uVar2 = func_0x018852d8(0x3f800000,uVar2);
      uVar3 = func_0x01885140(uVar2,param_1[0x3d]);
      uVar10 = func_0x01885140(uVar2,param_1[0x3e]);
      uVar2 = func_0x01885140(uVar2,param_1[0x3f]);
    }
    iVar6 = func_0x01885140(uVar1,uVar3);
    param_1[0x3d] = iVar6;
    iVar9 = func_0x01885140(uVar1,uVar10);
    param_1[0x3e] = iVar9;
    iVar7 = func_0x01885140(uVar1,uVar2);
    param_1[0x3f] = iVar7;
  }
  uVar1 = func_0x01885140(iVar6,uRam00d7aa10);
  uVar2 = func_0x01885140(iVar9,uRam00d7aa10);
  uVar3 = func_0x01885140(iVar7,uRam00d7aa10);
  uVar10 = func_0x01885140(iVar6,iVar6);
  uVar4 = func_0x01885140(iVar9,iVar9);
  uVar10 = func_0x01884efc(uVar10,uVar4);
  uVar4 = func_0x01885140(iVar7,iVar7);
  uVar10 = func_0x01884efc(uVar10,uVar4);
  iVar6 = func_0x01885520(uVar10,uRam00d7aa14);
  if (iVar6 != 0) {
    FUN_00d79ac4(param_1);
  }
  uVar2 = func_0x01884efc(uVar2,param_1[0x41]);
  uVar3 = func_0x01884efc(uVar3,param_1[0x42]);
  iStack_40 = func_0x01884efc(uVar1,param_1[0x40]);
  iStack_3c = uVar2;
  iStack_38 = uVar3;
  func_0x00d04988(&iStack_58,param_1,&iStack_40);
  iVar9 = iStack_50;
  iVar6 = iStack_54;
  if (((iStack_58 != 0) || (iStack_54 != 0)) || (iStack_50 != 0)) {
    iVar7 = iStack_54 >> 0x1f;
    iVar5 = iStack_50 >> 0x1f;
    lVar11 = func_0x018856ec(iStack_58,iStack_58 >> 0x1f);
    lVar12 = func_0x018856ec(iVar6,iVar7,iVar6,iVar7);
    lVar13 = func_0x018856ec(iVar9,iVar5,iVar9,iVar5);
    if (9 < lVar11 + lVar12 + lVar13) {
      iStack_40 = 0;
      iStack_3c = 0;
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      (**(code **)(*param_1 + 0x18))(param_1,&iStack_40);
      func_0x009e2fd4(&iStack_4c,param_1[0x28],&iStack_40,&iStack_58);
      param_1[0xf] = param_1[9] / 2 + iStack_40 + iStack_4c;
      param_1[0x11] = param_1[9] / 2 + iStack_38 + iStack_44;
      param_1[0x10] = param_1[0xb] + iStack_48 + iStack_3c;
      *(undefined1 *)(param_1 + 0x2d) = 0;
      *(undefined1 *)((intptr_t)param_1 + 0xb5) = 0;
      if (iStack_54 != iStack_48) {
        if (iStack_54 < 0) {
          *(undefined1 *)(param_1 + 0x2a) = 1;
          param_1[0x23] = 0;
        }
        *(undefined1 *)((intptr_t)param_1 + 0xb5) = 1;
      }
      if ((iStack_58 != 0) && (iStack_4c == 0)) {
        param_1[0x22] = 0;
        *(undefined1 *)(param_1 + 0x2d) = 1;
      }
      if ((iStack_50 != 0) && (iStack_44 == 0)) {
        param_1[0x24] = 0;
        *(undefined1 *)(param_1 + 0x2d) = 1;
      }
    }
  }
  return;
}




/* class: FreeFlyCamera */
#include "gen/game/FreeFlyCamera.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_Quaternion.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072ae28(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int func_0x00e59b68(...);
extern "C" int func_0x00e59ed4(...);
extern "C" int func_0x00e5c4b8(...);
extern "C" int func_0x00e5dfb8(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam0072b1b4 = 0;
static uintptr_t iRam0072b1b8 = 0;
static uintptr_t uRam0072b1ac = 0;
static uintptr_t uRam0072b1b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072b428(int param_1 = 0);
extern "C" int func_0x0072b868(...);
extern "C" int func_0x0072b8bc(...);
extern "C" int func_0x00a37b54(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int func_0x00a37e74(...);
static uintptr_t iRam0072b4c8 = 0;
static uintptr_t uRam0072b4c0 = 0;
static uintptr_t uRam0072b4c4 = 0;

FreeFlyCamera::FreeFlyCamera()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint8_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
}

FreeFlyCamera::FreeFlyCamera(CameraManager*)
{
}

FreeFlyCamera::~FreeFlyCamera()
{
}

void FreeFlyCamera::update(float arg0)
{
  auto_0072ae28((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

undefined4 FreeFlyCamera::onInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- lerpCamera @ 0072b504
void FreeFlyCamera::lerpCamera(Ogre::Vector3 a1, Ogre::Quaternion a2, float a3, float a4)
{
  uintptr_t v = (uintptr_t)(const void *)&a1; uintptr_t q = (uintptr_t)(const void *)&a2; *thAt<0x40,float>(this) = *(float*)v; *thAt<0x44,float>(this) = *(float*)(v+4); *thAt<0x48,float>(this) = *(float*)(v+8); *thAt<0x4c,float>(this) = *(float*)q; *thAt<0x50,float>(this) = *(float*)(q+4); *thAt<0x54,float>(this) = *(float*)(q+8); *thAt<0x58,float>(this) = *(float*)(q+12); *thAt<0x5c,float>(this) = a3; *thAt<0x60,float>(this) = a4; *thAt<0x64,uint32_t>(this) = 1; return;
}

void FreeFlyCamera::onSwitchTo()
{
  auto_0072b428((int)((uintptr_t)this));
}

// ---- translateCamera @ 0072b4d0
void FreeFlyCamera::translateCamera(Ogre::Vector3 a1, Ogre::Quaternion a2, float a3, float a4)
{
  uintptr_t v = (uintptr_t)(const void *)&a1; uintptr_t q = (uintptr_t)(const void *)&a2; *thAt<0x40,float>(this) = *(float*)v; *thAt<0x44,float>(this) = *(float*)(v+4); *thAt<0x48,float>(this) = *(float*)(v+8); *thAt<0x4c,float>(this) = *(float*)q; *thAt<0x50,float>(this) = *(float*)(q+4); *thAt<0x54,float>(this) = *(float*)(q+8); *thAt<0x58,float>(this) = *(float*)(q+12); *thAt<0x5c,float>(this) = a3; *thAt<0x60,float>(this) = a4; *thAt<0x64,uint32_t>(this) = 0; return;
}

static_assert(sizeof(FreeFlyCamera_layout32) == 104, "sizeof mismatch for FreeFlyCamera");
static_assert(offsetof(FreeFlyCamera_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f003c_u8) == 60, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(FreeFlyCamera_layout32, _pad_003d) == 61, "offset mismatch");


static void auto_0072b428(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  puVar7 = *(undefined4 **)(param_1 + 4);
  puVar4 = (undefined4 *)(iRam0072b4c8 + 0x72b442);
  func_0x0072b8bc(&iStack_30,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14));
  piVar5 = (int *)*puVar4;
  uVar8 = func_0x00a37b54(iStack_2c - piVar5[1]);
  func_0x00a37e74((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uRam0072b4c0,uRam0072b4c4);
  uVar1 = func_0x00a37dc8();
  uVar8 = func_0x00a37b54(iStack_28 - piVar5[2]);
  func_0x00a37e74((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uRam0072b4c0,uRam0072b4c4);
  uVar2 = func_0x00a37dc8();
  uVar8 = func_0x00a37b54(iStack_30 - *piVar5);
  func_0x00a37e74((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uRam0072b4c0,uRam0072b4c4);
  uVar3 = func_0x00a37dc8();
  puVar7[1] = uVar1;
  *puVar7 = uVar3;
  puVar7[2] = uVar2;
  iVar6 = *(int *)(param_1 + 4);
  func_0x0072b868(&iStack_30,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14));
  *(int *)(iVar6 + 0xc) = iStack_30;
  *(int *)(iVar6 + 0x10) = iStack_2c;
  *(int *)(iVar6 + 0x14) = iStack_28;
  *(undefined4 *)(iVar6 + 0x18) = uStack_24;
  return;
}





static void auto_0072ae28(int param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x3c) == '\0') {
    uVar10 = *(undefined4 *)(param_1 + 0x1c);
    func_0x00e5dfb8(&uStack_44,*(int *)(param_1 + 4) + 0xc,*(undefined4 *)(iRam0072b1b4 + 0x72afea))
    ;
    uVar1 = FUN_00a37cf4(uVar10,uStack_44);
    uVar2 = FUN_00a37cf4(uVar10,uStack_40);
    uVar10 = FUN_00a37cf4(uVar10,uStack_3c);
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    func_0x00e5dfb8(&uStack_38,*(int *)(param_1 + 4) + 0xc,*(undefined4 *)(iRam0072b1b8 + 0x72b01c))
    ;
    uVar3 = FUN_00a37cf4(uVar5,uStack_38);
    uVar1 = func_0x00a37b78(uVar1,uVar3);
    uVar11 = *(undefined4 *)(param_1 + 0x14);
    uVar1 = FUN_00a37cf4(uVar11,uVar1);
    uVar1 = FUN_00a37cf4(param_2,uVar1);
    uVar3 = FUN_00a37cf4(uVar5,uStack_34);
    uVar2 = func_0x00a37b78(uVar2,uVar3);
    uVar2 = FUN_00a37cf4(uVar11,uVar2);
    uVar2 = FUN_00a37cf4(param_2,uVar2);
    uVar3 = FUN_00a37cf4(uVar5,uStack_30);
    uVar10 = func_0x00a37b78(uVar10,uVar3);
    uVar10 = FUN_00a37cf4(uVar11,uVar10);
    uVar10 = FUN_00a37cf4(param_2,uVar10);
    puVar9 = *(undefined4 **)(param_1 + 4);
    uVar1 = func_0x00a37b78(*puVar9,uVar1);
    *puVar9 = uVar1;
    uVar1 = func_0x00a37b78(puVar9[1],uVar2);
    puVar9[1] = uVar1;
    uVar1 = func_0x00a37b78(puVar9[2],uVar10);
    puVar9[2] = uVar1;
  }
  else {
    puVar9 = *(undefined4 **)(param_1 + 4);
    if (*(int *)(param_1 + 100) == 0) {
      uVar11 = *puVar9;
      uVar6 = *(undefined4 *)(param_1 + 0x40);
      uVar1 = func_0x00a37dd4(uVar11,uVar6);
      uVar7 = puVar9[1];
      uVar3 = *(undefined4 *)(param_1 + 0x44);
      uVar2 = func_0x00a37dd4(uVar7,uVar3);
      uVar8 = puVar9[2];
      uVar5 = *(undefined4 *)(param_1 + 0x48);
      uVar10 = func_0x00a37dd4(uVar8,uVar5);
      uVar1 = FUN_00a37cf4(uVar1,uVar1);
      uVar2 = FUN_00a37cf4(uVar2,uVar2);
      uVar1 = func_0x00a37b78(uVar1,uVar2);
      uVar2 = FUN_00a37cf4(uVar10,uVar10);
      uVar1 = func_0x00a37b78(uVar1,uVar2);
      iVar4 = func_0x00a37d54(uVar1,uRam0072b1ac);
      if (iVar4 != 0) {
        uVar1 = FUN_00a37cf4(param_2,*(undefined4 *)(param_1 + 0x5c));
        uVar2 = func_0x00a37dd4(uVar6,uVar11);
        uVar10 = func_0x00a37dd4(uVar3,uVar7);
        uVar3 = func_0x00a37dd4(uVar5,uVar8);
        uVar5 = FUN_00a37cf4(uVar2,uVar2);
        uVar11 = FUN_00a37cf4(uVar10,uVar10);
        uVar6 = FUN_00a37cf4(uVar3,uVar3);
        uVar5 = func_0x00a37b78(uVar5,uVar11);
        func_0x00a37b78(uVar5,uVar6);
        uVar5 = func_0x00642544();
        iVar4 = func_0x00a37d54(uVar5,uRam0072b1b0);
        if (iVar4 == 0) {
          uVar3 = 0;
          uVar10 = 0;
          uVar2 = 0;
        }
        else {
          uVar5 = func_0x00a37cd0(0x3f800000,uVar5);
          uVar2 = FUN_00a37cf4(uVar2,uVar5);
          uVar10 = FUN_00a37cf4(uVar10,uVar5);
          uVar3 = FUN_00a37cf4(uVar3,uVar5);
        }
        uVar2 = FUN_00a37cf4(uVar1,uVar2);
        puVar9 = *(undefined4 **)(param_1 + 4);
        uVar2 = func_0x00a37b78(*puVar9,uVar2);
        *puVar9 = uVar2;
        uVar2 = FUN_00a37cf4(uVar1,uVar10);
        uVar2 = func_0x00a37b78(puVar9[1],uVar2);
        puVar9[1] = uVar2;
        uVar1 = FUN_00a37cf4(uVar1,uVar3);
        uVar1 = func_0x00a37b78(puVar9[2],uVar1);
        puVar9[2] = uVar1;
        puVar9 = *(undefined4 **)(param_1 + 4);
      }
    }
    else if (*(int *)(param_1 + 100) == 1) {
      uVar5 = *puVar9;
      uVar11 = *(undefined4 *)(param_1 + 0x40);
      uVar1 = func_0x00a37dd4(uVar5,uVar11);
      uVar6 = puVar9[1];
      uVar7 = *(undefined4 *)(param_1 + 0x44);
      uVar2 = func_0x00a37dd4(uVar6,uVar7);
      uVar8 = puVar9[2];
      uVar3 = *(undefined4 *)(param_1 + 0x48);
      uVar10 = func_0x00a37dd4(uVar8,uVar3);
      uVar1 = FUN_00a37cf4(uVar1,uVar1);
      uVar2 = FUN_00a37cf4(uVar2,uVar2);
      uVar1 = func_0x00a37b78(uVar1,uVar2);
      uVar2 = FUN_00a37cf4(uVar10,uVar10);
      uVar1 = func_0x00a37b78(uVar1,uVar2);
      iVar4 = func_0x00a37d54(uVar1,uRam0072b1ac);
      if (iVar4 != 0) {
        uVar1 = FUN_00a37cf4(param_2,*(undefined4 *)(param_1 + 0x5c));
        uVar2 = func_0x00a37dd4(uVar11,uVar5);
        uVar2 = FUN_00a37cf4(uVar1,uVar2);
        uVar2 = func_0x00a37b78(uVar5,uVar2);
        *puVar9 = uVar2;
        uVar2 = func_0x00a37dd4(uVar7,uVar6);
        uVar2 = FUN_00a37cf4(uVar1,uVar2);
        uVar2 = func_0x00a37b78(uVar6,uVar2);
        puVar9[1] = uVar2;
        uVar2 = func_0x00a37dd4(uVar3,uVar8);
        uVar1 = FUN_00a37cf4(uVar1,uVar2);
        uVar1 = func_0x00a37b78(uVar8,uVar1);
        puVar9[2] = uVar1;
        puVar9 = *(undefined4 **)(param_1 + 4);
      }
    }
    uVar1 = func_0x00e5c4b8(puVar9 + 3,param_1 + 0x4c);
    iVar4 = func_0x00a37d54(uVar1,0x3f800000);
    if (iVar4 != 0) {
      uVar1 = FUN_00a37cf4(param_2,*(undefined4 *)(param_1 + 0x60));
      iVar4 = *(int *)(param_1 + 4);
      func_0x00e59ed4(&uStack_38,iVar4 + 0xc,param_1 + 0x4c,uVar1);
      *(undefined4 *)(iVar4 + 0xc) = uStack_38;
      *(undefined4 *)(iVar4 + 0x10) = uStack_34;
      *(undefined4 *)(iVar4 + 0x14) = uStack_30;
      *(undefined4 *)(iVar4 + 0x18) = uStack_2c;
      func_0x00e59b68(&uStack_38,*(int *)(param_1 + 4) + 0xc);
      *(undefined4 *)(param_1 + 0x30) = uStack_38;
      func_0x00e59b68(&uStack_38,*(int *)(param_1 + 4) + 0xc);
      *(undefined4 *)(param_1 + 0x2c) = uStack_34;
    }
  }
  return;
}




/* class: TPSCamera */
#include "gen/game/TPSCamera.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072d900(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00e59d00(...);
extern "C" int func_0x00e5dfb8(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam0072da48 = 0;
static uintptr_t iRam0072da4c = 0;

TPSCamera::TPSCamera()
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
}

TPSCamera::TPSCamera(CameraManager*)
{
}

TPSCamera::~TPSCamera()
{
}

void TPSCamera::update(float arg0)
{
  auto_0072d900((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

undefined4 TPSCamera::onInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

static_assert(sizeof(TPSCamera_layout32) == 48, "sizeof mismatch for TPSCamera");
static_assert(offsetof(TPSCamera_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(TPSCamera_layout32, f002c_u32) == 44, "offset mismatch");


static void auto_0072d900(int param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  func_0x00e5dfb8(&uStack_38,puVar5 + 3,*(undefined4 *)(iRam0072da48 + 0x72d922));
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = FUN_00a37cf4(uVar3,uStack_34);
  uVar1 = FUN_00a37cf4(uVar4,uVar1);
  uVar1 = FUN_00a37cf4(param_2,uVar1);
  uVar2 = FUN_00a37cf4(uVar3,uStack_30);
  uVar2 = FUN_00a37cf4(uVar4,uVar2);
  uVar2 = FUN_00a37cf4(param_2,uVar2);
  uVar3 = FUN_00a37cf4(uVar3,uStack_38);
  uVar3 = FUN_00a37cf4(uVar4,uVar3);
  uVar3 = FUN_00a37cf4(param_2,uVar3);
  uVar3 = func_0x00a37b78(*puVar5,uVar3);
  *puVar5 = uVar3;
  uVar1 = func_0x00a37b78(puVar5[1],uVar1);
  puVar5[1] = uVar1;
  uVar1 = func_0x00a37b78(puVar5[2],uVar2);
  puVar5[2] = uVar1;
  puVar5 = *(undefined4 **)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  func_0x00e5dfb8(&uStack_38,puVar5 + 3,*(undefined4 *)(iRam0072da4c + 0x72d9a4));
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = FUN_00a37cf4(uVar3,uStack_34);
  uVar1 = FUN_00a37cf4(uVar4,uVar1);
  uVar1 = FUN_00a37cf4(param_2,uVar1);
  uVar2 = FUN_00a37cf4(uVar3,uStack_30);
  uVar2 = FUN_00a37cf4(uVar4,uVar2);
  uVar2 = FUN_00a37cf4(param_2,uVar2);
  uVar3 = FUN_00a37cf4(uVar3,uStack_38);
  uVar3 = FUN_00a37cf4(uVar4,uVar3);
  uVar3 = FUN_00a37cf4(param_2,uVar3);
  uVar3 = func_0x00a37b78(*puVar5,uVar3);
  *puVar5 = uVar3;
  uVar1 = func_0x00a37b78(puVar5[1],uVar1);
  puVar5[1] = uVar1;
  uVar1 = func_0x00a37b78(puVar5[2],uVar2);
  puVar5[2] = uVar1;
  uVar1 = FUN_00a37cf4(param_2,*(undefined4 *)(param_1 + 0x24));
  uVar2 = FUN_00a37cf4(param_2,*(undefined4 *)(param_1 + 0x20));
  func_0x00e59d00(&uStack_38,uVar1,uVar2,0);
  return;
}




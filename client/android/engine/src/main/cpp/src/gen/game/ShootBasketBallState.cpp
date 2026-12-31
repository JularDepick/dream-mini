/* class: ShootBasketBallState */
#include "gen/game/ShootBasketBallState.h"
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
static void auto_00984c40(int param_1 = 0);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x009e4ef8(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00984d8c = 0;
static uintptr_t iRam00984d90 = 0;
static uintptr_t iRam00984d94 = 0;
static uintptr_t iRam00984d98 = 0;
static uintptr_t iRam00984d9c = 0;
static uintptr_t iRam00984da0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00984b10(int param_1 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x0096e654(...);
extern "C" int func_0x00cd807c(...);
extern "C" int func_0x00cd80b8(...);
extern "C" int func_0x00d668b0(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_00ccf460(...);
static uintptr_t iRam00984c28 = 0;
static uintptr_t iRam00984c2c = 0;
static uintptr_t iRam00984c30 = 0;
static uintptr_t iRam00984c34 = 0;
static uintptr_t iRam00984c38 = 0;
static uintptr_t iRam00984c3c = 0;

ShootBasketBallState::ShootBasketBallState()
{
  *(uint8_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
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
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint8_t *)((char *)this + 0x6c) = 0;
}

// ---- ShootBasketBallState @ 0x0098511c ----
ShootBasketBallState::ShootBasketBallState(PlayerControl* param_2)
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
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0xB, uint8_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x38, uint32_t>(this) = 0x0;
  *thAt<0x3C, uint32_t>(this) = 0x0;
  *thAt<0x5C, uint32_t>(this) = 0x0;
  *thAt<0x64, uint32_t>(this) = 0x0;
  *thAt<0x68, uint32_t>(this) = 0x0;
  *thAt<0x40, uint32_t>(this) = 0x0;
  *thAt<0x44, uint32_t>(this) = 0x0;
  *thAt<0x48, uint32_t>(this) = 0x0;
  *thAt<0x4C, uint32_t>(this) = 0x0;
  *thAt<0x50, uint32_t>(this) = 0x0;
  *thAt<0x54, uint32_t>(this) = 0x0;
  *thAt<0x58, uint32_t>(this) = 0x0;
  *thAt<0x60, uint32_t>(this) = 0x0;
  *thAt<0x1B, uint8_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x1B;
  return;
}

ShootBasketBallState::~ShootBasketBallState()
{
}

void ShootBasketBallState::doBeforeEntering()
{
  auto_00984b10((int)((uintptr_t)this));
}

undefined4 ShootBasketBallState::update(float)
{
  return (undefined4)0;
}

void ShootBasketBallState::doBeforeLeaving()
{
  auto_00984c40((int)((uintptr_t)this));
}

static_assert(sizeof(ShootBasketBallState_layout32) == 112, "sizeof mismatch for ShootBasketBallState");
static_assert(offsetof(ShootBasketBallState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0034_f32) == 52, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(ShootBasketBallState_layout32, f006c_u8) == 108, "offset mismatch");


static void auto_00984b10(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [256];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x330))();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00984c28 + 0x984b32),
                            *(undefined4 *)(iRam00984c2c + 0x984b34),0);
  }
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  FUN_00ccf460(uVar2,*(undefined4 *)(param_1 + 8));
  if (((*(int *)(param_1 + 0x50) != 0) || (*(int *)(param_1 + 0x54) != 0)) ||
     (*(int *)(param_1 + 0x58) != 0)) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    iVar1 = *(int *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar1 + 0x210);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar1 + 0x214);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar1 + 0x218);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar1 + 0x224);
  }
  uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 0xa8))();
  iVar1 = func_0x00d668b0(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x220));
  if (iVar1 != 0) {
    func_0x00642448(auStack_110,iRam00984c30 + 0x984bc0,iRam00984c34 + 0x984bbe,
                    *(undefined4 *)(iVar1 + 0x1c4));
    func_0x00cd80b8(*(undefined4 *)(iVar1 + 0x70),iRam00984c38 + 0x984bcc);
    func_0x00cd807c(*(undefined4 *)(iVar1 + 0x70),auStack_110,0,1);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x7b8) = 0;
    func_0x0096e654(*(undefined4 *)(param_1 + 8),0,0,0);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x358))();
  *(undefined4 *)(param_1 + 0x68) =
       *(undefined4 *)(*(int *)(**(int **)(iRam00984c3c + 0x984c08) + 0x48) + 0xe4);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  return;
}





static void auto_00984c40(int param_1){
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  iVar1 = func_0x0188550c(uVar5,0);
  if (iVar1 == 0) goto code_r0x00984cce;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    uVar6 = 0xffffffff;
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x38);
    iVar1 = func_0x0188550c(uVar5,uVar7);
    uVar4 = *(undefined4 *)(param_1 + 0x3c);
    if (iVar1 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar1 = func_0x018854f8(uVar5,uVar4);
      uVar6 = -(uintptr_t)(iVar1 == 0) | 1;
    }
    iVar1 = func_0x018854e4(uVar5,uVar7);
    uVar6 = uVar6 & -(uintptr_t)(iVar1 == 0);
    iVar1 = func_0x01885520(uVar5,uVar4);
    if (iVar1 != 0) {
      uVar6 = 2;
    }
  }
  uStack_28 = 0;
  func_0x00997c7c(param_1 + 100,&uStack_28,*(int *)(*(int *)(param_1 + 8) + iRam00984d8c) + 0x24);
  uVar3 = (uintptr_t)*(byte *)(param_1 + 0x2c);
  if (uVar3 == 0) {
    uStack_24 = uVar3;
    uStack_20 = uVar3;
    uStack_1c = uVar3;
    (**(code **)(**(int **)(param_1 + 8) + 0x35c))
              (*(int **)(param_1 + 8),0x19,uVar6,*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x60),&uStack_24,*(undefined4 *)(param_1 + 100),uStack_28,
               0xffffffff);
  }
  else {
    (**(code **)(**(int **)(param_1 + 8) + 0x35c))
              (*(int **)(param_1 + 8),0x19,uVar6,*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x60),param_1 + 0x50,*(undefined4 *)(param_1 + 100),
               uStack_28,0xffffffff);
    piVar2 = *(int **)(*(int *)(param_1 + 8) + 0x90);
    iVar1 = (**(code **)(*piVar2 + 0x3c))(piVar2,param_1 + 0x50);
    if (iVar1 == 0x410) {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x90);
      iVar1 = iRam00984d9c + 0x984d74;
    }
    else {
      if (iVar1 != iRam00984d90) goto code_r0x00984cca;
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x90);
      iVar1 = iRam00984da0 + 0x984d8a;
    }
    func_0x009e4ef8(uVar5,*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                    *(undefined4 *)(param_1 + 0x58),iVar1);
  }
code_r0x00984cca:
  *(undefined4 *)(param_1 + 0x34) = 0;
code_r0x00984cce:
  uVar5 = func_0x00ee6be8();
  func_0x00ee677c(uVar5,iRam00984d94 + 0x984ce2,iRam00984d98 + 0x984ce4,0xffffffff,0xffffffff,
                  0xffffffff);
  return;
}




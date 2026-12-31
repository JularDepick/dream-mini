/* class: ShootState */
#include "gen/game/ShootState.h"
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
static void auto_009851d4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x0188550c(...);
static uintptr_t iRam0098522c = 0;
static uintptr_t iRam00985230 = 0;

ShootState::ShootState()
{
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

// ---- ShootState @ 0x0098536c ----
ShootState::ShootState(PlayerControl* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x20, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x24, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x12;
  return;
}

ShootState::~ShootState()
{
}

// ---- doBeforeEntering @ 0x009851b8 ----
void ShootState::doBeforeEntering()
{
  f002c_f32 = 0.0f;
  f0034_u32 = 0;
  f0030_u32 = 1;
  uintptr_t owner = (uintptr_t)f0008_ptr;
  (**(void (**)(uintptr_t))(*(uintptr_t *)owner + thVSlot<0x334>()))(owner);
  return;
}

undefined4 ShootState::update(float)
{
  return (undefined4)0;
}

void ShootState::doBeforeLeaving()
{
  auto_009851d4((int)((uintptr_t)this));
}

static_assert(sizeof(ShootState_layout32) == 56, "sizeof mismatch for ShootState");
static_assert(offsetof(ShootState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f002c_f32) == 44, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ShootState_layout32, f0034_u32) == 52, "offset mismatch");


static void auto_009851d4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x330))();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x018414c4(iVar1,*(undefined4 *)(iRam0098522c + 0x9851f2),
                            *(undefined4 *)(iRam00985230 + 0x9851f4),0,param_4);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  iVar1 = func_0x0188550c(uVar3,0);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x328))(*(int **)(param_1 + 8),6,uVar3,uVar2);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  return;
}




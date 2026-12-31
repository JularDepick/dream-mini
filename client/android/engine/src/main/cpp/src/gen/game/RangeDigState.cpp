/* class: RangeDigState */
#include "gen/game/RangeDigState.h"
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
static void auto_00dfaa00(int param_1 = 0);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096da78(...);
extern "C" int func_0x0096f424(...);
extern "C" int func_0x00dfe734(...);
static uintptr_t iRam00dfaa84 = 0;
static uintptr_t iRam00dfaa88 = 0;

RangeDigState::RangeDigState()
{
  *(uint8_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
}

// ---- RangeDigState @ 0x00dfaa8c ----
RangeDigState::RangeDigState(PlayerControl* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x20, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x24, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0xA;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x3C, uint32_t>(this) = 0x0;
  *thAt<0x40, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0xB, uint8_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x1F4;
  *thAt<0x38, uint32_t>(this) = 0xFA;
  return;
}

RangeDigState::~RangeDigState()
{
}

void RangeDigState::doBeforeEntering()
{
  auto_00dfaa00((int)((uintptr_t)this));
}

undefined4 RangeDigState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 0x00dfa9cc ----
void RangeDigState::doBeforeLeaving()
{
  if (f002c_u8 != 0) {
    f002c_u8 = 0;
    uintptr_t owner = (uintptr_t)f0008_ptr;
    (**(void (**)(uintptr_t, void *, uintptr_t, uintptr_t, uintptr_t))(*(uintptr_t *)owner + thVSlot<0x30c>()))(owner, thAtU<0x25c>(owner), 0, 2, 0);
  }
  f0030_u32 = 0xffffffffu;
  return;
}

undefined4 RangeDigState::updateDigState(float, float)
{
  return (undefined4)0;
}

static_assert(sizeof(RangeDigState_layout32) == 68, "sizeof mismatch for RangeDigState");
static_assert(offsetof(RangeDigState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RangeDigState_layout32, f0040_u32) == 64, "offset mismatch");


static void auto_00dfaa00(int param_1){
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x3c) = 0;
  uVar2 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = func_0x00dfe734(param_1);
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x668) = 0x3f000000;
  *(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfaa84) = 0x3f000000;
  func_0x0096f424(*(undefined4 *)(param_1 + 8),0,0);
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3[0x19c] == 1) {
    uVar1 = (**(code **)(*piVar3 + 0x30c))(piVar3,(intptr_t)piVar3 + iRam00dfaa88,piVar3[0x1a2],0,1);
    *(undefined1 *)(param_1 + 0x2c) = uVar1;
    func_0x0096da78(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8),1);
  }
  else {
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  return;
}




/* class: UseState */
#include "gen/game/UseState.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00985644(int param_1 = 0);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096d8bc(...);
extern "C" int func_0x0096da78(...);
extern "C" int FUN_00add6c8(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam009856bc = 0;

UseState::UseState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

UseState::~UseState()
{
}

void UseState::doBeforeEntering()
{
  auto_00985644((int)((uintptr_t)this));
}

undefined4 UseState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 00985640
void UseState::doBeforeLeaving()
{
  return;
  return;
}

static_assert(sizeof(UseState_layout32) == 52, "sizeof mismatch for UseState");
static_assert(offsetof(UseState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(UseState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(UseState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(UseState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(UseState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(UseState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(UseState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(UseState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(UseState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(UseState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(UseState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(UseState_layout32, f0030_u32) == 48, "offset mismatch");


static void auto_00985644(int param_1){
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
  iVar2 = iRam009856bc;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = FUN_00add6c8(**(undefined4 **)(iVar2 + 0x985660),*(undefined4 *)(param_1 + 0xc),0);
  if (*(int *)(iVar2 + 0x130) == 8) {
    func_0x0096d8bc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
  }
  else {
    func_0x0096da78(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8),0);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x3c0))
            (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,0);
  iVar2 = *(int *)(iVar2 + 0x164);
  if (iVar2 == 0) {
    iVar2 = 500;
  }
  *(int *)(param_1 + 0x2c) = iVar2;
  uVar1 = FUN_00eadb0c();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}




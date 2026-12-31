/* class: EatState */
#include "gen/game/EatState.h"
#include "gen/game/PlayerAnimation.h"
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
static void auto_00dfc854(int param_1 = 0);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096db3c(...);
extern "C" int func_0x00ad7d4c(...);
extern "C" int func_0x00d505e4(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam00dfc908 = 0;
static uintptr_t iRam00dfc90c = 0;
static uintptr_t iRam00dfc910 = 0;
static uintptr_t iRam00dfc914 = 0;

EatState::EatState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint8_t *)((char *)this + 0x3c) = 0;
}

// ---- EatState @ 0x00dfcae0 ----
EatState::EatState(PlayerControl* param_2)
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
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x38, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0xF, uint8_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0xE;
  return;
}

EatState::~EatState()
{
}

void EatState::doBeforeEntering()
{
  auto_00dfc854((int)((uintptr_t)this));
}

undefined4 EatState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 00dfc918 ----
void EatState::doBeforeLeaving()
{
  // 原库结束进食: 先经角色 vptr +0x3c0 槽停掉手持动作 (该槽未定名, 跳过间接调用),
  // 再把角色 +0x6f8 处的动画机切回待机.
  uintptr_t anim = *reinterpret_cast<uintptr_t *>(static_cast<char *>(*thAt<0x8, void *>(this)) + 0x6f8);
  reinterpret_cast<PlayerAnimation *>(anim)->performIdle();
  return;
}

static_assert(sizeof(EatState_layout32) == 64, "sizeof mismatch for EatState");
static_assert(offsetof(EatState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(EatState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(EatState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(EatState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(EatState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(EatState_layout32, f003c_u8) == 60, "offset mismatch");
static_assert(offsetof(EatState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(EatState_layout32, _pad_003d) == 61, "offset mismatch");


static void auto_00dfc854(int param_1){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  
  uVar1 = FUN_00eadb0c();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = func_0x009430e8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x0093e50c(*(undefined4 *)(param_1 + 8));
  iVar2 = iRam00dfc908;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = func_0x00ad7d4c(**(undefined4 **)(iVar2 + 0xdfc878),*(undefined4 *)(param_1 + 0xc));
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x30) = *(int *)(iVar2 + 4) * 0x32;
    func_0x0096db3c(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x90) + 8))();
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0xc) == iRam00dfc90c) {
        func_0x00d505e4(*(undefined4 *)(param_1 + 8),iRam00dfc914 + 0xdfc902,0x3f800000,0x3f800000,3
                       );
      }
      else {
        func_0x00d505e4(*(undefined4 *)(param_1 + 8),iRam00dfc910 + 0xdfc8c0,0x3f800000,0x3f800000,3
                       );
      }
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x30) + -300;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    piVar3 = *(int **)(param_1 + 8);
    pcVar4 = *(code **)(*piVar3 + 0x3c0);
    uVar1 = func_0x009430e8(piVar3);
    (*pcVar4)(piVar3,uVar1,0,0);
  }
  return;
}




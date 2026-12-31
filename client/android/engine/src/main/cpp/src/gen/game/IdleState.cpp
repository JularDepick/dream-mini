/* class: IdleState */
#include "gen/game/IdleState.h"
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
static void auto_00dfd9a8(int param_1 = 0);
extern "C" int func_0x0072b77c(...);
extern "C" int func_0x0072d134(...);
extern "C" int func_0x0096d7b8(...);
extern "C" int func_0x00980d00(...);
static uintptr_t iRam00dfda20 = 0;
static uintptr_t iRam00dfda24 = 0;
static uintptr_t iRam00dfda28 = 0;

IdleState::IdleState()
{
}

// ---- IdleState @ 0x00dfda2c ----
IdleState::IdleState(PlayerControl *player)
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过; +0x18 起是自指的表头. */
  *thAt<0x4, uint32_t>(this) = 1;
  *thAt<0x8, uint32_t>(this) = (uint32_t)(uintptr_t)player;
  *thAt<0xc, uint32_t>(this) = 0;
  *thAt<0x10, uint32_t>(this) = 0;
  *thAt<0x18, uint32_t>(this) = 0;
  *thAt<0x1c, uint32_t>(this) = 0;
  *thAt<0x28, uint32_t>(this) = 0;
  *thAt<0x20, uint32_t>(this) = (uint32_t)(uintptr_t)thAt<0x18, void>(this);
  *thAt<0x24, uint32_t>(this) = (uint32_t)(uintptr_t)thAt<0x18, void>(this);
  return;
}

IdleState::~IdleState()
{
}

void IdleState::doBeforeEntering()
{
  auto_00dfd9a8((int)((uintptr_t)this));
}

undefined4 IdleState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 00dfd8c4
void IdleState::doBeforeLeaving()
{
  return;
  return;
}

static_assert(sizeof(IdleState_layout32) == 44, "sizeof mismatch for IdleState");
static_assert(offsetof(IdleState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(IdleState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(IdleState_layout32, _pad_0014) == 20, "offset mismatch");


static void auto_00dfd9a8(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  
  func_0x0072d134(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfda20),0);
  iVar2 = iRam00dfda24;
  iVar1 = func_0x00980d00(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfda24));
  if (((iVar1 != 0xc) &&
      (iVar1 = func_0x00980d00(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2)), iVar1 != 0x10)) &&
     (iVar2 = func_0x00980d00(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2)), iVar2 != 0x11)) {
    func_0x0096d7b8(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6f8));
  }
  piVar3 = *(int **)(param_1 + 8);
  if ((piVar3[0x26] & 0x40U) != 0) {
    if (*(code **)(*piVar3 + 0x178) == *(code **)(iRam00dfda28 + 0xdfda06)) {
      piVar3[0x26] = piVar3[0x26] & 0xffffffbf;
    }
    else {
      (**(code **)(*piVar3 + 0x178))(piVar3,0);
    }
    func_0x0072b77c(*(undefined4 *)(*(int *)(param_1 + 8) + iRam00dfda20));
  }
  return;
}




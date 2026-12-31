/* class: PassBallState */
#include "gen/game/PassBallState.h"
#include "gen/th_abi.h"
#include "gen/fullrt.h"

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiActorBall = 0;   /* 原库 GOT 槽 0x01bb8994, typeinfo for ActorBall */

PassBallState::PassBallState()
{
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

// ---- PassBallState @ 0x00dfe1c8 ----
PassBallState::PassBallState(PlayerControl* param_2)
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
  *thAt<0x4, uint32_t>(this) = 0x13;
  return;
}

PassBallState::~PassBallState()
{
}

// ---- doBeforeEntering @ 0x00dfe014 ----
void PassBallState::doBeforeEntering()
{
  f002c_f32 = 0.0f;
  f0034_u32 = 0;
  f0030_u32 = 1;
  uintptr_t owner = (uintptr_t)f0008_ptr;
  (**(void (**)(uintptr_t))(*(uintptr_t *)owner + thVSlot<0x334>()))(owner);
  return;
}

undefined4 PassBallState::update(float)
{
  return (undefined4)0;
}

void PassBallState::doBeforeLeaving()
{
  uintptr_t owner = (uintptr_t)f0008_ptr;
  /* vt[204] getCatchBall(): 取当前接住的球; 非空再向下转换为 ActorBall*. */
  uintptr_t ball = (**(uintptr_t (**)(uintptr_t))(*(uintptr_t *)owner + thVSlot<0x330>()))(owner);
  uintptr_t casted = 0;
  if (ball != 0) {
    casted = __dynamic_cast(reinterpret_cast<void *>(ball),
        *reinterpret_cast<uint32_t *>(&iTiClientActor),
        *reinterpret_cast<uint32_t *>(&iTiActorBall), 0);
  }
  if (f002c_f32 >= 0.0f) {
    /* vt[202] doKickBall(int=7, float=f002c, ActorBall*=casted). */
    uint32_t fbits = *reinterpret_cast<uint32_t *>(&f002c_f32);
    (**(void (**)(uintptr_t, int, uint32_t, uintptr_t))(*(uintptr_t *)owner + thVSlot<0x328>()))(owner, 7, fbits, casted);
  }
  f002c_f32 = 0.0f;
  f0030_u32 = 1;
  return;
}

static_assert(sizeof(PassBallState_layout32) == 56, "sizeof mismatch for PassBallState");
static_assert(offsetof(PassBallState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f002c_f32) == 44, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(PassBallState_layout32, f0034_u32) == 52, "offset mismatch");

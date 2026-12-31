/* class: WalkState */
#include "gen/game/WalkState.h"
#include "game/ClientPlayer.h"
#include "gen/game/ClientActor.h"
#include "gen/game/GameCamera.h"
#include "gen/th_abi.h"

WalkState::WalkState()
{
}

WalkState::~WalkState()
{
}

// ---- doBeforeEntering @ 0x00985aa0 ----
void WalkState::doBeforeEntering()
{
  int32_t iVar1 = 0;
  if ((((*thAtU<0x460, int32_t>(*thAt<0x8, int32_t>(this)) == 0x0) && ((iVar1 = reinterpret_cast<ClientPlayer *>((uintptr_t)*thAt<0x8, int32_t>(this))->isChargeWalkSlow()), (iVar1 == 0x0))) && ((iVar1 = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this))->getRidingActor()), (iVar1 == 0x0))))
  {
    reinterpret_cast<GameCamera *>((uintptr_t)*thAtU<0x60C, uint32_t>(*thAt<0x8, int32_t>(this)))->setBobbing(0x1);
  }
  return;
}

undefined4 WalkState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 009858b0
void WalkState::doBeforeLeaving()
{
  return;
  return;
}

static_assert(sizeof(WalkState_layout32) == 44, "sizeof mismatch for WalkState");
static_assert(offsetof(WalkState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WalkState_layout32, f0028_u32) == 40, "offset mismatch");

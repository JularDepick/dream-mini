/* class: DribbleRunBasketBallState */
#include "gen/game/DribbleRunBasketBallState.h"
#include "gen/th_abi.h"

DribbleRunBasketBallState::DribbleRunBasketBallState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

DribbleRunBasketBallState::~DribbleRunBasketBallState()
{
}

// ---- doBeforeEntering @ 00dfc73c
void DribbleRunBasketBallState::doBeforeEntering()
{
  f002c_u32 = 0x3e800000;
  return;
}

undefined4 DribbleRunBasketBallState::update(float)
{
  return (undefined4)0;
}

void DribbleRunBasketBallState::doBeforeLeaving()
{
  /* 0x00dfc744: 对 +8 的玩家对象经虚槽 0x348 调 (0x15, 0). */
  uintptr_t const obj = static_cast<uintptr_t>(f0008_ptr);
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(obj);
  typedef void (*LeaveFn)(uintptr_t, int, int);
  LeaveFn const fn = reinterpret_cast<LeaveFn>(
      *reinterpret_cast<uintptr_t *>(vt + thVSlot<0x348>()));
  fn(obj, 0x15, 0);
}

static_assert(sizeof(DribbleRunBasketBallState_layout32) == 48, "sizeof mismatch for DribbleRunBasketBallState");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(DribbleRunBasketBallState_layout32, _pad_0014) == 20, "offset mismatch");

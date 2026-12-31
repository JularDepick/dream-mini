/* class: ObstructState */
#include "gen/game/ObstructState.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"

ObstructState::ObstructState()
{
}

// ---- ObstructState @ 00dfdfa0 ----
ObstructState::ObstructState(PlayerControl *arg1)
{
  // 原库此处写回虚表指针, 按口径跳过; 基类构造由本类构造隐式完成.
  (*thAt<0x04, uint32_t>(this)) = 0x17;
  rbSetPtrSlot(*thAt<0x08, uint32_t>(this), (uintptr_t)arg1);
  (*thAt<0x0c, uint32_t>(this)) = 0;
  (*thAt<0x10, uint32_t>(this)) = 0;
  (*thAt<0x18, uint32_t>(this)) = 0;
  (*thAt<0x1c, uint32_t>(this)) = 0;
  // +0x18 起的链表头自指: 前驱与后继都指向该头结点.
  rbSetPtrSlot(*thAt<0x20, uint32_t>(this), (uintptr_t)((char *)this + thOffset<0x18>()));
  rbSetPtrSlot(*thAt<0x24, uint32_t>(this), (uintptr_t)((char *)this + thOffset<0x18>()));
  (*thAt<0x28, uint32_t>(this)) = 0;
  return;
}

ObstructState::~ObstructState()
{
}

// ---- doBeforeEntering @ 0x00dfdefc ----
void ObstructState::doBeforeEntering()
{
  /* 进入阻挡状态时通知 +0x8 的状态机宿主: 走其虚槽 +0x344, 实参 (0x10, 0).
     该槽在已恢复的 ClientActor 虚表映射之外, 按原库偏移直接调用. */
  uintptr_t host = *thAt<8, uintptr_t>(this);
  uintptr_t fn = *(uintptr_t *)(*(uintptr_t *)host + thVSlot<0x344>());
  (reinterpret_cast<void (*)(uintptr_t, int, int)>(fn))(host, 0x10, 0);
}

undefined4 ObstructState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 0x00dfdf10 ----
void ObstructState::doBeforeLeaving()
{
  /* 退出阻挡状态时同一宿主虚槽 +0x348, 实参 (0x11, 0). */
  uintptr_t host = *thAt<8, uintptr_t>(this);
  uintptr_t fn = *(uintptr_t *)(*(uintptr_t *)host + thVSlot<0x348>());
  (reinterpret_cast<void (*)(uintptr_t, int, int)>(fn))(host, 0x11, 0);
}

static_assert(sizeof(ObstructState_layout32) == 44, "sizeof mismatch for ObstructState");
static_assert(offsetof(ObstructState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ObstructState_layout32, f0028_u32) == 40, "offset mismatch");

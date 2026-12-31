/* class: GrabState */
#include "gen/game/GrabState.h"
#include "gen/th_abi.h"
#include "game/phys_globals.h"

GrabState::GrabState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

// ---- GrabState @ 0x00dfcd3c ----
GrabState::GrabState(PlayerControl* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x20, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x24, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0xC, uint8_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x18;
  return;
}

GrabState::~GrabState()
{
}

// ---- doBeforeEntering @ 0x00dfcc58
void GrabState::doBeforeEntering()
{
  /* 原库 0x00dfcc58: 进入抓取状态时先通知 +0x8 的状态机宿主, 走其虚槽 +0x344, 实参 (0x12, 0);
     再用世界管理器 +0x48 内层对象的 +0xc4 写本类 +0x2c, 并清 +0x30. */
  uintptr_t host = static_cast<uintptr_t>(f0008_ptr);
  uintptr_t fn = *(uintptr_t *)(*(uintptr_t *)host + thVSlot<0x344>());
  (reinterpret_cast<void (*)(uintptr_t, int, int)>(fn))(host, 0x12, 0);
  uintptr_t const inner = *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48);
  *thAt<0x2c, uint32_t>(this) = *reinterpret_cast<uint32_t *>(inner + 0xc4);
  *thAt<0x30, uint8_t>(this) = 0;
  return;
}

undefined4 GrabState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 0x00dfcc88 ----
void GrabState::doBeforeLeaving()
{
  /* 退出抓取状态时通知 +0x8 的状态机宿主: 走其虚槽 +0x348, 实参 (0x13, 0).
     该槽在已恢复的 ClientActor 虚表映射之外, 按原库偏移直接调用. */
  uintptr_t host = *thAt<8, uintptr_t>(this);
  uintptr_t fn = *(uintptr_t *)(*(uintptr_t *)host + thVSlot<0x348>());
  (reinterpret_cast<void (*)(uintptr_t, int, int)>(fn))(host, 0x13, 0);
}

static_assert(sizeof(GrabState_layout32) == 56, "sizeof mismatch for GrabState");
static_assert(offsetof(GrabState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(GrabState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GrabState_layout32, _pad_000d) == 13, "offset mismatch");
static_assert(offsetof(GrabState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(GrabState_layout32, _pad_0031) == 49, "offset mismatch");

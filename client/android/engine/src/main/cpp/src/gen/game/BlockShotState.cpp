/* class: BlockShotState */
#include "gen/game/BlockShotState.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include "game/phys_globals.h"

BlockShotState::BlockShotState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
}

// ---- BlockShotState @ 0x00dfaf54 ----
BlockShotState::BlockShotState(PlayerControl* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x20, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x24, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0xC, uint8_t>(this) = 0x0;
  *thAt<0x38, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x19;
  return;
}

BlockShotState::~BlockShotState()
{
}

// ---- doBeforeEntering @ 0x00dfae2c
void BlockShotState::doBeforeEntering()
{
  /* 原库 0x00dfae2c: 向宿主取一次天才值 (类型 0x22), 取回的浮点转整后等于 1 时把 +0x30 置 1,
     +0x34 取世界管理器 +0x48 内层对象的 +0xf4; 否则 +0x30/+0x34 清零.
     两条路径最后都写 +0x2c = 0.25f 与 +0x38 = 0. */
  float fValue = 0.0f;
  reinterpret_cast<ClientPlayer *>(static_cast<uintptr_t>(f0008_u32))
      ->getGeniusValue(0x22, reinterpret_cast<undefined4 *>(&fValue));
  if (static_cast<int32_t>(fValue) == 1) {
    *thAt<0x30, uint8_t>(this) = 1;
    uintptr_t const inner = *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48);
    *thAt<0x34, uint32_t>(this) = *reinterpret_cast<uint32_t *>(inner + 0xf4);
  } else {
    *thAt<0x30, uint8_t>(this) = 0;
    *thAt<0x34, uint32_t>(this) = 0;
  }
  *thAt<0x2c, float>(this) = 0.25f;
  *thAt<0x38, uint32_t>(this) = 0;
  return;
}

undefined4 BlockShotState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 0x00dfae18
void BlockShotState::doBeforeLeaving()
{
  /* 原库 0x00dfae18: 退出格挡状态时通知 +0x8 的状态机宿主, 走其虚槽 +0x348, 实参 (0xf, 0).
     该槽在已恢复的 ClientActor 虚表映射之外, 按原库偏移直接调用. */
  uintptr_t host = *thAt<8, uintptr_t>(this);
  uintptr_t fn = *(uintptr_t *)(*(uintptr_t *)host + thVSlot<0x348>());
  (reinterpret_cast<void (*)(uintptr_t, int, int)>(fn))(host, 0xf, 0);
}

static_assert(sizeof(BlockShotState_layout32) == 60, "sizeof mismatch for BlockShotState");
static_assert(offsetof(BlockShotState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, _pad_000d) == 13, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(BlockShotState_layout32, _pad_0031) == 49, "offset mismatch");

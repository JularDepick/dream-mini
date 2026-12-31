/* class: TackleState */
#include "gen/game/TackleState.h"
#include "gen/th_abi.h"

TackleState::TackleState()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

TackleState::~TackleState()
{
}

// ---- doBeforeEntering @ 00985530
void TackleState::doBeforeEntering()
{
  f002c_u32 = 0x3e800000;
  return;
}

undefined4 TackleState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 00985538 ----
void TackleState::doBeforeLeaving()
{
  // 原库: obj = *(this+8); obj+0x3b8(=[0xee] 个字) 等于 8 时按虚表槽 208 (+0x340) 派发.
    uint32_t *obj = *thAt<0x08, uint32_t *>(this);
    if (reinterpret_cast<int32_t *>(obj)[0xee] == 8) {
      reinterpret_cast<void (*)(void *)>(obj[208])(obj);
    }
    return;
}

static_assert(sizeof(TackleState_layout32) == 48, "sizeof mismatch for TackleState");
static_assert(offsetof(TackleState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(TackleState_layout32, f002c_u32) == 44, "offset mismatch");

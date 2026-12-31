/* class: AILookIdle */
#include "gen/game/AILookIdle.h"
#include "gen/th_abi.h"
#include "stubs.h"

AILookIdle::AILookIdle()
{
}

// ---- AILookIdle @ 0x006b3348 ----
AILookIdle::AILookIdle(ClientMob* param_2, int param_3)
{
  uintptr_t p1 = (uintptr_t)param_2;
  auto p2 = (int32_t)param_3;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  iVar2 = 0x0;
  iVar1 = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x14, uint32_t>(this) = iVar2;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = iVar1;
  *thAt<0x1C, uint32_t>(this) = iVar2;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0x20, uint32_t>(this) = p2;
  *thAt<0x4, uint32_t>(this) = 0x3;
  return;
}

// ---- ~AILookIdle @ 0x006b322c
AILookIdle::~AILookIdle()
{
  AIBase::~AIBase();
}

undefined4 AILookIdle::willRun()
{
  int32_t iVar1;

  iVar1 = GenRandomInt((int32_t)f0020_u32);
  return (undefined4)(iVar1 == 0);
}


// ---- continueRun @ 006b3220
int AILookIdle::continueRun()
{
  /* 原库取 0xc 槽按位取反后的最高位: 槽非 0 时返回 1. */
  return (int)(~f000c_u32 >> 0x1f);
}

void AILookIdle::start()
{
}

// ---- reset @ 006b3228
void AILookIdle::reset()
{
  return;
  return;
}

void AILookIdle::update()
{
  return;
}

// ---- getMotionType @ 006b321c
undefined4 AILookIdle::getMotionType()
{
  return 0;
}

static_assert(sizeof(AILookIdle_layout32) == 36, "sizeof mismatch for AILookIdle");
static_assert(offsetof(AILookIdle_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AILookIdle_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AILookIdle_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AILookIdle_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AILookIdle_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AILookIdle_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AILookIdle_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AILookIdle_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AILookIdle_layout32, f0020_u32) == 32, "offset mismatch");

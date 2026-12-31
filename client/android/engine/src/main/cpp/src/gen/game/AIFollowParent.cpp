/* class: AIFollowParent */
#include "gen/game/AIFollowParent.h"
#include "gen/th_abi.h"



static int32_t iRam006af750 = 0;

AIFollowParent::AIFollowParent()
{
}

// ---- AIFollowParent @ 0x006af7b4 ----
AIFollowParent::AIFollowParent(ClientMob* param_2, float param_3)
{
  uintptr_t p1 = (uintptr_t)param_2;
  auto p2 = (float)param_3;
  *thAt<0xC, uint32_t>(this) = p2;
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  return;
}

// ---- ~AIFollowParent @ 006af738
AIFollowParent::~AIFollowParent()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006af750) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIFollowParent::willRun()
{
  return (undefined4)0;
}

int AIFollowParent::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 006af66c
void AIFollowParent::start()
{
  f0010_u32 = 0;
  return;
}

// ---- reset @ 006af674
void AIFollowParent::reset()
{
  /* 原库与 update 同体(同址): 把 +0x10 的计时槽清零. */
  f0010_u32 = 0;
  return;
}

void AIFollowParent::update()
{
  /* 与 reset 同址同体: 每帧把 +0x10 的计时槽清零. */
  f0010_u32 = 0;
  return;
}

// ---- getMotionType @ 006af668
undefined4 AIFollowParent::getMotionType()
{
  return 6;
}

static_assert(sizeof(AIFollowParent_layout32) == 32, "sizeof mismatch for AIFollowParent");
static_assert(offsetof(AIFollowParent_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFollowParent_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIFollowParent_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIFollowParent_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIFollowParent_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIFollowParent_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIFollowParent_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIFollowParent_layout32, _pad_0014) == 20, "offset mismatch");

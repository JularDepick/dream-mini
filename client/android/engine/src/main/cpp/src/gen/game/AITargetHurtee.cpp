/* class: AITargetHurtee */
#include "gen/game/AITargetHurtee.h"



static int32_t iRam006bc894 = 0;
static int32_t iRam006bc690 = 0;

AITargetHurtee::AITargetHurtee()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint8_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x19) = 0;
}

// ---- AITargetHurtee @ 0x006bc86c ----
AITargetHurtee::AITargetHurtee(ClientMob* p1, bool p2, bool p3) : AITarget(p1, false)
{
  f0014_u32 = 0;
  f0018_u8 = (unsigned char)p2;
  f0019_u8 = (unsigned char)p3;
  f0004_u32 = 1;
  return;
}

// ---- ~AITargetHurtee @ 0x006bc678
AITargetHurtee::~AITargetHurtee()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bc690) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITargetHurtee::willRun()
{
  return (undefined4)0;
}

void AITargetHurtee::start()
{
  AITarget::start();
}

// ---- canInterruptInteract @ 006bc670
undefined4 AITargetHurtee::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006bc674
undefined4 AITargetHurtee::canInterruptedByInteract()
{
  return 0;
}


static_assert(sizeof(AITargetHurtee_layout32) == 28, "sizeof mismatch for AITargetHurtee");
static_assert(offsetof(AITargetHurtee_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITargetHurtee_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AITargetHurtee_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITargetHurtee_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(AITargetHurtee_layout32, f0019_u8) == 25, "offset mismatch");
static_assert(offsetof(AITargetHurtee_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AITargetHurtee_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AITargetHurtee_layout32, _pad_001a) == 26, "offset mismatch");

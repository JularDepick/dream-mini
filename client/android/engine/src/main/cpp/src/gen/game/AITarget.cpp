/* class: AITarget */
#include "gen/game/AITarget.h"
#include "game/ClientActor.h"

AITarget::AITarget()
{
}

AITarget::~AITarget()
{
}

int AITarget::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 00d90180
void AITarget::start()
{
  f0010_u32 = 0;
  return;
}

void AITarget::reset()
{
  reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr)->setToAttackTarget(0);
}

int AITarget::isSuitableTarget(ClientActor*)
{
  return (int)0;
}

static_assert(sizeof(AITarget_layout32) == 20, "sizeof mismatch for AITarget");
static_assert(offsetof(AITarget_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITarget_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AITarget_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AITarget_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(AITarget_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AITarget_layout32, _pad_000d) == 13, "offset mismatch");

AITarget::AITarget(ClientMob*, bool)
{
}

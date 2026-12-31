/* class: AIBoom */
#include "gen/game/AIBoom.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/game/ActorVision.h"
#include "gen/th_abi.h"

AIBoom::AIBoom()
{
}

// ---- ~AIBoom @ 0x006a4f20
AIBoom::~AIBoom()
{
  AIBase::~AIBase();
}

undefined4 AIBoom::willRun()
{
  ClientActor *actor = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this));
  undefined4 result = 0;
  if (*thAt<0x38, uint32_t>(actor) == 0 && *thAt<0x3c, uint32_t>(actor) == 0 &&
      *thAt<0xcc, uint8_t>(actor) != 0 && actor->getToAttackTarget() != 0) {
    int shifted = (int)(*thAt<0x98, uint32_t>(actor) << 0x1b);
    if (-1 < shifted) {
      result = (undefined4)reinterpret_cast<ActorVision *>((uintptr_t)*thAt<0xac, uint32_t>(actor))->canSeeInAICache(reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0xac, uint32_t>(actor)));
    }
  }
  return result;
}

// ---- start @ 0x006a4f3c ----
void AIBoom::start()
{
  ClientActor *target = reinterpret_cast<ClientActor *>((uintptr_t)((ClientActor *)(uintptr_t)f0008_u32)->getToAttackTarget());
  if (target != 0) {
    f0010_u32 = *(uint32_t *)((uintptr_t)target + 0xe0);
    f0014_u32 = *(uint32_t *)((uintptr_t)target + 0xe4);
    f0018_u32 = 0;
  }
}

// ---- reset @ 0x006a4f98 ----
void AIBoom::reset()
{
  f0010_u32 = 0;
  f0014_u32 = 0;
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x98) &= 0xffffffefU;
  *(uint32_t *)((uintptr_t)f0008_u32 + 0x220) = 0;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
}

void AIBoom::update()
{
  AIBase::update();
}

// ---- canInterruptInteract @ 006a4f14
undefined4 AIBoom::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006a4f18
undefined4 AIBoom::canInterruptedByInteract()
{
  return 0;
}

// ---- getMotionType @ 006a4f1c
undefined4 AIBoom::getMotionType()
{
  return 0xd;
}

AIBoom::AIBoom(ClientMob* a1)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  return;
}

static_assert(sizeof(AIBoom_layout32) == 28, "sizeof mismatch for AIBoom");
static_assert(offsetof(AIBoom_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIBoom_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIBoom_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIBoom_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIBoom_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIBoom_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIBoom_layout32, _pad_000c) == 12, "offset mismatch");

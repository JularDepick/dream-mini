/* class: AITargetNonTamed */
#include "gen/game/AITargetNonTamed.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientActorMgr.h"



static int32_t iRam006bcabc = 0;

AITargetNonTamed::AITargetNonTamed()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
}

// ---- ~AITargetNonTamed @ 0x006bcaa4
AITargetNonTamed::~AITargetNonTamed()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bcabc) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITargetNonTamed::willRun()
{
  return (undefined4)0;
}

void AITargetNonTamed::start()
{
  ClientActor *const mob = reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr);
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>((uintptr_t)mob->getActorMgr());

  mob->setToAttackTarget(
      (uintptr_t)mgr->findActorByWID((int64_t)(uintptr_t)mgr, (uintptr_t)f0020_u32,
                                     (uintptr_t)f0024_u32));
  AITarget::start();
}

AITargetNonTamed::AITargetNonTamed(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  return;
}

static_assert(sizeof(AITargetNonTamed_layout32) == 40, "sizeof mismatch for AITargetNonTamed");
static_assert(offsetof(AITargetNonTamed_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITargetNonTamed_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AITargetNonTamed_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AITargetNonTamed_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITargetNonTamed_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AITargetNonTamed_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AITargetNonTamed_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AITargetNonTamed_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AITargetNonTamed_layout32, _pad_001c) == 28, "offset mismatch");

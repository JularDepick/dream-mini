/* class: AITargetNearest */
#include "gen/game/AITargetNearest.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientActorMgr.h"



static int32_t iRam006bc8b8 = 0;

AITargetNearest::AITargetNearest()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
}

// ---- ~AITargetNearest @ 0x006bc8a0
AITargetNearest::~AITargetNearest()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bc8b8) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITargetNearest::willRun()
{
  return (undefined4)0;
}

void AITargetNearest::start()
{
  ClientActor *const mob = reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr);
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>((uintptr_t)mob->getActorMgr());

  mob->setToAttackTarget(
      (uintptr_t)mgr->findActorByWID((int64_t)(uintptr_t)mgr, (uintptr_t)f0020_u32,
                                     (uintptr_t)f0024_u32));
  AITarget::start();
}

// ---- canInterruptInteract @ 006bc898
undefined4 AITargetNearest::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006bc89c
undefined4 AITargetNearest::canInterruptedByInteract()
{
  return 0;
}

AITargetNearest::AITargetNearest(ClientMob* a1, int a2, bool a3, float a4, float a5)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a3;
  std::memcpy(reinterpret_cast<char *>(this) + 0x18, &a5, sizeof(a5));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  return;
}

static_assert(sizeof(AITargetNearest_layout32) == 44, "sizeof mismatch for AITargetNearest");
static_assert(offsetof(AITargetNearest_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AITargetNearest_layout32, _pad_001c) == 28, "offset mismatch");

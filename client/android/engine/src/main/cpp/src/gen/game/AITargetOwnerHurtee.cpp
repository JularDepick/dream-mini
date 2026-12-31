/* class: AITargetOwnerHurtee */
#include "gen/game/AITargetOwnerHurtee.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/th_abi.h"
#include "gen/game/AITarget.h"
#include "game/ClientActor.h"




static int32_t iRam006bcc94 = 0;
static int32_t iRam006bcbd8 = 0;

AITargetOwnerHurtee::AITargetOwnerHurtee()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
}

// ---- AITargetOwnerHurtee @ 0x006bcc74 ----
AITargetOwnerHurtee::AITargetOwnerHurtee(ClientMob* param_1) : AITarget(param_1, false)
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bcc94) + 8U;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = 0U;
  (*(uint32_t *)((char *)thAt<0x4>(this))) = 1U;
  return;
}

// ---- ~AITargetOwnerHurtee @ 006bcbc0
AITargetOwnerHurtee::~AITargetOwnerHurtee()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bcbd8) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITargetOwnerHurtee::willRun()
{
  uintptr_t actor = *thAt<0x8, uintptr_t>(this);
  uintptr_t ownerField = *thAtU<0x240, uintptr_t>(actor);
  if (ownerField == 0) {
    return (undefined4)0;
  }
  uintptr_t owner = (uintptr_t)reinterpret_cast<ClientMob *>(ownerField)->getTamedOwner();
  if (owner == 0) {
    return (undefined4)0;
  }
  uint32_t myType = *thAt<0x14, uint32_t>(this);
  uint32_t ownerType = *thAtU<0xb4, uint32_t>(owner);
  if (myType == ownerType) {
    return (undefined4)0;
  }
  if (!AITarget::isSuitableTarget(reinterpret_cast<ClientActor *>(owner))) {
    return (undefined4)0;
  }
  return (undefined4)reinterpret_cast<ClientMob *>(actor)->followOwnerAttack(reinterpret_cast<ClientActor *>(owner), nullptr);
}

// ---- start @ 0x006bcc48 ----
void AITargetOwnerHurtee::start()
{
  uintptr_t _t0 = reinterpret_cast<ClientMob *>((uintptr_t)(*thAt<0x8, uint32_t>(this)))->getTamedOwner();
  if (_t0) {
    *thAt<0x14, uint32_t>(this) = *(uint32_t *)((uintptr_t)(_t0) + 0xB4);
    uintptr_t _t1 = reinterpret_cast<ClientActor *>((uintptr_t)(_t0))->getBeHurtTarget();
    reinterpret_cast<ClientActor *>((uintptr_t)(*thAt<0x8, uint32_t>(this)))->setToAttackTarget(_t1);
  }
  AITarget::start();
}

// ---- canInterruptedByInteract @ 006bcbbc
undefined4 AITargetOwnerHurtee::canInterruptedByInteract()
{
  return 0;
}


static_assert(sizeof(AITargetOwnerHurtee_layout32) == 24, "sizeof mismatch for AITargetOwnerHurtee");
static_assert(offsetof(AITargetOwnerHurtee_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITargetOwnerHurtee_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AITargetOwnerHurtee_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AITargetOwnerHurtee_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITargetOwnerHurtee_layout32, _pad_000c) == 12, "offset mismatch");

/* class: AIFishAttack */
#include "gen/game/AIFishAttack.h"
#include "gen/game/ActorVision.h"
#include "game/ClientActor.h"
#include "game/ClientActor.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/game/ClientActor.h"



static int32_t iRam006ad498 = 0;

AIFishAttack::AIFishAttack()
{
}

AIFishAttack::AIFishAttack(ClientMob*, bool, float)
{
}

// ---- ~AIFishAttack @ 006ad480
AIFishAttack::~AIFishAttack()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ad498) + 8U;
  AIBase::~AIBase();
  return;
}
undefined4 AIFishAttack::willRun()
{
  // 原库虚槽 ClientActor vt[45] +0xb4 -> bool isDead().
  ClientActor* target = reinterpret_cast<ClientActor*>((uintptr_t)reinterpret_cast<ClientActor*>((uintptr_t)f0008_ptr)->getToAttackTarget());
  if ((target == 0) ||
      (((uint8_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)target + thVSlot<0xb4>())))((void *)target) != 0) ||
      (target->isInWater() == 0)) {
    return 0;
  }
  return (undefined4)((ActorVision*)(uintptr_t)(*(uint32_t *)((uintptr_t)f0008_ptr + 0xac)))->canSee(target);
}
int AIFishAttack::continueRun()
{
  // 原库虚槽 ClientActor vt[45] +0xb4 -> bool isDead().
  if (reinterpret_cast<ClientActor*>((uintptr_t)f0008_ptr)->isInWater() == 0) { return 0; }
  ClientActor* target = reinterpret_cast<ClientActor*>((uintptr_t)reinterpret_cast<ClientActor*>((uintptr_t)f0008_ptr)->getToAttackTarget());
  if ((target == 0) ||
      (((uint8_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)target + thVSlot<0xb4>())))((void *)target) != 0) ||
      (target->isInWater() == 0)) {
    return 0;
  }
  return (int)((ActorVision*)(uintptr_t)(*(uint32_t *)((uintptr_t)f0008_ptr + 0xac)))->canSee(target);
}

void AIFishAttack::start()
{
  *thAt<0x24, uint32_t>(this) = 0;
  uintptr_t const data = *thAt<0x10, uintptr_t>(this);
  *reinterpret_cast<uint32_t *>(data + 0x13c) = *thAt<0xc, uint32_t>(this);
  *reinterpret_cast<uint8_t *>(data + 0x134) = 1;
  ClientActor *const mob = reinterpret_cast<ClientActor *>(*thAt<8, uintptr_t>(this));
  ClientActor *const target = reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(mob->getToAttackTarget()));
  WCoord const *const pos = reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(target->getPosition()));
  *reinterpret_cast<int32_t *>(data + 0x118) = pos->x;
  *reinterpret_cast<int32_t *>(data + 0x11c) = pos->y + 100;
  *reinterpret_cast<int32_t *>(data + 0x120) = pos->z;
  *reinterpret_cast<uint32_t *>(data + 0x158) |= 0x800u;
}

// ---- reset @ 006ad454
void AIFishAttack::reset()
{
  uint32_t uVar1 = 0;
  f0024_u32 = 0;
  (*(uint32_t *)((char *)(uintptr_t)f0010_u32 + 0x13c)) = 0x3f800000;
  uVar1 = (*(uint32_t *)((char *)(uintptr_t)f0010_u32 + 0x158));
  if (((uVar1 & 0x800) == 0x800))
  {
    (*(uint32_t *)((char *)(uintptr_t)f0010_u32 + 0x158)) = (uVar1 ^ 0x800);
  }
  return;
}

void AIFishAttack::update()
{
  AIBase::update();
}

// ---- canInterruptInteract @ 006ad44c
undefined4 AIFishAttack::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006ad450
undefined4 AIFishAttack::canInterruptedByInteract()
{
  return 0;
}

bool AIFishAttack::atkDist(ClientActor*)
{
  return (bool)0;
}

static_assert(sizeof(AIFishAttack_layout32) == 40, "sizeof mismatch for AIFishAttack");
static_assert(offsetof(AIFishAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFishAttack_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIFishAttack_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIFishAttack_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIFishAttack_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIFishAttack_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIFishAttack_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIFishAttack_layout32, _pad_0014) == 20, "offset mismatch");

/* class: AIFlyAttack */
#include "gen/game/AIFlyAttack.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "gen/game/ActorVision.h"
#include "gen/game/ClientActor.h"
#include "gen/game/WCoord.h"
#include "gen/game/ClientActorMgr.h"



static int32_t iRam006adfe4 = 0;

AIFlyAttack::AIFlyAttack()
{
}

// ---- ~AIFlyAttack @ 006adfcc
AIFlyAttack::~AIFlyAttack()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006adfe4) + 8U;
  AIBase::~AIBase();
  return;
}
undefined4 AIFlyAttack::willRun()
{
  // 原库虚槽 ClientActor vt[45] +0xb4 -> bool isDead().
  ClientActor* target = reinterpret_cast<ClientActor*>((uintptr_t)reinterpret_cast<ClientActor*>((uintptr_t)f0008_ptr)->getToAttackTarget());
  if ((target == 0) ||
      (((uint8_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)target + thVSlot<0xb4>())))((void *)target) != 0) ||
      (target->isInWater() != 0)) {
    return 0;
  }
  return (undefined4)((ActorVision*)(uintptr_t)(*(uint32_t *)((uintptr_t)f0008_ptr + 0xac)))->canSee(target);
}

// ---- continueRun @ 0x006ae0e4
int AIFlyAttack::continueRun()
{
  int32_t iVar1 = (int32_t)reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr)->isInWater();
  uint32_t uVar3;
  if (iVar1 == 0) {
    int *piVar2 = (int *)reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr)->getToAttackTarget();
    uVar3 = 0;
    if (piVar2 != 0) {
      uintptr_t vt = *(uintptr_t *)(*(uintptr_t *)piVar2 + thVSlot<0xb4>());
      iVar1 = ((int32_t (*)())vt)();
      if ((iVar1 == 0) && (reinterpret_cast<ClientActor *>((uintptr_t)piVar2)->isInWater() == 0)) {
        uVar3 = reinterpret_cast<ActorVision *>((uintptr_t)(*(uint32_t *)((uintptr_t)f0008_ptr + 0xac)))->canSee(reinterpret_cast<ClientActor *>((uintptr_t)piVar2));
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return (int)uVar3;
}

void AIFlyAttack::start()
{
  *thAt<0x24, uint32_t>(this) = 0;
  uintptr_t const data = *thAt<0x10, uintptr_t>(this);
  if (data == 0) {
    return;
  }
  *reinterpret_cast<uint32_t *>(data + 0x13c) = *thAt<0xc, uint32_t>(this);
  *reinterpret_cast<uint8_t *>(data + 0x134) = 1;
  uintptr_t const mobRaw = *thAt<8, uintptr_t>(this);
  if (mobRaw == 0) {
    return;
  }
  ClientActor *const mob = reinterpret_cast<ClientActor *>(mobRaw);
  uintptr_t const targetRaw = static_cast<uintptr_t>(mob->getToAttackTarget());
  if (targetRaw == 0) {
    return;
  }
  ClientActor *const target = reinterpret_cast<ClientActor *>(targetRaw);
  WCoord const *const pos = reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(target->getPosition()));
  *reinterpret_cast<int32_t *>(data + 0x118) = pos->x;
  *reinterpret_cast<int32_t *>(data + 0x11c) = pos->y + 100;
  *reinterpret_cast<int32_t *>(data + 0x120) = pos->z;
  *reinterpret_cast<uint32_t *>(data + 0x158) |= 0x800u;
}

// ---- reset @ 006adf9c
void AIFlyAttack::reset()
{
  uint32_t uVar1 = 0;
  f0024_u32 = 0;
  if ((((int32_t)f0010_u32) != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)f0010_u32 + 0x13c)) = 0x3f800000;
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)f0010_u32 + 0x158));
    if (((uVar1 & 0x800) == 0x800))
    {
      (*(uint32_t *)((char *)(uintptr_t)f0010_u32 + 0x158)) = (uVar1 ^ 0x800);
    }
  }
  return;
}

void AIFlyAttack::update()
{
  AIBase::update();
}

// ---- canInterruptInteract @ 006adf98
undefined4 AIFlyAttack::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006adf94
undefined4 AIFlyAttack::canInterruptedByInteract()
{
  return 0;
}

bool AIFlyAttack::atkDist(ClientActor*)
{
  return (bool)0;
}

AIFlyAttack::AIFlyAttack(ClientMob* a1, bool a2, float a3, int a4, int a5)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  std::memcpy(reinterpret_cast<char *>(this) + 0x7, &a3, sizeof(a3));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  return;
}

static_assert(sizeof(AIFlyAttack_layout32) == 48, "sizeof mismatch for AIFlyAttack");
static_assert(offsetof(AIFlyAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIFlyAttack_layout32, _pad_0014) == 20, "offset mismatch");

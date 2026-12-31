/* class: AIGhostBumpAttack */
#include "gen/game/AIGhostBumpAttack.h"
#include "gen/game/AIBumpAttack.h"
#include "stubs.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"



static int32_t iRam006afc1c = 0;
static int32_t iRam006afcec = 0;

// ---- AIGhostBumpAttack @ 006afcb8
AIGhostBumpAttack::AIGhostBumpAttack() : AIBumpAttack()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006afcec) + 8U;
  return;
}

// ---- ~AIGhostBumpAttack @ 006afc04
AIGhostBumpAttack::~AIGhostBumpAttack()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006afc1c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIGhostBumpAttack::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006afc7c ----
int AIGhostBumpAttack::continueRun()
{
  uintptr_t const self = (uintptr_t)this;

  /* 先按原库走基类 AIBumpAttack::continueRun 的实现, 再从 0x8 的 mob 上取同型标志. */
  if ((int32_t)AIBumpAttack::continueRun() == 0)
    return 0;
  uintptr_t const piVar1 = *(uint32_t *)(self + 0x8);
  if (piVar1 == 0)
    return 0;
  int32_t const iVar2 = (int32_t)__dynamic_cast(piVar1, *(uint32_t *)(uintptr_t)0x01bb68b0u,
                                               *(uint32_t *)(uintptr_t)0x01bb6a44u, 0);
  if (iVar2 == 0)
    return 0;
  return (int32_t)*(uint8_t *)(iVar2 + 0x2d8);
}

static_assert(sizeof(AIGhostBumpAttack_layout32) == 12, "sizeof mismatch for AIGhostBumpAttack");
static_assert(offsetof(AIGhostBumpAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIGhostBumpAttack_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIGhostBumpAttack_layout32, _pad_0004) == 4, "offset mismatch");

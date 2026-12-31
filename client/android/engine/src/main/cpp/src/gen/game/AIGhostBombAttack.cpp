/* class: AIGhostBombAttack */
#include "gen/game/AIGhostBombAttack.h"
#include "gen/game/AIWizardProjectileAttack.h"
#include "stubs.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"




static int32_t iRam006afb88 = 0;
static int32_t iRam006afb30 = 0;

// ---- AIGhostBombAttack @ 006afb54
AIGhostBombAttack::AIGhostBombAttack() : AIWizardProjectileAttack()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006afb88) + 8U;
  return;
}

// ---- AIGhostBombAttack C1 @ 0x006afb54 (56B) ----
// 反编译: 调基类带参构造, 重设 vptr; 无自有字段写入.
AIGhostBombAttack::AIGhostBombAttack(ClientMob* mob, float fArg, int iReg, int iStack,
             float fUnused, int iA, float fB, int iC, int iD)
  : AIWizardProjectileAttack(mob, fArg, iReg, iStack, fUnused, iA, fB, iC, iD)
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)(int32_t)((uintptr_t)iRam006afb88) + 8U;
}

// ---- ~AIGhostBombAttack @ 006afb18
AIGhostBombAttack::~AIGhostBombAttack()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006afb30) + 8U;
  AIWizardProjectileAttack::~AIWizardProjectileAttack();
  return;
}

undefined4 AIGhostBombAttack::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006afbc8 ----
int AIGhostBombAttack::continueRun()
{
  uintptr_t const self = (uintptr_t)this;

  /* 先按原库走基类 AIWizardProjectileAttack::continueRun 的实现, 再从 0x8 的 mob 上取同型标志. */
  if ((int32_t)AIWizardProjectileAttack::continueRun() == 0)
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

static_assert(sizeof(AIGhostBombAttack_layout32) == 12, "sizeof mismatch for AIGhostBombAttack");
static_assert(offsetof(AIGhostBombAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIGhostBombAttack_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIGhostBombAttack_layout32, _pad_0004) == 4, "offset mismatch");

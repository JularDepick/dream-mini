/* class: AIToppleOver */
#include "gen/game/AIToppleOver.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"



static int32_t iRam006bdf88 = 0;

AIToppleOver::AIToppleOver()
{
}

// ---- ~AIToppleOver @ 006bdf70
AIToppleOver::~AIToppleOver()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bdf88) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIToppleOver::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 006bdf8c
int AIToppleOver::continueRun()
{
  uint32_t owner = (uint32_t)reinterpret_cast<ClientMob *>((uintptr_t)f0008_u32)->getTamedOwner();
  bool bVar2 = false;
  if (((*(uint32_t *)((char *)(*(uint32_t *)((char *)thAt<0x8>(this))) + 0x98)) >> 0x11 & (uint32_t)(owner != 0)) != 0) {
    bVar2 = reinterpret_cast<ClientActor *>((uintptr_t)f0008_u32)->getBeHurtTarget() == 0;
  }
  return (int)bVar2;
}

// ---- start @ 0x006bdfb4 ----
void AIToppleOver::start()
{
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(*thAt<0x8, int32_t>(this)))->clearPathEntity();
  return;
}

// ---- reset @ 006bdf6c
void AIToppleOver::reset()
{
  return;
  return;
}

AIToppleOver::AIToppleOver(ClientMob* a1)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 5;
  return;
}

static_assert(sizeof(AIToppleOver_layout32) == 12, "sizeof mismatch for AIToppleOver");
static_assert(offsetof(AIToppleOver_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIToppleOver_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIToppleOver_layout32, f0008_u32) == 8, "offset mismatch");

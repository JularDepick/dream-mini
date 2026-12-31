/* class: AIRestrictSun */
#include "gen/game/AIRestrictSun.h"
#include "gen/th_abi.h"
#include "game/World.h"



static int32_t iRam006b93f0 = 0;

AIRestrictSun::AIRestrictSun()
{
}

// ---- ~AIRestrictSun @ 0x006b93d8
AIRestrictSun::~AIRestrictSun()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b93f0) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIRestrictSun::willRun()
{

  // 原库: 池 0x6b93d4 整字 0x2edf (11999); return (uint8)(getTimeInDay(world) <= 11999).
  uintptr_t const owner = (uintptr_t)*thAt<0x8, uint32_t>(this);
  uintptr_t const world = (uintptr_t)*thAtU<0x90, uint32_t>(owner);
  uint32_t const t = reinterpret_cast<World *>(world)->getTimeInDay();
  return (undefined4)(uint8_t)(t <= 0x2EDFu);

}

// ---- start @ 006b93a0
void AIRestrictSun::start()
{
  (*(uint8_t *)((char *)(uintptr_t)f0008_u32 + 0xc0)) = 1;
  return;
}

// ---- reset @ 006b93ac
void AIRestrictSun::reset()
{
  (*(uint8_t *)((char *)(uintptr_t)f0008_u32 + 0xc0)) = 0;
  return;
}

AIRestrictSun::AIRestrictSun(ClientMob* a1)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  return;
}

static_assert(sizeof(AIRestrictSun_layout32) == 12, "sizeof mismatch for AIRestrictSun");
static_assert(offsetof(AIRestrictSun_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIRestrictSun_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIRestrictSun_layout32, f0008_u32) == 8, "offset mismatch");

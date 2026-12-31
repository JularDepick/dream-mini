/* class: AIRideHorse */
#include "gen/game/AIRideHorse.h"



static int32_t iRam006b9454 = 0;

AIRideHorse::AIRideHorse()
{
}

// ---- ~AIRideHorse @ 0x006b943c
AIRideHorse::~AIRideHorse()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b9454) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIRideHorse::willRun()
{
  return (undefined4)0;
}

int AIRideHorse::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 006b942c
void AIRideHorse::start()
{
  return;
  return;
}

// ---- reset @ 006b9430
void AIRideHorse::reset()
{
  f0018_u32 = 0;
  f001c_u32 = 0;
  return;
}

void AIRideHorse::update()
{
  return;
}

AIRideHorse::AIRideHorse(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AIRideHorse_layout32) == 32, "sizeof mismatch for AIRideHorse");
static_assert(offsetof(AIRideHorse_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIRideHorse_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIRideHorse_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIRideHorse_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIRideHorse_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIRideHorse_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIRideHorse_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIRideHorse_layout32, _pad_0014) == 20, "offset mismatch");

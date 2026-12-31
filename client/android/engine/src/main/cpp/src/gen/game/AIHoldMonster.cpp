/* class: AIHoldMonster */
#include "gen/game/AIHoldMonster.h"




static uint32_t uRam006b03a4 = 0;
static uint32_t uRam006b03a8 = 0;
static int32_t iRam006b0350 = 0;

AIHoldMonster::AIHoldMonster()
{
}

// ---- ~AIHoldMonster @ 006b0338
AIHoldMonster::~AIHoldMonster()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b0350) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIHoldMonster::willRun()
{
  return (undefined4)0;
}

int AIHoldMonster::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 006b0328
void AIHoldMonster::start()
{
  if ((((int32_t)f0028_u32) == 1))
  {
    f0024_u32 = 200;
  }
  return;
}

// ---- reset @ 006b0374
void AIHoldMonster::reset()
{
  uintptr_t uVar2;

  f0018_u32 = 0;
  f001c_u32 = 0;
  f0028_u32 = 0;
  f0024_u32 = 0;
  uVar2 = (uintptr_t)f0008_ptr;
  (*(uint32_t *)(uVar2 + 0x98)) = uRam006b03a4 & (*(uint32_t *)(uVar2 + 0x98));
  if (f0028_u32 == 3) {
    (*(uint32_t *)(uVar2 + 0x98)) = uRam006b03a8 & (*(uint32_t *)(uVar2 + 0x98));
  }
  return;
}

// ---- update @ 006b0334
void AIHoldMonster::update()
{
  return;
  return;
}

undefined4 AIHoldMonster::holdTarget()
{
  return (undefined4)0;
}

AIHoldMonster::AIHoldMonster(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  return;
}

static_assert(sizeof(AIHoldMonster_layout32) == 56, "sizeof mismatch for AIHoldMonster");
static_assert(offsetof(AIHoldMonster_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AIHoldMonster_layout32, _pad_0014) == 20, "offset mismatch");

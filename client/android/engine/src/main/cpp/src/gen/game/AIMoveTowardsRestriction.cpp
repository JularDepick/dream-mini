/* class: AIMoveTowardsRestriction */
#include "gen/game/AIMoveTowardsRestriction.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "common/stubs.h"

AIMoveTowardsRestriction::AIMoveTowardsRestriction()
{
}

// ---- ~AIMoveTowardsRestriction @ 0x006b47b0
AIMoveTowardsRestriction::~AIMoveTowardsRestriction()
{
  AIBase::~AIBase();
}

undefined4 AIMoveTowardsRestriction::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b47cc
int AIMoveTowardsRestriction::continueRun()
{
  uint8_t bVar1;

  bVar1 = (uint8_t)reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->noPath();
  bVar1 = (uint8_t)(bVar1 ^ 1);
  return (int)bVar1;
}

// ---- start @ 0x006b47e4 ----
void AIMoveTowardsRestriction::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->tryMoveTo((int)f000c_u32, (int)f0010_u32, (int)f0014_u32, *reinterpret_cast<float *>(&f0018_u32), -1, -1, false);
}

// ---- reset @ 006b47ac
void AIMoveTowardsRestriction::reset()
{
  return;
  return;
}

AIMoveTowardsRestriction::AIMoveTowardsRestriction(ClientMob* a1, float a2)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  return;
}

static_assert(sizeof(AIMoveTowardsRestriction_layout32) == 28, "sizeof mismatch for AIMoveTowardsRestriction");
static_assert(offsetof(AIMoveTowardsRestriction_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIMoveTowardsRestriction_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIMoveTowardsRestriction_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIMoveTowardsRestriction_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIMoveTowardsRestriction_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIMoveTowardsRestriction_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIMoveTowardsRestriction_layout32, f0018_u32) == 24, "offset mismatch");

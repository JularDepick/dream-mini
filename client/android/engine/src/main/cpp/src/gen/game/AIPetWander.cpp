/* class: AIPetWander */
#include "gen/game/AIPetWander.h"
#include "gen/game/ClientMob.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientActorMgr.h"

AIPetWander::AIPetWander()
{
}

// ---- ~AIPetWander @ 0x006b71b8
AIPetWander::~AIPetWander()
{
  AIBase::~AIBase();
}

undefined4 AIPetWander::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b7230
int AIPetWander::continueRun()
{
  uint8_t bVar1;
  int iVar2;

  iVar2 = (int)reinterpret_cast<ClientMob *>((uintptr_t)f0008_u32)->getTamedOwner();
  bVar1 = 0;
  if (iVar2 == 0) {
    bVar1 = (uint8_t)reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->noPath();
    bVar1 = (uint8_t)(bVar1 ^ 1);
  }
  return (int)bVar1;
}

// ---- start @ 0x006b71d4 ----
void AIPetWander::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->tryMoveTo((int)f000c_u32, (int)f0010_u32, (int)f0014_u32, *reinterpret_cast<float *>(&f0018_u32), -1, -1, false);
}

// ---- reset @ 0x006b7200 ----
void AIPetWander::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
}

// ---- getMotionType @ 006b71b4
undefined4 AIPetWander::getMotionType()
{
  return 2;
}

AIPetWander::AIPetWander(ClientMob* a1, float a2, int a3)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  return;
}

static_assert(sizeof(AIPetWander_layout32) == 32, "sizeof mismatch for AIPetWander");
static_assert(offsetof(AIPetWander_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPetWander_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIPetWander_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIPetWander_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPetWander_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPetWander_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPetWander_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPetWander_layout32, f001c_u32) == 28, "offset mismatch");

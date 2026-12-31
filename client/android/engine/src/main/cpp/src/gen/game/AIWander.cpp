/* class: AIWander */
#include "gen/game/AIWander.h"

#include "gen/game/ActorBody.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/th_abi.h"
#include "game/mps_stubs.h"


static int32_t iRam006be14c = 0;

AIWander::AIWander()
{
}

// ---- ~AIWander @ 006be134
AIWander::~AIWander()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006be14c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIWander::willRun()
{
  undefined4 result = 0;
  if (GenRandomInt((int)*thAt<0x1c, uint32_t>(this)) == 0) {
    ClientActor *actor = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this));
    result = (undefined4)reinterpret_cast<NavigationPath *>((uintptr_t)*thAt<0xbc, uint32_t>(actor))->tryMoveTo(
      (int)*thAt<0xc, uint32_t>(this), (int)*thAt<0x10, uint32_t>(this), (int)*thAt<0x14, uint32_t>(this),
      10, 7, 0, 10);
  }
  return result;
}

// ---- continueRun @ 006be204
int AIWander::continueRun()
{
  uint32_t uVar1 = (uint32_t)reinterpret_cast<ActorBody *>(
      *(uint32_t *)((uintptr_t)f0008_ptr + 0x70))->hasAnimPlaying(0x15);
  if (uVar1 == 0) {
    uVar1 = reinterpret_cast<NavigationPath *>(
        *(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->noPath() ^ 1U;
  }
  return (int)uVar1;
}

// ---- start @ 0x006be150 ----
void AIWander::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo((int)f000c_u32, (int)f0010_u32, (int)f0014_u32, *reinterpret_cast<float *>(&f0018_u32), -1, -1, false);
}

// ---- reset @ 0x006be17c ----
void AIWander::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
}

void AIWander::update()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
}

// ---- getMotionType @ 006be130
undefined4 AIWander::getMotionType()
{
  return 2;
}

AIWander::AIWander(ClientMob* a1, float a2, int a3, bool a4)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 600;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x9) = 0;
  return;
}

static_assert(sizeof(AIWander_layout32) == 40, "sizeof mismatch for AIWander");
static_assert(offsetof(AIWander_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIWander_layout32, f0024_u8) == 36, "offset mismatch");
static_assert(offsetof(AIWander_layout32, _pad_0025) == 37, "offset mismatch");

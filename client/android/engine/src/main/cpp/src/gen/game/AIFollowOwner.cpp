/* class: AIFollowOwner */
#include "gen/game/AIFollowOwner.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/WCoord.h"
#include "gen/game/LivingLocoMotion.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/gt13_globals.h"
#include "common/stubs.h"



static int32_t iRam006af228 = 0;

AIFollowOwner::AIFollowOwner()
{
}

// ---- ~AIFollowOwner @ 006af210
AIFollowOwner::~AIFollowOwner()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006af228) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIFollowOwner::willRun()
{
  return (undefined4)0;
}

int AIFollowOwner::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 006af1fc
void AIFollowOwner::start()
{
  f0020_u32 = 0;
  f0018_u8 = (*(uint8_t *)((char *)(uintptr_t)f0008_ptr + 0xa1));
  (*(uint8_t *)((char *)(uintptr_t)f0008_ptr + 0xa1)) = 0;
  return;
}

// ---- reset @ 0x006af284 ----
void AIFollowOwner::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
  *(uint8_t *)((uintptr_t)f0008_ptr + 0xa1) = f0018_u8;
}

void AIFollowOwner::update()
{
  AIBase::update();
}

// ---- getMotionType @ 006af1f8
undefined4 AIFollowOwner::getMotionType()
{
  return 5;
}

undefined4 AIFollowOwner::tryGotoPos(WCoord const& pos)
{
  uintptr_t const mob = static_cast<uintptr_t>(f0008_ptr);
  World *const world = reinterpret_cast<World *>(*thAtU<0x90, uint32_t>(mob));
  for (int32_t dx = -2; dx <= 2; ++dx) {
    for (int32_t dz = -2; dz <= 2; ++dz) {
      if (dx >= -1 && dx <= 1 && dz >= -1 && dz <= 1) continue;
      WCoord cell;
      cell.x = pos.x + dx;
      cell.y = pos.y;
      cell.z = pos.z + dz;
      WCoord check;
      check.x = cell.x + g_DirectionCoord[12];
      check.y = cell.y + g_DirectionCoord[13];
      check.z = cell.z + g_DirectionCoord[14];
      if (world->doesBlockHaveSolidTopSurface(reinterpret_cast<uintptr_t>(&check)) == 0) continue;
      if (world->isBlockNormalCube(reinterpret_cast<uintptr_t>(&cell)) != 0) continue;
      WCoord check2;
      check2.x = cell.x + g_DirectionCoord[15];
      check2.y = cell.y + g_DirectionCoord[16];
      check2.z = cell.z + g_DirectionCoord[17];
      if (world->isBlockNormalCube(reinterpret_cast<uintptr_t>(&check2)) != 0) continue;
      WCoord target;
      target.x = cell.x * 100 + 50;
      target.y = cell.y * 100;
      target.z = cell.z * 100 + 50;
      LivingLocoMotion *const motion =
          reinterpret_cast<LivingLocoMotion *>(*thAtU<0xa8, uint32_t>(mob));
      motion->gotoPosition(target,
                           *reinterpret_cast<float const *>(reinterpret_cast<uintptr_t>(motion) + 0xc),
                           *reinterpret_cast<float const *>(reinterpret_cast<uintptr_t>(motion) + 0x10));
      reinterpret_cast<NavigationPath *>(*thAtU<0xbc, uint32_t>(mob))->clearPathEntity();
      return (undefined4)0;
    }
  }
  return (undefined4)0;
}

AIFollowOwner::AIFollowOwner(ClientMob* a1, float a2, int a3, int a4, int a5)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a4;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x6) = 1;
  return;
}

static_assert(sizeof(AIFollowOwner_layout32) == 36, "sizeof mismatch for AIFollowOwner");
static_assert(offsetof(AIFollowOwner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(AIFollowOwner_layout32, _pad_0019) == 25, "offset mismatch");

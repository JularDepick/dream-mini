/* class: AIPetPlayToPlayer */
#include "gen/game/AIPetPlayToPlayer.h"
#include "gen/th_abi.h"
#include "game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/NavigationPath.h"
#include "stubs.h"
#include <cstring>

AIPetPlayToPlayer::AIPetPlayToPlayer()
{
}

AIPetPlayToPlayer::AIPetPlayToPlayer(ClientMob*, int, int, int, int, int, float, char const*)
{
}

AIPetPlayToPlayer::~AIPetPlayToPlayer()
{
}

undefined4 AIPetPlayToPlayer::willRun()
{
  return (undefined4)0;
}

int AIPetPlayToPlayer::continueRun()
{
  return AIBase::continueRun();
}

void AIPetPlayToPlayer::start()
{
  ClientMob *mob = reinterpret_cast<ClientMob *>((uintptr_t)f0008_ptr);
  if (mob == 0) {
    return;
  }
  uint32_t const actorMgr = mob->getActorMgr();
  uintptr_t const actor = stub_ClientActorMgr_findActorByWID(actorMgr, f0030_u32, f0034_u32);
  if (actor == 0) {
    return;
  }
  uint32_t const path = *thAt<0xbc, uint32_t>(mob);
  if (path != 0) {
    float moveSpeed;
    std::memcpy(&moveSpeed, &f0010_u32, sizeof(moveSpeed));
    reinterpret_cast<NavigationPath *>((uintptr_t)path)->tryMoveTo(
        reinterpret_cast<ClientActor *>(actor), moveSpeed, -1, -1);
  }
  uint32_t *const flag = thAt<0x98, uint32_t>(mob);
  *flag |= 0x1000;
}

// ---- reset @ 0x006b6e2c ----
void AIPetPlayToPlayer::reset()
{
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFFFFEFFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  return;
}

// ---- update @ 006b6e28
void AIPetPlayToPlayer::update()
{
  return;
  return;
}

static_assert(sizeof(AIPetPlayToPlayer_layout32) == 60, "sizeof mismatch for AIPetPlayToPlayer");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIPetPlayToPlayer_layout32, _pad_002c) == 44, "offset mismatch");

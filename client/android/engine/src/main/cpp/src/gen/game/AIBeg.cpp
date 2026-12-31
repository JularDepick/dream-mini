/* class: AIBeg */
#include "gen/game/AIBeg.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "game/ClientPlayer.h"
#include "gen/th_abi.h"
#include "common/stubs.h"
#include <cmath>

AIBeg::AIBeg()
{
}

// ---- ~AIBeg @ 0x006a4860
AIBeg::~AIBeg()
{
  AIBase::~AIBase();
}

undefined4 AIBeg::willRun()
{
  return (undefined4)0;
}

int AIBeg::continueRun()
{
  return (int)0;
}

// ---- start @ 0x006a4890 ----
void AIBeg::start()
{
  f0014_u32 = (uint32_t)GenRandomInt_2(0x28, 0x4f);
}

// ---- reset @ 006a485c
void AIBeg::reset()
{
  return;
  return;
}

void AIBeg::update()
{
  f0014_u32 = (uint32_t)GenRandomInt(0x28, 0x4f);
  return;
}

uint AIBeg::targetPlayerHasBegItem(ClientPlayer *player)
{
  uint ok = 0;
  ClientActor *actor = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x8, uint32_t>(this));
  int tool = player->getCurToolID();
  if (*thAt<0x240, int32_t>(actor) == 0 && tool == (int)*thAt<0x18, uint32_t>(this)) {
    ok = 1;
  } else if (*thAt<0xc, uint32_t>(this) == 0) {
    ok = 0;
  } else {
    int breed = reinterpret_cast<ClientMob *>((uintptr_t)*thAt<0xc, uint32_t>(this))->isBreedItem(tool);
    ok = (uint)(((breed >> 0x1f) - breed) >> 0x1f);
  }
  return ok;
}

AIBeg::AIBeg(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  return;
}

static_assert(sizeof(AIBeg_layout32) == 40, "sizeof mismatch for AIBeg");
static_assert(offsetof(AIBeg_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIBeg_layout32, _pad_001c) == 28, "offset mismatch");

/* class: AILayEggs */
#include "gen/game/AILayEggs.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "common/stubs.h"

AILayEggs::AILayEggs()
{
}

AILayEggs::AILayEggs(ClientMob*, int, int, int*, int*, char const*)
{
}

// ---- ~AILayEggs @ 0x006b1b18
AILayEggs::~AILayEggs()
{
  Ogre::FixedString::release(reinterpret_cast<char *>(static_cast<uintptr_t>(f0014_u32)));
  AIBase::~AIBase();
}

undefined4 AILayEggs::willRun()
{
  int32_t iVar1;
  undefined4 uVar2;
  if ((*(int32_t *)((uintptr_t)*thAt<0x8, uint32_t>(this) + 0x214) < 0) || (iVar1 = (int32_t)GenRandomInt((int32_t)*thAt<0x1c, uint32_t>(this)), iVar1 != 0)) {
    uVar2 = 0;
  } else {
    uVar2 = 1;
  }
  return uVar2;
}


// ---- continueRun @ 0x006b1b04 ----
int AILayEggs::continueRun()
{
  /* 原库把 iVar 的符号位归一成 0/1: ((v >> 31) - v) >> 31. */
  int32_t v = (int32_t)f0018_u32;
  return (int)((uint32_t)((v >> 0x1f) - v) >> 0x1f);
}

// ---- start @ 0x006b1b5c ----
void AILayEggs::start()
{
  f0018_u32 = 0x14;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
}

// ---- reset @ 006b1b10
void AILayEggs::reset()
{
  f0018_u32 = 0;
  return;
}

void AILayEggs::update()
{
  /* 原库每帧把 +0x18 的计时槽清零. */
  f0018_u32 = 0;
  return;
}

static_assert(sizeof(AILayEggs_layout32) == 68, "sizeof mismatch for AILayEggs");
static_assert(offsetof(AILayEggs_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(AILayEggs_layout32, _pad_0038) == 56, "offset mismatch");

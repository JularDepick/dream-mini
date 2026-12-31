/* class: AITempt */
#include "gen/game/AITempt.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"



static int32_t iRam006bd7bc = 0;

AITempt::AITempt()
{
}

// ---- ~AITempt @ 006bd7a4
AITempt::~AITempt()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bd7bc) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITempt::willRun()
{
  return (undefined4)0;
}

int AITempt::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006bd7c0 ----
void AITempt::start()
{
  f0024_u8 = *(uint8_t *)((uintptr_t)f0008_ptr + 0xa1);
  uint32_t mgr = reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr)->getActorMgr();
  ClientPlayer *player = reinterpret_cast<ClientActorMgr *>((uintptr_t)mgr)->findPlayerByUin((int)f0030_u32);
  if (player != 0) {
    uintptr_t coord = *(uint32_t *)((uintptr_t)player + 0xa8);
    f000c_u32 = *(uint32_t *)(coord + 0x3c);
    f0010_u32 = *(uint32_t *)(coord + 0x40);
    f0014_u32 = *(uint32_t *)(coord + 0x44);
    *(uint8_t *)((uintptr_t)f0008_ptr + 0xa1) = 0;
  }
  f002c_u32 = 0;
}

// ---- reset @ 0x006bd900 ----
void AITempt::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
  *(uint8_t *)((uintptr_t)f0008_ptr + 0xa1) = f0024_u8;
  f0020_u32 = 100;
}

void AITempt::update()
{
  AIBase::update();
}

// ---- getMotionType @ 006bd7a0
undefined4 AITempt::getMotionType()
{
  return 0x10;
}

static_assert(sizeof(AITempt_layout32) == 56, "sizeof mismatch for AITempt");
static_assert(offsetof(AITempt_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0024_u8) == 36, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AITempt_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AITempt_layout32, _pad_001d) == 29, "offset mismatch");
static_assert(offsetof(AITempt_layout32, _pad_0025) == 37, "offset mismatch");

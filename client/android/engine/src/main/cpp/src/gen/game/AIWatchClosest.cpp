/* class: AIWatchClosest */
#include "gen/game/AIWatchClosest.h"
#include "common/stubs.h"



static int32_t iRam006be97c = 0;

AIWatchClosest::AIWatchClosest()
{
}

// ---- ~AIWatchClosest @ 006be964
AIWatchClosest::~AIWatchClosest()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006be97c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIWatchClosest::willRun()
{
  return (undefined4)0;
}

int AIWatchClosest::continueRun()
{
  return AIBase::continueRun();
}

void AIWatchClosest::start()
{
  f0010_u32 = (uint32_t)GenRandomInt_2(0x28, 0x4f);
}

// ---- reset @ 006be960
void AIWatchClosest::reset()
{
  return;
  return;
}

void AIWatchClosest::update()
{
  return;
}

AIWatchClosest::AIWatchClosest(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  return;
}

static_assert(sizeof(AIWatchClosest_layout32) == 36, "sizeof mismatch for AIWatchClosest");
static_assert(offsetof(AIWatchClosest_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIWatchClosest_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIWatchClosest_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIWatchClosest_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIWatchClosest_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIWatchClosest_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIWatchClosest_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIWatchClosest_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIWatchClosest_layout32, _pad_0014) == 20, "offset mismatch");

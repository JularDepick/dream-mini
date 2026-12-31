/* class: AITargetScream */
#include "gen/game/AITargetScream.h"



static int32_t iRam006bcd8c = 0;

AITargetScream::AITargetScream()
{
}

// ---- ~AITargetScream @ 006bcd74
AITargetScream::~AITargetScream()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bcd8c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITargetScream::willRun()
{
  return (undefined4)0;
}

AITargetScream::AITargetScream(ClientMob* a1, int a2)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  return;
}

static_assert(sizeof(AITargetScream_layout32) == 20, "sizeof mismatch for AITargetScream");
static_assert(offsetof(AITargetScream_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITargetScream_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AITargetScream_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AITargetScream_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(AITargetScream_layout32, f0010_u32) == 16, "offset mismatch");

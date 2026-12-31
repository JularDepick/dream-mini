/* class: AIGoCeiling */
#include "gen/game/AIGoCeiling.h"



static int32_t iRam006afdf4 = 0;

AIGoCeiling::AIGoCeiling()
{
}

// ---- ~AIGoCeiling @ 006afddc
AIGoCeiling::~AIGoCeiling()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006afdf4) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIGoCeiling::willRun()
{
  return (undefined4)0;
}

AIGoCeiling::AIGoCeiling(ClientMob* a1, int a2)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  return;
}

static_assert(sizeof(AIGoCeiling_layout32) == 16, "sizeof mismatch for AIGoCeiling");
static_assert(offsetof(AIGoCeiling_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIGoCeiling_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIGoCeiling_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIGoCeiling_layout32, f000c_u32) == 12, "offset mismatch");

/* class: AITransfiguration */
#include "gen/game/AITransfiguration.h"



static int32_t iRam006be090 = 0;

AITransfiguration::AITransfiguration()
{
}

// ---- ~AITransfiguration @ 006be078
AITransfiguration::~AITransfiguration()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006be090) + 8U;
  AIBase::~AIBase();
  return;
}

// ---- willRun @ 006be068
undefined4 AITransfiguration::willRun()
{
  return 1;
}


// ---- continueRun @ 006be06c
int AITransfiguration::continueRun()
{
  /* 原库取 0x14 槽字节取反: 未变身时继续跑. */
  return (int)(f0014_u8 ^ 1);
}

// ---- reset @ 006be074
void AITransfiguration::reset()
{
  return;
  return;
}

void AITransfiguration::update()
{
}

AITransfiguration::AITransfiguration(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  return;
}

static_assert(sizeof(AITransfiguration_layout32) == 24, "sizeof mismatch for AITransfiguration");
static_assert(offsetof(AITransfiguration_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITransfiguration_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AITransfiguration_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AITransfiguration_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AITransfiguration_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AITransfiguration_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(AITransfiguration_layout32, _pad_0015) == 21, "offset mismatch");

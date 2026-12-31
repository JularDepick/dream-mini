/* class: AIKickAway */
#include "gen/game/AIKickAway.h"

AIKickAway::AIKickAway()
{
}

// ---- ~AIKickAway @ 0x006b10b4
AIKickAway::~AIKickAway()
{
  AIBase::~AIBase();
}

undefined4 AIKickAway::willRun()
{
  return (undefined4)0;
}

int AIKickAway::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 006b109c
void AIKickAway::start()
{
  f0024_u32 = 200;
  return;
}

// ---- reset @ 006b10a4
void AIKickAway::reset()
{
  f0018_u32 = 0;
  f001c_u32 = 0;
  f0024_u32 = 0;
  f0028_u32 = 0;
  return;
}

void AIKickAway::update()
{
  /* 原库每帧把四个计时槽清零. */
  f0018_u32 = 0;
  f001c_u32 = 0;
  f0024_u32 = 0;
  f0028_u32 = 0;
  return;
}

undefined4 AIKickAway::kickTarget()
{
  return (undefined4)0;
}

AIKickAway::AIKickAway(ClientMob* a1, int a2, int a3, int a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  return;
}

static_assert(sizeof(AIKickAway_layout32) == 52, "sizeof mismatch for AIKickAway");
static_assert(offsetof(AIKickAway_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIKickAway_layout32, _pad_0014) == 20, "offset mismatch");

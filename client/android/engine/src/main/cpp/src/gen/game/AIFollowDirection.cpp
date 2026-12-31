/* class: AIFollowDirection */
#include "gen/game/AIFollowDirection.h"



static int32_t iRam006aeb78 = 0;

AIFollowDirection::AIFollowDirection()
{
}

// ---- ~AIFollowDirection @ 006aeb60
AIFollowDirection::~AIFollowDirection()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006aeb78) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIFollowDirection::willRun()
{
  return (undefined4)0;
}

int AIFollowDirection::continueRun()
{
  return AIBase::continueRun();
}

void AIFollowDirection::start()
{
  AIBase::start();
}

// ---- reset @ 006aeb58
void AIFollowDirection::reset()
{
  f0048_u32 = 0;
  return;
}

void AIFollowDirection::update()
{
  /* 原库每帧把 +0x48 的计时槽清零. */
  f0048_u32 = 0;
  return;
}

undefined4 * AIFollowDirection::getDirectionByBlockData(int)
{
  /* decompiled semantic body */
  return (undefined4 *)0;
}

AIFollowDirection::AIFollowDirection(ClientMob* a1, float a2)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x3c) = 0x3f4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x48) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0x3fc00000;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x40) = 200;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x11) = 0;
  return;
}

static_assert(sizeof(AIFollowDirection_layout32) == 76, "sizeof mismatch for AIFollowDirection");
static_assert(offsetof(AIFollowDirection_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AIFollowDirection_layout32, _pad_0045) == 69, "offset mismatch");

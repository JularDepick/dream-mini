/* class: AIRanchWander */
#include "gen/game/AIRanchWander.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"



static int32_t iRam006b8b34 = 0;

AIRanchWander::AIRanchWander()
{
}

// ---- ~AIRanchWander @ 0x006b8b1c
AIRanchWander::~AIRanchWander()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b8b34) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIRanchWander::willRun()
{
  return (undefined4)0;
}

int AIRanchWander::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006b8f08 ----
void AIRanchWander::start()
{
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(*thAt<0x8, int32_t>(this)))->tryMoveTo(*thAt<0xC, uint32_t>(this), *thAt<0x10, uint32_t>(this), *thAt<0x14, uint32_t>(this), *thAt<0x18, uint32_t>(this), 0x2710, 0xffffffff, 0x0);
  return;
}

// ---- reset @ 0x006b8f38
void AIRanchWander::reset()
{
  if (f0020_u8 == 0) {
    reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
  }
  return;
}

// ---- getMotionType @ 006b8b18
undefined4 AIRanchWander::getMotionType()
{
  return 2;
}

AIRanchWander::AIRanchWander(ClientMob* a1, float a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a3;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  return;
}

static_assert(sizeof(AIRanchWander_layout32) == 36, "sizeof mismatch for AIRanchWander");
static_assert(offsetof(AIRanchWander_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(AIRanchWander_layout32, _pad_0021) == 33, "offset mismatch");

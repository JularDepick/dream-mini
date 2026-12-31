/* class: AIPlant */
#include "gen/game/AIPlant.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "common/stubs.h"

AIPlant::AIPlant()
{
}

// ---- ~AIPlant @ 0x006b7a80
AIPlant::~AIPlant()
{
  AIBase::~AIBase();
}

undefined4 AIPlant::willRun()
{
  return (undefined4)0;
}

int AIPlant::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006b7ab0 ----
void AIPlant::start()
{
  if (f0008_ptr != 0) {
    reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo((int)f002c_u32, (int)f0030_u32, (int)f0034_u32, *reinterpret_cast<float *>(&f000c_u32), -1, -1, false);
  }
  f0038_u32 = (uint32_t)GenRandomInt_2(300, 400);
  f003c_u32 = 0;
}

// ---- reset @ 0x006b7c08 ----
void AIPlant::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
  f002c_u32 = 0;
  f0030_u32 = 0xffffffffU;
  f0034_u32 = 0;
}

void AIPlant::update()
{
  AIBase::update();
}

undefined4 AIPlant::canPlant(ClientActor*, WCoord&, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

AIPlant::AIPlant(ClientMob* a1, int a2, int a3, int a4, int a5, float a6, int a7, int a8, float a9)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a8;
  std::memcpy(reinterpret_cast<char *>(this) + 0x24, &a9, sizeof(a9));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a7;
  std::memcpy(reinterpret_cast<char *>(this) + 0x18, &a6, sizeof(a6));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AIPlant_layout32) == 64, "sizeof mismatch for AIPlant");
static_assert(offsetof(AIPlant_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIPlant_layout32, f003c_u32) == 60, "offset mismatch");

/* class: AITakeItem */
#include "gen/game/AITakeItem.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "common/stubs.h"



static int32_t iRam006bb588 = 0;

AITakeItem::AITakeItem()
{
}

// ---- ~AITakeItem @ 0x006bb570
AITakeItem::~AITakeItem()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006bb588) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AITakeItem::willRun()
{
  return (undefined4)0;
}

int AITakeItem::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006bb5a0 ----
void AITakeItem::start()
{
  if (f0008_ptr != 0) {
    reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo((int)f0034_u32, (int)f0038_u32, (int)f003c_u32, *reinterpret_cast<float *>(&f000c_u32), -1, -1, false);
  }
  f0040_u32 = (uint32_t)GenRandomInt_2(300, 400);
  f0044_u32 = 0;
}

// ---- reset @ 0x006bb5e0 ----
void AITakeItem::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
  f0034_u32 = 0;
  f0038_u32 = 0xffffffffU;
  f003c_u32 = 0;
}

void AITakeItem::update()
{
  AIBase::update();
}

undefined4 AITakeItem::canTakeItem(ClientActor*, WCoord&, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

AITakeItem::AITakeItem(ClientMob* a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, float a11)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a6;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a7;
  std::memcpy(reinterpret_cast<char *>(this) + 0x24, &a8, sizeof(a8));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = a10;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a9;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = -1;
  std::memcpy(reinterpret_cast<char *>(this) + 0x2c, &a11, sizeof(a11));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x3c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AITakeItem_layout32) == 72, "sizeof mismatch for AITakeItem");
static_assert(offsetof(AITakeItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AITakeItem_layout32, _pad_0004) == 4, "offset mismatch");

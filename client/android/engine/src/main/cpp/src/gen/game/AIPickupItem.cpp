/* class: AIPickupItem */
#include "gen/game/AIPickupItem.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "common/stubs.h"

AIPickupItem::AIPickupItem()
{
}

// ---- ~AIPickupItem @ 0x006b72dc
AIPickupItem::~AIPickupItem()
{
  AIBase::~AIBase();
}

undefined4 AIPickupItem::willRun()
{
  return (undefined4)0;
}

int AIPickupItem::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006b730c ----
void AIPickupItem::start()
{
  f0038_u32 = (uint32_t)GenRandomInt_2(300, 400);
  f003c_u32 = 0;
}

// ---- reset @ 0x006b7324 ----
void AIPickupItem::reset()
{
  f0010_u32 = 0;
  f0014_u32 = 0;
  f0040_u32 = 0xffffffffU;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
}

void AIPickupItem::update()
{
  AIBase::update();
}

bool AIPickupItem::canPickupItem(ClientActor*, ClientActor*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (bool)0;
}

AIPickupItem::AIPickupItem(ClientMob* a1, int a2, int a3, int a4, int a5, float a6, int a7, int a8, float a9)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a5;
  std::memcpy(reinterpret_cast<char *>(this) + 0x28, &a6, sizeof(a6));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = a8;
  std::memcpy(reinterpret_cast<char *>(this) + 0x30, &a9, sizeof(a9));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x40) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AIPickupItem_layout32) == 68, "sizeof mismatch for AIPickupItem");
static_assert(offsetof(AIPickupItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIPickupItem_layout32, _pad_000c) == 12, "offset mismatch");

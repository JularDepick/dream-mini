/* class: AINpcSleep */
#include "gen/game/AINpcSleep.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/th_abi.h"
#include "stubs.h"
#include "game/phys_globals.h"
#include <cstring>

AINpcSleep::AINpcSleep()
{
}

// ---- ~AINpcSleep @ 0x006b525c
AINpcSleep::~AINpcSleep()
{
  AIBase::~AIBase();
}

undefined4 AINpcSleep::willRun()
{
  return (undefined4)0;
}

int AINpcSleep::continueRun()
{
  return AIBase::continueRun();
}

// ---- start @ 0x006b528c
void AINpcSleep::start()
{
  if (f0008_ptr != 0) {
    reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo(
      (int)f0028_u32, (int)(f0038_u32 * 100 + f002c_u32), (int)f0030_u32,
      *(float *)&f000c_u32, -1, -1, false);
  }
  f003c_u32 = 0;
  return;
}

// ---- reset @ 0x006b55cc ----
void AINpcSleep::reset()
{
  /* 清导航路径实体; f002c 置 -1, 清 f0028/f0030/f0034/f0038/f0020; 清 mob+0x98 的 0x200000 位,
     再经虚槽 0x14c 给 mob 传 0x1d. */
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
  *thAt<0x2c, int32_t>(this) = -1;
  *thAt<0x28, uint32_t>(this) = 0;
  *thAt<0x30, uint32_t>(this) = 0;
  *thAt<0x34, uint8_t>(this) = 0;
  uintptr_t const mob = *thAt<0x8, uintptr_t>(this);
  *thAtU<0x98, uint32_t>(mob) &= 0xfdffffffu;
  (reinterpret_cast<void (*)(uintptr_t, int32_t)>(
      *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x14c>())))(mob, 0x1d);
  *thAt<0x38, uint32_t>(this) = 0;
  *thAt<0x20, uint32_t>(this) = 0;
  return;
}

void AINpcSleep::update()
{
  uintptr_t const mob = f0008_ptr;
  if (mob == 0) {
    return;
  }
  int const *pos = reinterpret_cast<int const *>(
      reinterpret_cast<ClientActor *>(mob)->getPosition());
  uintptr_t const inner = *reinterpret_cast<uintptr_t *>((char *)mob + 0xa8);
  int32_t const base = *reinterpret_cast<int32_t const *>((char *)inner + 0x24);
  if ((int32_t)f0028_u32 - base > pos[0]) {
    return;
  }
  if (pos[0] > base + (int32_t)f0028_u32) {
    return;
  }
  if ((int32_t)f0030_u32 - base > pos[2]) {
    return;
  }
  if (pos[2] > base + (int32_t)f0030_u32) {
    return;
  }
  if ((int32_t)f002c_u32 > (int32_t)f0038_u32 * 100 + pos[1]) {
    return;
  }
  if (f0034_u8 != 0) {
    return;
  }

  f0034_u8 = 1;
  *thAtU<0x98, uint32_t>(mob) |= 0x2000000u;

  typedef void (*BodyEffectFn)(uintptr_t, int32_t);
  BodyEffectFn const bodyFn = reinterpret_cast<BodyEffectFn>(
      *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x148>()));
  bodyFn(mob, 0x1d);

  uint32_t r1 = (uint32_t)GenRandomFloat();
  uint32_t r2 = (uint32_t)GenRandomFloat();
  float u, v;
  std::memcpy(&u, &r1, sizeof(u));
  std::memcpy(&v, &r2, sizeof(v));
  u = u * 0.2f + 0.8f;
  v = v * 0.2f + 0.8f;

  reinterpret_cast<ClientActor *>(mob)->playSound(
      reinterpret_cast<uintptr_t>("npc.sleep"), u, v, 3);

  f0020_u32 = g_WorldMgr == 0 ? 0u
      : *reinterpret_cast<uint32_t *>((char *)g_WorldMgr + 0x134);
  return;
}

// ---- canInterruptedByInteract @ 006b5258
undefined4 AINpcSleep::canInterruptedByInteract()
{
  return 0;
}

undefined4 AINpcSleep::canSleep(ClientActor*, WCoord&, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

AINpcSleep::AINpcSleep(ClientMob* a1, int a2, int a3, float a4, int a5, float a6, int a7)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  std::memcpy(reinterpret_cast<char *>(this) + 0x18, &a4, sizeof(a4));
  std::memcpy(reinterpret_cast<char *>(this) + 0x14, &a6, sizeof(a6));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0xd) = 0;
  return;
}

static_assert(sizeof(AINpcSleep_layout32) == 64, "sizeof mismatch for AINpcSleep");
static_assert(offsetof(AINpcSleep_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AINpcSleep_layout32, _pad_0035) == 53, "offset mismatch");

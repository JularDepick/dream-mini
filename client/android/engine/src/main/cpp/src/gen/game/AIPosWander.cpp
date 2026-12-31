/* class: AIPosWander */
#include "gen/game/AIPosWander.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"

AIPosWander::AIPosWander()
{
}

// ---- ~AIPosWander @ 0x006b84e8
AIPosWander::~AIPosWander()
{
  AIBase::~AIBase();
}

undefined4 AIPosWander::willRun()
{
  // ---- willRun @ 0x006b858c ----
  if (GenRandomInt((int32_t)f001c_u32) != 0) return (undefined4)0;
  uintptr_t const home = *(uint32_t *)(f0008_u32 + 0xa8);
  int32_t const c0 = *(int32_t *)(home + 0x3c);
  int32_t const c2 = *(int32_t *)(home + 0x44);
  int32_t const q0 = (int32_t)__aeabi_idiv(c0, 100);
  int32_t const q2 = (int32_t)__aeabi_idiv(c2, 100);
  for (int32_t tries = 4; tries > 0; --tries) {
    int32_t const cx = (int32_t)f000c_u32, cz = (int32_t)f0014_u32;
    int32_t const gx = (int32_t)f0020_u32, gz = (int32_t)f0028_u32;
    int32_t const mid = (int32_t)f002c_u32;
    int32_t const ux = (int32_t)__aeabi_idiv((uint32_t)cx, 100);
    int32_t const uz = (int32_t)__aeabi_idiv((uint32_t)cz, 100);
    int32_t const dx = (cx - mid), dz = (cz - mid);
    int32_t const sx = (ux >= dx - (dx >> 0x1f) && ux <= dx + (dx >> 0x1f)) ? 1 : 0;
    int32_t const sz = (uz >= dz - (dz >> 0x1f) && uz <= dz + (dz >> 0x1f)) ? 1 : 0;
    int32_t const ex = (q0 + (q0 * -100 + c0 >> 0x1f)) - gx;
    int32_t const ez = (q2 + (q2 * -100 + c2 >> 0x1f)) - gz;
    int32_t const dist = (ux - gx) * (ux - gx) + (uz - gz) * (uz - gz);
    if (sx && sz && dist < ex * ex + ez * ez) {
      f0030_u32 = 200;
      return (undefined4)1;
    }
  }
  return (undefined4)0;
}

// ---- continueRun @ 0x006b8568
int AIPosWander::continueRun()
{
  int32_t iVar2 = (int32_t)f0030_u32;
  f0030_u32 = (uint32_t)(iVar2 - 1);
  uint8_t bVar1;
  if (iVar2 < 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (uint8_t)reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->noPath();
    bVar1 = (uint8_t)(bVar1 ^ 1);
  }
  return (int)bVar1;
}

// ---- start @ 0x006b8504 ----
void AIPosWander::start()
{
  f0030_u32 = 200;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->tryMoveTo((int)f000c_u32, (int)f0010_u32, (int)f0014_u32, *reinterpret_cast<float *>(&f0018_u32), -1, -1, false);
}

// ---- reset @ 0x006b8534 ----
void AIPosWander::reset()
{
  f0030_u32 = 200;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->clearPathEntity();
}

// ---- getMotionType @ 006b84e4
undefined4 AIPosWander::getMotionType()
{
  return 2;
}

AIPosWander::AIPosWander(ClientMob* a1, int a2, int a3, int a4, float a5, int a6)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  std::memcpy(reinterpret_cast<char *>(this) + 0x2c, &a5, sizeof(a5));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a6;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 200;
  return;
}

static_assert(sizeof(AIPosWander_layout32) == 52, "sizeof mismatch for AIPosWander");
static_assert(offsetof(AIPosWander_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIPosWander_layout32, _pad_0024) == 36, "offset mismatch");

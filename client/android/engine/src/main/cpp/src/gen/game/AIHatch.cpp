/* class: AIHatch */
#include "gen/game/AIHatch.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "common/stubs.h"



static int32_t iRam006b0044 = 0;

AIHatch::AIHatch()
{
}

// ---- ~AIHatch @ 006b002c
AIHatch::~AIHatch()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b0044) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIHatch::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b0264
int AIHatch::continueRun()
{
  if (-1 < (int32_t)f000c_u32) {
    uint32_t sec = *(uint32_t *)((uintptr_t)f0008_u32 + 0x90);
    uintptr_t vt = *(uintptr_t *)(*(uintptr_t *)(uintptr_t)sec + thVSlot<0x34>());
    uint16_t *puVar2 = ((uint16_t *(*)(void *, void *))vt)((void *)(uintptr_t)sec, (void *)&f0018_u32);
    if ((*puVar2 & 0xfff) == (uint16_t)f0010_u32) {
      if (f000c_u32 != 0) {
        return 1;
      }
      if ((int16_t)*puVar2 >= 0) {
        return 1;
      }
    }
  }
  return 0;
}

// ---- start @ 0x006b00dc ----
void AIHatch::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->tryMoveTo((int)f0018_u32 * 100 + 0x32, (int)f001c_u32 * 100 + 0x32, (int)f0020_u32 * 100 + 0x32, 1.0f, -1, -1, false);
  f000c_u32 = 0;
}

void AIHatch::reset()
{
  uintptr_t const mob = static_cast<uintptr_t>(f0008_u32);
  uintptr_t const sec = static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mob + 0x90));
  if (static_cast<int32_t>(f000c_u32) > 0) {
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(sec);
    int32_t const r = (*(int32_t (**)(void *, uintptr_t))(
        vt + thVSlot<0x3c>()))((void *)sec, reinterpret_cast<uintptr_t>(&f0018_u32));
    if (r == static_cast<int32_t>(f0010_u32)) {
      uintptr_t const vt2 = *reinterpret_cast<uintptr_t *>(sec);
      int32_t const data = (*(int32_t (**)(void *, uintptr_t))(
          vt2 + thVSlot<0x40>()))((void *)sec, reinterpret_cast<uintptr_t>(&f0018_u32));
      (*(void (**)(void *, uintptr_t, int32_t, int32_t))(
          vt2 + thVSlot<0x50>()))((void *)sec, reinterpret_cast<uintptr_t>(&f0018_u32), data & ~8, 3);
    }
  }
  NavigationPath *const path = reinterpret_cast<NavigationPath *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mob + 0xbc)));
  path->clearPathEntity();
  *reinterpret_cast<uint32_t *>(mob + 0x98) &= 0xfffff7ffU;
  f000c_u32 = 0;
}

void AIHatch::update()
{
  AIBase::update();
}

AIHatch::AIHatch(ClientMob* a1, int a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  return;
}

static_assert(sizeof(AIHatch_layout32) == 36, "sizeof mismatch for AIHatch");
static_assert(offsetof(AIHatch_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIHatch_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIHatch_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIHatch_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIHatch_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIHatch_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIHatch_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIHatch_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIHatch_layout32, f0020_u32) == 32, "offset mismatch");

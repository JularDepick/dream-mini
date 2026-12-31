/* class: AIMakeTrouble */
#include "gen/game/AIMakeTrouble.h"
#include "gen/game/ClientMob.h"
#include "gen/fullrt.h"
#include "common/stubs.h"

AIMakeTrouble::AIMakeTrouble()
{
}

// ---- ~AIMakeTrouble @ 0x006b399c
AIMakeTrouble::~AIMakeTrouble()
{
  AIBase::~AIBase();
}

undefined4 AIMakeTrouble::willRun()
{
  return (undefined4)0;
}

int AIMakeTrouble::continueRun()
{
  // ---- continueRun @ 0x006b3ca4 ----
  if ((int32_t)f0030_u32 == 0) {
    int32_t const c = (int32_t)f0010_u32;
    f0010_u32 = (uint32_t)(c - 1);
    if (c > -1) return (int)kickTargetBlock();
  } else if ((int32_t)f0030_u32 == 1) {
    int32_t const c = (int32_t)f0010_u32;
    f0010_u32 = (uint32_t)(c - 1);
    if (c > -1) return 1;
    int32_t const qy = (int32_t)__aeabi_idiv(f0014_u32, 100);
    int32_t const qz = (int32_t)__aeabi_idiv(f0018_u32, 100);
    int32_t const qx = (int32_t)__aeabi_idiv(f001c_u32, 100);
    int32_t pos[3];
    pos[0] = qy + ((int32_t)f0014_u32 + qy * -100 >> 0x1f);
    pos[1] = qz + ((int32_t)f0018_u32 + qz * -100 >> 0x1f);
    pos[2] = qx + ((int32_t)f001c_u32 + qx * -100 >> 0x1f);
    uintptr_t const p = *(uint32_t *)(f0008_ptr + 0x90);
    int32_t const blk = ((int32_t (*)(uintptr_t, int32_t *))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p, pos);
    if (blk == (int32_t)f0024_u32) {
      uint32_t wc[3];
      reinterpret_cast<ClientMob *>((uintptr_t)f0008_ptr)->interactBlock(*(WCoord const *)wc);
      reinterpret_cast<ClientMob *>((uintptr_t)f0008_ptr)->destroyBlock(*(WCoord const *)wc, true);
    }
  }
  return 0;
}

// ---- start @ 006b3990
void AIMakeTrouble::start()
{
  f0030_u32 = 0;
  f0010_u32 = 200;
  return;
}

void AIMakeTrouble::reset()
{
  /* 原库把 +0x30 清零, 并把 +0x10 的间隔重置成 200. */
  f0030_u32 = 0;
  f0010_u32 = 200;
  return;
}

undefined4 AIMakeTrouble::kickTargetBlock()
{
  return (undefined4)0;
}

AIMakeTrouble::AIMakeTrouble(ClientMob* a1, int a2, int a3, float a4, float a5, bool a6)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a6;
  std::memcpy(reinterpret_cast<char *>(this) + 0xc, &a5, sizeof(a5));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x2c, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  return;
}

static_assert(sizeof(AIMakeTrouble_layout32) == 52, "sizeof mismatch for AIMakeTrouble");
static_assert(offsetof(AIMakeTrouble_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(AIMakeTrouble_layout32, _pad_002a) == 42, "offset mismatch");

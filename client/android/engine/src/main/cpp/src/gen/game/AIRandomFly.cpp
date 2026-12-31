/* class: AIRandomFly */
#include "gen/game/AIRandomFly.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActor.h"
#include "gen/fullrt.h"
#include "common/stubs.h"



static int32_t iRam006b8fe4 = 0;

AIRandomFly::AIRandomFly()
{
}

// ---- ~AIRandomFly @ 0x006b8fcc
AIRandomFly::~AIRandomFly()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b8fe4) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIRandomFly::willRun()
{
  return (undefined4)0;
}


// ---- continueRun @ 006b8f78
int AIRandomFly::continueRun()
{
  return 1;
}

// ---- start @ 006b8f7c
void AIRandomFly::start()
{
  int32_t iVar1 = 0;
  f0010_u32 = 0;
  (*(uint8_t *)((char *)(uintptr_t)f0014_u32 + 0x134)) = 1;
  iVar1 = ((int32_t)f0014_u32);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x118)) = f0018_u32;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x11c)) = f001c_u32;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x120)) = f0020_u32;
  (*(uint32_t *)((char *)(uintptr_t)f0014_u32 + 0x158)) = ((*(uint32_t *)((char *)(uintptr_t)f0014_u32 + 0x158)) | 0x10);
  return;
}

// ---- reset @ 006b8fb0
void AIRandomFly::reset()
{
  uint32_t uVar1 = 0;
  f0010_u32 = 0;
  uVar1 = (*(uint32_t *)((char *)(uintptr_t)f0014_u32 + 0x158));
  if (((uVar1 & 0x10) == 0x10))
  {
    (*(uint32_t *)((char *)(uintptr_t)f0014_u32 + 0x158)) = (uVar1 ^ 0x10);
  }
  return;
}

void AIRandomFly::update()
{
  // ---- update @ 0x006b9044 ----
  f0010_u32 = f0010_u32 + 1;
  int32_t const r = GenRandomInt_2(0, 0x14);
  if (r >= 5 || (int32_t)f000c_u32 >= (int32_t)f0010_u32) return;
  intptr_t const pv = stub_ClientActor_getPosition(f0008_u32);
  int32_t const x = *(int32_t *)pv, y = *(int32_t *)(pv + 4), z = *(int32_t *)(pv + 8);
  (void)reinterpret_cast<ClientMob *>((uintptr_t)f0008_u32)->isInHomeDist(x, y, z);
  uintptr_t p = *(uint32_t *)(f0008_u32 + 0x90);
  int32_t qx = (int32_t)__aeabi_idiv((uint32_t)f0018_u32, 100);
  int32_t qy = (int32_t)__aeabi_idiv((uint32_t)f001c_u32, 100);
  int32_t qz = (int32_t)__aeabi_idiv((uint32_t)f0020_u32, 100);
  int32_t pos[3];
  pos[0] = qx + ((int32_t)f0018_u32 + qx * -100 >> 0x1f);
  pos[1] = qy + ((int32_t)f001c_u32 + qy * -100 >> 0x1f);
  pos[2] = qz + ((int32_t)f0020_u32 + qz * -100 >> 0x1f);
  int32_t tries = (int32_t)f0024_u32;
  while (tries > 0) {
    --pos[0]; --tries;
    int32_t const blk = ((int32_t (*)(uintptr_t, int32_t *))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p, pos);
    if (blk != 0) break;
  }
  *(uint8_t *)(f0014_u32 + 0x134) = 1;
  *(uint32_t *)(f0014_u32 + 0x118) = f0018_u32;
  *(uint32_t *)(f0014_u32 + 0x11c) = f001c_u32;
  *(uint32_t *)(f0014_u32 + 0x120) = f0020_u32;
  f0010_u32 = 0;
}

AIRandomFly::AIRandomFly(ClientMob* a1, int a2, int a3, int a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0xe) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  return;
}

static_assert(sizeof(AIRandomFly_layout32) == 60, "sizeof mismatch for AIRandomFly");
static_assert(offsetof(AIRandomFly_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, f0038_u8) == 56, "offset mismatch");
static_assert(offsetof(AIRandomFly_layout32, _pad_0039) == 57, "offset mismatch");

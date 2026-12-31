/* class: AIArrowAttack */
#include "gen/game/AIArrowAttack.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"
#include "game/ClientActor.h"
#include <cmath>
#include <cstring>
#include "stubs.h"

AIArrowAttack::AIArrowAttack()
{
}

// ---- AIArrowAttack C1 @ 0x006a24a4 (132B) ----
// 字段写入对照 temp/trials/decompile-all/out/AIArrowAttack.c 与 Thumb 反汇编.
AIArrowAttack::AIArrowAttack(ClientMob* mob, float fArg, int iReg, int iStack,
                             float fScale, bool flag)
{
  uint32_t mobPtr = (uint32_t)(uintptr_t)mob;
  uint32_t floatBits;
  static_assert(sizeof(float) == sizeof(uint32_t), "float bit-cast width");
  std::memcpy(&floatBits, &fArg, sizeof(floatBits));

  *thAt<0x04, uint32_t>(this) = 0;
  *thAt<0x08, uint32_t>(this) = mobPtr;
  *thAt<0x10, uint32_t>(this) = 0;
  *thAt<0x14, uint32_t>(this) = 0;
  *thAt<0x18, uint32_t>(this) = 0;
  *thAt<0x1c, uint32_t>(this) = 0xffffffffU;
  *thAt<0x20, uint32_t>(this) = (uint32_t)iStack;
  *thAt<0x24, uint32_t>(this) = floatBits;
  *thAt<0x28, uint32_t>(this) = 0;
  *thAt<0x2c, uint32_t>(this) = (uint32_t)iReg;
  *thAt<0x38, uint32_t>(this) = 0;

  /* 原库: fmul(*(mob+0x210)+0x144, 100.0f); fmul(result, result). */
  uint32_t derived = 0;
  if (mobPtr != 0) {
    uint32_t mid = *(uint32_t *)((uintptr_t)mobPtr + 0x210);
    uint32_t operand = ((mid != 0) ? *(uint32_t *)((uintptr_t)mid + 0x144) : 0);
    derived = (uint32_t)__aeabi_fmul((int32_t)operand, (int32_t)0x42c80000);
  }
  *thAt<0x30, uint32_t>(this) = derived;
  *thAt<0x34, uint32_t>(this) = (uint32_t)__aeabi_fmul((int32_t)derived, (int32_t)derived);
  *thAt<0x3c, uint8_t>(this) = (uint8_t)(flag ? 1 : 0);
  *thAt<0x04, uint32_t>(this) = 3;
}

// ---- ~AIArrowAttack @ 0x006a241c
AIArrowAttack::~AIArrowAttack()
{
  AIBase::~AIBase();
}

undefined4 AIArrowAttack::willRun()
{
  // 原库虚槽 ClientActor vt[45] +0xb4 -> bool isDead(); 同族 AIWizardProjectileAttack::continueRun 已按同一偏移落地.
  ClientActor *target = reinterpret_cast<ClientActor *>((uintptr_t)(reinterpret_cast<ClientActor *>((uintptr_t)f0008_u32)->getToAttackTarget()));
  if ((target == 0) ||
      (((uint8_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)target + thVSlot<0xb4>())))((void *)target) != 0) ||
      (*thAt<0x18, int32_t>(target) >= 0))
  {
    return 0;
  }
  f0010_u32 = *thAt<0xE0, uint32_t>(target);
  f0014_u32 = *thAt<0xE4, uint32_t>(target);
  return 1;
}

// ---- continueRun @ 0x006a2480
int AIArrowAttack::continueRun()
{
  uint uVar1;

  uVar1 = willRun();
  if (uVar1 == 0) {
    uVar1 = reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->noPath() ^ 1U;
  }
  return (int)uVar1;
}

// ---- start @ 006a23fc
void AIArrowAttack::start()
{
  f0018_u32 = 0;
  return;
}

// ---- reset @ 006a2404
void AIArrowAttack::reset()
{
  f0010_u32 = 0;
  f0014_u32 = 0;
  f0028_u32 = 0;
  f001c_u32 = 0xffffffffU;
  f0038_u32 = 0;
  return;
}

void AIArrowAttack::update()
{
  /* 原库每帧清 +0x10/+0x14/+0x28/+0x38, 并把 +0x1c 的标记置成 -1. */
  f0010_u32 = 0;
  f0014_u32 = 0;
  f0028_u32 = 0;
  f001c_u32 = 0xffffffffu;
  f0038_u32 = 0;
  return;
}

undefined4 AIArrowAttack::findObstacle(WCoord&)
{
  return (undefined4)0;
}

static_assert(sizeof(AIArrowAttack_layout32) == 76, "sizeof mismatch for AIArrowAttack");
static_assert(offsetof(AIArrowAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f003c_u8) == 60, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AIArrowAttack_layout32, _pad_003d) == 61, "offset mismatch");

/* class: AIBumpAttack */
#include "gen/game/AIBumpAttack.h"
#include <cmath>
#include "gen/th_abi.h"

AIBumpAttack::AIBumpAttack()
{
}

// ---- ~AIBumpAttack @ 0x006a55e4
AIBumpAttack::~AIBumpAttack()
{
  AIBase::~AIBase();
}

undefined4 AIBumpAttack::willRun()
{
  return (undefined4)0;
}

int AIBumpAttack::continueRun()
{
  return (int)0;
}

void AIBumpAttack::start()
{
}

// ---- reset @ 0x006a573c ----
void AIBumpAttack::reset()
{
  /* 原库 0x006a573c: 清本类 +0x14/+0x2c/+0x4c/+0x30/+0x34 五个计数槽, +0x24 置 0xc8,
     清角色 +0x98 状态字的 0x400000 位, 最后调角色虚槽 vt[171] (+0x2ac) 传 (0, 0, 0x7f). */
  f0014_u32 = 0;
  f002c_u32 = 0;
  f004c_u32 = 0;
  f0030_u32 = 0;
  f0034_u32 = 0;
  f0024_u32 = 0xc8;
  uintptr_t const actor = (uintptr_t)f0008_ptr;
  *(uint32_t *)(actor + 0x98) &= 0xffbfffffU;
  uintptr_t const vt = *(uintptr_t *)actor;
  (*(void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(vt + thVSlot<0x2ac>()))(actor, 0, 0, 0x7f);
}

void AIBumpAttack::update()
{
  AIBase::update();
}

// ---- canInterruptInteract @ 006a55d8
undefined4 AIBumpAttack::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006a55d4
undefined4 AIBumpAttack::canInterruptedByInteract()
{
  return 0;
}

AIBumpAttack::AIBumpAttack(ClientMob* a1, int a2, int a3, int a4, int a5, float a6, float a7, float a8, int a9)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a4;
  std::memcpy(reinterpret_cast<char *>(this) + 0x10, &a7, sizeof(a7));
  std::memcpy(reinterpret_cast<char *>(this) + 0x28, &a6, sizeof(a6));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x50) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x38, &a8, sizeof(a8));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x3c) = a9;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x40) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x44) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x48) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x54) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x58) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x5c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 200;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  return;
}

static_assert(sizeof(AIBumpAttack_layout32) == 96, "sizeof mismatch for AIBumpAttack");
static_assert(offsetof(AIBumpAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIBumpAttack_layout32, _pad_0010) == 16, "offset mismatch");

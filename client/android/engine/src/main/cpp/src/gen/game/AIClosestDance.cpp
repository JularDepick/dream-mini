/* class: AIClosestDance */
#include "gen/game/AIClosestDance.h"

AIClosestDance::AIClosestDance()
{
}

// ---- ~AIClosestDance @ 0x006a75ac
AIClosestDance::~AIClosestDance()
{
  AIBase::~AIBase();
}

undefined4 AIClosestDance::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 006a757c
int AIClosestDance::continueRun()
{
  /* 原库读 ClientMob 0x25c 槽的计数, 归一成 0/1: (uVar1 < 4) - (uVar1 >> 31). */
  uint32_t uVar1 = *(uint32_t *)((uintptr_t)f0008_ptr + 0x25c);
  return (int)((uint32_t)(uVar1 < 4u) - (uint32_t)((int32_t)uVar1 >> 0x1f));
}

// ---- start @ 006a7594
void AIClosestDance::start()
{
  if (((*(int32_t *)((char *)(uintptr_t)f0008_ptr + 0x25c)) == 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)f0008_ptr + 0x25c)) = 1;
  }
  return;
}

// ---- reset @ 006a75a8
void AIClosestDance::reset()
{
  return;
  return;
}

void AIClosestDance::update()
{
  return;
}

AIClosestDance::AIClosestDance(ClientMob* a1, int a2, int a3, float a4, int a5, int a6, int a7, int a8)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  return;
}

static_assert(sizeof(AIClosestDance_layout32) == 48, "sizeof mismatch for AIClosestDance");
static_assert(offsetof(AIClosestDance_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIClosestDance_layout32, _pad_0010) == 16, "offset mismatch");

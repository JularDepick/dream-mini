/* class: AILeapAtTarget */
#include "gen/th_abi.h"
#include "gen/game/AILeapAtTarget.h"
#include "game/ClientActor.h"
#include "game/WCoord.h"

AILeapAtTarget::AILeapAtTarget()
{
}

// ---- ~AILeapAtTarget @ 0x006b1d18
AILeapAtTarget::~AILeapAtTarget()
{
  AIBase::~AIBase();
}

undefined4 AILeapAtTarget::willRun()
{
  return (undefined4)0;
}


// ---- continueRun @ 0x006b1d08 ----
int AILeapAtTarget::continueRun()
{
  /* 原库取 (ActorBody*)f0008->0xa8 指向对象的 0xa8 处字节, 取反后返回. */
  uintptr_t a = *(uint32_t *)((uintptr_t)f0008_u32 + 0xa8);
  uint8_t b = *(uint8_t *)(a + 0xa8);
  return (int)(b ^ 1);
}

// ---- start @ 0x006b1db4 ----
void AILeapAtTarget::start()
{
  reinterpret_cast<ClientActor *>((uintptr_t)(*thAt<0x8, uint32_t>(this)))->leapTarget(((uintptr_t)thAt<0x10>(this)), *thAt<0xC, uint32_t>(this));
}

// ---- canInterruptInteract @ 006b1d00
undefined4 AILeapAtTarget::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006b1d04
undefined4 AILeapAtTarget::canInterruptedByInteract()
{
  return 0;
}

AILeapAtTarget::AILeapAtTarget(ClientMob* a1, float a2, int a3, int a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 5;
  return;
}

static_assert(sizeof(AILeapAtTarget_layout32) == 36, "sizeof mismatch for AILeapAtTarget");
static_assert(offsetof(AILeapAtTarget_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AILeapAtTarget_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AILeapAtTarget_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AILeapAtTarget_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AILeapAtTarget_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AILeapAtTarget_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AILeapAtTarget_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AILeapAtTarget_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AILeapAtTarget_layout32, f0020_u32) == 32, "offset mismatch");

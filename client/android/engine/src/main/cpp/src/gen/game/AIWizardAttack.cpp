/* class: AIWizardAttack */
#include "gen/game/AIWizardAttack.h"
#include "gen/game/ClientActor.h"



static int32_t iRam006beb70 = 0;

AIWizardAttack::AIWizardAttack()
{
}

// ---- ~AIWizardAttack @ 006beb58
AIWizardAttack::~AIWizardAttack()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006beb70) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIWizardAttack::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006bec20 ----
int AIWizardAttack::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);

  uintptr_t const piVar2 = (uintptr_t)reinterpret_cast<ClientActor *>(mob)->getToAttackTarget();
  if (piVar2 == 0)
    return 0;
  if ((int32_t)((code *)(uintptr_t)(*(uint32_t *)piVar2 + 0xb4))() != 0)
    return 0;
  if (*(int32_t *)(piVar2 + 0x18) >= 0)
    return 0;
  /* 0x20 是"允许出手"标志, 0x1c 是冷却; 冷却未到或标志为 0 都返回 0. */
  int8_t const cVar1 = *(int8_t *)(self + 0x20);
  if (cVar1 == 0)
    return 0;
  if (*(int32_t *)(self + 0x40) <= *(int32_t *)(self + 0x1c))
    return 0;
  return (int32_t)cVar1;
}

// ---- start @ 006beb44
void AIWizardAttack::start()
{
  f001c_u32 = 0;
  if ((((int32_t)f0018_u32) != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)f0018_u32 + 0x13c)) = 0;
  }
  return;
}

void AIWizardAttack::reset()
{
  /* 原库把 +0x1c 清零; +0x18 指向的目标存在时, 连带清掉它 +0x13c 的槽. */
  f001c_u32 = 0;
  if (f0018_u32 != 0) {
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(f0018_u32) + 0x13c) = 0;
  }
  return;
}

void AIWizardAttack::update()
{
  AIBase::update();
}

// ---- canInterruptInteract @ 006beb40
undefined4 AIWizardAttack::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006beb3c
undefined4 AIWizardAttack::canInterruptedByInteract()
{
  return 0;
}

byte AIWizardAttack::isSuitableTarget(ClientActor*)
{
  return (byte)0;
}

AIWizardAttack::AIWizardAttack(ClientMob* a1, float a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x38) = a6;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x44) = a9;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x48) = a10;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  return;
}

static_assert(sizeof(AIWizardAttack_layout32) == 76, "sizeof mismatch for AIWizardAttack");
static_assert(offsetof(AIWizardAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, _pad_0021) == 33, "offset mismatch");
static_assert(offsetof(AIWizardAttack_layout32, _pad_0030) == 48, "offset mismatch");

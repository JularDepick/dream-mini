/* class: AIProjectileAttack */
#include "gen/game/AIProjectileAttack.h"
#include "gen/th_abi.h"
#include <cstring>
#include "stubs.h"
#include "game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/NavigationPath.h"



static int32_t iRam006b873c = 0;

AIProjectileAttack::AIProjectileAttack()
{
}

// ---- AIProjectileAttack C1 @ 0x006b8a88 (144B) ----
// 字段写入对照 temp/trials/decompile-all/out/AIProjectileAttack.c 与 Thumb 反汇编.
AIProjectileAttack::AIProjectileAttack(ClientMob* mob, float fArg, int iReg, int iStack,
                                       float fUnused, int iA, float fB, int iC, int iD)
{
  uint32_t mobPtr = (uint32_t)(uintptr_t)mob;
  uint32_t floatBits;
  static_assert(sizeof(float) == sizeof(uint32_t), "float bit-cast width");
  std::memcpy(&floatBits, &fArg, sizeof(floatBits));
  uint32_t fBBits;
  std::memcpy(&fBBits, &fB, sizeof(fBBits));
  (void)fUnused;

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
  *thAt<0x3c, uint32_t>(this) = (uint32_t)iA;
  *thAt<0x40, uint32_t>(this) = (uint32_t)iC;
  *thAt<0x44, uint32_t>(this) = fBBits;
  *thAt<0x48, uint32_t>(this) = (uint32_t)iD;
  *thAt<0x4c, uint32_t>(this) = 0;

  /* 原库: fmul(*(mob+0x210)+0x144, 100.0f); fmul(result, result). */
  uint32_t derived = 0;
  if (mobPtr != 0) {
    uint32_t mid = *(uint32_t *)((uintptr_t)mobPtr + 0x210);
    uint32_t operand = ((mid != 0) ? *(uint32_t *)((uintptr_t)mid + 0x144) : 0);
    derived = (uint32_t)__aeabi_fmul((int32_t)operand, (int32_t)0x42c80000);
  }
  *thAt<0x30, uint32_t>(this) = derived;
  *thAt<0x34, uint32_t>(this) = (uint32_t)__aeabi_fmul((int32_t)derived, (int32_t)derived);

  /* 原库: mob 虚表槽 0x2bc (slot 700) 以 r0=mob, r1=1 调用, 结果写 +0x38. */
  uint32_t slotResult = 0;
  if (mobPtr != 0) {
    uintptr_t vt = *(uintptr_t *)(uintptr_t)mobPtr;
    uintptr_t fn = *(uintptr_t *)(vt + thVSlot<0x2bc>());
    if (fn != 0) {
      slotResult = (uint32_t)(((uint32_t (*)(uint32_t, uint32_t))fn)(mobPtr, 1));
    }
  }
  *thAt<0x38, uint32_t>(this) = slotResult;
  *thAt<0x04, uint32_t>(this) = 3;
}

// ---- ~AIProjectileAttack @ 0x006b8724
AIProjectileAttack::~AIProjectileAttack()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b873c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIProjectileAttack::willRun()
{
  // 原库虚槽 ClientActor vt[45] +0xb4 -> bool isDead().
  ClientActor *target = reinterpret_cast<ClientActor *>((uintptr_t)(reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr)->getToAttackTarget()));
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

// ---- continueRun @ 0x006b8754
int AIProjectileAttack::continueRun()
{
  int *piVar1;
  uintptr_t vt;
  int uVar3;

  piVar1 = (int *)(uintptr_t)((ClientActor *)(uintptr_t)f0008_ptr)->getToAttackTarget();
  if (piVar1 == (int *)0) {
    uVar3 = 0;
  } else if ((vt = *(uintptr_t *)(*(uintptr_t *)piVar1 + 0xb4), ((uintptr_t (*)())vt)() != 0)) {
    uVar3 = 0;
  } else if (piVar1[6] >= 0) {
    uVar3 = 0;
  } else {
    uVar3 = 1;
  }
  return uVar3;
}

void AIProjectileAttack::start()
{
  ClientMob *mob = reinterpret_cast<ClientMob *>((uintptr_t)f0008_ptr);
  if (mob == 0) {
    return;
  }

  uint32_t actorMgr = mob->getActorMgr();
  if (actorMgr == 0) {
    return;
  }

  uintptr_t actor = stub_ClientActorMgr_findActorByWID(actorMgr, f0010_u32, f0014_u32);

  typedef double (*GetSquareDistFn)(uintptr_t, uintptr_t);
  GetSquareDistFn getSquareDistToActor = reinterpret_cast<GetSquareDistFn>(0x00d514a0);
  double const dist = getSquareDistToActor((uintptr_t)mob, actor);
  float threshold;
  std::memcpy(&threshold, &f0034_u32, sizeof(threshold));

  if (dist <= (double)threshold) {
    mob->playAnim(2, false, 0x7f);
    uint32_t const path = *thAt<0xbc, uint32_t>(mob);
    if (path != 0) {
      reinterpret_cast<NavigationPath *>((uintptr_t)path)->clearPathEntity();
    }
    f0038_u32 = (uint32_t)mob->getAttackAnimTicks((ATTACK_TYPE)1);
    f004c_u32 = 2;
    f0018_u32 = 0;
    return;
  }

  f0018_u32 = (uint32_t)(GenRandomInt(0, 6) + 4);
  uint32_t const path = *thAt<0xbc, uint32_t>(mob);
  if (path != 0) {
    float moveSpeed;
    std::memcpy(&moveSpeed, &f0024_u32, sizeof(moveSpeed));
    reinterpret_cast<NavigationPath *>((uintptr_t)path)->tryMoveTo(
        reinterpret_cast<ClientActor *>(actor), moveSpeed, -1, -1);
  }
  f004c_u32 = 1;
}

// ---- reset @ 006b8710
void AIProjectileAttack::reset()
{
  f0010_u32 = 0;
  f0014_u32 = 0;
  f0028_u32 = 0;
  f001c_u32 = 0xffffffffU;
  return;
}

void AIProjectileAttack::update()
{
  /* 原库每帧清 +0x10/+0x14/+0x28, 并把 +0x1c 的标记置成 -1. */
  f0010_u32 = 0;
  f0014_u32 = 0;
  f0028_u32 = 0;
  f001c_u32 = 0xffffffffu;
  return;
}

// ---- canInterruptInteract @ 006b8704
undefined4 AIProjectileAttack::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006b8708
undefined4 AIProjectileAttack::canInterruptedByInteract()
{
  return 0;
}

// ---- getMotionType @ 006b870c
undefined4 AIProjectileAttack::getMotionType()
{
  return 4;
}

static_assert(sizeof(AIProjectileAttack_layout32) == 80, "sizeof mismatch for AIProjectileAttack");
static_assert(offsetof(AIProjectileAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIProjectileAttack_layout32, _pad_000c) == 12, "offset mismatch");

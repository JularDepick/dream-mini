/* class: AIHunger */
#include "gen/game/AIHunger.h"
#include "gen/th_abi.h"
#include "stubs.h"



static int32_t iRam006b0b00 = 0;

AIHunger::AIHunger()
{
}

// ---- ~AIHunger @ 006b0ae8
AIHunger::~AIHunger()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b0b00) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIHunger::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b0ab4 ----
int AIHunger::continueRun()
{
  uintptr_t const self = (uintptr_t)this;

  if (*(int32_t *)(self + 0x8) == 0)
    return 0;
  /* 0x14 / 0x20 都是 float 位型, 0x14 不大于 0x20 就停下. */
  return __aeabi_fcmple(*(uint32_t *)(self + 0x14), *(uint32_t *)(self + 0x20)) == 0;
}

void AIHunger::start()
{
  AIBase::start();
}

void AIHunger::reset()
{
  f0020_u32 = 0;
  uintptr_t const mob = static_cast<uintptr_t>(f0008_ptr);
  if (mob == 0) {
    return;
  }
  *reinterpret_cast<uint32_t *>(mob + 0x98) &= 0xff7fffffU;
  if (f0018_u32 == 0) {
    (*(void (**)(uintptr_t, char const *, uint32_t))(
        *reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x128>()))(mob, "NPCAI_hungry", 1);
    return;
  }
  if (f0018_u32 != 1) {
    return;
  }
  uintptr_t const body = static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mob + 0x70));
  if (body == 0) {
    return;
  }
  uintptr_t const p = static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(body + 0x120));
  *reinterpret_cast<uint32_t *>(p + 0x150) = 0;
  *reinterpret_cast<uint32_t *>(p + 0x15c) = 0xffffffffU;
  *reinterpret_cast<uint32_t *>(p + 0x160) = 62;
  *reinterpret_cast<uint32_t *>(p + 0x164) = 62;
}

void AIHunger::update()
{
  // 原库 0x6b0ad4: 取 +0x20 浮点值与字面量 0x3d4ccccd(0.05f) 走 __aeabi_fadd, 结果写回同一槽.
  float *const f = reinterpret_cast<float *>(thAt<0x20>(this));
  *f = *f + 0.05f;
}

AIHunger::AIHunger(ClientMob* a1, int a2, int a3, float a4, int a5, int a6)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x10, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a6;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AIHunger_layout32) == 36, "sizeof mismatch for AIHunger");
static_assert(offsetof(AIHunger_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIHunger_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIHunger_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIHunger_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIHunger_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIHunger_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIHunger_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIHunger_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIHunger_layout32, f0020_u32) == 32, "offset mismatch");

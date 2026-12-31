/* class: AIPanicBuff */
#include "gen/game/AIPanicBuff.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"
// ---- 转写支撑层: 未解析的跨类调用退化为变参桩 ----
typedef uintptr_t (*ui01_Fn)(...);
static inline uintptr_t stub_LivingAttrib_hasBuff(uintptr_t a, uintptr_t b, uintptr_t c, uintptr_t d, uintptr_t e)
{ (void)a; (void)b; (void)c; (void)d; (void)e; return 0; }

AIPanicBuff::AIPanicBuff()
{
}

// ---- ~AIPanicBuff @ 0x006b5b74
AIPanicBuff::~AIPanicBuff()
{
  AIBase::~AIBase();
}

undefined4 AIPanicBuff::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b5b90
int AIPanicBuff::continueRun()
{
  uint8_t bVar1;
  uint8_t bVar2;

  bVar1 = (uint8_t)stub_LivingAttrib_hasBuff(
    *(uint32_t *)((uintptr_t)f0008_u32 + 0xb0), (uint32_t)f001c_u32,
    0xffffffffu, 0xb0u, 0);
  bVar2 = (uint8_t)reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xbc))->noPath();
  bVar1 = (uint8_t)((bVar2 ^ 1) & bVar1);
  return (int)bVar1;
}

// ---- start @ 0x006b5bbc ----
void AIPanicBuff::start()
{
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(*thAt<0x8, int32_t>(this)))->tryMoveTo(*thAt<0xC, uint32_t>(this), *thAt<0x10, uint32_t>(this), *thAt<0x14, uint32_t>(this), *thAt<0x18, uint32_t>(this), 0xffffffff, 0xffffffff, 0x0);
  *thAtU<0x247, uint8_t>(*thAt<0x8, int32_t>(this)) = 0x1;
  return;
}

// ---- reset @ 0x006b5b64 ----
void AIPanicBuff::reset()
{
  *thAtU<0x247, uint8_t>(*thAt<0x8, int32_t>(this)) = 0x0;
  return;
}

// ---- getMotionType @ 006b5b60
undefined4 AIPanicBuff::getMotionType()
{
  return 9;
}

AIPanicBuff::AIPanicBuff(ClientMob* a1, float a2, int a3)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  return;
}

static_assert(sizeof(AIPanicBuff_layout32) == 44, "sizeof mismatch for AIPanicBuff");
static_assert(offsetof(AIPanicBuff_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIPanicBuff_layout32, f0028_u32) == 40, "offset mismatch");

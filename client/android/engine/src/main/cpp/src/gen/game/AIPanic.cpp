/* class: AIPanic */
#include "gen/game/AIPanic.h"
#include "stubs.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"

AIPanic::AIPanic()
{
}

// ---- ~AIPanic @ 0x006b5828
AIPanic::~AIPanic()
{
  AIBase::~AIBase();
}

undefined4 AIPanic::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b5940 ----
int AIPanic::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);
  int32_t iVar1;

  /* 0x20 的 0x8 位置位时先看身上 0xca 号 buff. */
  if ((*(int32_t *)(self + 0x20) << 0x1c) < 0) {
    iVar1 = stub_LivingAttrib_hasBuff(*(uint32_t *)(mob + 0xb0), 0xca, 0xffffffffu, 0xb0u, 0);
    if (reinterpret_cast<NavigationPath *>((uintptr_t)*(uint32_t *)(mob + 0xbc))->noPath() != 0)
      return 0;
  } else {
    iVar1 = (int32_t)reinterpret_cast<NavigationPath *>((uintptr_t)*(uint32_t *)(mob + 0xbc))->noPath();
  }
  return iVar1 == 0 ? 1 : 0;
}

// ---- start @ 0x006b5984 ----
void AIPanic::start()
{
  /* 原库: 先让 f0008 的怪沿 f000c..f0018 记的目标点移动 (末三个参数 -1/-1/0);
     再取怪 +0x210 的对象首字与 0xd55 比较, 相等才走怪的虚槽 +0x148 传 0xb;
     两条路最后都把怪的 +0x247 字节置 1. */
  uintptr_t const mob = *thAt<0x8, uint32_t>(this);
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(mob))->tryMoveTo(
      (int)*thAt<0xC, uint32_t>(this), (int)*thAt<0x10, uint32_t>(this),
      (int)*thAt<0x14, uint32_t>(this), *reinterpret_cast<float *>(thAt<0x18, uint32_t>(this)),
      0xffffffff, 0xffffffff, false);
  uintptr_t const mode = *thAtU<0x210, uint32_t>(mob);
  if (*reinterpret_cast<uint32_t *>(mode) == 0xd55u) {
    (*(void (**)(uintptr_t, uint32_t))(
        *reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x148>()))(mob, 0xb);
  }
  *thAtU<0x247, uint8_t>(*thAt<0x8, uint32_t>(this)) = 0x1;
  return;
}

// ---- reset @ 0x006b5818 ----
void AIPanic::reset()
{
  *thAtU<0x247, uint8_t>(*thAt<0x8, int32_t>(this)) = 0x0;
  return;
}

void AIPanic::update()
{
}

// ---- canInterruptInteract @ 006b580c
undefined4 AIPanic::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006b5810
undefined4 AIPanic::canInterruptedByInteract()
{
  return 0;
}

// ---- getMotionType @ 006b5814
undefined4 AIPanic::getMotionType()
{
  return 8;
}

AIPanic::AIPanic(ClientMob* a1, float a2, float a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 1;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  std::memcpy(reinterpret_cast<char *>(this) + 0x18, &a3, sizeof(a3));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 8;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  return;
}

static_assert(sizeof(AIPanic_layout32) == 40, "sizeof mismatch for AIPanic");
static_assert(offsetof(AIPanic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIPanic_layout32, f0024_u32) == 36, "offset mismatch");

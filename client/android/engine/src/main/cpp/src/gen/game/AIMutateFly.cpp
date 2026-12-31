/* class: AIMutateFly */
#include "gen/game/AIMutateFly.h"
#include "stubs.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/WCoord.h"

AIMutateFly::AIMutateFly()
{
}

AIMutateFly::~AIMutateFly()
{
}

undefined4 AIMutateFly::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b4a24 ----
int AIMutateFly::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);

  if (reinterpret_cast<ClientActor *>(mob)->getBeHurtTarget() != 0)
    return 0;
  int32_t const t = *(int32_t *)(self + 0x14);
  *(int32_t *)(self + 0x14) = t - 1;
  if (t < 0)
    return 0;
  /* 与 0x18/0x1c/0x20 记的落点做三维平方距离, 小于 900.0f (0x44610000) 才变飞. */
  uintptr_t const pos = *(uint32_t *)(mob + 0xa8);
  int64_t const dx = (int64_t)(*(int32_t *)(pos + 0x3c) - *(int32_t *)(self + 0x18));
  int64_t const dy = (int64_t)(*(int32_t *)(pos + 0x40) - *(int32_t *)(self + 0x1c));
  int64_t const dz = (int64_t)(*(int32_t *)(pos + 0x44) - *(int32_t *)(self + 0x20));
  int64_t const sum = dx * dx + dy * dy + dz * dz;
  uint32_t const uVar2 = __fb((float)(int32_t)sum);
  return __aeabi_fcmplt(uVar2, 0x44610000u) == 0;
}

void AIMutateFly::start()
{
  AIBase::start();
}

void AIMutateFly::reset()
{
  /* 原库 0x006b4ab4: +0x14 倒计时置 100, 清 actor +0x98 的第 3 位与 +0x31 字节; 把 +0x2c 的新
     运动器按 actor 当前位置 gotoPosition(vt[5]), 实参两个浮点取新运动器 +0xc/+0x10 的位模式;
     随后把旧运动器 +0x28 的 +0x7c/+0x80/+0x84 三分量搬到新运动器, 新运动器挂到 actor +0xa8;
     actor +0x70 对象置 +0x1d4 标志; 最后清空 +0x2c. */
  ClientActor *const mob = reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr);
  f0014_u32 = 100;
  *(uint32_t *)((uintptr_t)mob + 0x98) &= 0xfffffff7u;
  *(uint8_t *)((uintptr_t)mob + 0x31) = 0;
  ActorLocoMotion *const loco = reinterpret_cast<ActorLocoMotion *>((uintptr_t)f002c_ptr);
  WCoord const &pos =
      *reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(mob->getPosition()));
  loco->gotoPosition(pos, *reinterpret_cast<float const *>((uintptr_t)loco + 0xc),
                     *reinterpret_cast<float const *>((uintptr_t)loco + 0x10));
  ActorLocoMotion *const prev = reinterpret_cast<ActorLocoMotion *>((uintptr_t)f0028_ptr);
  *(uint32_t *)((uintptr_t)loco + 0x7c) = *(uint32_t *)((uintptr_t)prev + 0x7c);
  *(uint32_t *)((uintptr_t)loco + 0x80) = *(uint32_t *)((uintptr_t)prev + 0x80);
  *(uint32_t *)((uintptr_t)loco + 0x84) = *(uint32_t *)((uintptr_t)prev + 0x84);
  *(uint32_t *)((uintptr_t)mob + 0xa8) = (uint32_t)f002c_ptr;
  *(uint8_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)mob + 0x70)) + 0x1d4) = 1;
  f002c_ptr = 0;
}

// ---- update @ 006b4894
void AIMutateFly::update()
{
  if ((((int32_t)f0028_ptr) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f0028_ptr + 0xa8)) = 0;
  }
  return;
}

AIMutateFly::AIMutateFly(ClientMob* a1, int a2, int a3, float a4)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x10, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  return;
}

static_assert(sizeof(AIMutateFly_layout32) == 48, "sizeof mismatch for AIMutateFly");
static_assert(offsetof(AIMutateFly_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(AIMutateFly_layout32, f002c_ptr) == 44, "offset mismatch");

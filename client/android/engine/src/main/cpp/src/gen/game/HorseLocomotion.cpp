/* class: HorseLocomotion */
#include "gen/game/HorseLocomotion.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"

HorseLocomotion::HorseLocomotion()
{
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint8_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
}

// ---- ~HorseLocomotion @ 00cfdcac ----
HorseLocomotion::~HorseLocomotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  LivingLocoMotion::~LivingLocoMotion();
  return;
}

// ---- tick @ 0x00d01994 ----
void HorseLocomotion::tick()
{
  /* +0xa4 处的骑乘对象走其虚槽 vt[20] (+0x50); 返回 1 表示坐骑仍在背上,
     此时把 +0x11c 的剩余步数递减到 0 为止, 最后转交 LivingLocoMotion::tick. */
  uintptr_t rider = *thAt<0xa4, uintptr_t>(this);
  uint32_t onBack = (reinterpret_cast<uint32_t (*)(uintptr_t)>(*(uintptr_t *)(*(uintptr_t *)rider + thVSlot<0x50>())))(rider);
  if (onBack == 1 && *thAt<0x11c, int32_t>(this) > 0) {
    *thAt<0x11c, int32_t>(this) = *thAt<0x11c, int32_t>(this) - 1;
  }
  LivingLocoMotion::tick();
}

void HorseLocomotion::getCollideBox(CollideAABB& out)
{
  /* 0x00cfd6c4: +0xa4 对象 +0x40/+0x44 全零时取本对象 +0x28, 否则取 +0x3c0 对象 +4;
     随后以 +0x24 半宽与 +0x3c/+0x40/+0x44/+0x2c 四项填充包围盒. */
  uintptr_t const sub = *thAt<0xa4, uintptr_t>(this);
  uint32_t center;
  if ((*reinterpret_cast<uint32_t *>(sub + 0x40) | *reinterpret_cast<uint32_t *>(sub + 0x44)) != 0) {
    center = *reinterpret_cast<uint32_t *>(*reinterpret_cast<uint32_t *>(sub + 0x3c0) + 4);
  } else {
    center = *thAt<0x28, uint32_t>(this);
  }
  int32_t const size = *thAt<0x24, int32_t>(this);
  int32_t const half = (size + (size >> 31)) >> 1;
  int32_t *const o = reinterpret_cast<int32_t *>(&out);
  o[0] = *thAt<0x3c, int32_t>(this) - half;
  o[1] = *thAt<0x40, int32_t>(this) - *thAt<0x2c, int32_t>(this);
  o[2] = *thAt<0x44, int32_t>(this) - half;
  o[3] = size;
  o[4] = (int32_t)center;
  o[5] = size;
}

undefined4 HorseLocomotion::canWalkOnLiquid(bool)
{
  return (undefined4)0;
}

void HorseLocomotion::doJump()
{
  LivingLocoMotion::doJump();
}

undefined4 HorseLocomotion::getGravityFactor(bool a1)
{
  // 原库: 0x124 字节非 0 走第一支, 否则看 0xa4 子对象 +0x98 的 bit3;
  // 字面池 0xcfdec4 整字 0x3dcccccd(0.1f), 另有立即数 0x3f800000(1.0f).
  if (*thAt<0x124, uint8_t>(this) != 0)
  {
    if (a1)
    {
      return *thAt<0x128, uint32_t>(this);
    }
    if (*thAt<0xa8, uint8_t>(this) == 0)
    {
      return *thAt<0x12c, uint32_t>(this);
    }
    return 0x3F800000u;
  }
  if (a1)
  {
    return 0x3F800000u;
  }
  const uint32_t res = *thAt<0xa4, uint32_t>(this);
  if (((*thAtRaw<0x98, uint32_t>((void *)(uintptr_t)res) << 0x1C) & 0x80000000u) != 0u)
  {
    return 0x3DCCCCCDu;
  }
  return 0x3F800000u;
}

void HorseLocomotion::moveEntityWithHeading(float arg0, float arg1)
{
  LivingLocoMotion::moveEntityWithHeading(arg0, arg1);
}

undefined4 HorseLocomotion::checkSeatInWaterSkill(int)
{
  return (undefined4)0;
}

undefined4 HorseLocomotion::checkCanUpAndDown(float)
{
  return (undefined4)0;
}

undefined4 HorseLocomotion::isDoingRush()
{
  return (undefined4)0;
}

bool HorseLocomotion::isFloatageing()
{
  return (bool)0;
}

// ---- setSpecialGravity @ 00cfe250
void HorseLocomotion::setSpecialGravity(float arg1, float arg2)
{
  f0124_u8 = 1;
  f0128_u32 = rb_fb(arg1);
  f012c_u32 = rb_fb(arg2);
  return;
}

static_assert(sizeof(HorseLocomotion_layout32) == 304, "sizeof mismatch for HorseLocomotion");
static_assert(offsetof(HorseLocomotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f00a9_u8) == 169, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f00aa_u8) == 170, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f00ab_u8) == 171, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0120_f32) == 288, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0124_u8) == 292, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_0084) == 132, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(HorseLocomotion_layout32, _pad_0125) == 293, "offset mismatch");

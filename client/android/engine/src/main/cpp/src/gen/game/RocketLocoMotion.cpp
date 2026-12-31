/* class: RocketLocoMotion */
#include "gen/game/RocketLocoMotion.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_Quaternion.h"

RocketLocoMotion::RocketLocoMotion()
{
}

// ---- ~RocketLocoMotion @ 00d11c18 ----
RocketLocoMotion::~RocketLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

// ---- prepareTick @ 00d12c30
void RocketLocoMotion::prepareTick()
{
  // 原库尾调的是基类 tick (不是 prepareTick), 随后把上一帧的位姿四字槽抄到本帧:
  // +0x128 -> +0x118, +0x12c -> +0x11c, +0x130 -> +0x120, +0x134 -> +0x124.
  ActorLocoMotion::tick();
  *thAt<0x118, undefined4>(this) = *thAt<0x128, undefined4>(this);
  *thAt<0x11c, undefined4>(this) = *thAt<0x12c, undefined4>(this);
  *thAt<0x120, undefined4>(this) = *thAt<0x130, undefined4>(this);
  *thAt<0x124, undefined4>(this) = *thAt<0x134, undefined4>(this);
  return;
}

void RocketLocoMotion::tick()
{
  ActorLocoMotion::tick();
}

// ---- update @ 00d12c5c
void RocketLocoMotion::update(float f1)
{
  ActorLocoMotion::update(f1);
  char *const base = reinterpret_cast<char *>(this);
  float const t = *reinterpret_cast<float *>(base + 0x78) / 0.05f;
  reinterpret_cast<Ogre::Quaternion *>(base + 0x108)->slerp(
    *reinterpret_cast<Ogre::Quaternion const *>(base + 0x118),
    *reinterpret_cast<Ogre::Quaternion const *>(base + 0x128), t);
  int32_t const v6c = *reinterpret_cast<int32_t *>(base + 0x6c);
  int32_t const v70 = *reinterpret_cast<int32_t *>(base + 0x70);
  int32_t const v74 = *reinterpret_cast<int32_t *>(base + 0x74);
  int32_t const v3c = *reinterpret_cast<int32_t *>(base + 0x3c);
  int32_t const v40 = *reinterpret_cast<int32_t *>(base + 0x40);
  int32_t const v44 = *reinterpret_cast<int32_t *>(base + 0x44);
  *reinterpret_cast<int32_t *>(base + 0xfc) =
      10 * v6c + static_cast<int32_t>(static_cast<float>(10 * v3c - 10 * v6c) * t);
  *reinterpret_cast<int32_t *>(base + 0x100) =
      10 * v70 + static_cast<int32_t>(static_cast<float>(10 * v40 - 10 * v70) * t);
  *reinterpret_cast<int32_t *>(base + 0x104) =
      10 * v74 + static_cast<int32_t>(static_cast<float>(10 * v44 - 10 * v74) * t);
  return;
}

// ---- getRotation @ 00d11b94
void RocketLocoMotion::getRotation(Ogre::Quaternion& arg1)
{
  (((uint32_t *)&arg1)[0]) = f0128_u32;
  (((uint32_t *)&arg1)[1]) = f012c_u32;
  (((uint32_t *)&arg1)[2]) = f0130_u32;
  (((uint32_t *)&arg1)[3]) = f0134_u32;
  return;
}

// ---- needFullRotation @ 00d11b90
undefined4 RocketLocoMotion::needFullRotation()
{
  return 1;
}

undefined4 RocketLocoMotion::checkBlockCollision()
{
  return (undefined4)1;
}

int RocketLocoMotion::getAddSpeed()
{
  return (int)0;
}

static_assert(sizeof(RocketLocoMotion_layout32) == 348, "sizeof mismatch for RocketLocoMotion");
static_assert(offsetof(RocketLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(RocketLocoMotion_layout32, f0158_u32) == 344, "offset mismatch");

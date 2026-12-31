/* class: JointPrismaticLocoMotion */
#include "gen/physics/JointPrismaticLocoMotion.h"

#include "gen/th_abi.h"
#include "game/g19_rt.h"

JointPrismaticLocoMotion::JointPrismaticLocoMotion()
{
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
}

// ---- JointPrismaticLocoMotion @ 0x00e44c90
// 原库: 基类构造 -> vptr (编译器生成) -> +0x8/+0xc/+0x10/+0x34 清零,
// +0x30=2, +0x38=5.  +0x8/+0xc/+0x10/+0x34 属无具名字段槽, 按 32 位逻辑偏移写.
JointPrismaticLocoMotion::JointPrismaticLocoMotion(VehicleJoint* joint) : JointLocoMotion(joint)
{
  *thAt<0x8, unsigned int>(this) = 0u;
  *thAt<0xc, unsigned int>(this) = 0u;
  *thAt<0x10, unsigned int>(this) = 0u;
  *thAt<0x14, unsigned int>(this) = 0u;
  *thAt<0x30, unsigned int>(this) = 2u;
  *thAt<0x34, unsigned int>(this) = 0u;
  *thAt<0x38, unsigned int>(this) = 5u;
}

// ---- ~JointPrismaticLocoMotion @ 0x00e44b0c
// 原库写 vptr (编译器生成) 后委派基类析构.
JointPrismaticLocoMotion::~JointPrismaticLocoMotion() = default;

void JointPrismaticLocoMotion::tick()
{
  JointLocoMotion::tick();
}

void JointPrismaticLocoMotion::endSlide(bool)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;

}

undefined4 JointPrismaticLocoMotion::getCurSlidePos()
{
  return (undefined4)0;
}

// ---- getSlideAxis @ 0x00e44ce8
undefined4 JointPrismaticLocoMotion::getSlideAxis()
{
  return f0030_u32;
}

// ---- getSlideLen @ 0x00e44d6c
undefined4 JointPrismaticLocoMotion::getSlideLen()
{
  return f0034_u32;
}

// ---- setSlideAxis @ 0x00e44cc0
// 原库把轴枚举原样落到 +0x30, 再按 0/1 -> 3, 4/5 -> 4, 2/3 -> 5 映射到 +0x38 的驱动轴槽.
void JointPrismaticLocoMotion::setSlideAxis(Ogre::JointAxis axis)
{
  const unsigned int a = static_cast<unsigned int>(axis);
  f0030_u32 = a;
  if (a < 2u)
  {
    f0038_u32 = 3u;
  }
  else if (a - 4u < 2u)
  {
    f0038_u32 = 4u;
  }
  else if (a - 2u < 2u)
  {
    f0038_u32 = 5u;
  }
}

void JointPrismaticLocoMotion::setSlideLen(int length)
{
  f0034_u32 = static_cast<unsigned int>(length);
}

void JointPrismaticLocoMotion::setSlidePos(float)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;

}

// ---- setSpeed @ 0x00e44ef8 ----
void JointPrismaticLocoMotion::setSpeed(float speed)
{
  /* 入参速度除 SIMULATE_TIME_DIVISOR 后落 +0x14. */
  f0014_f32 = speed / static_cast<float>(Ogre::SIMULATE_TIME_DIVISOR);
  return;
}

void JointPrismaticLocoMotion::startSlide()
{
  volatile unsigned int _keep = 0u;
  (void)_keep;

}

void JointPrismaticLocoMotion::stopSlide()
{
  if (f0004_ptr != 0u) {
    f0014_f32 = 0.0f;
  }
}

static_assert(sizeof(JointPrismaticLocoMotion_layout32) == 60, "sizeof mismatch for JointPrismaticLocoMotion");
static_assert(offsetof(JointPrismaticLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(JointPrismaticLocoMotion_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(JointPrismaticLocoMotion_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(JointPrismaticLocoMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(JointPrismaticLocoMotion_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(JointPrismaticLocoMotion_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(JointPrismaticLocoMotion_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(JointPrismaticLocoMotion_layout32, _pad_0018) == 24, "offset mismatch");

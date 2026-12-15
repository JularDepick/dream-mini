// class: JointArmPrismaticLocoMotion
#include "gen/physics/JointArmPrismaticLocoMotion.h"

JointArmPrismaticLocoMotion::JointArmPrismaticLocoMotion()
{
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

JointArmPrismaticLocoMotion::JointArmPrismaticLocoMotion(VehicleJoint*)
{
}

// ---- ~JointArmPrismaticLocoMotion @ 0x00e44460
// 原库写 vptr (编译器生成) 后委派基类析构.
JointArmPrismaticLocoMotion::~JointArmPrismaticLocoMotion() = default;

void JointArmPrismaticLocoMotion::tick()
{
  JointLocoMotion::tick();
}

// ---- endAction @ 0x00e44638
void JointArmPrismaticLocoMotion::endAction()
{
  return;
  return;
}

undefined4 JointArmPrismaticLocoMotion::getCurExtendPos()
{
  return (undefined4)0;
}

undefined4 JointArmPrismaticLocoMotion::getCurExtendSize()
{
  return (undefined4)0;
}

// ---- getExtendAxis @ 0x00e44a00
undefined4 JointArmPrismaticLocoMotion::getExtendAxis()
{
  return f0030_u32;
}

void JointArmPrismaticLocoMotion::initExtendSize(int)
{
}

void JointArmPrismaticLocoMotion::setCurExtendPos(float)
{
}

// ---- setEnd @ 0x00e44634
void JointArmPrismaticLocoMotion::setEnd(bool)
{
  return;
  return;
}

// ---- setExtendAxis @ 0x00e4486c
// 原库把轴枚举原样落到 +0x30, 再按 0/1 -> 3, 4/5 -> 4, 2/3 -> 5 映射到 +0x34 的驱动轴槽.
void JointArmPrismaticLocoMotion::setExtendAxis(Ogre::JointAxis axis)
{
  const unsigned int a = static_cast<unsigned int>(axis);
  f0030_u32 = a;
  if (a < 2u)
  {
    f0034_u32 = 3u;
  }
  else if (a - 4u < 2u)
  {
    f0034_u32 = 4u;
  }
  else if (a - 2u < 2u)
  {
    f0034_u32 = 5u;
  }
}

undefined1 JointArmPrismaticLocoMotion::setExtendSize(float)
{
  return (undefined1)0;
}

void JointArmPrismaticLocoMotion::startAction()
{
}

static_assert(sizeof(JointArmPrismaticLocoMotion_layout32) == 60, "sizeof mismatch for JointArmPrismaticLocoMotion");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0038_f32) == 56, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, _pad_0008) == 8, "offset mismatch");

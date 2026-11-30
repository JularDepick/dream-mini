#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/physics/JointArmPrismaticLocoMotion.h"
#include "VehicleJointArmPrismatic.h"

static_assert(sizeof(VehicleJointArmPrismatic_layout32) == 0x38, "VehicleJointArmPrismatic 对象体需覆盖原库 0x38 字节");
static_assert(offsetof(VehicleJointArmPrismatic_layout32, f0014_locoMotion) == 0x14, "loco motion 槽偏移");
static_assert(offsetof(VehicleJointArmPrismatic_layout32, f0034_unk) == 0x34, "0x34 未登记槽偏移");
static_assert(offsetof(VehicleJointArmPrismatic_layout32, f0036_action) == 0x36, "动作标志偏移");

/* gen 头把 JointArmPrismaticLocoMotion::getCurExtendPos 与 getCurExtendSize 的返回类型
 * 登记成 void, 原库这两个符号仍在 r0 带返回值 (本类直接透出). 用同类成员指针重解释回
 * 带返回值的原型, 保留原库 ABI 上的整型返回值, 不做任何槽位算术. */
static inline undefined4 g15ArmCurExtendPos(JointArmPrismaticLocoMotion *p)
{
  typedef undefined4 (JointArmPrismaticLocoMotion::*G15Getter)();
  return (p->*reinterpret_cast<G15Getter>(&JointArmPrismaticLocoMotion::getCurExtendPos))();
}

static inline undefined4 g15ArmCurExtendSize(JointArmPrismaticLocoMotion *p)
{
  typedef undefined4 (JointArmPrismaticLocoMotion::*G15Getter)();
  return (p->*reinterpret_cast<G15Getter>(&JointArmPrismaticLocoMotion::getCurExtendSize))();
}

/* ---- 字段访问器 ---- */
uint8_t &VehicleJointArmPrismatic::m_bAction() const
{
  return *reinterpret_cast<uint8_t *>((char *)const_cast<VehicleJointArmPrismatic *>(this) + 0x36);
}

// ---- init @ 00d8e030  (_ZN24VehicleJointArmPrismatic4initEv)
void VehicleJointArmPrismatic::init()
{
  /* 原库: 新建伸缩 loco motion 存进基类 0x14 槽, 动作标志清 0. */
  m_locoMotionSlot() = g14PtrSlot(new JointArmPrismaticLocoMotion(this));
  m_bAction() = 0;
}

// ---- VehicleJointArmPrismatic @ 00d8e058  (_ZN24VehicleJointArmPrismaticC1Ev)
VehicleJointArmPrismatic::VehicleJointArmPrismatic()
{
  init();
}

// ---- VehicleJointArmPrismatic @ 00d8e084  (_ZN24VehicleJointArmPrismaticC1EP29PxArticulationJointReducedCoordinatePN4Ogre19VehicleArticulationE)
VehicleJointArmPrismatic::VehicleJointArmPrismatic(physx::PxArticulationJointReducedCoordinate *p1,
                                                   Ogre::VehicleArticulation *p2)
    : VehicleJoint(p1, p2)
{
  /* 两个构造同体: 只有基类构造走哪一支不同. */
  init();
}

// ---- ~VehicleJointArmPrismatic @ 00d8e000  (_ZN24VehicleJointArmPrismaticD1Ev)
VehicleJointArmPrismatic::~VehicleJointArmPrismatic()
{
  /* 原库只把 vptr 置回自身表后链到 VehicleJoint::~VehicleJoint, 不释放 loco motion. */
}

// ---- SetArrive @ 00d8dffc  (_ZN24VehicleJointArmPrismatic9SetArriveEb)
void VehicleJointArmPrismatic::SetArrive(bool b1)
{
  /* 原库空实现 (bx lr), 形参完全不看. */
  (void)b1;
}

// ---- setMove @ 00d8e0b0  (_ZN24VehicleJointArmPrismatic7setMoveEb)
undefined4 VehicleJointArmPrismatic::setMove(bool b1)
{
  (void)b1;
  return 0;
}

// ---- setLoopType @ 00d8e0b4  (_ZN24VehicleJointArmPrismatic11setLoopTypeEc)
void VehicleJointArmPrismatic::setLoopType(char c1)
{
  /* 原库空实现. */
  (void)c1;
}

// ---- getLoopType @ 00d8e0b8  (_ZN24VehicleJointArmPrismatic11getLoopTypeEv)
undefined4 VehicleJointArmPrismatic::getLoopType()
{
  /* 原库常量 0x20 (循环类型枚举值). */
  return 0x20;
}

// ---- setExtendAxis @ 00d8e0bc  (_ZN24VehicleJointArmPrismatic13setExtendAxisEN4Ogre9JointAxisE)
void VehicleJointArmPrismatic::setExtendAxis(Ogre::JointAxis a1)
{
  if (m_locoMotionSlot() != 0)
    ((JointArmPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->setExtendAxis(a1);
}

// ---- setExtendSize @ 00d8e0cc  (_ZN24VehicleJointArmPrismatic13setExtendSizeEf)
undefined4 VehicleJointArmPrismatic::setExtendSize(float f1)
{
  if (m_locoMotionSlot() == 0)
    return 0;
  /* 被调方返回 bool (undefined1), 原库零扩展后原样透出. */
  return (undefined4)(uint32_t)(uint8_t)((JointArmPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())
      ->setExtendSize(f1);
}

// ---- initExtendSize @ 00d8e0e0  (_ZN24VehicleJointArmPrismatic14initExtendSizeEi)
void VehicleJointArmPrismatic::initExtendSize(int n1)
{
  /* 原库空实现 (bx lr), 不转发给 loco motion. */
  (void)n1;
}

// ---- getCurExtendSize @ 00d8e0e4  (_ZN24VehicleJointArmPrismatic16getCurExtendSizeEv)
undefined4 VehicleJointArmPrismatic::getCurExtendSize()
{
  if (m_locoMotionSlot() == 0)
    return 0;
  return g15ArmCurExtendSize((JointArmPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot());
}

// ---- startAction @ 00d8e0f8  (_ZN24VehicleJointArmPrismatic11startActionEv)
void VehicleJointArmPrismatic::startAction()
{
  if (m_locoMotionSlot() != 0)
    ((JointArmPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->startAction();
  m_bAction() = 1;
}

// ---- endAction @ 00d8e110  (_ZN24VehicleJointArmPrismatic9endActionEv)
void VehicleJointArmPrismatic::endAction()
{
  if (m_locoMotionSlot() != 0)
    ((JointArmPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->endAction();
  m_bAction() = 0;
}

// ---- setCurExtendPos @ 00d8e128  (_ZN24VehicleJointArmPrismatic15setCurExtendPosEf)
void VehicleJointArmPrismatic::setCurExtendPos(float f1)
{
  if (m_locoMotionSlot() != 0)
    ((JointArmPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->setCurExtendPos(f1);
}

// ---- getCurExtendPos @ 00d8e138  (_ZN24VehicleJointArmPrismatic15getCurExtendPosEv)
undefined4 VehicleJointArmPrismatic::getCurExtendPos()
{
  if (m_locoMotionSlot() == 0)
    return 0;
  return g15ArmCurExtendPos((JointArmPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot());
}

// ---- tick @ 00d8e14c  (_ZN24VehicleJointArmPrismatic4tickEv)
void VehicleJointArmPrismatic::tick()
{
  /* 原库纯转调基类, 不追加逻辑. */
  VehicleJoint::tick();
}

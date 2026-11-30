#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/physics/JointPrismaticLocoMotion.h"
#include "game/ActorVehicleAssemble.h"
#include "game/World.h"
#include "VehicleJointPrismatic.h"

static_assert(sizeof(VehicleJointPrismatic_layout32) == 0x3c, "VehicleJointPrismatic 对象体需覆盖原库 0x3c 字节");
static_assert(offsetof(VehicleJointPrismatic_layout32, f0014_locoMotion) == 0x14, "loco motion 槽偏移");
static_assert(offsetof(VehicleJointPrismatic_layout32, f0018_vehicle) == 0x18, "车辆槽偏移");
static_assert(offsetof(VehicleJointPrismatic_layout32, f001c_containerX) == 0x1c, "容器坐标偏移");
static_assert(offsetof(VehicleJointPrismatic_layout32, f0028_arrive) == 0x28, "arrive 标志偏移");
static_assert(offsetof(VehicleJointPrismatic_layout32, f0034_slideReverse) == 0x34, "滑动反向标志偏移");
static_assert(offsetof(VehicleJointPrismatic_layout32, f0038_slideSpeed) == 0x38, "滑动速度偏移");

/* gen 头把 JointPrismaticLocoMotion::getCurSlidePos 的返回类型登记成 void, 原库该符号
 * 仍在 r0 带返回值 (VehicleJointPrismatic::getCurSlidePos 直接透出). 这里用同类成员指针
 * 重解释回带返回值的原型, 保留原库 ABI 上的整型返回值, 不做任何槽位算术. */
static inline undefined4 g15PrismaticCurSlidePos(JointPrismaticLocoMotion *p)
{
  typedef undefined4 (JointPrismaticLocoMotion::*G15Getter)();
  return (p->*reinterpret_cast<G15Getter>(&JointPrismaticLocoMotion::getCurSlidePos))();
}

/* ---- 字段访问器 ---- */
uint8_t &VehicleJointPrismatic::m_bSlideReverse() const
{
  return *reinterpret_cast<uint8_t *>((char *)const_cast<VehicleJointPrismatic *>(this) + 0x34);
}
float &VehicleJointPrismatic::m_fSlideSpeed() const
{
  return *reinterpret_cast<float *>((char *)const_cast<VehicleJointPrismatic *>(this) + 0x38);
}

// ---- VehicleJointPrismatic @ 00d8e1c4  (_ZN21VehicleJointPrismaticC1Ev)
VehicleJointPrismatic::VehicleJointPrismatic()
{
  /* 原库: 基类默认构造 -> 速度槽置 -1.0f -> 新建滑动 loco motion 存进基类 0x14 槽. */
  m_fSlideSpeed() = g15FloatBits(0xbf800000u);
  m_locoMotionSlot() = g14PtrSlot(new JointPrismaticLocoMotion(this));
}

// ---- VehicleJointPrismatic @ 00d8e208  (_ZN21VehicleJointPrismaticC1EP29PxArticulationJointReducedCoordinatePN4Ogre19VehicleArticulationE)
VehicleJointPrismatic::VehicleJointPrismatic(physx::PxArticulationJointReducedCoordinate *p1,
                                             Ogre::VehicleArticulation *p2)
    : VehicleJoint(p1, p2)
{
  /* 两个构造同体: 只有基类构造走哪一支不同. */
  m_fSlideSpeed() = g15FloatBits(0xbf800000u);
  m_locoMotionSlot() = g14PtrSlot(new JointPrismaticLocoMotion(this));
}

// ---- ~VehicleJointPrismatic @ 00d8e154  (_ZN21VehicleJointPrismaticD1Ev)
VehicleJointPrismatic::~VehicleJointPrismatic()
{
  /* 原库只把 vptr 置回自身表后链到 VehicleJoint::~VehicleJoint, 不释放 loco motion. */
}

// ---- SetArrive @ 00d8e184  (_ZN21VehicleJointPrismatic9SetArriveEb)
void VehicleJointPrismatic::SetArrive(bool b1)
{
  /* 原库直接 strb 实参寄存器: 不做 bool 归一化, 非 0/1 的字节原样落盘;
   * 后面判空也是按整字节, 不是按最低位. */
  uint8_t raw = *reinterpret_cast<uint8_t const *>(&b1);
  m_bArrive() = raw;
  if (raw == 0)
    return;
  /* 车辆槽 (基类 0x18) 非空才继续; 车辆世界指针 0x8098 也非空才动方块数据. */
  ActorVehicleAssemble *veh = (ActorVehicleAssemble *)(uintptr_t)m_vehicleSlot();
  if (veh == 0)
    return;
  World *w = (World *)(uintptr_t)g15VehicleWorldSlot(*veh);
  if (w == 0)
    return;
  /* 先读该格方块数据的低 3 位, 再按同一朝向常量 3 写回. */
  int data = w->getBlockData((uintptr_t)&m_containerPos());
  w->setBlockData((uintptr_t)&m_containerPos(), (int)((uint32_t)data & 7u), 3);
}

// ---- setSlideAxis @ 00d8e24c  (_ZN21VehicleJointPrismatic12setSlideAxisEN4Ogre9JointAxisE)
void VehicleJointPrismatic::setSlideAxis(Ogre::JointAxis a1)
{
  if (m_locoMotionSlot() != 0)
    ((JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->setSlideAxis(a1);
}

// ---- setSlideReverse @ 00d8e25c  (_ZN21VehicleJointPrismatic15setSlideReverseEb)
void VehicleJointPrismatic::setSlideReverse(bool b1)
{
  /* 原库直接 strb 实参寄存器: 不做 bool 归一化, 非 0/1 的字节原样落盘. */
  m_bSlideReverse() = *reinterpret_cast<uint8_t const *>(&b1);
}

// ---- getSlideReverse @ 00d8e264  (_ZN21VehicleJointPrismatic15getSlideReverseEv)
undefined1 VehicleJointPrismatic::getSlideReverse()
{
  return (undefined1)m_bSlideReverse();
}

// ---- startSlide @ 00d8e26c  (_ZN21VehicleJointPrismatic10startSlideEv)
void VehicleJointPrismatic::startSlide()
{
  if (m_locoMotionSlot() != 0)
    ((JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->startSlide();
}

// ---- endSlide @ 00d8e27c  (_ZN21VehicleJointPrismatic8endSlideEv)
void VehicleJointPrismatic::endSlide()
{
  JointPrismaticLocoMotion *loco = (JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot();
  if (loco == 0)
    return;
  loco->endSlide(getSlideReverse() != 0);
}

// ---- stopSlide @ 00d8e294  (_ZN21VehicleJointPrismatic9stopSlideEv)
void VehicleJointPrismatic::stopSlide()
{
  if (m_locoMotionSlot() != 0)
    ((JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->stopSlide();
}

// ---- SetSlideSpeed @ 00d8e2a4  (_ZN21VehicleJointPrismatic13SetSlideSpeedEf)
void VehicleJointPrismatic::SetSlideSpeed(float f1)
{
  if (m_locoMotionSlot() != 0)
    ((JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->setSpeed(f1);
}

// ---- setSlideLen @ 00d8e2b4  (_ZN21VehicleJointPrismatic11setSlideLenEi)
void VehicleJointPrismatic::setSlideLen(int n1)
{
  if (m_locoMotionSlot() != 0)
    ((JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->setSlideLen(n1);
}

// ---- getSlideLen @ 00d8e2c4  (_ZN21VehicleJointPrismatic11getSlideLenEv)
undefined4 VehicleJointPrismatic::getSlideLen()
{
  if (m_locoMotionSlot() == 0)
    return 0;
  return ((JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->getSlideLen();
}

// ---- setSlidePos @ 00d8e2d8  (_ZN21VehicleJointPrismatic11setSlidePosEf)
void VehicleJointPrismatic::setSlidePos(float f1)
{
  if (m_locoMotionSlot() != 0)
    ((JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot())->setSlidePos(f1);
}

// ---- getCurSlidePos @ 00d8e2e8  (_ZN21VehicleJointPrismatic14getCurSlidePosEv)
undefined4 VehicleJointPrismatic::getCurSlidePos()
{
  if (m_locoMotionSlot() == 0)
    return 0;
  return g15PrismaticCurSlidePos((JointPrismaticLocoMotion *)(uintptr_t)m_locoMotionSlot());
}

// ---- tick @ 00d8e2fc  (_ZN21VehicleJointPrismatic4tickEv)
void VehicleJointPrismatic::tick()
{
  /* 原库纯转调基类, 不追加逻辑. */
  VehicleJoint::tick();
}

#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/physics/JointLocoMotion.h"
#include "VehicleJoint.h"

static_assert(sizeof(VehicleJoint_layout32) == 0x34, "VehicleJoint 对象体需覆盖原库 0x34 字节");
static_assert(offsetof(VehicleJoint_layout32, f0014_locoMotion) == 0x14, "loco motion 槽偏移");
static_assert(offsetof(VehicleJoint_layout32, f001c_containerX) == 0x1c, "容器坐标偏移");
static_assert(offsetof(VehicleJoint_layout32, f0028_arrive) == 0x28, "arrive 标志偏移");

/* ---- 字段访问器 ---- */
uint32_t &VehicleJoint::m_pxJointSlot() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<VehicleJoint *>(this) + 0x8);
}
uint32_t &VehicleJoint::m_vehicleArticulationSlot() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<VehicleJoint *>(this) + 0xc);
}
uint32_t &VehicleJoint::m_unk10() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<VehicleJoint *>(this) + 0x10);
}
uint32_t &VehicleJoint::m_locoMotionSlot() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<VehicleJoint *>(this) + 0x14);
}
uint32_t &VehicleJoint::m_vehicleSlot() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<VehicleJoint *>(this) + 0x18);
}
G14Coord3 &VehicleJoint::m_containerPos() const
{
  return *reinterpret_cast<G14Coord3 *>((char *)const_cast<VehicleJoint *>(this) + 0x1c);
}
uint8_t &VehicleJoint::m_bArrive() const
{
  return *reinterpret_cast<uint8_t *>((char *)const_cast<VehicleJoint *>(this) + 0x28);
}
uint32_t &VehicleJoint::m_unk2c() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<VehicleJoint *>(this) + 0x2c);
}
uint32_t &VehicleJoint::m_unk30() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<VehicleJoint *>(this) + 0x30);
}

// ---- VehicleJoint @ 00d8df74  (_ZN12VehicleJointC1Ev)
VehicleJoint::VehicleJoint()
{
  /* 原库: 基类构造后 vptr 置自身表 +8, 字段清零, 0x28/0x2c 置 1, 0x30 置 0. */
  m_pxJointSlot() = 0;
  m_vehicleArticulationSlot() = 0;
  m_unk10() = 0;
  m_locoMotionSlot() = 0;
  m_vehicleSlot() = 0;
  m_containerPos().x = 0;
  m_containerPos().y = 0;
  m_containerPos().z = 0;
  m_bArrive() = 1;
  m_unk2c() = 1;
  m_unk30() = 0;
}

// ---- VehicleJoint @ 00d8dfac  (_ZN12VehicleJointC1EP29PxArticulationJointReducedCoordinatePN4Ogre19VehicleArticulationE)
VehicleJoint::VehicleJoint(physx::PxArticulationJointReducedCoordinate *p1,
                           Ogre::VehicleArticulation *p2)
    : Ogre::ArticulationJoint(p1)
{
  /* 原库把两个构造实参各留一份在 0x08/0x0c (基类 0x04 另存一份 px 关节). */
  m_pxJointSlot() = g14PtrSlot(p1);
  m_vehicleArticulationSlot() = g14PtrSlot(p2);
  m_unk10() = 0;
  m_locoMotionSlot() = 0;
  m_vehicleSlot() = 0;
  m_containerPos().x = 0;
  m_containerPos().y = 0;
  m_containerPos().z = 0;
  m_bArrive() = 1;
  m_unk2c() = 1;
  m_unk30() = 0;
}

// ---- ~VehicleJoint @ 00d8df34  (_ZN12VehicleJointD1Ev)
VehicleJoint::~VehicleJoint()
{
  /* 原库: 若 0x14 挂着 loco motion, 走删除析构 (虚表槽 1) 并置 0, 再链基类析构. */
  JointLocoMotion *loco = g14Ptr<JointLocoMotion *>(m_locoMotionSlot());
  if (loco != 0)
  {
    delete loco;
    m_locoMotionSlot() = 0;
  }
}

// ---- update @ 00d8df14  (_ZN12VehicleJoint6updateEf)
void VehicleJoint::update(float f1)
{
  (void)f1;
  /* 原库只把更新转给 loco motion 的 tick (虚表槽 2). */
  JointLocoMotion *loco = g14Ptr<JointLocoMotion *>(m_locoMotionSlot());
  if (loco != 0)
    loco->tick();
}

// ---- tick @ 00d8df24  (_ZN12VehicleJoint4tickEv)
void VehicleJoint::tick() {
  return;
}

// ---- setContainerPos @ 00d8df28  (_ZN12VehicleJoint15setContainerPosE6WCoord)
void VehicleJoint::setContainerPos(WCoord w1)
{
  /* 原库按三个字顺序落 0x1c/0x20/0x24. */
  G14Coord3 const &c = g14Coord(w1);
  m_containerPos().x = c.x;
  m_containerPos().y = c.y;
  m_containerPos().z = c.z;
}

// ---- SetArrive @ 00d8dfe8  (_ZN12VehicleJoint9SetArriveEb)
void VehicleJoint::SetArrive(bool b1)
{
  /* 原库直接 strb 实参寄存器: 不做 bool 归一化, 非 0/1 的字节原样落盘. */
  m_bArrive() = *reinterpret_cast<uint8_t const *>(&b1);
}

// ---- GetArrive @ 00d8dff0  (_ZN12VehicleJoint9GetArriveEv)
undefined1 VehicleJoint::GetArrive() { return (undefined1)(m_bArrive() & 0xff); }

// ---- setVehicle @ 00d8dff8  (_ZN12VehicleJoint10setVehicleEP20ActorVehicleAssemble)
void VehicleJoint::setVehicle(ActorVehicleAssemble *p1) { m_vehicleSlot() = g14PtrSlot(p1); }

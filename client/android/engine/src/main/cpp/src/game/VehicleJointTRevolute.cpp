#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/physics/JointTRevoluteLocoMotion.h"
#include "VehicleJointTRevolute.h"

static_assert(sizeof(VehicleJointTRevolute) >= sizeof(VehicleJointTRevolute_layout32),
              "VehicleJointTRevolute 对象体不得小于原库 0x4c 字节");
static_assert(sizeof(void *) == 8 || sizeof(VehicleJointTRevolute) == sizeof(VehicleJointTRevolute_layout32),
              "32 位 ABI 下 VehicleJointTRevolute 需与原库等大");
static_assert(offsetof(VehicleJointTRevolute, m_axisType) == 0x48, "轴类型偏移");

// ---- VehicleJointTRevolute @ 00d8e854  (_ZN21VehicleJointTRevoluteC1Ev / C2Ev)
VehicleJointTRevolute::VehicleJointTRevolute() { init(); }

// ---- VehicleJointTRevolute @ 00d8e880  (_ZN21VehicleJointTRevoluteC1EP29PxArticulationJointReducedCoordinatePN4Ogre19VehicleArticulationE)
VehicleJointTRevolute::VehicleJointTRevolute(physx::PxArticulationJointReducedCoordinate *p1,
                                             Ogre::VehicleArticulation *p2)
    : VehicleJointRevolute(p1, p2)
{
  init();
}

// ---- ~VehicleJointTRevolute @ 00d8e7fc  (_ZN21VehicleJointTRevoluteD1Ev / D2Ev)
VehicleJointTRevolute::~VehicleJointTRevolute()
{
  /* 原库只把 vptr 置回自身表后链到 VehicleJointRevolute::~VehicleJointRevolute. */
}

// ---- init @ 00d8e82c  (_ZN21VehicleJointTRevolute4initEv)
void VehicleJointTRevolute::init()
{
  /* 原库新建 0x34 字节的 T 型旋转 loco motion, 覆盖 0x14 槽并把 0x48 轴类型清 0.
   * 基类构造建的 JointRevoluteLocoMotion 被直接丢弃 (原库也不释放), 这里保持同一顺序. */
  m_locoMotionSlot() = g14PtrSlot(new JointTRevoluteLocoMotion(this));
  m_axisType = 0;
}

// ---- setAxisType @ 00d8e8ac  (_ZN21VehicleJointTRevolute11setAxisTypeEc)
void VehicleJointTRevolute::setAxisType(char c1)
{
  m_axisType = (int8_t)c1;
  if (m_locoMotionSlot() == 0)
    return;
  /* 原库按轴类型给 setAxisPose 喂 -90 / +90 (整型轴角), 不是浮点常量. */
  JointTRevoluteLocoMotion *loco = (JointTRevoluteLocoMotion *)(uintptr_t)m_locoMotionSlot();
  if (c1 == 0)
    loco->setAxisPose(-90);
  else
    loco->setAxisPose(90);
}

// ---- getAxisType @ 00d8e8d0  (_ZN21VehicleJointTRevolute11getAxisTypeEv)
int VehicleJointTRevolute::getAxisType() { return (int)m_axisType; }

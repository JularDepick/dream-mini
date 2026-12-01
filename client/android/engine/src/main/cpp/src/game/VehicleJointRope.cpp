#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "g12_stubs.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/physics/JointRopeLocoMotion.h"
#include "gen/render/Ogre_VehicleArticulation.h"
#include "VehicleJointRope.h"

static_assert(sizeof(VehicleJointRope) >= sizeof(VehicleJointRope_layout32),
              "VehicleJointRope 对象体不得小于原库 0x40 字节");
static_assert(sizeof(void *) == 8 || sizeof(VehicleJointRope) == sizeof(VehicleJointRope_layout32),
              "32 位 ABI 下 VehicleJointRope 需与原库等大");
static_assert(offsetof(VehicleJointRope, m_unk34) == 0x34, "未定槽偏移");
static_assert(offsetof(VehicleJointRope, m_fRopeParam) == 0x38, "绳参量偏移");
static_assert(offsetof(VehicleJointRope, m_articulationSlot) == 0x3c, "车辆关节槽偏移");

/* 原库这一支通过 PhysX 单例取物理对象; 相关子系统仍是空桩且返回 4 字节整数
 * (arm64 上会截断指针), 与本工程既有做法一致, 走 g12 的受控桩, 不直接调该单例. */
static inline physx::PxPhysics *g19PhysXPhysics()
{
  stub_PhysXManager_getSingletonPtr();
  return (physx::PxPhysics *)(uintptr_t)stub_PhysXManager_GetPxPhysics();
}

// ---- VehicleJointRope @ 00d8e60c  (_ZN16VehicleJointRopeC1Ev / C2Ev)
VehicleJointRope::VehicleJointRope()
{
  /* 原库: 基类默认构造 -> 0x38 置 -1.0f -> 建绳 loco motion 落 0x14 ->
   * 取物理单例建 0x28 字节车辆关节落 0x3c. */
  m_fRopeParam = g15FloatBits(0xbf800000u);
  m_locoMotionSlot() = g14PtrSlot(new JointRopeLocoMotion(this));
  /* 原库先算物理对象再调 operator new (实参在分配之前取值), 顺序照排. */
  physx::PxPhysics *physics = g19PhysXPhysics();
  m_articulationSlot = g14PtrSlot(new Ogre::VehicleArticulation(physics));
}

// ---- VehicleJointRope @ 00d8e66c  (_ZN16VehicleJointRopeC1EP29PxArticulationJointReducedCoordinatePN4Ogre19VehicleArticulationE)
VehicleJointRope::VehicleJointRope(physx::PxArticulationJointReducedCoordinate *p1,
                                   Ogre::VehicleArticulation *p2)
    : VehicleJoint(p1, p2)
{
  m_fRopeParam = g15FloatBits(0xbf800000u);
  m_locoMotionSlot() = g14PtrSlot(new JointRopeLocoMotion(this));
  m_articulationSlot = g14PtrSlot(new Ogre::VehicleArticulation(g19PhysXPhysics()));
}

// ---- ~VehicleJointRope @ 00d8e5dc  (_ZN16VehicleJointRopeD1Ev / D2Ev)
VehicleJointRope::~VehicleJointRope()
{
  /* 原库只把 vptr 置回自身表后链到 VehicleJoint::~VehicleJoint, 0x3c 的车辆关节不释放. */
}

// ---- SetArrive @ 00d8e5d4  (_ZN16VehicleJointRope9SetArriveEb)
void VehicleJointRope::SetArrive(bool b1)
{
  /* 原库这一槽只有一条 strb: 不归一化, 不启发任何后续动作. */
  m_bArrive() = *reinterpret_cast<uint8_t const *>(&b1);
}

// ---- tick @ 00d8e6cc  (_ZN16VehicleJointRope4tickEv)
void VehicleJointRope::tick() { VehicleJoint::tick(); }

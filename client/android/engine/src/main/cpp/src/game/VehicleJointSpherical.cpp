#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/physics/JointSphericalLocoMotion.h"
#include "VehicleJointSpherical.h"

static_assert(sizeof(VehicleJointSpherical) >= sizeof(VehicleJointSpherical_layout32),
              "VehicleJointSpherical 对象体不得小于原库 0x34 字节");
static_assert(sizeof(void *) == 8 || sizeof(VehicleJointSpherical) == sizeof(VehicleJointSpherical_layout32),
              "32 位 ABI 下 VehicleJointSpherical 需与原库等大");
static_assert(offsetof(VehicleJointSpherical, m_baseTail) == kG19VehicleJointBaseBytes, "基类尾部起点");
static_assert(offsetof(VehicleJointSpherical, m_baseTail) + sizeof(VehicleJointSpherical::m_baseTail) == 0x34,
              "补白后对象体止于原库 0x34 字节");

// ---- VehicleJointSpherical @ 00d8e704  (_ZN21VehicleJointSphericalC1Ev / C2Ev)
VehicleJointSpherical::VehicleJointSpherical()
{
  /* 原库: 基类默认构造 -> 建 0x28 字节球关节 loco motion 落 0x14. */
  m_locoMotionSlot() = g14PtrSlot(new JointSphericalLocoMotion(this));
}

// ---- VehicleJointSpherical @ 00d8e740  (_ZN21VehicleJointSphericalC1EP29PxArticulationJointReducedCoordinatePN4Ogre19VehicleArticulationE)
VehicleJointSpherical::VehicleJointSpherical(physx::PxArticulationJointReducedCoordinate *p1,
                                             Ogre::VehicleArticulation *p2)
    : VehicleJoint(p1, p2)
{
  m_locoMotionSlot() = g14PtrSlot(new JointSphericalLocoMotion(this));
}

// ---- ~VehicleJointSpherical @ 00d8e6d4  (_ZN21VehicleJointSphericalD1Ev / D2Ev)
VehicleJointSpherical::~VehicleJointSpherical()
{
  /* 原库只把 vptr 置回自身表后链到 VehicleJoint::~VehicleJoint. */
}

// ---- tick @ 00d8e77c  (_ZN21VehicleJointSpherical4tickEv)
void VehicleJointSpherical::tick() { VehicleJoint::tick(); }

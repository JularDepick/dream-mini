#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "VehicleJointSpring.h"

static_assert(sizeof(VehicleJointSpring) >= sizeof(VehicleJointSpring_layout32),
              "VehicleJointSpring 对象体不得小于原库 0x38 字节");
static_assert(sizeof(void *) == 8 || sizeof(VehicleJointSpring) == sizeof(VehicleJointSpring_layout32),
              "32 位 ABI 下 VehicleJointSpring 需与原库等大");
static_assert(offsetof(VehicleJointSpring, m_unk34) == 0x34, "自有槽偏移");

// ---- VehicleJointSpring @ 00d8e7bc  (_ZN18VehicleJointSpringC1Ev / C2Ev)
VehicleJointSpring::VehicleJointSpring()
{
  /* 原库: 基类默认构造 -> 0x34 清 0 -> 基类 0x14 loco motion 槽再清一次 (本支不建 loco). */
  m_unk34 = 0;
  m_locoMotionSlot() = 0;
}

// ---- VehicleJointSpring @ 00d8e7dc  (_ZN18VehicleJointSpringC1EP29PxArticulationJointReducedCoordinatePN4Ogre19VehicleArticulationE)
VehicleJointSpring::VehicleJointSpring(physx::PxArticulationJointReducedCoordinate *p1,
                                       Ogre::VehicleArticulation *p2)
    : VehicleJoint(p1, p2)
{
  m_unk34 = 0;
  m_locoMotionSlot() = 0;
}

// ---- ~VehicleJointSpring @ 00d8e78c  (_ZN18VehicleJointSpringD1Ev / D2Ev)
VehicleJointSpring::~VehicleJointSpring()
{
  /* 原库只把 vptr 置回自身表后链到 VehicleJoint::~VehicleJoint. */
}

// ---- tick @ 00d8e784  (_ZN18VehicleJointSpring4tickEv)
void VehicleJointSpring::tick()
{
  /* 原库函数体只有 bx lr. */
}

// ---- update @ 00d8e788  (_ZN18VehicleJointSpring6updateEf)
void VehicleJointSpring::update(float f1)
{
  /* 原库函数体只有 bx lr: 不像基类那样把更新转给 loco motion. */
  (void)f1;
}

/* class: physx::Cct::SweepTest */
#include "gen/physics/physx_Cct_SweepTest.h"
#include "gen/physics/physx_Cct_CharacterControllerManager.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Cct::SweepTest::SweepTest(bool)
{
}

physx::Cct::SweepTest::~SweepTest()
{
}

int physx::Cct::SweepTest::doSweepTest(physx::Cct::InternalCBData_FindTouchedGeom const*, physx::Cct::InternalCBData_OnHit*, physx::Cct::UserObstacles const&, physx::Cct::SweptVolume&, physx::PxVec3 const&, physx::PxVec3 const&, unsigned int, unsigned int*, float, physx::PxControllerFilters const&, physx::Cct::SweepPass, physx::PxRigidActor const*&, physx::PxShape const*&, unsigned long long)
{
  return 0;
}

void physx::Cct::SweepTest::findTouchedObstacles(physx::Cct::UserObstacles const&, physx::PxExtendedBounds3 const&)
{
}

byte * physx::Cct::SweepTest::moveCharacter(physx::Cct::InternalCBData_FindTouchedGeom const*, physx::Cct::InternalCBData_OnHit*, physx::Cct::SweptVolume&, physx::PxVec3 const&, physx::Cct::UserObstacles const&, float, physx::PxControllerFilters const&, bool, bool, physx::PxRigidActor const*&, physx::PxShape const*&, unsigned long long)
{
  return 0;
}

void physx::Cct::SweepTest::onObstacleAdded(unsigned int, physx::PxObstacleContext const*, physx::PxVec3 const&, physx::PxVec3 const&, float)
{
}

// ---- onObstacleRemoved @ 0x014042b8
// +0xb0 缓存的是当前被跟踪的障碍句柄; 命中就置为无效 (0xffffffff).
void physx::Cct::SweepTest::onObstacleRemoved(unsigned int handle)
{
  if (*reinterpret_cast<unsigned int*>((char*)this + 0xb0) == handle)
  {
    *reinterpret_cast<undefined4*>((char*)this + 0xb0) = 0xffffffffu;
  }
}

void physx::Cct::SweepTest::onObstacleUpdated(unsigned int, physx::PxObstacleContext const*, physx::PxVec3 const&, physx::PxVec3 const&, float)
{
}

void physx::Cct::SweepTest::onOriginShift(physx::PxVec3 const&)
{
}

void physx::Cct::SweepTest::onRelease(physx::PxBase const&)
{
}

void physx::Cct::SweepTest::updateCachedShapesRegistration(unsigned int, bool)
{
}

void physx::Cct::SweepTest::updateTouchedGeoms(physx::Cct::InternalCBData_FindTouchedGeom const*, physx::Cct::UserObstacles const&, physx::PxExtendedBounds3 const&, physx::PxControllerFilters const&, physx::PxVec3 const&)
{
}

void physx::Cct::SweepTest::voidTestCache()
{
}

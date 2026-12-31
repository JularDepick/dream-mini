/* class: physx::Bp::BroadPhase */
#include "gen/physics/physx_Bp_BroadPhase.h"

physx::Bp::BroadPhase::BroadPhase()
{
}

physx::Bp::BroadPhase::~BroadPhase()
{
}

undefined4 physx::Bp::BroadPhase::getCaps(physx::PxBroadPhaseCaps&)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhase::getNbRegions()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhase::getRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhase::addRegion(physx::PxBroadPhaseRegion const&, bool, physx::PxBounds3 const*, float const*)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhase::removeRegion(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhase::getNbOutOfBoundsObjects()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhase::getOutOfBoundsObjects()
{
  return (undefined4)0;
}

// ---- singleThreadedUpdate @ 0x0130fdf0
// 原库体为单条 bx lr, 无读写无调用
void physx::Bp::BroadPhase::singleThreadedUpdate(physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&)
{
  return;
}

void physx::Bp::BroadPhase::create(physx::PxBroadPhaseType::Enum, unsigned int, unsigned int, unsigned int, unsigned int, unsigned long long)
{
}

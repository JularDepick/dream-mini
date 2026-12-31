/* class: physx::Bp::AABBManager */
#include "gen/physics/physx_Bp_AABBManager.h"

physx::Bp::AABBManager::AABBManager()
{
}

physx::Bp::AABBManager::AABBManager(physx::Bp::BroadPhase&, physx::Bp::BoundsArray&, _cg_tmpl_physx_shdfnd_Array_float_physx_shdfnd_VirtualAllocator, unsigned int, unsigned int, physx::shdfnd::VirtualAllocator&, unsigned long long, physx::PxPairFilteringMode::Enum, physx::PxPairFilteringMode::Enum)
{
}

physx::Bp::AABBManager::~AABBManager()
{
}

int physx::Bp::AABBManager::addBounds(unsigned int, float, physx::Bp::FilterGroup::Enum, void*, unsigned int, physx::Bp::ElementType::Enum)
{
  return 0;
}

uint physx::Bp::AABBManager::createAggregate(unsigned int, physx::Bp::FilterGroup::Enum, void*, bool)
{
  return (uint)0;
}

int physx::Bp::AABBManager::createPersistentActorAggregatePair(unsigned int, unsigned int)
{
  return 0;
}

int physx::Bp::AABBManager::createPersistentAggregateAggregatePair(unsigned int, unsigned int)
{
  return 0;
}

void physx::Bp::AABBManager::destroy()
{
}

int physx::Bp::AABBManager::destroyAggregate(unsigned int&, physx::Bp::FilterGroup::Enum&, unsigned int)
{
  return 0;
}

void physx::Bp::AABBManager::finalizeUpdate(unsigned int, physx::PxcScratchAllocator*, physx::PxBaseTask*, physx::PxBaseTask*)
{
}

void physx::Bp::AABBManager::freeBuffers()
{
}

void physx::Bp::AABBManager::getBpCacheData()
{
}

void physx::Bp::AABBManager::handleOriginShift()
{
}

void physx::Bp::AABBManager::postBpStage2(physx::PxBaseTask*, physx::Cm::FlushPool&)
{
}

void physx::Bp::AABBManager::postBpStage3(physx::PxBaseTask*)
{
}

void physx::Bp::AABBManager::postBroadPhase(physx::PxBaseTask*, physx::PxBaseTask*, physx::Cm::FlushPool&)
{
}

void physx::Bp::AABBManager::processBPCreatedPair(physx::Bp::BroadPhasePair const&)
{
}

void physx::Bp::AABBManager::processBPDeletedPair(physx::Bp::BroadPhasePair const&)
{
}

void physx::Bp::AABBManager::putBpCacheData(physx::Bp::BpCacheData*)
{
}

void physx::Bp::AABBManager::removeBounds(unsigned int)
{
}

void physx::Bp::AABBManager::reserveShapeSpace(unsigned int)
{
}

void physx::Bp::AABBManager::reserveSpaceForBounds(unsigned int)
{
}

void physx::Bp::AABBManager::resetBpCacheData()
{
}

void physx::Bp::AABBManager::shiftOrigin(physx::PxVec3 const&)
{
}

void physx::Bp::AABBManager::startAggregateBoundsComputationTasks(unsigned int, unsigned int, physx::Cm::FlushPool&)
{
}

void physx::Bp::AABBManager::updateAABBsAndBP(unsigned int, physx::Cm::FlushPool&, physx::PxcScratchAllocator*, bool, physx::PxBaseTask*, physx::PxBaseTask*)
{
}

void physx::Bp::AABBManager::updatePairs(physx::Bp::PersistentPairs&, physx::Bp::BpCacheData*)
{
}

void physx::Bp::AABBManager::visualize(physx::Cm::RenderOutput&)
{
}

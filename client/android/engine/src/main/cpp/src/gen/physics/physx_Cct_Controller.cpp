/* class: physx::Cct::Controller */
#include "gen/physics/physx_Cct_Controller.h"

physx::Cct::Controller::Controller()
{
}

physx::Cct::Controller::Controller(physx::PxControllerDesc const&, physx::PxScene*)
{
}

physx::Cct::Controller::~Controller()
{
}

bool physx::Cct::Controller::createProxyActor(physx::PxPhysics&, physx::PxGeometry const&, physx::PxMaterial const&)
{
  return (bool)0;
}

bool physx::Cct::Controller::filterTouchedShape(physx::PxControllerFilters const&)
{
  return (bool)0;
}

void physx::Cct::Controller::findTouchedObject(physx::PxControllerFilters const&, physx::PxObstacleContext const*, physx::PxVec3 const&)
{
}

void physx::Cct::Controller::getInternalState(physx::PxControllerState&)
{
}

void physx::Cct::Controller::getInternalStats(physx::PxControllerStats&)
{
}

void physx::Cct::Controller::getKineShape()
{
}

void physx::Cct::Controller::move(physx::Cct::SweptVolume&, physx::PxVec3 const&, float, float, physx::PxControllerFilters const&, physx::PxObstacleContext const*, bool)
{
}

void physx::Cct::Controller::onOriginShift(physx::PxVec3 const&)
{
}

void physx::Cct::Controller::onRelease(physx::PxBase const&)
{
}

void physx::Cct::Controller::releaseInternal()
{
}

void physx::Cct::Controller::rideOnTouchedObject(physx::Cct::SweptVolume&, physx::PxVec3 const&, physx::PxVec3&, physx::PxObstacleContext const*)
{
}

undefined4 physx::Cct::Controller::setPos(physx::PxExtendedVec3 const&)
{
  return (undefined4)0;
}

void physx::Cct::Controller::setUpDirectionInternal(physx::PxVec3 const&)
{
}

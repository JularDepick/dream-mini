/* class: physx::PxRigidBodyExt */
#include "gen/physics/physx_PxRigidBodyExt.h"

physx::PxRigidBodyExt::PxRigidBodyExt()
{
}

void physx::PxRigidBodyExt::addForceAtLocalPos(physx::PxRigidBody&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
}

void physx::PxRigidBodyExt::addForceAtPos(physx::PxRigidBody&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
}

void physx::PxRigidBodyExt::addLocalForceAtLocalPos(physx::PxRigidBody&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
}

void physx::PxRigidBodyExt::addLocalForceAtPos(physx::PxRigidBody&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
}

void physx::PxRigidBodyExt::computeLinearAngularImpulse(physx::PxRigidBody const&, physx::PxTransform const&, physx::PxVec3 const&, physx::PxVec3 const&, float, float, physx::PxVec3&, physx::PxVec3&)
{
}

void physx::PxRigidBodyExt::computeMassPropertiesFromShapes(physx::PxShape const* const*, unsigned int)
{
}

void physx::PxRigidBodyExt::computeVelocityDeltaFromImpulse(physx::PxRigidBody const&, physx::PxTransform const&, physx::PxVec3 const&, physx::PxVec3 const&, float, float, physx::PxVec3&, physx::PxVec3&)
{
}

void physx::PxRigidBodyExt::computeVelocityDeltaFromImpulse(physx::PxRigidBody const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3&, physx::PxVec3&)
{
}

void physx::PxRigidBodyExt::getLocalVelocityAtLocalPos(physx::PxRigidBody const&, physx::PxVec3 const&)
{
}

void physx::PxRigidBodyExt::getVelocityAtOffset(physx::PxRigidBody const&, physx::PxVec3 const&)
{
}

void physx::PxRigidBodyExt::getVelocityAtPos(physx::PxRigidBody const&, physx::PxVec3 const&)
{
}

uint physx::PxRigidBodyExt::linearSweepMultiple(physx::PxRigidBody&, physx::PxScene&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxSweepHit*, unsigned int*, unsigned int, physx::PxSweepHit&, int&, bool&, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::PxQueryCache const*, float)
{
  return (uint)0;
}

bool physx::PxRigidBodyExt::linearSweepSingle(physx::PxRigidBody&, physx::PxScene&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxSweepHit&, unsigned int&, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::PxQueryCache const*, float)
{
  return (bool)0;
}

void physx::PxRigidBodyExt::setMassAndUpdateInertia(physx::PxRigidBody&, float, physx::PxVec3 const*, bool)
{
}

void physx::PxRigidBodyExt::setMassAndUpdateInertia(physx::PxRigidBody&, float const*, unsigned int, physx::PxVec3 const*, bool)
{
}

void physx::PxRigidBodyExt::updateMassAndInertia(physx::PxRigidBody&, float, physx::PxVec3 const*, bool)
{
}

void physx::PxRigidBodyExt::updateMassAndInertia(physx::PxRigidBody&, float const*, unsigned int, physx::PxVec3 const*, bool)
{
}

/* class: physx::Dy::ArticulationHelper */
#include "gen/physics/physx_Dy_ArticulationHelper.h"

physx::Dy::ArticulationHelper::ArticulationHelper()
{
}

void physx::Dy::ArticulationHelper::createHardLimit(physx::Dy::FsData const&, physx::Dy::ArticulationLink const*, unsigned int, physx::Dy::SolverConstraint1DExt&, physx::PxVec3 const&, float, float)
{
}

void physx::Dy::ArticulationHelper::createHardLimitTGS(physx::Dy::FsData const&, physx::Dy::ArticulationLink const*, unsigned int, physx::Dy::SolverConstraint1DExtStep&, physx::PxVec3 const&, float, float)
{
}

void physx::Dy::ArticulationHelper::createTangentialSpring(physx::Dy::FsData const&, physx::Dy::ArticulationLink const*, unsigned int, physx::Dy::SolverConstraint1DExt&, physx::PxVec3 const&, float, float, float)
{
}

void physx::Dy::ArticulationHelper::createTangentialSpringTGS(physx::Dy::FsData const&, physx::Dy::ArticulationLink const*, unsigned int, physx::Dy::SolverConstraint1DExtStep&, physx::PxVec3 const&, float, float, float)
{
}

// ---- getFsDataSize @ 0x01205bc8
// 原库: nbDofs * 0xa0 + 0x90 (FsData 固定头 0x90 + 每自由度 0xa0).
int physx::Dy::ArticulationHelper::getFsDataSize(unsigned int nbDofs)
{
  return (int)(nbDofs * 0xa0u + 0x90u);
}

void physx::Dy::ArticulationHelper::getImpulseResponse(physx::Dy::FsData const&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&)
{
}

void physx::Dy::ArticulationHelper::getImpulseSelfResponse(physx::Dy::FsData const&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&)
{
}

// ---- getLtbDataSize @ 0x01205bd8
// 原库: nbDofs * 400 (每自由度 400 字节).
int physx::Dy::ArticulationHelper::getLtbDataSize(unsigned int nbDofs)
{
  return (int)(nbDofs * 400u);
}

int physx::Dy::ArticulationHelper::setupSolverConstraints(physx::Dy::Articulation&, unsigned int, physx::PxConstraintAllocator&, physx::PxSolverConstraintDesc*, physx::Dy::ArticulationLink const*, physx::Dy::ArticulationJointTransforms const*, float, unsigned int&)
{
  return (int)0;
}

/* class: physx::Dy::Articulation */
#include "gen/physics/physx_Dy_Articulation.h"
#include "gen/physics/physx_Dy_ArticulationData.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd_Array.h"

#include <stddef.h>
#include "gen/physics/physx_fpu.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Dy::Articulation::Articulation()
{
}

physx::Dy::Articulation::Articulation(void*)
{
}

physx::Dy::Articulation::~Articulation()
{
}

void physx::Dy::Articulation::onUpdateSolverDesc()
{
}

undefined4 physx::Dy::Articulation::resize(unsigned int)
{
  return (undefined4)0;
}

void physx::Dy::Articulation::addBody()
{
}

void physx::Dy::Articulation::removeBody()
{
}

// ---- getDataSizes @ 0x011e9c38 ----
void physx::Dy::Articulation::getDataSizes(unsigned int nbLinks, unsigned int& size0, unsigned int& size1, unsigned int& size2)
{
  const unsigned int iVar1 = nbLinks * 0x130u + 0x110u + ((nbLinks + 0xfu) & 0xfffffff0u) * 4u;
  size0 = iVar1;
  size1 = nbLinks * 0x210u + iVar1;
  size2 = nbLinks * 0x2a0u;
}

undefined4 physx::Dy::Articulation::getDofs()
{
  return (undefined4)0;
}

undefined4 physx::Dy::Articulation::getDof(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Dy::Articulation::applyCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
  return (undefined4)0;
}

void physx::Dy::Articulation::copyInternalStateToCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
}

void physx::Dy::Articulation::packJointData(float const*, float*)
{
}

void physx::Dy::Articulation::unpackJointData(float const*, float*)
{
}

// ---- initializeCommonData @ 011e9bc0 ----
void physx::Dy::Articulation::initializeCommonData()
{
  return;
}

void physx::Dy::Articulation::getGeneralizedGravityForce(physx::PxVec3 const&, physx::PxArticulationCache&)
{
}

void physx::Dy::Articulation::getCoriolisAndCentrifugalForce(physx::PxArticulationCache&)
{
}

void physx::Dy::Articulation::getGeneralizedExternalForce(physx::PxArticulationCache&)
{
}

void physx::Dy::Articulation::getJointAcceleration(physx::PxVec3 const&, physx::PxArticulationCache&)
{
}

void physx::Dy::Articulation::getJointForce(physx::PxArticulationCache&)
{
}

void physx::Dy::Articulation::getCoefficientMatrix(float, unsigned int, physx::PxContactJoint const*, unsigned int, physx::PxArticulationCache&)
{
}

void physx::Dy::Articulation::getDenseJacobian(physx::PxArticulationCache&, unsigned int&, unsigned int&)
{
}

void physx::Dy::Articulation::getCoefficientMatrixWithLoopJoints(physx::Dy::ArticulationLoopConstraint*, unsigned int, physx::PxArticulationCache&)
{
}

undefined4 physx::Dy::Articulation::getLambda(physx::Dy::ArticulationLoopConstraint*, unsigned int, physx::PxArticulationCache&, physx::PxArticulationCache&, float const*, physx::PxVec3 const&, unsigned int)
{
  return (undefined4)0;
}

void physx::Dy::Articulation::getGeneralizedMassMatrix(physx::PxArticulationCache&)
{
}

void physx::Dy::Articulation::getGeneralizedMassMatrixCRB(physx::PxArticulationCache&)
{
}

// ---- teleportRootLink @ 011e9bf4 ----
void physx::Dy::Articulation::teleportRootLink()
{
  return;
}

void physx::Dy::Articulation::getImpulseResponse(unsigned int, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&)
{
}

void physx::Dy::Articulation::getImpulseResponse(unsigned int, physx::Cm::SpatialVectorV*, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&)
{
}

void physx::Dy::Articulation::getImpulseSelfResponse(unsigned int, unsigned int, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, physx::Cm::SpatialVector&)
{
}

undefined4 * physx::Dy::Articulation::getLinkVelocity(unsigned int)
{
  return 0;
}

void physx::Dy::Articulation::getLinkMotionVector(unsigned int)
{
}

// ---- getLinkMaxPenBias @ 0x011e9d84 ----
undefined4 physx::Dy::Articulation::getLinkMaxPenBias(unsigned int linkIndex)
{

  const unsigned char* fsData = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mFsData));
  const unsigned int nbLinks = *reinterpret_cast<const unsigned short*>(fsData + 4);
  return *reinterpret_cast<const unsigned int*>(fsData + linkIndex * 4u + nbLinks * 0x70u + 0x80u);
}

void physx::Dy::Articulation::pxcFsApplyImpulse(unsigned int, physx::shdfnd::aos::Vec3V, physx::shdfnd::aos::Vec3V, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::Articulation::pxcFsApplyImpulses(unsigned int, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, unsigned int, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

// ---- solveInternalConstraints @ 0x011e9ed8 ----
void physx::Dy::Articulation::solveInternalConstraints(float, float, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*, bool, bool, float)
{
}

// ---- writebackInternalConstraints @ 0x011e9c18 ----
void physx::Dy::Articulation::writebackInternalConstraints(bool)
{
}

void physx::Dy::Articulation::prepareStaticConstraints(float, float, physx::PxsContactManagerOutputIterator&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, float, float, physx::PxSolverBodyData*, physx::PxsConstraintBlockManager&, physx::Dy::ConstraintWriteback*)
{
}

void physx::Dy::Articulation::prepareStaticConstraintsTGS(float, float, float, float, physx::PxsContactManagerOutputIterator&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, physx::PxTGSSolverBodyData*, physx::PxTGSSolverBodyTxInertia*, physx::PxsConstraintBlockManager&, physx::Dy::ConstraintWriteback*, unsigned int, float)
{
}

void physx::Dy::Articulation::pxcFsGetVelocities(unsigned int, unsigned int, physx::Cm::SpatialVectorV&, physx::Cm::SpatialVectorV&)
{
}

physx::Cm::SpatialVectorF physx::Dy::Articulation::pxcFsGetVelocity(unsigned int)
{
  return physx::Cm::SpatialVectorF();
}

undefined4 physx::Dy::Articulation::pxcFsGetVelocityTGS(unsigned int)
{
  return (undefined4)0;
}

// ---- getCurrentTransform @ 0x011e9c1c ----
int physx::Dy::Articulation::getCurrentTransform(unsigned int linkIndex)
{
  return static_cast<int>(reinterpret_cast<intptr_t>(physx_rt::ptrSlotGet(mTransforms))) + static_cast<int>(linkIndex * 0x1cu);
}

// ---- getDeltaQ @ 0x011e9c2c ----
int physx::Dy::Articulation::getDeltaQ(unsigned int linkIndex)
{
  return static_cast<int>(reinterpret_cast<intptr_t>(physx_rt::ptrSlotGet(mDeltaQ))) + static_cast<int>(linkIndex * 0x10u);
}

undefined4 physx::Dy::Articulation::storeStaticConstraint(physx::PxSolverConstraintDesc const&)
{
  return (undefined4)0;
}

undefined4 physx::Dy::Articulation::willStoreStaticConstraint()
{
  return (undefined4)0;
}

void physx::Dy::Articulation::getMotionVelocity(unsigned int)
{
}

// ---- getMotionAcceleration @ 0x011e9d48 ----
// 原库 mov r2,#0; str r2,[r0+0..0x1c]; bx lr。const 成员 this 在 r1, r0 是 32 字节 sret 返回缓冲。
physx::Cm::SpatialVectorF physx::Dy::Articulation::getMotionAcceleration(unsigned int) const
{
  physx::Cm::SpatialVectorF acceleration;
  uint32_t* const out = reinterpret_cast<uint32_t*>(&acceleration);
  out[0] = 0u;
  out[1] = 0u;
  out[2] = 0u;
  out[3] = 0u;
  out[4] = 0u;
  out[5] = 0u;
  out[6] = 0u;
  out[7] = 0u;
  return acceleration;
}

// ---- fillIndexedManager @ 0x011e9d70 ----
// 反汇编 (ARM): mov r12,#2 / orr r1,r0,r1 / strb r12,[r3] / str r1,[r2] / bx lr.
// 入参 3 落字节 2, 入参 2 得到 (this 值与入参 1 的按位或), 与原库逐位一致.
void physx::Dy::Articulation::fillIndexedManager(unsigned int index, unsigned int& packed, unsigned char& kind)
{
  kind = 2;
  packed = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this)) | index;
}

void physx::Dy::Articulation::applyImpulses(physx::Dy::FsData const&, physx::Cm::SpatialVectorV*, physx::Cm::SpatialVectorV*)
{
}

void physx::Dy::Articulation::computeJointDrives(physx::Dy::FsData& p1, physx::shdfnd::aos::Vec3V* p2, physx::Dy::ArticulationLink const* p3, physx::PxTransform const* p4, physx::Dy::ArticulationJointTransforms const* p5, physx::shdfnd::aos::Mat33V const* p6, float p7)
{
}

void physx::Dy::Articulation::computeUnconstrainedVelocities(physx::Dy::ArticulationSolverDesc const&, float, physx::PxConstraintAllocator&, physx::PxSolverConstraintDesc*, unsigned int&, physx::PxVec3 const&, unsigned long long, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::Articulation::computeUnconstrainedVelocitiesInternal(physx::Dy::ArticulationSolverDesc const&, float, physx::PxVec3 const&, unsigned long long, physx::Dy::FsInertia*, physx::Dy::ArticulationJointTransforms*, physx::Dy::PxcFsScratchAllocator&)
{
}

void physx::Dy::Articulation::computeUnconstrainedVelocitiesTGS(physx::Dy::ArticulationSolverDesc const&, float, physx::PxVec3 const&, unsigned long long, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::Articulation::deltaMotionToMotionVelocity(physx::Dy::ArticulationSolverDesc const&, float)
{
}

// ---- getFsDataSize @ 0x011f08ec ----
int physx::Dy::Articulation::getFsDataSize(unsigned int nbLinks)
{

  return static_cast<int>(nbLinks * 0xa0u + 0x90u);
}

// ---- getLtbDataSize @ 0x011f08fc ----
int physx::Dy::Articulation::getLtbDataSize(unsigned int nbLinks)
{

  return static_cast<int>(nbLinks * 400u);
}

float physx::Dy::Articulation::getResistance(float)
{
  return 0.0f;
}

void physx::Dy::Articulation::prepareDataBlock(physx::Dy::FsData&, physx::Dy::ArticulationLink const*, unsigned short, physx::PxTransform*, physx::PxQuat*, physx::Dy::FsInertia*, physx::Dy::ArticulationJointTransforms*, unsigned int)
{
}

void physx::Dy::Articulation::prepareFsData(physx::Dy::FsData&, physx::Dy::ArticulationLink const*)
{
}

void physx::Dy::Articulation::prepareLtbMatrix(physx::Dy::FsData&, physx::Dy::FsInertia const*, physx::PxTransform const*, physx::Dy::ArticulationJointTransforms const*, float)
{
}

void physx::Dy::Articulation::recordDeltaMotion(physx::Dy::ArticulationSolverDesc const&, float, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::Articulation::saveVelocity(physx::Dy::ArticulationSolverDesc const&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::Articulation::saveVelocityTGS(physx::Dy::ArticulationSolverDesc const&, float)
{
}

void physx::Dy::Articulation::setInertia(physx::Dy::FsInertia&, physx::PxsBodyCore const&, physx::PxTransform const&)
{
}

void physx::Dy::Articulation::setJointTransforms(physx::Dy::ArticulationJointTransforms&, physx::PxTransform const&, physx::PxTransform const&, physx::Dy::ArticulationJointCore const&)
{
}

int physx::Dy::Articulation::setupSolverConstraintsTGS(physx::Dy::ArticulationSolverDesc const&, physx::PxcConstraintBlockStream&, physx::PxSolverConstraintDesc*, float, float, float, unsigned int&, physx::PxsConstraintBlockManager&, physx::Cm::SpatialVectorF*)
{
  return (int)0;
}

void physx::Dy::Articulation::updateBodies(physx::Dy::ArticulationSolverDesc const&, float)
{
}

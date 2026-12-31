/* class: physx::Sc::ArticulationCore */
#include "gen/physics/physx_Sc_ArticulationCore.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Sc_ArticulationSim.h"

#include <stddef.h>

physx::Sc::ArticulationCore::ArticulationCore()
{
}

physx::Sc::ArticulationCore::ArticulationCore(bool)
{
}

// ---- ~ArticulationCore @ 01285798 ----
physx::Sc::ArticulationCore::~ArticulationCore()
{
  return;
}

void physx::Sc::ArticulationCore::applyCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
}

// ---- applyImpulse @ 0x01285874
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::applyImpulse, 实参原样透传.
void physx::Sc::ArticulationCore::applyImpulse(physx::Sc::BodyCore& a0, physx::Dy::FsData const& a1, physx::PxVec3 const& a2, physx::PxVec3 const& a3)
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->applyImpulse(a0, a1, a2, a3);
}

// ---- commonInit @ 0x0128599c
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::commonInit, 实参原样透传.
void physx::Sc::ArticulationCore::commonInit() const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->commonInit();
}

// ---- computeCoefficientMatrix @ 0x01285a0c
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeCoefficientMatrix, 实参原样透传.
void physx::Sc::ArticulationCore::computeCoefficientMatrix(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeCoefficientMatrix(a0);
}

// ---- computeCoriolisAndCentrifugalForce @ 0x012859bc
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeCoriolisAndCentrifugalForce, 实参原样透传.
void physx::Sc::ArticulationCore::computeCoriolisAndCentrifugalForce(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeCoriolisAndCentrifugalForce(a0);
}

// ---- computeDenseJacobian @ 0x012859fc
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeDenseJacobian, 实参原样透传.
void physx::Sc::ArticulationCore::computeDenseJacobian(physx::PxArticulationCache& a0, unsigned int& a1, unsigned int& a2) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeDenseJacobian(a0, a1, a2);
}

// ---- computeGeneralizedExternalForce @ 0x012859cc
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeGeneralizedExternalForce, 实参原样透传.
void physx::Sc::ArticulationCore::computeGeneralizedExternalForce(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeGeneralizedExternalForce(a0);
}

// ---- computeGeneralizedGravityForce @ 0x012859ac
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeGeneralizedGravityForce, 实参原样透传.
void physx::Sc::ArticulationCore::computeGeneralizedGravityForce(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeGeneralizedGravityForce(a0);
}

// ---- computeGeneralizedMassMatrix @ 0x01285a68
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeGeneralizedMassMatrix, 实参原样透传.
void physx::Sc::ArticulationCore::computeGeneralizedMassMatrix(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeGeneralizedMassMatrix(a0);
}

// ---- computeImpulseResponse @ 0x01285884
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeImpulseResponse, 实参原样透传.
void physx::Sc::ArticulationCore::computeImpulseResponse(physx::Sc::BodyCore& a0, physx::PxVec3& a1, physx::PxVec3& a2, physx::Dy::FsData const& a3, physx::PxVec3 const& a4, physx::PxVec3 const& a5) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeImpulseResponse(a0, a1, a2, a3, a4, a5);
}

// ---- computeJointAcceleration @ 0x012859dc
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeJointAcceleration, 实参原样透传.
void physx::Sc::ArticulationCore::computeJointAcceleration(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeJointAcceleration(a0);
}

// ---- computeJointForce @ 0x012859ec
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::computeJointForce, 实参原样透传.
void physx::Sc::ArticulationCore::computeJointForce(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->computeJointForce(a0);
}

void physx::Sc::ArticulationCore::computeLambda(physx::PxArticulationCache&, physx::PxArticulationCache&, float const*, physx::PxVec3, unsigned int)
{
}

void physx::Sc::ArticulationCore::copyInternalStateToCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
}

// ---- createCache @ 0x012858dc
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::createCache, 实参原样透传.
void physx::Sc::ArticulationCore::createCache() const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->createCache();
}

// ---- createDriveCache @ 0x0128583c
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::createDriveCache, 实参原样透传.
void physx::Sc::ArticulationCore::createDriveCache(float a0, unsigned int a1) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->createDriveCache(a0, a1);
}

// ---- getCacheDataSize @ 0x012858ec
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::getCacheDataSize, 并把它的返回值带回;
// 原库空槽分支的 r0 已被槽值 0 覆盖, 所以空槽时返回 0.
int physx::Sc::ArticulationCore::getCacheDataSize() const
{
  if (mArticulation == 0u)
  {
    return 0;
  }
  return static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->getCacheDataSize();
}

// ---- getCacheLinkCount @ 0x0128586c
// 原库: return *(ushort *)(param_2 + 4); 形参 FsData 在本工程只有前置声明,
// 按引用对象的裸字节偏移读, 不做不完整类型的成员访问.
undefined2 physx::Sc::ArticulationCore::getCacheLinkCount(physx::Dy::FsData const& data)
{
  return *reinterpret_cast<undefined2 const*>(
      reinterpret_cast<unsigned char const*>(&data) + 4);
}

// ---- getCoefficientMatrixSize @ 0x01285a78
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::getCoefficientMatrixSize, 并把它的返回值带回;
// 原库空槽分支的 r0 已被槽值 0 覆盖, 所以空槽时返回 0.
int physx::Sc::ArticulationCore::getCoefficientMatrixSize() const
{
  if (mArticulation == 0u)
  {
    return 0;
  }
  return static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->getCoefficientMatrixSize();
}

// ---- getDofs @ 0x012858cc
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::getDofs, 实参原样透传.
void physx::Sc::ArticulationCore::getDofs() const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->getDofs();
}

// ---- getIslandNodeIndex @ 0x01285b20
// 原库: articulation 为空时返回 0xffffff80 (INVALID_NODE_INDEX), 否则读其 +0x30.
undefined4 physx::Sc::ArticulationCore::getIslandNodeIndex() const
{
  if (mArticulation == 0u)
  {
    return (undefined4)0xffffff80u;
  }
  const unsigned char* art = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mArticulation));
  return *reinterpret_cast<const undefined4*>(art + 0x30);
}

undefined4 * physx::Sc::ArticulationCore::getLinkAcceleration(unsigned int)
{
  return 0;
}

undefined4 * physx::Sc::ArticulationCore::getLinkVelocity(unsigned int)
{
  return 0;
}

int physx::Sc::ArticulationCore::getPxArticulationBase()
{
  return (int)0;
}

bool physx::Sc::ArticulationCore::isSleeping()
{
  return (bool)0;
}

// ---- packJointData @ 0x0128597c
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::packJointData, 实参原样透传.
void physx::Sc::ArticulationCore::packJointData(float const* a0, float* a1) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->packJointData(a0, a1);
}

// ---- putToSleep @ 0x012857e8
// 原库: *(this + 0x20) = 0; 唤醒计数清零.
void physx::Sc::ArticulationCore::putToSleep()
{
  mWakeCounter = 0.0f;
}

// ---- releaseCache @ 0x0128596c
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::releaseCache, 实参原样透传.
void physx::Sc::ArticulationCore::releaseCache(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->releaseCache(a0);
}

// ---- releaseDriveCache @ 0x0128585c
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::releaseDriveCache, 实参原样透传.
void physx::Sc::ArticulationCore::releaseDriveCache(physx::Dy::FsData& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->releaseDriveCache(a0);
}

// ---- setArticulationFlags @ 0x012858a8 ----
// 原库: flags 首字节先落到 +0x24 (写槽在判空之前); +0x00 的 articulation 为空即返回,
// 否则以该指针作 this 尾调 Sc::ArticulationSim::setKinematicLink, 只透传 FIX_BASE 位 (&1).
void physx::Sc::ArticulationCore::setArticulationFlags(_cg_tmpl_physx_PxFlags_physx_PxArticulationFlag_Enum_unsigned_char flags)
{
  const unsigned char bits = *reinterpret_cast<unsigned char*>(&flags);
  *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this) + 0x24) = bits;
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->setKinematicLink((bits & 1u) != 0u);
}

// ---- setDirty @ 0x01285b44
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::setDirty, 实参原样透传.
void physx::Sc::ArticulationCore::setDirty(bool a0)
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->setDirty(a0);
}

// ---- setGlobalPose @ 0x01285b34
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::setGlobalPose, 实参原样透传.
void physx::Sc::ArticulationCore::setGlobalPose()
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->setGlobalPose();
}

// ---- setWakeCounter @ 0x0128579c
// 原库: *(this + 0x20) = value.
void physx::Sc::ArticulationCore::setWakeCounter(float wakeCounter)
{
  mWakeCounter = wakeCounter;
}

// ---- unpackJointData @ 0x0128598c
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::unpackJointData, 实参原样透传.
void physx::Sc::ArticulationCore::unpackJointData(float const* a0, float* a1) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->unpackJointData(a0, a1);
}

// ---- updateDriveCache @ 0x0128584c
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::updateDriveCache, 实参原样透传.
void physx::Sc::ArticulationCore::updateDriveCache(physx::Dy::FsData& a0, float a1, unsigned int a2) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->updateDriveCache(a0, a1, a2);
}

// ---- wakeUp @ 0x012857e0
// 原库与 setWakeCounter 同一槽位 (+0x20), 直接写入.
void physx::Sc::ArticulationCore::wakeUp(float wakeCounter)
{
  mWakeCounter = wakeCounter;
}

// ---- zeroCache @ 0x012858fc
// 原库: 先把 +0x00 的 articulation 槽取进 r0; 为空直接返回(不调不改任何东西),
// 否则以该指针作 this 尾调 Sc::ArticulationSim::zeroCache, 实参原样透传.
void physx::Sc::ArticulationCore::zeroCache(physx::PxArticulationCache& a0) const
{
  if (mArticulation == 0u)
  {
    return;
  }
  static_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(mArticulation))->zeroCache(a0);
}

static_assert(sizeof(physx::Sc::physx_Sc_ArticulationCore_layout32) == 0x70, "sizeof mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationCore_layout32, mArticulation) == 0x00, "mArticulation");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationCore_layout32, mWakeCounter) == 0x20, "mWakeCounter");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationCore_layout32, mStagedWakeCounter) == 0x2c, "mStagedWakeCounter");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationCore_layout32, mSleeping) == 0x30, "mSleeping");

static_assert(sizeof(physx::Sc::ArticulationCore) == 0x70, "ArticulationCore sizeof mismatch");

// class: physx::Sc::ArticulationJointCore
// 依据: temp/trials/decompile-all/out/physx__Sc__ArticulationJointCore.c (0x01285e1c..0x01286124).
// 三个 limit 系列 setter 都走 tanf(angle * 0.25f) (池字 0x3e800000 = 0.25f, PLT 0x00643648 = tanf).
#include "gen/physics/physx_Sc_ArticulationJointCore.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_Sc_ArticulationCore.h"

physx::Sc::ArticulationJointCore::ArticulationJointCore()
{
}

physx::Sc::ArticulationJointCore::ArticulationJointCore(physx::PxTransform const&, physx::PxTransform const&, bool)
{
}

// ---- ~ArticulationJointCore @ 0x01285e1c
// ---- ~ArticulationJointCore @ 01285e1c ----
physx::Sc::ArticulationJointCore::~ArticulationJointCore()
{
  return;
}

// ---- setTargetVelocity @ 0x01285e48
// 原库按 3 个 dword 从 PxVec3 槽位拷贝到 +0x124/+0x128/+0x12c.
void physx::Sc::ArticulationJointCore::setTargetVelocity(physx::PxVec3 const& v)
{
  const float* p = reinterpret_cast<const float*>(&v);
  mTargetVelocity[0] = p[0];
  mTargetVelocity[1] = p[1];
  mTargetVelocity[2] = p[2];
}

// ---- setDriveType @ 0x01285e64
void physx::Sc::ArticulationJointCore::setDriveType(physx::PxArticulationJointDriveType::Enum driveType)
{
  mDriveType = static_cast<unsigned char>(driveType);
}

// ---- getJointType @ 0x01285e7c
unsigned char physx::Sc::ArticulationJointCore::getJointType() const
{
  return mJointType;
}

// ---- getMotion @ 0x01285e84
// 原库直接按 axis 索引到 +0x106 的字节数组.
unsigned char physx::Sc::ArticulationJointCore::getMotion(physx::PxArticulationAxis::Enum axis) const
{
  return mDriveMotion[static_cast<unsigned int>(axis)];
}

// ---- setFrictionCoefficient @ 0x01285e90
void physx::Sc::ArticulationJointCore::setFrictionCoefficient(float coefficient)
{
  mFrictionCoefficient = coefficient;
}

// ---- getFrictionCoefficient @ 0x01285e98
float physx::Sc::ArticulationJointCore::getFrictionCoefficient() const
{
  return mFrictionCoefficient;
}

// ---- setMaxJointVelocity @ 0x01285ea0
void physx::Sc::ArticulationJointCore::setMaxJointVelocity(float velocity)
{
  mMaxJointVelocity = velocity;
}

// ---- getMaxJointVelocity @ 0x01285ea8
float physx::Sc::ArticulationJointCore::getMaxJointVelocity() const
{
  return mMaxJointVelocity;
}

// ---- setStiffness @ 0x01285eb0
void physx::Sc::ArticulationJointCore::setStiffness(float stiffness)
{
  mStiffness = stiffness;
}

// ---- setDamping @ 0x01285eb8
void physx::Sc::ArticulationJointCore::setDamping(float damping)
{
  mDamping = damping;
}

// ---- setInternalCompliance @ 0x01285ec0
void physx::Sc::ArticulationJointCore::setInternalCompliance(float compliance)
{
  mInternalCompliance = compliance;
}

// ---- setExternalCompliance @ 0x01285ec8
void physx::Sc::ArticulationJointCore::setExternalCompliance(float compliance)
{
  mExternalCompliance = compliance;
}

// ---- setSwingLimit @ 0x01285ed0
// y -> +0x44 / z -> +0x4c; 两个切角副值 = tanf(角 * 0.25f).
void physx::Sc::ArticulationJointCore::setSwingLimit(float y, float z)
{
  mSwingLimitY = y;
  mSwingLimitZ = z;
  mTanSwingLimitY = ::tanf(y * 0.25f);
  mTanSwingLimitZ = ::tanf(z * 0.25f);
}

// ---- setTangentialStiffness @ 0x01285f10
void physx::Sc::ArticulationJointCore::setTangentialStiffness(float stiffness)
{
  mTangentialStiffness = stiffness;
}

// ---- setTangentialDamping @ 0x01285f18
void physx::Sc::ArticulationJointCore::setTangentialDamping(float damping)
{
  mTangentialDamping = damping;
}

// ---- setSwingLimitEnabled @ 0x01285f20
void physx::Sc::ArticulationJointCore::setSwingLimitEnabled(bool enabled)
{
  mSwingLimitEnabled = enabled ? 1 : 0;
}

// ---- setSwingLimitContactDistance @ 0x01285f28
void physx::Sc::ArticulationJointCore::setSwingLimitContactDistance(float distance)
{
  mSwingLimitContactDistance = distance;
  mTanSwingLimitContactDistance = ::tanf(distance * 0.25f);
}

// ---- setTwistLimit @ 0x01285f4c
// low -> +0x3c / high -> +0x40; 切口顺序先 high 后 low (+0x160 是 high 的 tanf).
void physx::Sc::ArticulationJointCore::setTwistLimit(float low, float high)
{
  mTwistLimitLow = low;
  mTwistLimitHigh = high;
  mTanTwistLimitHigh = ::tanf(high * 0.25f);
  mTanTwistLimitLow = ::tanf(low * 0.25f);
}

// ---- setTwistLimitEnabled @ 0x01285f8c
void physx::Sc::ArticulationJointCore::setTwistLimitEnabled(bool enabled)
{
  mTwistLimitEnabled = enabled ? 1 : 0;
}

// ---- setTwistLimitContactDistance @ 0x01285f94
void physx::Sc::ArticulationJointCore::setTwistLimitContactDistance(float distance)
{
  mTwistLimitContactDistance = distance;
  mTanTwistLimitContactDistance = ::tanf(distance * 0.25f);
}

void physx::Sc::ArticulationJointCore::setChildPose(physx::PxTransform const&)
{
}

void physx::Sc::ArticulationJointCore::setDirty(physx::Dy::ArticulationJointCoreDirtyFlag::Enum)
{
}

void physx::Sc::ArticulationJointCore::setDrive(physx::PxArticulationAxis::Enum, float, float, float, physx::PxArticulationDriveType::Enum)
{
}

void physx::Sc::ArticulationJointCore::setJointType(physx::PxArticulationJointType::Enum p0)
{
  physx::Sc::ArticulationCore* core = thAt<0x16c, physx::Sc::ArticulationCore>(this);
  (void)*thAt<0x112, unsigned char>(this);
  core->setDirty(true);
}

void physx::Sc::ArticulationJointCore::setLimit(physx::PxArticulationAxis::Enum, float, float)
{
}

void physx::Sc::ArticulationJointCore::setMotion(physx::PxArticulationAxis::Enum, physx::PxArticulationMotion::Enum)
{
}

void physx::Sc::ArticulationJointCore::setParentPose(physx::PxTransform const&)
{
}

void physx::Sc::ArticulationJointCore::setTargetOrientation(physx::PxQuat const&)
{
}

void physx::Sc::ArticulationJointCore::setTargetP(physx::PxArticulationAxis::Enum, float)
{
}

void physx::Sc::ArticulationJointCore::setTargetV(physx::PxArticulationAxis::Enum, float)
{
}

int physx::Sc::ArticulationJointCore::getPxArticulationJointBase()
{
  return 0;
}

static_assert(sizeof(physx::Sc::physx_Sc_ArticulationJointCore_layout32) == 0x180, "sizeof mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTwistLimitLow) == 0x3c, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTwistLimitHigh) == 0x40, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mSwingLimitY) == 0x44, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mSwingLimitZ) == 0x4c, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mFrictionCoefficient) == 0xfc, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mDriveMotion) == 0x106, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mMaxJointVelocity) == 0x10c, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mJointType) == 0x112, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTargetVelocity) == 0x124, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mStiffness) == 0x130, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mSwingLimitContactDistance) == 0x140, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mSwingLimitEnabled) == 0x14c, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTwistLimitEnabled) == 0x14d, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mDriveType) == 0x14e, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTwistLimitContactDistance) == 0x150, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTanSwingLimitY) == 0x154, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTanTwistLimitContactDistance) == 0x168, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mExternalSlot) == 0x16c, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTwistLimitLow) == 60, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTwistLimitHigh) == 64, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mSwingLimitY) == 68, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mSwingLimitZ) == 76, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, _pad_0050) == 80, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mFrictionCoefficient) == 252, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, _pad_0100) == 256, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mDriveMotion) == 262, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mMaxJointVelocity) == 268, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, _pad_0110) == 272, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mJointType) == 274, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, _pad_0113) == 275, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTargetVelocity) == 292, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mStiffness) == 304, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mDamping) == 308, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mInternalCompliance) == 312, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mExternalCompliance) == 316, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mSwingLimitContactDistance) == 320, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTangentialStiffness) == 324, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTangentialDamping) == 328, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mSwingLimitEnabled) == 332, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTwistLimitEnabled) == 333, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mDriveType) == 334, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, _pad_014f) == 335, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTwistLimitContactDistance) == 336, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTanSwingLimitY) == 340, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTanSwingLimitZ) == 344, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTanSwingLimitContactDistance) == 348, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTanTwistLimitHigh) == 352, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTanTwistLimitLow) == 356, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mTanTwistLimitContactDistance) == 360, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, mExternalSlot) == 364, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointCore_layout32, _pad_0170) == 368, "offset mismatch");
static_assert(sizeof(physx::Sc::physx_Sc_ArticulationJointCore_layout32) == 384, "sizeof mismatch");

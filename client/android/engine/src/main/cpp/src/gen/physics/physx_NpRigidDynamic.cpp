/* class: physx::NpRigidDynamic */
#include "gen/physics/physx_NpRigidDynamic.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_NpActor.h"
#include "gen/physics/physx_NpShapeManager.h"
#include "gen/physics/physx_Sc_BodyCore.h"
#include "gen/physics/physx_Scb_Scene.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include "gen/physics/physx_fpu.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#pragma clang diagnostic ignored "-Winvalid-offsetof"

#define PHYSX_CLASS_SIZE(l) (((l) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))

static_assert(sizeof(physx::NpRigidDynamic) == PHYSX_CLASS_SIZE(0x150), "NpRigidDynamic size");
static_assert(offsetof(physx::NpRigidDynamic, mCore) == 0x38 - 4 + sizeof(void*), "mCore");
static_assert(offsetof(physx::NpRigidDynamic, mSolverIterations) == 0x6e - 4 + sizeof(void*), "mSolverIterations");
static_assert(offsetof(physx::NpRigidDynamic, mContactReportThreshold) == 0xac - 4 + sizeof(void*), "mContactReportThreshold");
static_assert(offsetof(physx::NpRigidDynamic, mLinearDamping) == 0xb8 - 4 + sizeof(void*), "mLinearDamping");
static_assert(offsetof(physx::NpRigidDynamic, mSleepThreshold) == 0xd4 - 4 + sizeof(void*), "mSleepThreshold");
static_assert(offsetof(physx::NpRigidDynamic, mBody) == 0xf0 - 4 + sizeof(void*), "mBody");
static_assert(offsetof(physx::NpRigidDynamic, mWakeCounter) == 0x134 - 4 + sizeof(void*), "mWakeCounter");
static_assert(offsetof(physx::NpRigidDynamic, mSleeping) == 0x138 - 4 + sizeof(void*), "mSleeping");
static_assert(offsetof(physx::NpRigidDynamic, mFlags) == 0x13c - 4 + sizeof(void*), "mFlags");

physx::NpRigidDynamic::NpRigidDynamic()
{
}

physx::NpRigidDynamic::NpRigidDynamic(physx::PxTransform const&)
{
}

// ---- ~NpRigidDynamic @ 0x012e436c ----
// 原库: 依次写主 vptr 与两处次 vptr (编译器生成, 不落地), 再按成员顺序拆解内嵌子对象:
// +0x40 的 Sc::BodyCore, +0x14 的 NpShapeManager, 然后由 +0x0c 的 NpActor 先把 this 注销
// (onActorRelease 收的是整对象) 再析构自身.
physx::NpRigidDynamic::~NpRigidDynamic()
{
  thAt<0x40, physx::Sc::BodyCore>(this)->~BodyCore();
  thAt<0x14, physx::NpShapeManager>(this)->~NpShapeManager();
  physx::NpActor* actor = thAt<0xc, physx::NpActor>(this);
  actor->onActorRelease(reinterpret_cast<physx::PxActor*>(this));
  actor->~NpActor();
}

void physx::NpRigidDynamic::release()
{
}

int physx::NpRigidDynamic::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpRigidDynamic::isReleasable()
{
  return (ushort)0;
}

bool physx::NpRigidDynamic::isKindOf(char const*)
{
  return (bool)0;
}

// ---- getType @ 0x012e3b5c
undefined4 physx::NpRigidDynamic::getType() const
{
  return 1;
}

int physx::NpRigidDynamic::NpActorTemplate()
{
  return (int)0;
}

void physx::NpRigidDynamic::NpActorTemplate(char const*)
{
}

undefined4 physx::NpRigidDynamic::NpActorTemplate_vt9()
{
  return (undefined4)0;
}

// ---- NpRigidActorTemplate @ 012e3c44 ----
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpRigidDynamic::NpRigidActorTemplate(float p1)
{
  *thAt<0xc, uint32_t>(this) = p1;
  return;
}

void physx::NpRigidDynamic::NpRigidActorTemplate(physx::PxActorFlag::Enum, bool)
{
}

void physx::NpRigidDynamic::NpRigidActorTemplate(_cg_tmpl_physx_PxFlags_physx_PxActorFlag_Enum_unsigned_char)
{
}

void physx::NpRigidDynamic::NpActorTemplate_vt13()
{
}

void physx::NpRigidDynamic::NpActorTemplate(unsigned char)
{
}

undefined1 physx::NpRigidDynamic::NpActorTemplate_vt15()
{
  return (undefined1)0;
}

void physx::NpRigidDynamic::NpActorTemplate_vt16(unsigned char)
{
}

undefined1 physx::NpRigidDynamic::NpActorTemplate_vt17()
{
  return (undefined1)0;
}

void physx::NpRigidDynamic::NpActorTemplate_vt18()
{
}

undefined4 * physx::NpRigidDynamic::getGlobalPose()
{
  return 0;
}

void physx::NpRigidDynamic::setGlobalPose(physx::PxTransform const&, bool)
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate(physx::PxShape&)
{
}

void physx::NpRigidDynamic::NpRigidActorTemplate(physx::PxShape&, bool)
{
}

undefined2 physx::NpRigidDynamic::NpRigidActorTemplate()
{
  return (undefined2)0;
}

uint physx::NpRigidDynamic::NpRigidActorTemplate(physx::PxShape**, unsigned int, unsigned int)
{
  return (uint)0;
}

undefined4 physx::NpRigidDynamic::NpRigidActorTemplate_vt25()
{
  return (undefined4)0;
}

uint physx::NpRigidDynamic::NpRigidActorTemplate(physx::PxConstraint**, unsigned int, unsigned int)
{
  return (uint)0;
}

void physx::NpRigidDynamic::setCMassLocalPose(physx::PxTransform const&)
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate()
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate(float)
{
}

undefined4 physx::NpRigidDynamic::NpRigidBodyTemplate_vt30()
{
  return (undefined4)0;
}

undefined4 physx::NpRigidDynamic::NpRigidBodyTemplate_vt31()
{
  return (undefined4)0;
}

void physx::NpRigidDynamic::NpRigidBodyTemplate(physx::PxVec3 const&)
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt33()
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt34()
{
}

void physx::NpRigidDynamic::setLinearDamping(float)
{
}

// ---- getLinearDamping @ 0x012e43d4
float physx::NpRigidDynamic::getLinearDamping() const
{
  if ((mFlags & 4u) != 0)
  {
    return *reinterpret_cast<const float*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x6c);
  }
  const unsigned char* body = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mBody));
  if (body == 0 || body[0x1f] != 1)
  {
    return mLinearDamping;
  }
  return *reinterpret_cast<const float*>(body + 0x30);
}

void physx::NpRigidDynamic::setAngularDamping(float)
{
}

// ---- getAngularDamping @ 0x012e43f4
float physx::NpRigidDynamic::getAngularDamping() const
{
  if ((mFlags & 8u) != 0)
  {
    return *reinterpret_cast<const float*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x70);
  }
  const unsigned char* body = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mBody));
  if (body == 0 || body[0x1f] != 1)
  {
    return mAngularDamping;
  }
  return *reinterpret_cast<const float*>(body + 0x34);
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt39()
{
}

void physx::NpRigidDynamic::setLinearVelocity(physx::PxVec3 const&, bool)
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt41()
{
}

void physx::NpRigidDynamic::setAngularVelocity(physx::PxVec3 const&, bool)
{
}

void physx::NpRigidDynamic::setMaxAngularVelocity(float)
{
}

void physx::NpRigidDynamic::getMaxAngularVelocity()
{
}

void physx::NpRigidDynamic::setMaxLinearVelocity(float)
{
}

void physx::NpRigidDynamic::getMaxLinearVelocity()
{
}

void physx::NpRigidDynamic::addForce(physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
}

void physx::NpRigidDynamic::addTorque(physx::PxVec3 const&, physx::PxForceMode::Enum, bool)
{
}

void physx::NpRigidDynamic::clearForce(physx::PxForceMode::Enum)
{
}

void physx::NpRigidDynamic::clearTorque(physx::PxForceMode::Enum)
{
}

void physx::NpRigidDynamic::setForceAndTorque(physx::PxVec3 const&, physx::PxVec3 const&, physx::PxForceMode::Enum)
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate(physx::PxRigidBodyFlag::Enum, bool)
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate(_cg_tmpl_physx_PxFlags_physx_PxRigidBodyFlag_Enum_unsigned_char)
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt54()
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt55(float)
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt56()
{
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt57(float)
{
}

int physx::NpRigidDynamic::NpRigidBodyTemplate_vt58()
{
  return (int)0;
}

void physx::NpRigidDynamic::NpRigidBodyTemplate_vt59(float)
{
}

undefined4 physx::NpRigidDynamic::NpRigidBodyTemplate_vt60()
{
  return (undefined4)0;
}

uint physx::NpRigidDynamic::NpRigidBodyTemplate_vt61()
{
  return (uint)0;
}

void physx::NpRigidDynamic::setKinematicTarget(physx::PxTransform const&)
{
}

undefined4 physx::NpRigidDynamic::getKinematicTarget(physx::PxTransform&)
{
  return (undefined4)0;
}

// ---- isSleeping @ 0x012e3b64
bool physx::NpRigidDynamic::isSleeping() const
{
  return mSleeping != 0;
}

void physx::NpRigidDynamic::setSleepThreshold(float)
{
}

// ---- getSleepThreshold @ 0x012e3b74
float physx::NpRigidDynamic::getSleepThreshold() const
{
  if ((mFlags & 0x40u) == 0)
  {
    return mSleepThreshold;
  }
  return *reinterpret_cast<const float*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x7c);
}

void physx::NpRigidDynamic::setStabilizationThreshold(float)
{
}

// ---- getStabilizationThreshold @ 0x012e3b8c
float physx::NpRigidDynamic::getStabilizationThreshold() const
{
  if ((mFlags & 0x1000u) == 0)
  {
    return mStabilizationThreshold;
  }
  return *reinterpret_cast<const float*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0xb0);
}

// ---- getRigidDynamicLockFlags @ 0x012e46a8 ----
// 原库: 脏位 (+0x13c 的 0x4000) 为 0 时取本对象 +0xee 的单字节;
// 否则取 +0x38 槽指向对象 +0xb8 的单字节 (与 getLinearDamping 同源, 但按字节取).
unsigned char physx::NpRigidDynamic::getRigidDynamicLockFlags() const
{
  if ((mFlags & 0x4000u) == 0u)
  {
    return *thAt<0xee, unsigned char>(this);
  }
  const unsigned char* core = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore));
  return *reinterpret_cast<const unsigned char*>(core + 0xb8);
}

void physx::NpRigidDynamic::setRigidDynamicLockFlag(physx::PxRigidDynamicLockFlag::Enum flag, bool value)
{
  unsigned char lockFlags;
  if ((mFlags & 0x4000u) == 0u)
  {
    lockFlags = *thAt<0xee, unsigned char>(this);
  }
  else
  {
    lockFlags = *reinterpret_cast<const unsigned char*>(
        static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0xb8);
  }
  if (value)
  {
    lockFlags = static_cast<unsigned char>(lockFlags | static_cast<unsigned char>(flag));
  }
  else
  {
    lockFlags = static_cast<unsigned char>(lockFlags & ~static_cast<unsigned char>(flag));
  }
  const unsigned int state = (*thAt<0x34, unsigned int>(this)) >> 30;
  if (state != 3u && (state != 2u || *thAt<0x12b1, const unsigned char>(
      static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(*thAt<0x30, unsigned int>(this)))) == 0))
  {
    *thAt<0xee, unsigned char>(this) = lockFlags;
    return;
  }
  physx::Scb::Scene* const scene = static_cast<physx::Scb::Scene*>(
      physx_rt::ptrSlotGet(*thAt<0x30, unsigned int>(this)));
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x38, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>(((*thAt<0x34, unsigned int>(this)) & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x38, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned char*>(stream + 0xb8) = lockFlags;
  scene->scheduleForUpdate(*thAt<0x30, physx::Scb::Base>(this));
  mFlags |= 0x4000u;
  return;
}

void physx::NpRigidDynamic::setRigidDynamicLockFlags(_cg_tmpl_physx_PxFlags_physx_PxRigidDynamicLockFlag_Enum_unsigned_char)
{
}

void physx::NpRigidDynamic::setWakeCounter(float)
{
}

// ---- getWakeCounter @ 0x012e3ba4
float physx::NpRigidDynamic::getWakeCounter() const
{
  return mWakeCounter;
}

void physx::NpRigidDynamic::wakeUp()
{
}

void physx::NpRigidDynamic::putToSleep()
{
}

void physx::NpRigidDynamic::setSolverIterationCounts(unsigned int, unsigned int)
{
}

// ---- getSolverIterationCounts @ 0x012e3bac
void physx::NpRigidDynamic::getSolverIterationCounts(unsigned int& minCount, unsigned int& maxCount) const
{
  unsigned short counts;
  if ((mFlags & 0x200u) == 0)
  {
    counts = mSolverIterations;
  }
  else
  {
    counts = *reinterpret_cast<const unsigned short*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x88);
  }
  maxCount = (unsigned int)counts >> 8;
  minCount = counts & 0xffu;
}

// ---- getContactReportThreshold @ 0x012e3bd4
float physx::NpRigidDynamic::getContactReportThreshold() const
{
  if ((mFlags & 0x100u) == 0)
  {
    return mContactReportThreshold;
  }
  return *reinterpret_cast<const float*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x84);
}

void physx::NpRigidDynamic::setContactReportThreshold(float)
{
}

void physx::NpRigidDynamic::NpRigidActorTemplate(physx::PxSerializationContext&)
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpRigidDynamic::NpRigidActorTemplate(physx::PxDeserializationContext& p1)
{
}

void physx::NpRigidDynamic::NpRigidActorTemplate_vt82(physx::PxDeserializationContext&)
{
}

void physx::NpRigidDynamic::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::NpRigidDynamic::switchToNoSim()
{
}

void physx::NpRigidDynamic::switchFromNoSim()
{
}

int * physx::NpRigidDynamic::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::NpRigidDynamic::preExportDataReset()
{
}

void physx::NpRigidDynamic::visualize(physx::Cm::RenderOutput&, _cg_ns_physx_NpScene*)
{
}

void physx::NpRigidDynamic::wakeUpInternalNoKinematicTest(physx::Scb::Body&, bool, bool)
{
}

/* class: physx::NpArticulationJoint */
#include "gen/physics/physx_NpArticulationJoint.h"
#include "gen/physics/physx_Scb_Scene.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#pragma clang diagnostic ignored "-Winvalid-offsetof"

#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))

static_assert(sizeof(physx::NpArticulationJoint) == PHYSX_CLASS_SIZE(0x1a0), "NpArticulationJoint size");
static_assert(offsetof(physx::NpArticulationJoint, mFlags) == 0x0c - 4 + sizeof(void*), "mFlags");
static_assert(offsetof(physx::NpArticulationJoint, mCore) == 0x10 - 4 + sizeof(void*), "mCore");
static_assert(offsetof(physx::NpArticulationJoint, mStiffness) == 0x144 - 4 + sizeof(void*), "mStiffness");

namespace {
// core 指针槽 -> core 块基址 (原库直接解引用 +0x10 的 32 位指针).
inline const unsigned char* jointCore(unsigned int const& slot)
{
  return static_cast<const unsigned char*>(physx_rt::ptrSlotGet(slot));
}

}  // namespace

physx::NpArticulationJoint::NpArticulationJoint()
{
}

physx::NpArticulationJoint::NpArticulationJoint(physx::NpArticulationLink&, physx::PxTransform const&, physx::NpArticulationLink&, physx::PxTransform const&)
{
}

// ---- ~NpArticulationJoint @ 0x012c5ad0 ----
// 跳过: 原库仅 vptr 写(编译器生成) + 委派具名 ArticulationJointCore 析构, 无具名字段访存.
physx::NpArticulationJoint::~NpArticulationJoint()
{
}

void physx::NpArticulationJoint::NpArticulationJointTemplate()
{
}

int physx::NpArticulationJoint::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpArticulationJoint::isReleasable()
{
  return (ushort)0;
}

bool physx::NpArticulationJoint::isKindOf(char const*)
{
  return (bool)0;
}

void physx::NpArticulationJoint::NpArticulationJointTemplate_vt6()
{
}

void physx::NpArticulationJoint::NpArticulationJointTemplate(physx::PxTransform const&)
{
}

void physx::NpArticulationJoint::NpArticulationJointTemplate_vt8()
{
}

void physx::NpArticulationJoint::NpArticulationJointTemplate_vt9()
{
}

void physx::NpArticulationJoint::NpArticulationJointTemplate_vt10(physx::PxTransform const&)
{
}

void physx::NpArticulationJoint::NpArticulationJointTemplate_vt11()
{
}

int physx::NpArticulationJoint::NpArticulationJointTemplate_vt12()
{
  return (int)0;
}

int physx::NpArticulationJoint::NpArticulationJointTemplate_vt13()
{
  return (int)0;
}

void physx::NpArticulationJoint::setTargetOrientation(physx::PxQuat const&)
{
}

void physx::NpArticulationJoint::getTargetOrientation()
{
}

void physx::NpArticulationJoint::setTargetVelocity(physx::PxVec3 const&)
{
}

// ---- getTargetVelocity @ 0x012c5864 ----
// 原库 r0 为 12 字节返回缓冲 (PxVec3 sret), r1=this.
// mFlags(+0x0c) bit3 置位取 core 槽(+0x10) + 0x48, 否则取本对象 +0x138 的内联缓存; 两条路径均搬 3 字.
physx::PxVec3 physx::NpArticulationJoint::getTargetVelocity() const
{
  const unsigned char* source;
  if ((mFlags & 8u) != 0u)
  {
    source = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x48u;
  }
  else
  {
    source = reinterpret_cast<const unsigned char*>(this) + thOffset<0x138>();
  }
  const float* const values = reinterpret_cast<const float*>(source);
  physx::PxVec3 velocity;
  velocity.x = values[0];
  velocity.y = values[1];
  velocity.z = values[2];
  return velocity;
}

void physx::NpArticulationJoint::setDriveType(physx::PxArticulationJointDriveType::Enum value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x162, unsigned char>(this) = static_cast<unsigned char>(value);
        return;
      }
    }
    else
    {
      *thAt<0x162, unsigned char>(this) = static_cast<unsigned char>(value);
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned int*>(stream + 0x84) = static_cast<unsigned int>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x10000u;
}


// ---- getDriveType @ 0x012c5e04 ----
uint physx::NpArticulationJoint::getDriveType() const
{
  if ((mFlags & 0x10000u) == 0)
  {
    return mDriveType;
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x84);
}

void physx::NpArticulationJoint::setStiffness(float value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x144, float>(this) = value;
        return;
      }
    }
    else
    {
      *thAt<0x144, float>(this) = value;
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned int*>(stream + 0x54) = reinterpret_cast<const unsigned int&>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x10u;
}

// ---- getStiffness @ 0x012c5894 ----
undefined4 physx::NpArticulationJoint::getStiffness() const
{
  if ((mFlags & 0x10u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mStiffness);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x54);
}

void physx::NpArticulationJoint::setDamping(float value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x148, float>(this) = value;
        return;
      }
    }
    else
    {
      *thAt<0x148, float>(this) = value;
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned int*>(stream + 0x58) = reinterpret_cast<const unsigned int&>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x20u;
}

// ---- getDamping @ 0x012c58ac ----
undefined4 physx::NpArticulationJoint::getDamping() const
{
  if ((mFlags & 0x20u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mDamping);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x58);
}

void physx::NpArticulationJoint::setInternalCompliance(float value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x14c, float>(this) = value;
        return;
      }
    }
    else
    {
      *thAt<0x14c, float>(this) = value;
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned int*>(stream + 0x64) = reinterpret_cast<const unsigned int&>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x100u;
}

// ---- getInternalCompliance @ 0x012c58f4 ----
undefined4 physx::NpArticulationJoint::getInternalCompliance() const
{
  if ((mFlags & 0x100u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mInternalCompliance);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x64);
}

void physx::NpArticulationJoint::setExternalCompliance(float value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x150, float>(this) = value;
        return;
      }
    }
    else
    {
      *thAt<0x150, float>(this) = value;
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned int*>(stream + 0x68) = reinterpret_cast<const unsigned int&>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x200u;
}

// ---- getExternalCompliance @ 0x012c590c ----
undefined4 physx::NpArticulationJoint::getExternalCompliance() const
{
  if ((mFlags & 0x200u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mExternalCompliance);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x68);
}

void physx::NpArticulationJoint::setSwingLimit(float, float)
{
}

// ---- getSwingLimit @ 0x012c5924 ----
void physx::NpArticulationJoint::getSwingLimit(float& low, float& high) const
{
  if ((mFlags & 0x20000u) == 0)
  {
    low = mSwingLimit0;
    high = mSwingLimit1;
    return;
  }
  const unsigned char* core = jointCore(mCore);
  low = *reinterpret_cast<const float*>(core + 0x8c);
  high = *reinterpret_cast<const float*>(core + 0x90);
}

void physx::NpArticulationJoint::setTangentialStiffness(float value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x158, unsigned int>(this) = reinterpret_cast<const unsigned int&>(value);
        return;
      }
    }
    else
    {
      *thAt<0x158, unsigned int>(this) = reinterpret_cast<const unsigned int&>(value);
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned int*>(stream + 0x74) = reinterpret_cast<const unsigned int&>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x1000u;
}

// ---- getTangentialStiffness @ 0x012c595c ----
undefined4 physx::NpArticulationJoint::getTangentialStiffness() const
{
  if ((mFlags & 0x1000u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mTangentialStiffness);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x74);
}

void physx::NpArticulationJoint::setTangentialDamping(float value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x15c, unsigned int>(this) = reinterpret_cast<const unsigned int&>(value);
        return;
      }
    }
    else
    {
      *thAt<0x15c, unsigned int>(this) = reinterpret_cast<const unsigned int&>(value);
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned int*>(stream + 0x78) = reinterpret_cast<const unsigned int&>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x2000u;
}

// ---- getTangentialDamping @ 0x012c5974 ----
undefined4 physx::NpArticulationJoint::getTangentialDamping() const
{
  if ((mFlags & 0x2000u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mTangentialDamping);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x78);
}

void physx::NpArticulationJoint::setSwingLimitContactDistance(float)
{
}

// ---- getSwingLimitContactDistance @ 0x012c58c4 ----
undefined4 physx::NpArticulationJoint::getSwingLimitContactDistance() const
{
  if ((mFlags & 0x400u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mSwingLimitContactDistance);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x6c);
}

void physx::NpArticulationJoint::setSwingLimitEnabled(bool value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x160, unsigned char>(this) = static_cast<unsigned char>(value);
        return;
      }
    }
    else
    {
      *thAt<0x160, unsigned char>(this) = static_cast<unsigned char>(value);
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned char*>(stream + 0x70) = static_cast<unsigned char>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x800u;
}

// ---- getSwingLimitEnabled @ 0x012c598c ----
undefined1 physx::NpArticulationJoint::getSwingLimitEnabled() const
{
  if ((mFlags & 0x800u) == 0)
  {
    return mSwingLimitEnabled;
  }
  return *reinterpret_cast<const unsigned char*>(jointCore(mCore) + 0x70);
}

void physx::NpArticulationJoint::setTwistLimit(float, float)
{
}

// ---- getTwistLimit @ 0x012c59a4 ----
void physx::NpArticulationJoint::getTwistLimit(float& low, float& high) const
{
  if ((mFlags & 0x40000u) == 0)
  {
    low = mTwistLimitLow;
    high = mTwistLimitHigh;
    return;
  }
  const unsigned char* core = jointCore(mCore);
  low = *reinterpret_cast<const float*>(core + 0x94);
  high = *reinterpret_cast<const float*>(core + 0x98);
}

void physx::NpArticulationJoint::setTwistLimitEnabled(bool value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x161, unsigned char>(this) = static_cast<unsigned char>(value);
        return;
      }
    }
    else
    {
      *thAt<0x161, unsigned char>(this) = static_cast<unsigned char>(value);
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned char*>(stream + 0x80) = static_cast<unsigned char>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x8000u;
}

// ---- getTwistLimitEnabled @ 0x012c59dc ----
undefined1 physx::NpArticulationJoint::getTwistLimitEnabled() const
{
  if ((mFlags & 0x8000u) == 0)
  {
    return mTwistLimitEnabled;
  }
  return *reinterpret_cast<const unsigned char*>(jointCore(mCore) + 0x80);
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpArticulationJoint::setTwistLimitContactDistance(float p1)
{
}

// ---- getTwistLimitContactDistance @ 0x012c58dc ----
undefined4 physx::NpArticulationJoint::getTwistLimitContactDistance() const
{
  if ((mFlags & 0x4000u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mTwistLimitContactDistance);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x7c);
}

void physx::NpArticulationJoint::resolveReferences(physx::PxDeserializationContext&)
{
}

// ---- requiresObjects @ 0x012c581c ----
// 原库空体: 关节无子对象需要上报.
void physx::NpArticulationJoint::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

// ---- isSubordinate @ 0x012c5820 ----
undefined4 physx::NpArticulationJoint::isSubordinate() const
{
  return (undefined4)1;
}

void physx::NpArticulationJoint::setJointType(physx::PxArticulationJointType::Enum)
{
}

// ---- getJointType @ 0x012c5af8 ----
uint physx::NpArticulationJoint::getJointType() const
{
  if ((mFlags & 0x80000u) == 0)
  {
    return mJointType;
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x88);
}

void physx::NpArticulationJoint::setMotion(physx::PxArticulationAxis::Enum, physx::PxArticulationMotion::Enum)
{
}

// ---- getMotion @ 0x012c5c30 ----
uint physx::NpArticulationJoint::getMotion(physx::PxArticulationAxis::Enum axis) const
{
  if ((mFlags & 0x800000u) == 0)
  {
    return mMotion[axis];
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + (unsigned int)axis * 4u + 0x15cu);
}

void physx::NpArticulationJoint::setFrictionCoefficient(float value)
{
  const unsigned int state = (mFlags >> 30) & 3u;
  physx::Scb::Scene* scene = 0;
  if (state != 3u)
  {
    if (state == 2u)
    {
      scene = static_cast<physx::Scb::Scene*>(
          physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
      if (*thAt<0x12b1, const unsigned char>(scene) == 0)
      {
        *thAt<0x110, unsigned int>(this) = reinterpret_cast<const unsigned int&>(value);
        return;
      }
    }
    else
    {
      *thAt<0x110, unsigned int>(this) = reinterpret_cast<const unsigned int&>(value);
      return;
    }
  }
  else
  {
    scene = static_cast<physx::Scb::Scene*>(
        physx_rt::ptrSlotGet(*thAt<0x08, unsigned int>(this)));
  }
  unsigned char* stream = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x10, unsigned int>(this)));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(scene->getStream(
        static_cast<physx::ScbType::Enum>((mFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(*thAt<0x10, unsigned int>(this), stream);
  }
  *reinterpret_cast<unsigned int*>(stream + 0x5c) = reinterpret_cast<const unsigned int&>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x40u;
}


// ---- getFrictionCoefficient @ 0x012c5c54 ----
undefined4 physx::NpArticulationJoint::getFrictionCoefficient() const
{
  if ((mFlags & 0x40u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mFrictionCoefficient);
  }
  return *reinterpret_cast<const unsigned int*>(jointCore(mCore) + 0x5c);
}

int * physx::NpArticulationJoint::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

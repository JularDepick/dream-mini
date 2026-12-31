/* class: physx::NpArticulationJointReducedCoordinate */
#include "gen/physics/physx_NpArticulationJointReducedCoordinate.h"
#include "gen/physics/physx_Scb_Scene.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"

#include <stddef.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

#define PHYSX_CLASS_SIZE(l) (((l) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))

static_assert(sizeof(physx::NpArticulationJointReducedCoordinate) == PHYSX_CLASS_SIZE(0x1a0), "NpArticulationJointReducedCoordinate size");
static_assert(offsetof(physx::NpArticulationJointReducedCoordinate, mFlags) == 0x0c - 4 + sizeof(void*), "mFlags");
static_assert(offsetof(physx::NpArticulationJointReducedCoordinate, mCore) == 0x10 - 4 + sizeof(void*), "mCore");
static_assert(offsetof(physx::NpArticulationJointReducedCoordinate, mLimitData) == 0x50 - 4 + sizeof(void*), "mLimitData");
static_assert(offsetof(physx::NpArticulationJointReducedCoordinate, mDriveTargetData) == 0xe0 - 4 + sizeof(void*), "mDriveTargetData");
static_assert(offsetof(physx::NpArticulationJointReducedCoordinate, mDriveVelocityData) == 0xf8 - 4 + sizeof(void*), "mDriveVelocityData");
static_assert(offsetof(physx::NpArticulationJointReducedCoordinate, mMotion) == 0x11a - 4 + sizeof(void*), "mMotion");
static_assert(offsetof(physx::NpArticulationJointReducedCoordinate, mJointType) == 0x126 - 4 + sizeof(void*), "mJointType");

physx::NpArticulationJointReducedCoordinate::NpArticulationJointReducedCoordinate()
{
}

physx::NpArticulationJointReducedCoordinate::NpArticulationJointReducedCoordinate(physx::NpArticulationLink&, physx::PxTransform const&, physx::NpArticulationLink&, physx::PxTransform const&)
{
}

// ---- ~NpArticulationJointReducedCoordinate @ 0x0139ba0c ----
// 跳过: 原库仅 vptr 写(编译器生成) + 委派具名 ArticulationJointCore 析构, 无具名字段访存.
physx::NpArticulationJointReducedCoordinate::~NpArticulationJointReducedCoordinate()
{
}

void physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate()
{
}

int physx::NpArticulationJointReducedCoordinate::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpArticulationJointReducedCoordinate::isReleasable()
{
  return (ushort)0;
}

bool physx::NpArticulationJointReducedCoordinate::isKindOf(char const*)
{
  return (bool)0;
}

void physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate_vt6()
{
}

void physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate(physx::PxTransform const&)
{
}

void physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate_vt8()
{
}

void physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate_vt9()
{
}

void physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate_vt10(physx::PxTransform const&)
{
}

void physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate_vt11()
{
}

int physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate_vt12()
{
  return (int)0;
}

int physx::NpArticulationJointReducedCoordinate::NpArticulationJointTemplate_vt13()
{
  return (int)0;
}

void physx::NpArticulationJointReducedCoordinate::setJointType(physx::PxArticulationJointType::Enum)
{
}

// ---- getJointType @ 0x0139ba34 ----
uint physx::NpArticulationJointReducedCoordinate::getJointType() const
{
  if ((mFlags & 0x80000u) == 0)
  {
    return mJointType;
  }
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x88);
}

void physx::NpArticulationJointReducedCoordinate::setMotion(physx::PxArticulationAxis::Enum, physx::PxArticulationMotion::Enum)
{
}

// ---- getMotion @ 0x0139bb6c ----
uint physx::NpArticulationJointReducedCoordinate::getMotion(physx::PxArticulationAxis::Enum axis) const
{
  if ((mFlags & 0x800000u) == 0)
  {
    return mMotion[axis];
  }
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore))
      + static_cast<unsigned int>(axis) * 4u + 0x15cu);
}

void physx::NpArticulationJointReducedCoordinate::setLimit(physx::PxArticulationAxis::Enum, float, float)
{
}

// ---- getLimit @ 0x0139b8fc ----
void physx::NpArticulationJointReducedCoordinate::getLimit(physx::PxArticulationAxis::Enum axis, float& low, float& high) const
{
  if ((mFlags & 0x100000u) == 0)
  {
    const unsigned char* d = mLimitData + static_cast<unsigned int>(axis) * 8u;
    low = *reinterpret_cast<const float*>(d);
    high = *reinterpret_cast<const float*>(d + 4);
    return;
  }
  const unsigned char* core = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore))
      + static_cast<unsigned int>(axis) * 8u;
  low = *reinterpret_cast<const float*>(core + 0x9c);
  high = *reinterpret_cast<const float*>(core + 0xa0);
}

void physx::NpArticulationJointReducedCoordinate::setDrive(physx::PxArticulationAxis::Enum, float, float, float, physx::PxArticulationDriveType::Enum)
{
}

void physx::NpArticulationJointReducedCoordinate::getDrive(physx::PxArticulationAxis::Enum axis,
    float& stiffness, float& damping, float& maxForce,
    physx::PxArticulationDriveType::Enum& driveType)
{
  if ((mFlags & 0x200000u) == 0)
  {
    const unsigned char* const data = thAt<0x80, unsigned char>(this)
        + static_cast<unsigned int>(axis) * 0x10u;
    stiffness = *reinterpret_cast<const float*>(data + 0x00);
    damping = *reinterpret_cast<const float*>(data + 0x04);
    maxForce = *reinterpret_cast<const float*>(data + 0x08);
    driveType = static_cast<physx::PxArticulationDriveType::Enum>(
        *reinterpret_cast<const unsigned int*>(data + 0x0c));
    return;
  }
  const unsigned char* const core = static_cast<const unsigned char*>(
      physx_rt::ptrSlotGet(mCore)) + static_cast<unsigned int>(axis) * 0x10u;
  stiffness = *reinterpret_cast<const float*>(core + 0xcc);
  damping = *reinterpret_cast<const float*>(core + 0xd0);
  maxForce = *reinterpret_cast<const float*>(core + 0xd4);
  driveType = static_cast<physx::PxArticulationDriveType::Enum>(
      *reinterpret_cast<const unsigned int*>(core + 0xd8));
  return;
}

void physx::NpArticulationJointReducedCoordinate::setDriveTarget(physx::PxArticulationAxis::Enum, float)
{
}

void physx::NpArticulationJointReducedCoordinate::setDriveVelocity(physx::PxArticulationAxis::Enum, float)
{
}

// ---- getDriveTarget @ 0x0139b93c ----
undefined4 physx::NpArticulationJointReducedCoordinate::getDriveTarget(physx::PxArticulationAxis::Enum axis) const
{
  if ((mFlags & 0x400000u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(mDriveTargetData + static_cast<unsigned int>(axis) * 4u);
  }
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore))
      + static_cast<unsigned int>(axis) * 4u + 300u);
}

// ---- getDriveVelocity @ 0x0139b95c ----
undefined4 physx::NpArticulationJointReducedCoordinate::getDriveVelocity(physx::PxArticulationAxis::Enum axis) const
{
  if ((mFlags & 0x400000u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(mDriveVelocityData + static_cast<unsigned int>(axis) * 4u);
  }
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore))
      + static_cast<unsigned int>(axis) * 4u + 0x144u);
}

void physx::NpArticulationJointReducedCoordinate::setFrictionCoefficient(float value)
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
        *thAt<0x110, float>(this) = value;
        return;
      }
    }
    else
    {
      *thAt<0x110, float>(this) = value;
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

// ---- getFrictionCoefficient @ 0x0139bb90 ----
undefined4 physx::NpArticulationJointReducedCoordinate::getFrictionCoefficient() const
{
  if ((mFlags & 0x40u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mFrictionCoefficient);
  }
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x5c);
}

// ---- setMaxJointVelocity @ 0x0139c400 ----
void physx::NpArticulationJointReducedCoordinate::setMaxJointVelocity(float value)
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
        *thAt<0x120, float>(this) = value;
        return;
      }
    }
    else
    {
      *thAt<0x120, float>(this) = value;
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
  *reinterpret_cast<unsigned int*>(stream + 0x60) = reinterpret_cast<const unsigned int&>(value);
  scene->scheduleForUpdate(*thAt<0x08, physx::Scb::Base>(this));
  mFlags |= 0x80u;
}

// ---- getMaxJointVelocity @ 0x0139bbb0 ----
undefined4 physx::NpArticulationJointReducedCoordinate::getMaxJointVelocity()
{
  if ((mFlags & 0x80u) == 0)
  {
    return *reinterpret_cast<const unsigned int*>(&mMaxJointVelocity);
  }
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mCore)) + 0x60);
}

void physx::NpArticulationJointReducedCoordinate::resolveReferences(physx::PxDeserializationContext&)
{
}

// ---- requiresObjects @ 0x0139b8f0 ----
// 原库空体.
void physx::NpArticulationJointReducedCoordinate::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

// ---- isSubordinate @ 0x0139b8f4 ----
undefined4 physx::NpArticulationJointReducedCoordinate::isSubordinate() const
{
  return 1;
}

int * physx::NpArticulationJointReducedCoordinate::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

// class: physx::PxVehicleNoDrive
#include "gen/physics/physx_PxVehicleNoDrive.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

physx::PxVehicleNoDrive::PxVehicleNoDrive()
{
}

physx::PxVehicleNoDrive::~PxVehicleNoDrive()
{
}

void physx::PxVehicleNoDrive::release()
{
}

int physx::PxVehicleNoDrive::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxVehicleNoDrive::isReleasable()
{
  return (ushort)0;
}

bool physx::PxVehicleNoDrive::isKindOf(char const*)
{
  return (bool)0;
}

void physx::PxVehicleNoDrive::init(unsigned int)
{
}

void physx::PxVehicleNoDrive::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::PxVehicleNoDrive::preExportDataReset()
{
}

void physx::PxVehicleNoDrive::exportExtraData(physx::PxSerializationContext&)
{
}

int * physx::PxVehicleNoDrive::allocate(unsigned int)
{
  return 0;
}

void physx::PxVehicleNoDrive::create(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&)
{
}

int * physx::PxVehicleNoDrive::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::PxVehicleNoDrive::free()
{
}

void physx::PxVehicleNoDrive::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- getBrakeTorque @ 0x013f95d8 ----
undefined4 physx::PxVehicleNoDrive::getBrakeTorque(unsigned int id)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  return *reinterpret_cast<const unsigned int*>(static_cast<const float*>(physx_rt::ptrSlotGet(mBrakeTorques)) + id);
}

// ---- getDriveTorque @ 0x013f95e4 ----
undefined4 physx::PxVehicleNoDrive::getDriveTorque(unsigned int id)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  return *reinterpret_cast<const unsigned int*>(static_cast<const float*>(physx_rt::ptrSlotGet(mDriveTorques)) + id);
}

// ---- getSteerAngle @ 0x013f95f0 ----
undefined4 physx::PxVehicleNoDrive::getSteerAngle(unsigned int id)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  return *reinterpret_cast<const unsigned int*>(static_cast<const float*>(physx_rt::ptrSlotGet(mSteerAngles)) + id);
}

void physx::PxVehicleNoDrive::importExtraData(physx::PxDeserializationContext&)
{
}

// ---- isValid @ 0x013f9420
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleNoDrive::isValid()
{
  return 1;
}

// ---- setBrakeTorque @ 0x013f95b4 ----
void physx::PxVehicleNoDrive::setBrakeTorque(unsigned int id, float torque)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  static_cast<float*>(physx_rt::ptrSlotGet(mBrakeTorques))[id] = torque;
}

// ---- setDriveTorque @ 0x013f95c0 ----
void physx::PxVehicleNoDrive::setDriveTorque(unsigned int id, float torque)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  static_cast<float*>(physx_rt::ptrSlotGet(mDriveTorques))[id] = torque;
}

// ---- setSteerAngle @ 0x013f95cc ----
void physx::PxVehicleNoDrive::setSteerAngle(unsigned int id, float angle)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  static_cast<float*>(physx_rt::ptrSlotGet(mSteerAngles))[id] = angle;
}

void physx::PxVehicleNoDrive::setToRestState()
{
}

void physx::PxVehicleNoDrive::setup(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&)
{
}

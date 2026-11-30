// class: physx::PxVehicleNoDrive
#include "gen/physics/physx_PxVehicleNoDrive.h"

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

undefined4 physx::PxVehicleNoDrive::getBrakeTorque(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::PxVehicleNoDrive::getDriveTorque(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::PxVehicleNoDrive::getSteerAngle(unsigned int)
{
  return (undefined4)0;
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

void physx::PxVehicleNoDrive::setBrakeTorque(unsigned int, float)
{
}

void physx::PxVehicleNoDrive::setDriveTorque(unsigned int, float)
{
}

void physx::PxVehicleNoDrive::setSteerAngle(unsigned int, float)
{
}

void physx::PxVehicleNoDrive::setToRestState()
{
}

void physx::PxVehicleNoDrive::setup(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&)
{
}

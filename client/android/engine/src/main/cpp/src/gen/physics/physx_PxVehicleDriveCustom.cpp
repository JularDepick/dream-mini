// class: physx::PxVehicleDriveCustom
#include "gen/physics/physx_PxVehicleDriveCustom.h"

physx::PxVehicleDriveCustom::PxVehicleDriveCustom()
{
}

physx::PxVehicleDriveCustom::~PxVehicleDriveCustom()
{
}

void physx::PxVehicleDriveCustom::release()
{
}

int physx::PxVehicleDriveCustom::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxVehicleDriveCustom::isReleasable()
{
  return (ushort)0;
}

bool physx::PxVehicleDriveCustom::isKindOf(char const*)
{
  return (bool)0;
}

void physx::PxVehicleDriveCustom::init(unsigned int)
{
}

void physx::PxVehicleDriveCustom::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::PxVehicleDriveCustom::preExportDataReset()
{
}

void physx::PxVehicleDriveCustom::exportExtraData(physx::PxSerializationContext&)
{
}

int * physx::PxVehicleDriveCustom::allocate(unsigned int)
{
  return 0;
}

void physx::PxVehicleDriveCustom::create(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimDataCustom const&, unsigned int)
{
}

int * physx::PxVehicleDriveCustom::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::PxVehicleDriveCustom::free()
{
}

void physx::PxVehicleDriveCustom::getBinaryMetaData(physx::PxOutputStream&)
{
}

undefined4 physx::PxVehicleDriveCustom::getDefaultSteerAngle(unsigned int)
{
  return (undefined4)0;
}

// ---- isValid @ 0x013a696c
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveCustom::isValid()
{
  return 1;
}

void physx::PxVehicleDriveCustom::setDefaultSteerAngle(unsigned int, float)
{
}

void physx::PxVehicleDriveCustom::setToRestState()
{
}

void physx::PxVehicleDriveCustom::setup(physx::PxPhysics*, physx::PxRigidBody*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimDataCustom const&, unsigned int)
{
}

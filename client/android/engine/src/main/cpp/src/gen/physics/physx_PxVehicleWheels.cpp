// class: physx::PxVehicleWheels
#include "gen/physics/physx_PxVehicleWheels.h"
#include <cstring>

physx::PxVehicleWheels::PxVehicleWheels()
{
}

physx::PxVehicleWheels::~PxVehicleWheels()
{
}

void physx::PxVehicleWheels::release()
{
  free();
}

int physx::PxVehicleWheels::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxVehicleWheels::isReleasable()
{
  return (ushort)0;
}

bool physx::PxVehicleWheels::isKindOf(char const* name)
{
  return strcmp(name, "PxVehicleWheels") == 0 || strcmp(name, "PxBase") == 0;
}

void physx::PxVehicleWheels::init(unsigned int)
{
}

void physx::PxVehicleWheels::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

// ---- preExportDataReset @ 0x013a6528
// 原库体为单条 bx lr
void physx::PxVehicleWheels::preExportDataReset()
{
  return;
}

void physx::PxVehicleWheels::exportExtraData(physx::PxSerializationContext&)
{
}

int physx::PxVehicleWheels::computeByteSize(unsigned int)
{
  return (int)0;
}

void physx::PxVehicleWheels::computeForwardSpeed()
{
}

void physx::PxVehicleWheels::computeSidewaysSpeed()
{
}

void physx::PxVehicleWheels::free()
{
}

void physx::PxVehicleWheels::getBinaryMetaData(physx::PxOutputStream&)
{
}

int * physx::PxVehicleWheels::importExtraData(physx::PxDeserializationContext&)
{
  return 0;
}

// ---- isValid @ 0x013f1330
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleWheels::isValid()
{
  return 1;
}

void physx::PxVehicleWheels::onConstraintRelease()
{
}

int * physx::PxVehicleWheels::patchupPointers(unsigned int, physx::PxVehicleWheels*, unsigned char*)
{
  return 0;
}

void physx::PxVehicleWheels::resolveReferences(physx::PxDeserializationContext&)
{
}

void physx::PxVehicleWheels::setToRestState()
{
}

void physx::PxVehicleWheels::setup(physx::PxPhysics*, physx::PxRigidBody*, physx::PxVehicleWheelsSimData const&, unsigned int, unsigned int)
{
}

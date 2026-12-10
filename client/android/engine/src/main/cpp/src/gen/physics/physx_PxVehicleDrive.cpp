// class: physx::PxVehicleDrive
#include "gen/physics/physx_PxVehicleDrive.h"
#include <cstring>
#include "gen/physics/physx_PxVehicleWheels.h"
#include "gen/th_abi.h"

#include <string.h>

physx::PxVehicleDrive::PxVehicleDrive()
{
}

physx::PxVehicleDrive::~PxVehicleDrive()
{
}

void physx::PxVehicleDrive::release()
{
  free();
}

int physx::PxVehicleDrive::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxVehicleDrive::isReleasable()
{
  return (ushort)0;
}

bool physx::PxVehicleDrive::isKindOf(char const* name)
{
  return strcmp(name, "PxVehicleDrive") == 0 || strcmp(name, "PxBase") == 0;
}

void physx::PxVehicleDrive::init(unsigned int p0)
{
  reinterpret_cast<physx::PxVehicleWheels*>(this)->init(p0);
}

void physx::PxVehicleDrive::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::PxVehicleDrive::preExportDataReset()
{
}

void physx::PxVehicleDrive::exportExtraData(physx::PxSerializationContext&)
{
}

int physx::PxVehicleDrive::computeByteSize(unsigned int)
{
  return (int)0;
}

void physx::PxVehicleDrive::free()
{
  reinterpret_cast<physx::PxVehicleWheels*>(this)->free();
}

void physx::PxVehicleDrive::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013a66f4
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDrive::isValid()
{
  return 1;
}

int * physx::PxVehicleDrive::patchupPointers(unsigned int, physx::PxVehicleDrive*, unsigned char*)
{
  return 0;
}

// ---- setToRestState @ 0x013a670c
// 原库: 先 PxVehicleWheels::setToRestState, 再把 +0xa0 起 0x40 字节 (DriveSimData) 清零,
//   随后按原序写 +0xe1/+0xe2 (0), +0xe4/+0xe8 (1), +0xf0/+0xf4/+0xec (0).
void physx::PxVehicleDrive::setToRestState()
{
  reinterpret_cast<physx::PxVehicleWheels*>(this)->setToRestState();
  memset(thAt<0xa0, unsigned char>(this), 0, 0x40);
  *thAt<0xe1, unsigned char>(this) = 0;
  *thAt<0xe2, unsigned char>(this) = 0;
  *thAt<0xe4, unsigned int>(this) = 1u;
  *thAt<0xe8, unsigned int>(this) = 1u;
  *thAt<0xf0, unsigned int>(this) = 0u;
  *thAt<0xf4, unsigned int>(this) = 0u;
  *thAt<0xec, unsigned int>(this) = 0u;
}

void physx::PxVehicleDrive::setup(physx::PxPhysics* p0, physx::PxRigidBody* p1, physx::PxVehicleWheelsSimData const& p2, unsigned int p3, unsigned int p4)
{
  reinterpret_cast<physx::PxVehicleWheels*>(this)->setup(p0,p1,p2,p3,p4);
}

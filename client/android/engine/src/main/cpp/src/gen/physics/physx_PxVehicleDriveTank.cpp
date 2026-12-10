// class: physx::PxVehicleDriveTank
#include "gen/physics/physx_PxVehicleDriveTank.h"
#include <cstring>
#include "gen/physics/physx_PxVehicleDrive.h"

physx::PxVehicleDriveTank::PxVehicleDriveTank()
{
}

physx::PxVehicleDriveTank::~PxVehicleDriveTank()
{
}

void physx::PxVehicleDriveTank::release()
{
}

int physx::PxVehicleDriveTank::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxVehicleDriveTank::isReleasable()
{
  return (ushort)0;
}

bool physx::PxVehicleDriveTank::isKindOf(char const* name)
{
  return strcmp(name, "PxVehicleDriveTank") == 0 || strcmp(name, "PxBase") == 0;
}

void physx::PxVehicleDriveTank::init(unsigned int)
{
}

void physx::PxVehicleDriveTank::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::PxVehicleDriveTank::preExportDataReset()
{
}

void physx::PxVehicleDriveTank::exportExtraData(physx::PxSerializationContext&)
{
}

void physx::PxVehicleDriveTank::allocate(unsigned int)
{
}

void physx::PxVehicleDriveTank::create(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimData const&, unsigned int)
{
}

int * physx::PxVehicleDriveTank::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::PxVehicleDriveTank::free()
{
  reinterpret_cast<physx::PxVehicleDrive*>(this)->free();
}

void physx::PxVehicleDriveTank::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013a6d78
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveTank::isValid()
{
  return 1;
}

// ---- setToRestState @ 0x013a6f3c
// 原库该符号只有一条尾跳转 (b 0x013a670c): 直接复用 PxVehicleDrive::setToRestState,
//   本类不追加任何清场动作.
void physx::PxVehicleDriveTank::setToRestState()
{
  reinterpret_cast<physx::PxVehicleDrive*>(this)->setToRestState();
}

void physx::PxVehicleDriveTank::setup(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimData const&, unsigned int)
{
}

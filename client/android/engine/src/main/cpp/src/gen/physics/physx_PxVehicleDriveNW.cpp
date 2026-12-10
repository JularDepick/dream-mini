// class: physx::PxVehicleDriveNW
#include "gen/physics/physx_PxVehicleDriveNW.h"
#include <cstring>
#include "gen/physics/physx_PxVehicleDrive.h"

physx::PxVehicleDriveNW::PxVehicleDriveNW()
{
}

physx::PxVehicleDriveNW::~PxVehicleDriveNW()
{
}

void physx::PxVehicleDriveNW::release()
{
}

int physx::PxVehicleDriveNW::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxVehicleDriveNW::isReleasable()
{
  return (ushort)0;
}

bool physx::PxVehicleDriveNW::isKindOf(char const* name)
{
  return strcmp(name, "PxVehicleDriveNW") == 0 || strcmp(name, "PxBase") == 0;
}

void physx::PxVehicleDriveNW::init(unsigned int)
{
}

void physx::PxVehicleDriveNW::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::PxVehicleDriveNW::preExportDataReset()
{
}

void physx::PxVehicleDriveNW::exportExtraData(physx::PxSerializationContext&)
{
}

void physx::PxVehicleDriveNW::allocate(unsigned int)
{
}

void physx::PxVehicleDriveNW::create(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimDataNW const&, unsigned int)
{
}

int * physx::PxVehicleDriveNW::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::PxVehicleDriveNW::free()
{
  reinterpret_cast<physx::PxVehicleDrive*>(this)->free();
}

void physx::PxVehicleDriveNW::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013a6ba0
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveNW::isValid()
{
  return 1;
}

// ---- setToRestState @ 0x013a6d74
// 原库该符号只有一条尾跳转 (b 0x013a670c): 直接复用 PxVehicleDrive::setToRestState,
//   本类不追加任何清场动作.
void physx::PxVehicleDriveNW::setToRestState()
{
  reinterpret_cast<physx::PxVehicleDrive*>(this)->setToRestState();
}

void physx::PxVehicleDriveNW::setup(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimDataNW const&, unsigned int)
{
}

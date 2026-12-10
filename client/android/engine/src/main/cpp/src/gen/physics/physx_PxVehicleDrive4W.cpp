// class: physx::PxVehicleDrive4W
#include "gen/physics/physx_PxVehicleDrive4W.h"
#include <cstring>
#include "gen/physics/physx_PxVehicleDrive.h"

physx::PxVehicleDrive4W::PxVehicleDrive4W()
{
}

physx::PxVehicleDrive4W::~PxVehicleDrive4W()
{
}

void physx::PxVehicleDrive4W::release()
{
}

int physx::PxVehicleDrive4W::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxVehicleDrive4W::isReleasable()
{
  return (ushort)0;
}

bool physx::PxVehicleDrive4W::isKindOf(char const* name)
{
  return strcmp(name, "PxVehicleDrive4W") == 0 || strcmp(name, "PxBase") == 0;
}

void physx::PxVehicleDrive4W::init(unsigned int)
{
}

void physx::PxVehicleDrive4W::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::PxVehicleDrive4W::preExportDataReset()
{
}

void physx::PxVehicleDrive4W::exportExtraData(physx::PxSerializationContext&)
{
}

void physx::PxVehicleDrive4W::allocate(unsigned int)
{
}

void physx::PxVehicleDrive4W::create(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimData4W const&, unsigned int)
{
}

int * physx::PxVehicleDrive4W::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::PxVehicleDrive4W::free()
{
  reinterpret_cast<physx::PxVehicleDrive*>(this)->free();
}

void physx::PxVehicleDrive4W::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013a675c
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDrive4W::isValid()
{
  return 1;
}

// ---- setToRestState @ 0x013a6940
// 原库该符号只有一条尾跳转 (b 0x013a670c): 直接复用 PxVehicleDrive::setToRestState,
//   本类不追加任何清场动作.
void physx::PxVehicleDrive4W::setToRestState()
{
  reinterpret_cast<physx::PxVehicleDrive*>(this)->setToRestState();
}

void physx::PxVehicleDrive4W::setup(physx::PxPhysics*, physx::PxRigidDynamic*, physx::PxVehicleWheelsSimData const&, physx::PxVehicleDriveSimData4W const&, unsigned int)
{
}

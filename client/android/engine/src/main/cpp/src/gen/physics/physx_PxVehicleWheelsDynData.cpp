// class: physx::PxVehicleWheelsDynData
#include "gen/physics/physx_PxVehicleWheelsDynData.h"

physx::PxVehicleWheelsDynData::PxVehicleWheelsDynData()
{
}

physx::PxVehicleWheelsDynData::PxVehicleWheelsDynData(unsigned int)
{
}

int physx::PxVehicleWheelsDynData::computeByteSize(unsigned int)
{
  return (int)0;
}

void physx::PxVehicleWheelsDynData::copy(physx::PxVehicleWheelsDynData const&, unsigned int, unsigned int)
{
}

void physx::PxVehicleWheelsDynData::getBinaryMetaData(physx::PxOutputStream&)
{
}

undefined4 physx::PxVehicleWheelsDynData::getTireForceShaderData(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::PxVehicleWheelsDynData::getUserData(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::PxVehicleWheelsDynData::getWheelRotationAngle(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::PxVehicleWheelsDynData::getWheelRotationSpeed(unsigned int)
{
  return (undefined4)0;
}

// ---- isValid @ 0x013f10a0
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleWheelsDynData::isValid()
{
  return 1;
}

int * physx::PxVehicleWheelsDynData::patchUpPointers(unsigned int, physx::PxVehicleWheelsDynData*, unsigned char*)
{
  return 0;
}

void physx::PxVehicleWheelsDynData::setTireForceShaderData(unsigned int, void const*)
{
}

void physx::PxVehicleWheelsDynData::setTireForceShaderFunction(void *)
{
}

void physx::PxVehicleWheelsDynData::setToRestState()
{
}

void physx::PxVehicleWheelsDynData::setUserData(unsigned int, void*)
{
}

void physx::PxVehicleWheelsDynData::setWheelRotationAngle(unsigned int, float)
{
}

void physx::PxVehicleWheelsDynData::setWheelRotationSpeed(unsigned int, float)
{
}

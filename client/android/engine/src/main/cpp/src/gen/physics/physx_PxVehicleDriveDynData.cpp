// class: physx::PxVehicleDriveDynData
#include "gen/physics/physx_PxVehicleDriveDynData.h"

physx::PxVehicleDriveDynData::PxVehicleDriveDynData()
{
}

undefined4 physx::PxVehicleDriveDynData::getAnalogInput(unsigned int)
{
  return (undefined4)0;
}

// ---- isValid @ 0x013a66dc
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveDynData::isValid()
{
  return 1;
}

void physx::PxVehicleDriveDynData::setAnalogInput(unsigned int, float)
{
}

void physx::PxVehicleDriveDynData::setToRestState()
{
}

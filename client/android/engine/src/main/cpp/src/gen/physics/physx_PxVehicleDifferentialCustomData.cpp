// class: physx::PxVehicleDifferentialCustomData
#include "gen/physics/physx_PxVehicleDifferentialCustomData.h"

physx::PxVehicleDifferentialCustomData::PxVehicleDifferentialCustomData()
{
}

undefined4 physx::PxVehicleDifferentialCustomData::getDrivenWheelStatus()
{
  return (undefined4)0;
}

bool physx::PxVehicleDifferentialCustomData::getIsDrivenWheel(unsigned int)
{
  return (bool)0;
}

// ---- isValid @ 0x013a6400
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDifferentialCustomData::isValid()
{
  return 1;
}

void physx::PxVehicleDifferentialCustomData::setDrivenWheel(unsigned int, bool)
{
}

void physx::PxVehicleDifferentialCustomData::setDrivenWheelStatus(unsigned int)
{
}

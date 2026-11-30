// class: physx::PxVehicleDifferentialNWData
#include "gen/physics/physx_PxVehicleDifferentialNWData.h"

physx::PxVehicleDifferentialNWData::PxVehicleDifferentialNWData()
{
}

undefined4 physx::PxVehicleDifferentialNWData::getDrivenWheelStatus()
{
  return (undefined4)0;
}

bool physx::PxVehicleDifferentialNWData::getIsDrivenWheel(unsigned int)
{
  return (bool)0;
}

// ---- isValid @ 0x013a6328
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDifferentialNWData::isValid()
{
  return 1;
}

void physx::PxVehicleDifferentialNWData::setDrivenWheel(unsigned int, bool)
{
}

void physx::PxVehicleDifferentialNWData::setDrivenWheelStatus(unsigned int)
{
}

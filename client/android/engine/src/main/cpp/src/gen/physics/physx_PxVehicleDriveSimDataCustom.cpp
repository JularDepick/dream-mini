// class: physx::PxVehicleDriveSimDataCustom
#include "gen/physics/physx_PxVehicleDriveSimDataCustom.h"

physx::PxVehicleDriveSimDataCustom::PxVehicleDriveSimDataCustom()
{
}

void physx::PxVehicleDriveSimDataCustom::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013a6964
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveSimDataCustom::isValid()
{
  return 1;
}

void physx::PxVehicleDriveSimDataCustom::setDiffData(physx::PxVehicleDifferentialCustomData const&)
{
}

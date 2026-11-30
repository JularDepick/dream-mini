// class: physx::PxVehicleDriveSimData4W
#include "gen/physics/physx_PxVehicleDriveSimData4W.h"

physx::PxVehicleDriveSimData4W::PxVehicleDriveSimData4W()
{
}

void physx::PxVehicleDriveSimData4W::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013a6724
// 原库固定返回 1: 该类没有非法取值状态.
undefined4 physx::PxVehicleDriveSimData4W::isValid()
{
  return 1;
}

void physx::PxVehicleDriveSimData4W::setAckermannGeometryData(physx::PxVehicleAckermannGeometryData const&)
{
}

void physx::PxVehicleDriveSimData4W::setDiffData(physx::PxVehicleDifferential4WData const&)
{
}

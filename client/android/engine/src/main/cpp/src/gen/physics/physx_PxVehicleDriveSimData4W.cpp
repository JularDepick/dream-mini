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

// ---- setAckermannGeometryData @ 0x013a674c
// 原库: Achermann 几何数据按 4 个 32 位槽整块搬到 +0x230..+0x23c; 该类非多态, 裸偏移即宿主偏移.
void physx::PxVehicleDriveSimData4W::setAckermannGeometryData(physx::PxVehicleAckermannGeometryData const& geometryData)
{
  const unsigned int* src = reinterpret_cast<const unsigned int*>(&geometryData);
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<unsigned int*>(base + 0x230) = src[0];
  *reinterpret_cast<unsigned int*>(base + 0x234) = src[1];
  *reinterpret_cast<unsigned int*>(base + 0x238) = src[2];
  *reinterpret_cast<unsigned int*>(base + 0x23c) = src[3];
}

void physx::PxVehicleDriveSimData4W::setDiffData(physx::PxVehicleDifferential4WData const&)
{
}

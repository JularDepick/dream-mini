// class: physx::PxVehicleAckermannGeometryDataGeneratedValues
#include "gen/physics/physx_PxVehicleAckermannGeometryDataGeneratedValues.h"

physx::PxVehicleAckermannGeometryDataGeneratedValues::PxVehicleAckermannGeometryDataGeneratedValues()
{
}

// ---- PxVehicleAckermannGeometryDataGeneratedValues @ 0x013f728c
// 原库按 32 位 dword 逐槽拷贝; 用 undefined4* 视图保持与 ARM32 相同的 4 字节步长.
physx::PxVehicleAckermannGeometryDataGeneratedValues::PxVehicleAckermannGeometryDataGeneratedValues(physx::PxVehicleAckermannGeometryData const* src)
{
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[0];
  mValues[1] = p[1];
  mValues[2] = p[2];
  mValues[3] = p[3];
}

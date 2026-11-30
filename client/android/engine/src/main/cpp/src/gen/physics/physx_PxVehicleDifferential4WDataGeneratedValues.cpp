// class: physx::PxVehicleDifferential4WDataGeneratedValues
#include "gen/physics/physx_PxVehicleDifferential4WDataGeneratedValues.h"

physx::PxVehicleDifferential4WDataGeneratedValues::PxVehicleDifferential4WDataGeneratedValues()
{
}

// ---- PxVehicleDifferential4WDataGeneratedValues @ 0x013f70f0
// 原库按 32 位 dword 逐槽拷贝; 用 undefined4* 视图保持与 ARM32 相同的 4 字节步长.
physx::PxVehicleDifferential4WDataGeneratedValues::PxVehicleDifferential4WDataGeneratedValues(physx::PxVehicleDifferential4WData const* src)
{
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[0];
  mValues[1] = p[1];
  mValues[2] = p[2];
  mValues[3] = p[3];
  mValues[4] = p[4];
  mValues[5] = p[5];
  mValues[6] = p[6];
}

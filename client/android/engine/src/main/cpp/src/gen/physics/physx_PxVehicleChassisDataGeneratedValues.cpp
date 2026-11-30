// class: physx::PxVehicleChassisDataGeneratedValues
#include "gen/physics/physx_PxVehicleChassisDataGeneratedValues.h"

physx::PxVehicleChassisDataGeneratedValues::PxVehicleChassisDataGeneratedValues()
{
}

// ---- PxVehicleChassisDataGeneratedValues @ 0x013f6a74
// 原库按 32 位 dword 逐槽拷贝; 用 undefined4* 视图保持与 ARM32 相同的 4 字节步长.
physx::PxVehicleChassisDataGeneratedValues::PxVehicleChassisDataGeneratedValues(physx::PxVehicleChassisData const* src)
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

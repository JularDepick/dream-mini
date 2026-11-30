// class: physx::PxVehicleTireLoadFilterDataGeneratedValues
#include "gen/physics/physx_PxVehicleTireLoadFilterDataGeneratedValues.h"

physx::PxVehicleTireLoadFilterDataGeneratedValues::PxVehicleTireLoadFilterDataGeneratedValues()
{
}

// ---- physx::PxVehicleTireLoadFilterDataGeneratedValues @ 0x013f74b8
// 原库槽 0 走 Denominator 访问器, 槽 1..4 与源对象前 4 个 dword 一一对应.
physx::PxVehicleTireLoadFilterDataGeneratedValues::PxVehicleTireLoadFilterDataGeneratedValues(physx::PxVehicleTireLoadFilterData const* src)
{
  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[4];   // Denominator, 访问器 ldr r0,[r0,#0x10]
  mValues[1] = p[0];
  mValues[2] = p[1];
  mValues[3] = p[2];
  mValues[4] = p[3];
}

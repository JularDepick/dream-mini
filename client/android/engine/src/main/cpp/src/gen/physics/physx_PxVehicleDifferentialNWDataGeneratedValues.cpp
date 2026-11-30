// class: physx::PxVehicleDifferentialNWDataGeneratedValues
#include "gen/physics/physx_PxVehicleDifferentialNWDataGeneratedValues.h"

physx::PxVehicleDifferentialNWDataGeneratedValues::PxVehicleDifferentialNWDataGeneratedValues()
{
}

// ---- physx::PxVehicleDifferentialNWDataGeneratedValues @ 0x013f7174
// 原库只取 DrivenWheelStatus 访问器(getDrivenWheelStatus: ldr r0,[r0])即槽 0.
physx::PxVehicleDifferentialNWDataGeneratedValues::PxVehicleDifferentialNWDataGeneratedValues(physx::PxVehicleDifferentialNWData const* src)
{
  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[0];
}

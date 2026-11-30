// class: physx::PxVehicleAntiRollBarDataGeneratedValues
#include "gen/physics/physx_PxVehicleAntiRollBarDataGeneratedValues.h"

physx::PxVehicleAntiRollBarDataGeneratedValues::PxVehicleAntiRollBarDataGeneratedValues()
{
}

// ---- physx::PxVehicleAntiRollBarDataGeneratedValues @ 0x013f7b50
// 原库逐槽拷贝源对象前 3 个 dword(mWheel0/mWheel1/mStiffness).
physx::PxVehicleAntiRollBarDataGeneratedValues::PxVehicleAntiRollBarDataGeneratedValues(physx::PxVehicleAntiRollBarData const* src)
{
  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[0];
  mValues[1] = p[1];
  mValues[2] = p[2];
}

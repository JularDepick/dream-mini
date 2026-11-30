// class: physx::PxVehicleWheelDataGeneratedValues
#include "gen/physics/physx_PxVehicleWheelDataGeneratedValues.h"

physx::PxVehicleWheelDataGeneratedValues::PxVehicleWheelDataGeneratedValues()
{
}

// ---- physx::PxVehicleWheelDataGeneratedValues @ 0x013f775c
// 原库槽 0/1 走 RecipRadius/RecipMOI 访问器, 槽 2..10 与源对象前 9 个 dword 一一对应.
physx::PxVehicleWheelDataGeneratedValues::PxVehicleWheelDataGeneratedValues(physx::PxVehicleWheelData const* src)
{
  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[9];   // RecipRadius, 访问器 ldr r0,[r0,#0x24]
  mValues[1] = p[10];  // RecipMOI,    访问器 ldr r0,[r0,#0x28]
  mValues[2] = p[0];
  mValues[3] = p[1];
  mValues[4] = p[2];
  mValues[5] = p[3];
  mValues[6] = p[4];
  mValues[7] = p[5];
  mValues[8] = p[6];
  mValues[9] = p[7];
  mValues[10] = p[8];
}

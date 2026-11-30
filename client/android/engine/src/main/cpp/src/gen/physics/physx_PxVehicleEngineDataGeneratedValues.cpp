// class: physx::PxVehicleEngineDataGeneratedValues
#include "gen/physics/physx_PxVehicleEngineDataGeneratedValues.h"

physx::PxVehicleEngineDataGeneratedValues::PxVehicleEngineDataGeneratedValues()
{
}

// ---- physx::PxVehicleEngineDataGeneratedValues @ 0x013f6c7c
// 原库槽 0/1 走访问器, 槽 2..7 对应源对象 +0x50..+0x64.
physx::PxVehicleEngineDataGeneratedValues::PxVehicleEngineDataGeneratedValues(physx::PxVehicleEngineData const* src)
{
  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[26];  // RecipMOI,      访问器 ldr r0,[r0,#0x68]
  mValues[1] = p[27];  // RecipMaxOmega, 访问器 ldr r0,[r0,#0x6c]
  mValues[2] = p[20];  // 原库从源对象 +0x50 起连续取 6 个 dword
  mValues[3] = p[21];
  mValues[4] = p[22];
  mValues[5] = p[23];
  mValues[6] = p[24];
  mValues[7] = p[25];
}

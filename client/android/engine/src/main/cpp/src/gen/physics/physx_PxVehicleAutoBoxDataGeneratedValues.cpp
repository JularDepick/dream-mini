// class: physx::PxVehicleAutoBoxDataGeneratedValues
#include "gen/physics/physx_PxVehicleAutoBoxDataGeneratedValues.h"

physx::PxVehicleAutoBoxDataGeneratedValues::PxVehicleAutoBoxDataGeneratedValues()
{
}

// ---- physx::PxVehicleAutoBoxDataGeneratedValues @ 0x013f6ee4
// 原库槽 0 走 Latency 访问器, 两个 32 次循环分别取 UpRatios 与 DownRatios.
physx::PxVehicleAutoBoxDataGeneratedValues::PxVehicleAutoBoxDataGeneratedValues(physx::PxVehicleAutoBoxData const* src)
{
  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[32];  // Latency, 访问器 ldr r0,[r0,#0x80]
  for (unsigned int i = 0; i < 32; ++i)
  {
    mValues[1 + i] = p[i];        // UpRatios[i] = 源槽 i
  }
  for (unsigned int i = 0; i < 32; ++i)
  {
    mValues[33 + i] = p[32 + i];  // DownRatios[i] = 访问器 ldr r0,[r0,(i+0x20)*4]
  }
}

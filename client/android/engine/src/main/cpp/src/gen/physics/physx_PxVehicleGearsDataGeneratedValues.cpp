// class: physx::PxVehicleGearsDataGeneratedValues
#include "gen/physics/physx_PxVehicleGearsDataGeneratedValues.h"

physx::PxVehicleGearsDataGeneratedValues::PxVehicleGearsDataGeneratedValues()
{
}

// ---- physx::PxVehicleGearsDataGeneratedValues @ 0x013f6dd4
// 原库 32 次循环取 GearRatio(与源槽同序), 再直取 3 个 dword.
physx::PxVehicleGearsDataGeneratedValues::PxVehicleGearsDataGeneratedValues(physx::PxVehicleGearsData const* src)
{
  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  for (unsigned int i = 0; i < 32; ++i)
  {
    mValues[i] = p[i];            // GearRatio[i], 访问器 ldr r0,[r0,r1,lsl #2]
  }
  mValues[32] = p[32];  // 原库直取源对象 +0x80
  mValues[33] = p[33];  // +0x84
  mValues[34] = p[34];  // +0x88
}

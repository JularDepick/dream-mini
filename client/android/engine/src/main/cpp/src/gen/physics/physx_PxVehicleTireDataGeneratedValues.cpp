// class: physx::PxVehicleTireDataGeneratedValues
#include "gen/physics/physx_PxVehicleTireDataGeneratedValues.h"

physx::PxVehicleTireDataGeneratedValues::PxVehicleTireDataGeneratedValues()
{
}

// ---- physx::PxVehicleTireDataGeneratedValues @ 0x013f7d28
// 原库槽 0..2 走访问器, 槽 3..7 逐点取源槽, 槽 8..13 是 0x18 字节 memcpy(源+0x10).
physx::PxVehicleTireDataGeneratedValues::PxVehicleTireDataGeneratedValues(physx::PxVehicleTireData const* src)
{
  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[11];  // RecipLongitudinalStiffnessPerUnitGravity, 访问器 ldr r0,[r0,#0x2c]
  mValues[1] = p[12];  // FrictionVsSlipGraphRecipx1Minusx0, 访问器 ldr r0,[r0,#0x30]
  mValues[2] = p[13];  // FrictionVsSlipGraphRecipx2Minusx1, 访问器 ldr r0,[r0,#0x34]
  mValues[3] = p[0];
  mValues[4] = p[1];
  mValues[5] = p[2];
  mValues[6] = p[3];
  mValues[7] = p[10];  // 原库取源对象 +0x28
  // 原库 memcpy(本对象+0x20, 源对象+0x10, 0x18): 槽 8..13 = 源槽 4..9, 与原库同为 memcpy 调用.
  memcpy(&mValues[8], &p[4], 0x18);
}

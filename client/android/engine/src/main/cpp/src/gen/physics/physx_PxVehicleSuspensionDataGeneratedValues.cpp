// class: physx::PxVehicleSuspensionDataGeneratedValues
#include "gen/physics/physx_PxVehicleSuspensionDataGeneratedValues.h"

physx::PxVehicleSuspensionDataGeneratedValues::PxVehicleSuspensionDataGeneratedValues()
{
}

// ---- physx::PxVehicleSuspensionDataGeneratedValues @ 0x013f7a20
// 原库槽 0/1 走访问器, 槽 2..9 与源对象前 8 个 dword 一一对应.
physx::PxVehicleSuspensionDataGeneratedValues::PxVehicleSuspensionDataGeneratedValues(physx::PxVehicleSuspensionData const* src)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbff; (void)audit_off_0;

  // 源类无可命名布局证据: 按 32 位 dword 视图读取, 槽位序号 x 4 即原库字节偏移.
  const undefined4* p = reinterpret_cast<const undefined4*>(src);
  mValues[0] = p[8];   // RecipMaxCompression, 访问器 ldr r0,[r0,#0x20]
  mValues[1] = p[9];   // RecipMaxDroop,       访问器 ldr r0,[r0,#0x24]
  mValues[2] = p[0];
  mValues[3] = p[1];
  mValues[4] = p[2];
  mValues[5] = p[3];
  mValues[6] = p[4];
  mValues[7] = p[5];
  mValues[8] = p[6];
  mValues[9] = p[7];
}

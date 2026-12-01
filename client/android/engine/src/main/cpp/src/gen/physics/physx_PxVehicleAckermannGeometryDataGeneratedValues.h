/* physx::PxVehicleAckermannGeometryDataGeneratedValues: 依据
 * temp/trials/decompile-all/out/physx__PxVehicleAckermannGeometryDataGeneratedValues.c 逐函数对照重写.
 * 非多态, 无 vptr.
 * 反编译证据: 带参构造把源对象 +0x00/+0x04/+0x08/+0x0c 四个 4 字节槽按位搬到本对象同偏移;
 * 生成头原本用 undefined4 mValues[4], 这里拆成四个具名字段, 偏移仍是 0/4/8/12. */
#ifndef CODEGEN_PHYSX_PXVEHICLEACKERMANNGEOMETRYDATAGENERATEDVALUES_H
#define CODEGEN_PHYSX_PXVEHICLEACKERMANNGEOMETRYDATAGENERATEDVALUES_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {

class PxVehicleAckermannGeometryDataGeneratedValues
{
public:
  PxVehicleAckermannGeometryDataGeneratedValues();
  PxVehicleAckermannGeometryDataGeneratedValues(physx::PxVehicleAckermannGeometryData const* src);

  // ---- fields (offset / type), from decompiled write points ----
  unsigned int f0000_u32;  // +0x00
  unsigned int f0004_u32;  // +0x04
  unsigned int f0008_u32;  // +0x08
  unsigned int f000c_u32;  // +0x0c
  unsigned char _pad_0010[0x100 - 0x10];  // 未证明尾段, 保持既有 sizeof
};

#pragma pack(push, 1)
struct physx_PxVehicleAckermannGeometryDataGeneratedValues_layout32
{
  unsigned int f0000_u32;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned char _pad_0010[0x100 - 0x10];
};
#pragma pack(pop)
}

#endif

/* physx::PxVehicleAckermannGeometryDataGeneratedValues: 依据
 * temp/trials/decompile-all/out/physx__PxVehicleAckermannGeometryDataGeneratedValues.c
 * 逐函数对照重写 (带参构造 @ 0x013f728c). */
#include "gen/physics/physx_PxVehicleAckermannGeometryDataGeneratedValues.h"

#include <stddef.h>

namespace {
// 源对象在 gen/types.h 里是不透明体, 按原库读点取视图: 四个连续 4 字节槽.
struct AckermannSourceView
{
  unsigned int f0000_u32;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
};
}  // namespace

// ---- PxVehicleAckermannGeometryDataGeneratedValues (默认构造) @ 无对应原库符号
// 生成头按类名补的默认构造: 原库只有拷贝构造, 这里保持零初始化.
physx::PxVehicleAckermannGeometryDataGeneratedValues::PxVehicleAckermannGeometryDataGeneratedValues()
{
  f0000_u32 = 0u;
  f0004_u32 = 0u;
  f0008_u32 = 0u;
  f000c_u32 = 0u;
}

// ---- PxVehicleAckermannGeometryDataGeneratedValues @ 0x013f728c
// 原库: 逐槽按位搬 src 的 +0x00..+0x0c 到本对象同偏移 (无浮点换算).
physx::PxVehicleAckermannGeometryDataGeneratedValues::PxVehicleAckermannGeometryDataGeneratedValues(
    physx::PxVehicleAckermannGeometryData const* src)
{
  const AckermannSourceView& s = reinterpret_cast<const AckermannSourceView&>(*src);
  f0000_u32 = s.f0000_u32;
  f0004_u32 = s.f0004_u32;
  f0008_u32 = s.f0008_u32;
  f000c_u32 = s.f000c_u32;
}

static_assert(sizeof(physx::PxVehicleAckermannGeometryDataGeneratedValues) == 0x100, "sizeof kept");
static_assert(offsetof(physx::PxVehicleAckermannGeometryDataGeneratedValues, f000c_u32) == 0x0c, "f000c offset");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::physx_PxVehicleAckermannGeometryDataGeneratedValues_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleAckermannGeometryDataGeneratedValues_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleAckermannGeometryDataGeneratedValues_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleAckermannGeometryDataGeneratedValues_layout32, f000c_u32) == 12, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(physx::physx_PxVehicleAckermannGeometryDataGeneratedValues_layout32) == 256, "sizeof mismatch");

/* physx::PxVehicleGraphChannelDesc: 依据
 * temp/trials/decompile-all/out/physx__PxVehicleGraphChannelDesc.c 逐函数对照重写
 * (构造 @ 0x013f4548, isValid @ 0x013f4580). */
#include "gen/physics/physx_PxVehicleGraphChannelDesc.h"

#include <stddef.h>

// ---- PxVehicleGraphChannelDesc @ 0x013f4548
// 原库: 先写 +0x24 = 0, 再把 +0x00..+0x20 九个槽写 0x7f7fffff (FLT_MAX 位模式).
physx::PxVehicleGraphChannelDesc::PxVehicleGraphChannelDesc()
{
  f0024_u32 = 0u;
  f0000_f32 = 3.402823466e+38f;
  f0004_f32 = 3.402823466e+38f;
  f0008_f32 = 3.402823466e+38f;
  f000c_f32 = 3.402823466e+38f;
  f0010_f32 = 3.402823466e+38f;
  f0014_f32 = 3.402823466e+38f;
  f0018_f32 = 3.402823466e+38f;
  f001c_f32 = 3.402823466e+38f;
  f0020_f32 = 3.402823466e+38f;
}

// ---- isValid @ 0x013f4580
// 原库: 直接返回 1.
undefined4 physx::PxVehicleGraphChannelDesc::isValid()
{
  return 1;
}

static_assert(sizeof(physx::PxVehicleGraphChannelDesc) == 0x100, "sizeof kept at placeholder");
static_assert(offsetof(physx::PxVehicleGraphChannelDesc, f0024_u32) == 0x24, "f0024 offset");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleGraphChannelDesc_layout32, f0024_u32) == 36, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(physx::physx_PxVehicleGraphChannelDesc_layout32) == 256, "sizeof mismatch");

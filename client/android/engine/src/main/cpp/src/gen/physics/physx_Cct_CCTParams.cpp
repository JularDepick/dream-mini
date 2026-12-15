/* physx::Cct::CCTParams: 依据 temp/trials/decompile-all/out/physx__Cct__CCTParams.c
 * 逐函数对照重写 (原库只有一个构造函数 @ 0x01403ba0).
 * 原库把 +0x10 写成 0x3f800000 (1.0f), 其余按 4 字节槽清零, +0x3b 写 1; 尾部不触碰. */
#include "gen/physics/physx_Cct_CCTParams.h"

#include <stddef.h>

// ---- CCTParams @ 0x01403ba0
physx::Cct::CCTParams::CCTParams()
{
  f0000_u32 = 0u;
  f0004_u32 = 0u;
  f0008_u32 = 0u;
  f000c_u32 = 0u;
  f0010_f32 = 1.0f;
  f0014_u32 = 0u;
  f0018_u32 = 0u;
  f001c_u32 = 0u;
  f0020_u32 = 0u;
  f0024_u32 = 0u;
  f0028_u32 = 0u;
  f002c_u32 = 0u;
  f0030_u32 = 0u;
  f0034_u32 = 0u;
  f0038_u8 = 0u;
  f0039_u8 = 0u;
  f003a_u8 = 0u;
  f003b_u8 = 1u;
  f003c_u8 = 0u;
}

static_assert(sizeof(physx::Cct::CCTParams) == 0x50, "sizeof mismatch for physx::Cct::CCTParams");
static_assert(sizeof(physx::Cct::physx_Cct_CCTParams_layout32) == 0x50, "sizeof mismatch layout32");
static_assert(offsetof(physx::Cct::CCTParams, f0010_f32) == 0x10, "f0010_f32 offset");
static_assert(offsetof(physx::Cct::CCTParams, f0038_u8) == 0x38, "f0038_u8 offset");
static_assert(offsetof(physx::Cct::CCTParams, f003b_u8) == 0x3b, "f003b_u8 offset");
static_assert(offsetof(physx::Cct::CCTParams, f003c_u8) == 0x3c, "f003c_u8 offset");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0038_u8) == 56, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f0039_u8) == 57, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f003a_u8) == 58, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f003b_u8) == 59, "offset mismatch");
static_assert(offsetof(physx::Cct::physx_Cct_CCTParams_layout32, f003c_u8) == 60, "offset mismatch");

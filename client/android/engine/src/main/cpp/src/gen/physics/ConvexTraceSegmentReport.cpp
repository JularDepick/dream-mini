/* class: ConvexTraceSegmentReport */
#include "gen/physics/ConvexTraceSegmentReport.h"
#include "gen/physics/physx_Gu_HeightFieldUtil.h"
#include "gen/fullrt.h"

extern "C" int32_t iRam01527980;
extern "C" int32_t iRam01527984;
extern "C" int32_t iRam0152f214;
extern "C" int32_t iRam0152f218;
extern "C" int32_t uRam01527988;
extern "C" int32_t uRam0152798c;
extern "C" int32_t uRam01527990;
extern "C" int32_t uRam0152f210;

ConvexTraceSegmentReport::ConvexTraceSegmentReport()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0xa) = 0;
  *(uint8_t *)((char *)this + 0xb) = 0;
  *(uint8_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0xd) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint16_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
}

ConvexTraceSegmentReport::ConvexTraceSegmentReport(physx::Gu::HeightFieldUtil const&, physx::Gu::ConvexHullData const&, physx::PxMeshScale const&, physx::PxTransform const&, physx::PxTransform const&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, float)
{
}

// ---- ~ConvexTraceSegmentReport @ 0152691c
ConvexTraceSegmentReport::~ConvexTraceSegmentReport()
{
    return;
}

undefined4 ConvexTraceSegmentReport::onEvent(unsigned int, unsigned int*)
{
  return (undefined4)0;
}

static_assert(sizeof(ConvexTraceSegmentReport_layout32) == 380, "sizeof mismatch for ConvexTraceSegmentReport");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f000b_u8) == 11, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0060_f32) == 96, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0064_f32) == 100, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0068_f32) == 104, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f011c_u16) == 284, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0138_f32) == 312, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0150_f32) == 336, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f016c_f32) == 364, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0170_f32) == 368, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0174_f32) == 372, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_000e) == 14, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_011e) == 286, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_013c) == 316, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_0140) == 320, "offset mismatch");
static_assert(offsetof(ConvexTraceSegmentReport_layout32, _pad_0154) == 340, "offset mismatch");

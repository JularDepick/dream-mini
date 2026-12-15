// class: CapsuleTraceSegmentReport
#include "gen/physics/CapsuleTraceSegmentReport.h"

CapsuleTraceSegmentReport::CapsuleTraceSegmentReport()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint16_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0xa) = 0;
  *(uint8_t *)((char *)this + 0xb) = 0;
  *(uint8_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0xd) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

// ---- ~CapsuleTraceSegmentReport @ 0x01526920
CapsuleTraceSegmentReport::~CapsuleTraceSegmentReport()
{
  return;
}

byte CapsuleTraceSegmentReport::onEvent(unsigned int, unsigned int*)
{
  return (byte)0;
}

static_assert(sizeof(CapsuleTraceSegmentReport_layout32) == 36, "sizeof mismatch for CapsuleTraceSegmentReport");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f0008_u16) == 8, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f000b_u8) == 11, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CapsuleTraceSegmentReport_layout32, _pad_000e) == 14, "offset mismatch");

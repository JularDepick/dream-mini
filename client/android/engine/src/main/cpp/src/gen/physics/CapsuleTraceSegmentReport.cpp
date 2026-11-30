// class: CapsuleTraceSegmentReport
#include "gen/physics/CapsuleTraceSegmentReport.h"

CapsuleTraceSegmentReport::CapsuleTraceSegmentReport()
{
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

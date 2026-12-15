// class: BoxTraceSegmentReport
#include "gen/physics/BoxTraceSegmentReport.h"

BoxTraceSegmentReport::BoxTraceSegmentReport()
{
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
}

// ---- ~BoxTraceSegmentReport @ 0x01526918
BoxTraceSegmentReport::~BoxTraceSegmentReport()
{
  return;
}

undefined4 BoxTraceSegmentReport::onEvent(unsigned int, unsigned int*)
{
  return (undefined4)0;
}

static_assert(sizeof(BoxTraceSegmentReport_layout32) == 60, "sizeof mismatch for BoxTraceSegmentReport");
static_assert(offsetof(BoxTraceSegmentReport_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BoxTraceSegmentReport_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BoxTraceSegmentReport_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BoxTraceSegmentReport_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BoxTraceSegmentReport_layout32, _pad_0004) == 4, "offset mismatch");

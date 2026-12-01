// class: BoxTraceSegmentReport
#include "gen/physics/BoxTraceSegmentReport.h"

BoxTraceSegmentReport::BoxTraceSegmentReport()
{
}

// ---- ~BoxTraceSegmentReport @ 0x01526918
BoxTraceSegmentReport::~BoxTraceSegmentReport()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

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

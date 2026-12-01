// class: MidPhaseQueryLocalReport
#include "gen/physics/MidPhaseQueryLocalReport.h"

MidPhaseQueryLocalReport::MidPhaseQueryLocalReport()
{
}

// ---- ~MidPhaseQueryLocalReport @ 0x015ea1ac
MidPhaseQueryLocalReport::~MidPhaseQueryLocalReport()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

undefined4 MidPhaseQueryLocalReport::onEvent(unsigned int, unsigned int*)
{
  return (undefined4)0;
}

static_assert(sizeof(MidPhaseQueryLocalReport_layout32) == 8, "sizeof mismatch for MidPhaseQueryLocalReport");
static_assert(offsetof(MidPhaseQueryLocalReport_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MidPhaseQueryLocalReport_layout32, f0004_ptr) == 4, "offset mismatch");

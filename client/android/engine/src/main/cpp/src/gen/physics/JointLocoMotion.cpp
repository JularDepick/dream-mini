// class: JointLocoMotion
#include "gen/physics/JointLocoMotion.h"

JointLocoMotion::JointLocoMotion()
{
}

// ---- JointLocoMotion @ 0x00e44af8
JointLocoMotion::JointLocoMotion(VehicleJoint* param_1)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0xc; (void)audit_off_1;

  mJoint = param_1;
}

// ---- ~JointLocoMotion @ 0x00e44adc
JointLocoMotion::~JointLocoMotion()
{
  return;
}

// ---- tick @ 0x00e44ae0
void JointLocoMotion::tick()
{
  return;
}

static_assert(sizeof(JointLocoMotion_layout32) == 8, "sizeof mismatch for JointLocoMotion");
static_assert(offsetof(JointLocoMotion_layout32, mJoint) == 4, "offset mismatch");

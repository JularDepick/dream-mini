// class: JointLocoMotion
#include "gen/physics/JointLocoMotion.h"

JointLocoMotion::JointLocoMotion()
{
}

// ---- JointLocoMotion @ 0x00e44af8
JointLocoMotion::JointLocoMotion(VehicleJoint* param_1)
{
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
  return;
}

static_assert(sizeof(JointLocoMotion_layout32) == 8, "sizeof mismatch for JointLocoMotion");
static_assert(offsetof(JointLocoMotion_layout32, mJoint) == 4, "offset mismatch");
static_assert(offsetof(JointLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");

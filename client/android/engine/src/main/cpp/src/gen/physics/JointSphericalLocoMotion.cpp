// class: JointSphericalLocoMotion
#include "gen/physics/JointSphericalLocoMotion.h"

JointSphericalLocoMotion::JointSphericalLocoMotion()
{
}

// ---- JointSphericalLocoMotion @ 0x00e45cb8
// 基类构造后把姿态四元数置成单位值 (0,0,0,1), 0x24 槽清零.
JointSphericalLocoMotion::JointSphericalLocoMotion(VehicleJoint* param_1)
  : JointLocoMotion(param_1)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  mQuatX = 0.0f;
  mQuatY = 0.0f;
  mQuatZ = 0.0f;
  mQuatW = 1.0f;
  mLimit = 0.0f;
}

// ---- ~JointSphericalLocoMotion @ 0x00e45c7c
JointSphericalLocoMotion::~JointSphericalLocoMotion()
{
}

// ---- tick @ 0x00e45c78
void JointSphericalLocoMotion::tick()
{
  return;
}

static_assert(sizeof(JointSphericalLocoMotion_layout32) == 40, "sizeof mismatch for JointSphericalLocoMotion");
static_assert(offsetof(JointSphericalLocoMotion_layout32, mQuatX) == 20, "offset mismatch");
static_assert(offsetof(JointSphericalLocoMotion_layout32, mQuatW) == 32, "offset mismatch");
static_assert(offsetof(JointSphericalLocoMotion_layout32, mLimit) == 36, "offset mismatch");

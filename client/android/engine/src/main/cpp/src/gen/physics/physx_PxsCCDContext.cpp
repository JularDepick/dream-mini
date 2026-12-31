/* class: physx::PxsCCDContext */
#include "gen/physics/physx_PxsCCDContext.h"

#include <stddef.h>
#include <stdint.h>

static_assert(sizeof(physx::PxsCCDContext) == 0x150, "PxsCCDContext size");
static_assert(offsetof(physx::PxsCCDContext, mCCDContactCount) == 0x80, "mCCDContactCount");
static_assert(offsetof(physx::PxsCCDContext, mCCDTriggerCount) == 0x84, "mCCDTriggerCount");

physx::PxsCCDContext::PxsCCDContext()
{
}

physx::PxsCCDContext::PxsCCDContext(physx::PxsContext*, physx::Dy::ThresholdStream&, physx::PxvNphaseImplementationContext&, float)
{
}

physx::PxsCCDContext::~PxsCCDContext()
{
}

int physx::PxsCCDContext::create(physx::PxsContext*, physx::Dy::ThresholdStream&, physx::PxvNphaseImplementationContext&, float)
{
  return (int)0;
}

void physx::PxsCCDContext::destroy()
{
}

void physx::PxsCCDContext::postCCDAdvance(physx::PxBaseTask*)
{
}

void physx::PxsCCDContext::postCCDDepenetrate(physx::PxBaseTask*)
{
}

void physx::PxsCCDContext::postCCDSweep(physx::PxBaseTask*)
{
}

void physx::PxsCCDContext::resetContactManagers()
{
}

void physx::PxsCCDContext::runCCDModifiableContact(physx::PxModifiableContact*, unsigned int, physx::PxsShapeCore const*, physx::PxsShapeCore const*, physx::PxsRigidCore const*, physx::PxsRigidCore const*, physx::PxsRigidBody const*, physx::PxsRigidBody const*)
{
}

void physx::PxsCCDContext::updateCCD(float, physx::PxBaseTask*, physx::IG::IslandSim&, bool, int)
{
}

// 原库两条 str: +0x80 = 0, +0x84 = 0.
// ---- updateCCDBegin @ 0x012f3eb8
void physx::PxsCCDContext::updateCCDBegin()
{
  mCCDContactCount = 0;
  mCCDTriggerCount = 0;
}

void physx::PxsCCDContext::updateCCDEnd()
{
}

// ---- verifyCCDBegin @ 0x012f3ec8 ----
// ---- verifyCCDBegin @ 012f3ec8 ----
void physx::PxsCCDContext::verifyCCDBegin()
{
  return;
}

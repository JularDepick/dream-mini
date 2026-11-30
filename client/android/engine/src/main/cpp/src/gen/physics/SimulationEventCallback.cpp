// class: SimulationEventCallback
#include "gen/physics/SimulationEventCallback.h"

SimulationEventCallback::SimulationEventCallback()
{
}

// ---- ~SimulationEventCallback @ 0x009ea2f4
// 原库空体.
SimulationEventCallback::~SimulationEventCallback()
{
}

// ---- onConstraintBreak @ 0x009ea2fc
// 原库空体.
void SimulationEventCallback::onConstraintBreak(physx::PxConstraintInfo*, unsigned int)
{
}

// ---- onWake @ 0x009ea300
// 原库空体.
void SimulationEventCallback::onWake(physx::PxActor**, unsigned int)
{
}

// ---- onSleep @ 0x009ea304
// 原库空体.
void SimulationEventCallback::onSleep(physx::PxActor**, unsigned int)
{
}

void SimulationEventCallback::onContact(physx::PxContactPairHeader const&, physx::PxContactPair const*, unsigned int)
{
}

// ---- onTrigger @ 0x009ea2f8
// 原库空体.
void SimulationEventCallback::onTrigger(physx::PxTriggerPair*, unsigned int)
{
}

// ---- onAdvance @ 0x009ea308
// 原库空体.
void SimulationEventCallback::onAdvance(physx::PxRigidBody const* const*, physx::PxTransform const*, unsigned int)
{
}

static_assert(sizeof(SimulationEventCallback_layout32) == 4, "sizeof mismatch for SimulationEventCallback");
static_assert(offsetof(SimulationEventCallback_layout32, f0000_vfptr) == 0, "offset mismatch");

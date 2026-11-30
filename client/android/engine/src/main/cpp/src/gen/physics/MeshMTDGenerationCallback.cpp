// class: MeshMTDGenerationCallback
#include "gen/physics/MeshMTDGenerationCallback.h"

MeshMTDGenerationCallback::MeshMTDGenerationCallback()
{
}

// ---- ~MeshMTDGenerationCallback @ 0x015ea1b0
MeshMTDGenerationCallback::~MeshMTDGenerationCallback()
{
  return;
}

void MeshMTDGenerationCallback::processHit(physx::PxRaycastHit const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, unsigned int const*)
{
}

static_assert(sizeof(MeshMTDGenerationCallback_layout32) == 4, "sizeof mismatch for MeshMTDGenerationCallback");
static_assert(offsetof(MeshMTDGenerationCallback_layout32, f0000_vfptr) == 0, "offset mismatch");

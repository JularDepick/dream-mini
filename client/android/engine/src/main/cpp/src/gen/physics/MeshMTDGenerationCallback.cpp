// class: MeshMTDGenerationCallback
#include "gen/physics/MeshMTDGenerationCallback.h"

MeshMTDGenerationCallback::MeshMTDGenerationCallback()
{
}

// ---- ~MeshMTDGenerationCallback @ 0x015ea1b0
MeshMTDGenerationCallback::~MeshMTDGenerationCallback()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

void MeshMTDGenerationCallback::processHit(physx::PxRaycastHit const&, physx::PxVec3 const&, physx::PxVec3 const&, physx::PxVec3 const&, float&, unsigned int const*)
{
}

static_assert(sizeof(MeshMTDGenerationCallback_layout32) == 4, "sizeof mismatch for MeshMTDGenerationCallback");
static_assert(offsetof(MeshMTDGenerationCallback_layout32, f0000_vfptr) == 0, "offset mismatch");

/* class: SqRefFinder */
#include "gen/game/SqRefFinder.h"

SqRefFinder::SqRefFinder()
{
}

// ---- ~SqRefFinder @ 0x011c60c0 ----
SqRefFinder::~SqRefFinder()
{
  return;
}

uint SqRefFinder::find(physx::PxRigidBody const*, physx::PxShape const*)
{
  return (uint)0;
}

static_assert(sizeof(SqRefFinder_layout32) == 4, "sizeof mismatch for SqRefFinder");
static_assert(offsetof(SqRefFinder_layout32, f0000_vfptr) == 0, "offset mismatch");

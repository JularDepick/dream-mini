/* class: local::QuickHullFace */
#include "gen/physics/local_QuickHullFace.h"

local::QuickHullFace::QuickHullFace()
{
}

undefined4 local::QuickHullFace::checkFaceConsistency()
{
  return (undefined4)0;
}

undefined4 * local::QuickHullFace::connectHalfEdges(local::QuickHullHalfEdge*, local::QuickHullHalfEdge*)
{
  return 0;
}

undefined4 local::QuickHullFace::mergeAdjacentFace(local::QuickHullHalfEdge*, _cg_tmpl_physx_shdfnd_Array_local_QuickHullFace_physx_shdfnd_ReflectionAllocator_local_QuickHullFace)
{
  return (undefined4)0;
}

static_assert(sizeof(local::local_QuickHullFace_layout32) == 44, "sizeof mismatch for local::QuickHullFace");
static_assert(offsetof(local::local_QuickHullFace_layout32, f0001_u16) == 1, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f001c_f32) == 28, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f0020_f32) == 32, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f0024_f32) == 36, "offset mismatch");
static_assert(offsetof(local::local_QuickHullFace_layout32, f0028_u32) == 40, "offset mismatch");

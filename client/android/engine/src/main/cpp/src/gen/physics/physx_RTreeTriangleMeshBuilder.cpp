/* class: physx::RTreeTriangleMeshBuilder */
#include "gen/physics/physx_RTreeTriangleMeshBuilder.h"

physx::RTreeTriangleMeshBuilder::RTreeTriangleMeshBuilder()
{
}

physx::RTreeTriangleMeshBuilder::RTreeTriangleMeshBuilder(physx::PxCookingParams const&)
{
}

physx::RTreeTriangleMeshBuilder::~RTreeTriangleMeshBuilder()
{
}

// ---- getMidphaseID @ 0x01194544 ----
undefined4 physx::RTreeTriangleMeshBuilder::getMidphaseID()
{
  return (undefined4)0;
}

void physx::RTreeTriangleMeshBuilder::createMidPhaseStructure()
{
}

void physx::RTreeTriangleMeshBuilder::saveMidPhaseStructure(physx::PxOutputStream&, bool)
{
}

void physx::RTreeTriangleMeshBuilder::onMeshIndexFormatChange()
{
}

static_assert(sizeof(physx::physx_RTreeTriangleMeshBuilder_layout32) == 204, "sizeof mismatch for physx::RTreeTriangleMeshBuilder");
static_assert(offsetof(physx::physx_RTreeTriangleMeshBuilder_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_RTreeTriangleMeshBuilder_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::physx_RTreeTriangleMeshBuilder_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::physx_RTreeTriangleMeshBuilder_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(physx::physx_RTreeTriangleMeshBuilder_layout32, f00c8_u32) == 200, "offset mismatch");

/* class: physx::TriangleMeshBuilder */
#include "gen/physics/physx_TriangleMeshBuilder.h"

physx::TriangleMeshBuilder::TriangleMeshBuilder()
{
}

physx::TriangleMeshBuilder::TriangleMeshBuilder(physx::Gu::TriangleMeshData&, physx::PxCookingParams const&)
{
}

physx::TriangleMeshBuilder::~TriangleMeshBuilder()
{
}

// ---- onMeshIndexFormatChange @ 0x01194540 ----
void physx::TriangleMeshBuilder::onMeshIndexFormatChange()
{
}

void physx::TriangleMeshBuilder::checkMeshIndicesSize()
{
}

undefined4 physx::TriangleMeshBuilder::cleanMesh(bool, physx::PxTriangleMeshCookingResult::Enum*)
{
  return (undefined4)0;
}

void physx::TriangleMeshBuilder::createEdgeList()
{
}

void physx::TriangleMeshBuilder::createGRBData()
{
}

void physx::TriangleMeshBuilder::createGRBMidPhaseAndData(unsigned int)
{
}

void physx::TriangleMeshBuilder::createSharedEdgeData(bool, bool)
{
}

int physx::TriangleMeshBuilder::importMesh(physx::PxTriangleMeshDesc const&, physx::PxCookingParams const&, physx::PxTriangleMeshCookingResult::Enum*, bool)
{
  return 0;
}

int physx::TriangleMeshBuilder::loadFromDesc(physx::PxTriangleMeshDesc const&, physx::PxTriangleMeshCookingResult::Enum*, bool)
{
  return 0;
}

void physx::TriangleMeshBuilder::recordTriangleIndices()
{
}

void physx::TriangleMeshBuilder::releaseEdgeList()
{
}

void physx::TriangleMeshBuilder::remapTopology(unsigned int const*)
{
}

uint physx::TriangleMeshBuilder::save(physx::PxOutputStream&, bool, physx::PxCookingParams const&)
{
  return (uint)0;
}

static_assert(sizeof(physx::physx_TriangleMeshBuilder_layout32) == 20, "sizeof mismatch for physx::TriangleMeshBuilder");
static_assert(offsetof(physx::physx_TriangleMeshBuilder_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_TriangleMeshBuilder_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_TriangleMeshBuilder_layout32, f000c_u32) == 12, "offset mismatch");

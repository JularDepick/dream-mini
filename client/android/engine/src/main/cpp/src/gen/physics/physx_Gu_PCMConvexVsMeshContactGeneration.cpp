/* class: physx::Gu::PCMConvexVsMeshContactGeneration */
#include "gen/physics/physx_Gu_PCMConvexVsMeshContactGeneration.h"

physx::Gu::PCMConvexVsMeshContactGeneration::PCMConvexVsMeshContactGeneration()
{
}

void physx::Gu::PCMConvexVsMeshContactGeneration::addContactsToPatch(physx::shdfnd::aos::Vec3V const&, unsigned int)
{
}

void physx::Gu::PCMConvexVsMeshContactGeneration::generateLastContacts()
{
}

void physx::Gu::PCMConvexVsMeshContactGeneration::generatePolyDataContactManifold(physx::Gu::TriangleV&, unsigned int, unsigned int, unsigned char, physx::Gu::MeshPersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&)
{
}

int physx::Gu::PCMConvexVsMeshContactGeneration::generateTriangleFullContactManifold(physx::Gu::TriangleV&, unsigned int, unsigned char, physx::Gu::PolygonalData const&, _cg_tmpl_physx_Gu_SupportLocalImpl_physx_Gu_TriangleV, physx::Gu::SupportLocal*, physx::Gu::MeshPersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&, physx::Cm::RenderOutput*)
{
  return (int)0;
}

int physx::Gu::PCMConvexVsMeshContactGeneration::generateTriangleFullContactManifold(physx::Gu::TriangleV&, unsigned int, unsigned int const*, unsigned char, physx::Gu::PolygonalData const&, _cg_tmpl_physx_Gu_SupportLocalImpl_physx_Gu_TriangleV, physx::Gu::SupportLocal*, physx::Gu::MeshPersistentContact*, unsigned int&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::Vec3V&)
{
  return (int)0;
}

bool physx::Gu::PCMConvexVsMeshContactGeneration::processTriangle(physx::Gu::PolygonalData const&, physx::Gu::SupportLocal*, physx::PxVec3 const*, unsigned int, unsigned char, physx::shdfnd::aos::FloatV const&, bool, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::PsMatTransformV const&, physx::Gu::MeshPersistentContact*, unsigned int&)
{
  return (bool)0;
}

void physx::Gu::PCMConvexVsMeshContactGeneration::processTriangle(physx::PxVec3 const*, unsigned int, unsigned char, unsigned int const*)
{
}

static_assert(sizeof(physx::Gu::physx_Gu_PCMConvexVsMeshContactGeneration_layout32) == 3624, "sizeof mismatch for physx::Gu::PCMConvexVsMeshContactGeneration");
static_assert(offsetof(physx::Gu::physx_Gu_PCMConvexVsMeshContactGeneration_layout32, f0910_u32) == 2320, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_PCMConvexVsMeshContactGeneration_layout32, f0914_u32) == 2324, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_PCMConvexVsMeshContactGeneration_layout32, f0e24_u32) == 3620, "offset mismatch");

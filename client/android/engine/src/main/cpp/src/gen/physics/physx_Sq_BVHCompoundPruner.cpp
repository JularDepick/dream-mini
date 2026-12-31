/* class: physx::Sq::BVHCompoundPruner */
#include "gen/physics/physx_Sq_BVHCompoundPruner.h"

physx::Sq::BVHCompoundPruner::BVHCompoundPruner()
{
}

physx::Sq::BVHCompoundPruner::~BVHCompoundPruner()
{
}

void physx::Sq::BVHCompoundPruner::addCompound(unsigned int*, physx::Gu::BVHStructure const&, unsigned int, physx::PxTransform const&, physx::Sq::CompoundFlag::Enum, physx::Sq::PrunerPayload const*)
{
}

void physx::Sq::BVHCompoundPruner::removeCompound(unsigned int)
{
}

void physx::Sq::BVHCompoundPruner::updateCompound(unsigned int, physx::PxTransform const&)
{
}

void physx::Sq::BVHCompoundPruner::updateObjectAfterManualBoundsUpdates(unsigned int, unsigned int)
{
}

void physx::Sq::BVHCompoundPruner::removeObject(unsigned int, unsigned int)
{
}

void physx::Sq::BVHCompoundPruner::addObject(unsigned int, unsigned int&, physx::PxBounds3 const&, physx::Sq::PrunerPayload)
{
}

void physx::Sq::BVHCompoundPruner::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&, _cg_tmpl_physx_PxFlags_physx_PxQueryFlag_Enum_unsigned_short)
{
}

void physx::Sq::BVHCompoundPruner::overlap(physx::Gu::ShapeData const&, physx::Sq::PrunerCallback&, _cg_tmpl_physx_PxFlags_physx_PxQueryFlag_Enum_unsigned_short)
{
}

void physx::Sq::BVHCompoundPruner::sweep(physx::Gu::ShapeData const&, physx::PxVec3 const&, float&, physx::Sq::PrunerCallback&, _cg_tmpl_physx_PxFlags_physx_PxQueryFlag_Enum_unsigned_short)
{
}

void physx::Sq::BVHCompoundPruner::getPayload(unsigned int, unsigned int)
{
}

void physx::Sq::BVHCompoundPruner::getPayload(unsigned int, unsigned int, physx::PxBounds3*&)
{
}

void physx::Sq::BVHCompoundPruner::shiftOrigin(physx::PxVec3 const&)
{
}

// ---- visualize @ 0x0137f184 ----
void physx::Sq::BVHCompoundPruner::visualize(physx::Cm::RenderOutput&, unsigned int)
{
}

// ---- release @ 0x0137fc58 ----
// ---- release @ 0137fc58 ----
void physx::Sq::BVHCompoundPruner::release()
{
  return;
}

void physx::Sq::BVHCompoundPruner::test()
{
}

void physx::Sq::BVHCompoundPruner::updateMainTreeNode(unsigned int)
{
}

void physx::Sq::BVHCompoundPruner::updateMapping(unsigned int, physx::Sq::IncrementalAABBTreeNode*)
{
}

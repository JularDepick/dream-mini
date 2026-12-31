/* class: physx::Gu::SinglePersistentContactManifold */
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"

physx::Gu::SinglePersistentContactManifold::SinglePersistentContactManifold()
{
}

void physx::Gu::SinglePersistentContactManifold::addBatchManifoldContactsCapsule(physx::Gu::MeshPersistentContact const*, unsigned int, physx::Gu::PCMContactPatch&, physx::shdfnd::aos::FloatV const&)
{
}

void physx::Gu::SinglePersistentContactManifold::addBatchManifoldContactsConvex(physx::Gu::MeshPersistentContact const*, unsigned int, physx::Gu::PCMContactPatch&, physx::shdfnd::aos::FloatV const&)
{
}

// ---- addBatchManifoldContactsSphere @ 0x015d5764 ----
// 跳过: 反编译只恢复出 2/4 个参数, reduceBatchContactsSphere() 调用实参未定名,
// 参数到 patch 的映射无法确定, 按规则整函数跳过.
void physx::Gu::SinglePersistentContactManifold::addBatchManifoldContactsSphere(physx::Gu::MeshPersistentContact const*, unsigned int, physx::Gu::PCMContactPatch&, physx::shdfnd::aos::FloatV const&)
{
}

void physx::Gu::SinglePersistentContactManifold::drawManifold(physx::Cm::RenderOutput&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::PsTransformV const&)
{
}

void physx::Gu::SinglePersistentContactManifold::reduceBatchContactsCapsule(physx::Gu::MeshPersistentContact const*, unsigned int, physx::Gu::PCMContactPatch&)
{
}

void physx::Gu::SinglePersistentContactManifold::reduceBatchContactsConvex(physx::Gu::MeshPersistentContact const*, unsigned int, physx::Gu::PCMContactPatch&)
{
}

void physx::Gu::SinglePersistentContactManifold::reduceBatchContactsSphere(physx::Gu::MeshPersistentContact const*, unsigned int, physx::Gu::PCMContactPatch&)
{
}

undefined4 physx::Gu::SinglePersistentContactManifold::reduceContacts(physx::Gu::MeshPersistentContact*, unsigned int)
{
  return (undefined4)0;
}

void physx::Gu::SinglePersistentContactManifold::refreshContactPoints(physx::shdfnd::aos::PsMatTransformV const&, physx::shdfnd::aos::FloatV const&, physx::shdfnd::aos::FloatV const&)
{
}

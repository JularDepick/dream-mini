/* class: physx::NpSceneQueries */
#include "gen/physics/physx_NpSceneQueries.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_Sq_SceneQueryManager.h"

physx::NpSceneQueries::NpSceneQueries()
{
}

physx::NpSceneQueries::NpSceneQueries(physx::PxSceneDesc const&)
{
}

// ---- ~NpSceneQueries @ 0x011d4f48 ----
// 原库: 写主 vptr (编译器生成, 不落地), 再按成员顺序析构 +0x15d0 内嵌的 Sq::SceneQueryManager
// 与 +0x10 内嵌的 Scb::Scene.
physx::NpSceneQueries::~NpSceneQueries()
{
  thAt<0x15d0, physx::Sq::SceneQueryManager>(this)->~SceneQueryManager();
  thAt<0x10, physx::Scb::Scene>(this)->~Scene();
}

void physx::NpSceneQueries::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxHitCallback_physx_PxRaycastHit, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::PxQueryCache const*) const
{
}

void physx::NpSceneQueries::sweep(physx::PxGeometry const&, physx::PxTransform const&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxHitCallback_physx_PxSweepHit, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::PxQueryCache const*, float) const
{
}

void physx::NpSceneQueries::overlap(physx::PxGeometry const&, physx::PxTransform const&, _cg_tmpl_physx_PxHitCallback_physx_PxOverlapHit, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*) const
{
}

char physx::NpSceneQueries::multiQuery(physx::MultiQueryInput const&, _cg_tmpl_physx_PxHitCallback_physx_PxOverlapHit, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryCache const*, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::BatchQueryFilterData*)
{
  return (char)0;
}

char physx::NpSceneQueries::multiQuery(physx::MultiQueryInput const&, _cg_tmpl_physx_PxHitCallback_physx_PxRaycastHit, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryCache const*, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::BatchQueryFilterData*)
{
  return (char)0;
}

char physx::NpSceneQueries::multiQuery(physx::MultiQueryInput const&, _cg_tmpl_physx_PxHitCallback_physx_PxSweepHit, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryCache const*, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::BatchQueryFilterData*)
{
  return (char)0;
}

void physx::NpSceneQueries::sceneQueriesDynamicPrunerUpdate(physx::PxBaseTask*)
{
}

void physx::NpSceneQueries::sceneQueriesStaticPrunerUpdate(physx::PxBaseTask*)
{
}

static_assert(sizeof(physx::physx_NpSceneQueries_layout32) == 5828, "sizeof mismatch for physx::NpSceneQueries");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1660_u32) == 5728, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1664_u32) == 5732, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1668_u32) == 5736, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1670_u32) == 5744, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1678_u32) == 5752, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f167c_u32) == 5756, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1680_u32) == 5760, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1684_u32) == 5764, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1688_u32) == 5768, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f168c_u32) == 5772, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1690_u32) == 5776, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f1698_u32) == 5784, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f16a0_u32) == 5792, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f16a4_u32) == 5796, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f16a8_u32) == 5800, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f16ac_u32) == 5804, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f16b0_u32) == 5808, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f16b4_u32) == 5812, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f16b8_u32) == 5816, "offset mismatch");
static_assert(offsetof(physx::physx_NpSceneQueries_layout32, f16c0_u32) == 5824, "offset mismatch");

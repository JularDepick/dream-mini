/* class: physx::Sq::SceneQueryManager */
#include "gen/physics/physx_Sq_SceneQueryManager.h"

physx::Sq::SceneQueryManager::SceneQueryManager()
{
}

physx::Sq::SceneQueryManager::SceneQueryManager(physx::Scb::Scene&, physx::PxPruningStructureType::Enum, physx::PxPruningStructureType::Enum, unsigned int, physx::PxSceneLimits const&)
{
}

physx::Sq::SceneQueryManager::~SceneQueryManager()
{
}

void physx::Sq::SceneQueryManager::addCompoundShape(physx::Gu::BVHStructure const&, unsigned int, physx::PxTransform const&, unsigned int*, physx::Scb::Shape const**, _cg_ns_physx_Scb_Actor const&)
{
}

uint physx::Sq::SceneQueryManager::addPrunerShape(physx::Scb::Shape const&, _cg_ns_physx_Scb_Actor const&, bool, unsigned int, physx::PxBounds3 const*, bool)
{
  return (uint)0;
}

void physx::Sq::SceneQueryManager::addPruningStructure(physx::Sq::PruningStructure const&)
{
}

void physx::Sq::SceneQueryManager::afterSync(physx::PxSceneQueryUpdateMode::Enum)
{
}

int physx::Sq::SceneQueryManager::flushMemory()
{
  return (int)0;
}

void physx::Sq::SceneQueryManager::flushShapes()
{
}

void physx::Sq::SceneQueryManager::flushUpdates()
{
}

void physx::Sq::SceneQueryManager::forceDynamicTreeRebuild(bool, bool)
{
}

void physx::Sq::SceneQueryManager::getPayload(unsigned int, unsigned int)
{
}

void physx::Sq::SceneQueryManager::markForUpdate(unsigned int, unsigned int)
{
}

void physx::Sq::SceneQueryManager::preallocate(unsigned int, unsigned int)
{
}

undefined4 physx::Sq::SceneQueryManager::prepareSceneQueriesUpdate(physx::Sq::PruningIndex::Enum)
{
  return (undefined4)0;
}

void physx::Sq::SceneQueryManager::removeCompoundActor(unsigned int, bool)
{
}

void physx::Sq::SceneQueryManager::removePrunerShape(unsigned int, unsigned int)
{
}

void physx::Sq::SceneQueryManager::sceneQueryBuildStep(physx::Sq::PruningIndex::Enum)
{
}

void physx::Sq::SceneQueryManager::setDynamicTreeRebuildRateHint(unsigned int)
{
}

void physx::Sq::SceneQueryManager::shiftOrigin(physx::PxVec3 const&)
{
}

void physx::Sq::SceneQueryManager::updateCompoundActor(unsigned int, physx::PxTransform const&, bool)
{
}

void physx::Sq::SceneQueryManager::updateCompoundActors(physx::Sc::BodyCore* const*, unsigned int)
{
}

static_assert(sizeof(physx::Sq::physx_Sq_SceneQueryManager_layout32) == 144, "sizeof mismatch for physx::Sq::SceneQueryManager");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f008c_u8) == 140, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::Sq::physx_Sq_SceneQueryManager_layout32, f0000_ptr) == 0, "offset mismatch");

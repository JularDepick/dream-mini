/* class: physx::NpScene  (namespace-to-class rewrite) */
#include "gen/physics/physx_NpScene.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_Sc_Scene.h"
#include "gen/physics/physx_Scb_Body.h"
#include "gen/physics/physx_NpShapeManager.h"
#include "gen/physics/physx_NpArticulationLink.h"
#include "gen/physics/physx_PxBounds3.h"
#include "gen/physics/physx_fpu.h"

physx::NpScene::NpScene(physx::PxSceneDesc const&)
{
}

physx::NpScene::~NpScene()
{
}

// ---- vt[2] ----
void physx::NpScene::release()
{

}

// ---- vt[3] ----
void physx::NpScene::setFlag(physx::PxSceneFlag::Enum, bool)
{

}

// ---- vt[4] ----
unsigned short physx::NpScene::getFlags() const
{
  return (unsigned short)0;
}

// ---- vt[5] ----
void physx::NpScene::setLimits(physx::PxSceneLimits const&)
{

}

// ---- vt[6] ----
physx::PxSceneLimits physx::NpScene::getLimits() const
{
  return physx::PxSceneLimits();
}

// ---- vt[7] ----
physx::PxPhysics* physx::NpScene::getPhysics()
{
  return 0;
}

// ---- vt[8] ----
unsigned int physx::NpScene::getTimestamp() const
{
  return *thAt<0x460, unsigned int>(this);
}

// ---- vt[9] ----
void physx::NpScene::addArticulation(physx::PxArticulationBase&)
{

}

// ---- vt[10] ----
void physx::NpScene::removeArticulation(physx::PxArticulationBase&, bool)
{

}

// ---- vt[11] ----
void physx::NpScene::addActor(physx::PxActor&, physx::PxBVHStructure const*)
{

}

// ---- vt[12] ----
void physx::NpScene::addActors(physx::PxActor* const* p0, unsigned int p1)
{
  addActorsInternal(p0,p1,nullptr);
}

// ---- vt[13] ----
void physx::NpScene::addActors(physx::PxPruningStructure const&)
{

}

// ---- vt[14] ----
void physx::NpScene::removeActor(physx::PxActor&, bool)
{

}

// ---- vt[15] ----
void physx::NpScene::removeActors(physx::PxActor* const*, unsigned int, bool)
{

}

// ---- vt[16] ----
void physx::NpScene::addAggregate(physx::PxAggregate&)
{

}

// ---- vt[17] ----
void physx::NpScene::removeAggregate(physx::PxAggregate&, bool)
{

}

// ---- vt[18] ----
void physx::NpScene::addCollection(physx::PxCollection const&)
{

}

// ---- vt[19] ----
unsigned int physx::NpScene::getNbActors(_cg_tmpl_physx_PxFlags_physx_PxActorTypeFlag_Enum_unsigned_short) const
{
  return (unsigned int)0;
}

// ---- vt[20] ----
unsigned int physx::NpScene::getActors(_cg_tmpl_physx_PxFlags_physx_PxActorTypeFlag_Enum_unsigned_short, physx::PxActor**, unsigned int, unsigned int) const
{
  return (unsigned int)0;
}

// ---- vt[21] ----
unsigned int physx::NpScene::getActiveActors(unsigned int&)
{
  return (unsigned int)0;
}

// ---- vt[22] ----
unsigned int physx::NpScene::getNbArticulations() const
{
  return *thAt<0x175c, unsigned int>(this);
}

// ---- vt[23] ----
unsigned int physx::NpScene::getArticulations(physx::PxArticulationBase**, unsigned int, unsigned int) const
{
  return (unsigned int)0;
}

// ---- vt[24] ----
unsigned int physx::NpScene::getNbConstraints() const
{
  return *thAt<0x1728, unsigned int>(this);
}

// ---- vt[25] ----
unsigned int physx::NpScene::getConstraints(physx::PxConstraint**, unsigned int, unsigned int) const
{
  return (unsigned int)0;
}

// ---- vt[26] ----
unsigned int physx::NpScene::getNbAggregates() const
{
  return *thAt<0x1784, unsigned int>(this);
}

// ---- vt[27] ----
unsigned int physx::NpScene::getAggregates(physx::PxAggregate**, unsigned int, unsigned int) const
{
  return (unsigned int)0;
}

// ---- vt[28] ----
void physx::NpScene::setDominanceGroupPair(unsigned char, unsigned char, physx::PxDominanceGroupPair const&)
{

}

// ---- vt[29] ----
physx::PxDominanceGroupPair physx::NpScene::getDominanceGroupPair(unsigned char, unsigned char) const
{
  return physx::PxDominanceGroupPair();
}

// ---- vt[30] ----
physx::PxCpuDispatcher* physx::NpScene::getCpuDispatcher() const
{
  return 0;
}

// ---- vt[31] ----
physx::PxCudaContextManager* physx::NpScene::getCudaContextManager() const
{
  return 0;
}

// ---- vt[32] ----
unsigned char physx::NpScene::createClient()
{
  return (unsigned char)0;
}

// ---- vt[33] ----
void physx::NpScene::setSimulationEventCallback(physx::PxSimulationEventCallback*)
{

}

// ---- vt[34] ----
physx::PxSimulationEventCallback* physx::NpScene::getSimulationEventCallback() const
{
  return reinterpret_cast<physx::PxSimulationEventCallback*>(
      physx_rt::ptrSlotGet(*thAt<0x948, unsigned int>(this)));
}

// ---- vt[35] ----
void physx::NpScene::setContactModifyCallback(physx::PxContactModifyCallback*)
{

}

// ---- vt[36] ----
void physx::NpScene::setCCDContactModifyCallback(physx::PxCCDContactModifyCallback*)
{

}

// ---- vt[37] ----
physx::PxContactModifyCallback* physx::NpScene::getContactModifyCallback() const
{
  return reinterpret_cast<physx::PxContactModifyCallback*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int const*>(
          static_cast<unsigned char const*>(physx_rt::ptrSlotGet(*thAt<0x3f0, unsigned int>(this))) + 0x3fc)));
}

// ---- vt[38] ----
physx::PxCCDContactModifyCallback* physx::NpScene::getCCDContactModifyCallback() const
{
  return reinterpret_cast<physx::PxCCDContactModifyCallback*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int const*>(
          static_cast<unsigned char const*>(physx_rt::ptrSlotGet(*thAt<0x3fc, unsigned int>(this))) + 0x78)));
}

// ---- vt[39] ----
void physx::NpScene::setBroadPhaseCallback(physx::PxBroadPhaseCallback*)
{

}

// ---- vt[40] ----
physx::PxBroadPhaseCallback* physx::NpScene::getBroadPhaseCallback() const
{
  return reinterpret_cast<physx::PxBroadPhaseCallback*>(
      physx_rt::ptrSlotGet(*thAt<0x94c, unsigned int>(this)));
}

// ---- vt[41] ----
void physx::NpScene::setFilterShaderData(void const*, unsigned int)
{

}

// ---- vt[42] ----
void const* physx::NpScene::getFilterShaderData() const
{
  return reinterpret_cast<void const*>(
      physx_rt::ptrSlotGet(*thAt<0x89c, unsigned int>(this)));
}

// ---- vt[43] ----
unsigned int physx::NpScene::getFilterShaderDataSize() const
{
  return *thAt<0x8a0, unsigned int>(this);
}

// ---- vt[44] ----
void* physx::NpScene::getFilterShader() const
{
  return reinterpret_cast<void*>(
      physx_rt::ptrSlotGet(*thAt<0x8a8, unsigned int>(this)));
}

// ---- vt[45] ----
physx::PxSimulationFilterCallback* physx::NpScene::getFilterCallback() const
{
  return reinterpret_cast<physx::PxSimulationFilterCallback*>(
      physx_rt::ptrSlotGet(*thAt<0x8ac, unsigned int>(this)));
}

// ---- vt[46] ----
void physx::NpScene::resetFiltering(physx::PxActor&)
{

}

// ---- vt[47] ----
void physx::NpScene::resetFiltering(physx::PxRigidActor&, physx::PxShape* const*, unsigned int)
{

}

// ---- vt[48] ----
physx::PxPairFilteringMode::Enum physx::NpScene::getKinematicKinematicFilteringMode() const
{
  return physx::PxPairFilteringMode::Enum();
}

// ---- vt[49] ----
physx::PxPairFilteringMode::Enum physx::NpScene::getStaticKinematicFilteringMode() const
{
  return physx::PxPairFilteringMode::Enum();
}

// ---- vt[50] ----
void physx::NpScene::simulate(float, physx::PxBaseTask*, void*, unsigned int, bool)
{

}

// ---- vt[51] ----
void physx::NpScene::advance(physx::PxBaseTask*)
{

}

// ---- vt[52] ----
void physx::NpScene::collide(float, physx::PxBaseTask*, void*, unsigned int, bool)
{

}

// ---- vt[53] ----
bool physx::NpScene::checkResults(bool)
{
  return false;
}

// ---- vt[54] ----
bool physx::NpScene::fetchCollision(bool)
{
  return false;
}

// ---- vt[55] ----
bool physx::NpScene::fetchResults(bool, unsigned int*)
{
  return false;
}

// ---- vt[56] ----
void physx::NpScene::fetchResultsStart(physx::PxContactPairHeader const*&, unsigned int&, bool)
{

}

// ---- vt[57] ----
void physx::NpScene::processCallbacks(physx::PxBaseTask*)
{

}

// ---- vt[58] ---- @ 0x011d10f0
// 原库: +0x18d2 单字节清零, 跑接触回调, 出参非空时写 0.
void physx::NpScene::fetchResultsFinish(unsigned int* errorState)
{
  *thAt<0x18d2, unsigned char>(this) = 0u;
  fetchResultsPostContactCallbacks();
  if (errorState != nullptr)
  {
    *errorState = 0u;
  }
}

// ---- vt[59] ----
void physx::NpScene::flushSimulation(bool)
{

}

// ---- vt[60] ----
void physx::NpScene::setGravity(physx::PxVec3 const&)
{

}

// ---- vt[61] ----
physx::PxVec3 physx::NpScene::getGravity() const
{
  physx::PxVec3 result;
  uint32_t* const out = reinterpret_cast<uint32_t*>(&result);
  if ((*thAt<0x15cc, unsigned int>(this) & 1u) != 0u)
  {
    out[0] = *thAt<0x15ac, uint32_t>(this);
    out[1] = *thAt<0x15b0, uint32_t>(this);
    out[2] = *thAt<0x15b4, uint32_t>(this);
  }
  else
  {
    out[0] = *thAt<0x43c, uint32_t>(this);
    out[1] = *thAt<0x440, uint32_t>(this);
    out[2] = *thAt<0x444, uint32_t>(this);
  }
  return result;
}

// ---- vt[62] ---- @ 0x011c6674
// 原库: +0x12c1 单字节为 0 时写核对象 (+0x40c 指向) 的 +0x54, 写入前把符号位翻转;
// 否则缓存到 +0x15b8 并把 +0x15cc 的 2 号脏位置起.
void physx::NpScene::setBounceThresholdVelocity(float threshold)
{
  if (*thAt<0x12c1, unsigned char>(this) == 0u)
  {
    *reinterpret_cast<float*>(static_cast<char*>(*thAt<0x40c, void*>(this)) + 0x54) = -threshold;
    return;
  }
  *thAt<0x15b8, float>(this) = threshold;
  *thAt<0x15cc, unsigned int>(this) = *thAt<0x15cc, unsigned int>(this) | 2u;
}

// ---- vt[63] ----
float physx::NpScene::getBounceThresholdVelocity() const
{
  if ((*thAt<0x15cc, unsigned int>(this) & 2u) == 0u)
  {
    const void* const scScene = physx_rt::ptrSlotGet(*thAt<0x40c, unsigned int>(this));
    const void* const core = physx_rt::ptrSlotGet(*reinterpret_cast<const uint32_t*>(static_cast<const unsigned char*>(scScene) + 0x3ec));
    const uint32_t bits = *reinterpret_cast<const uint32_t*>(static_cast<const unsigned char*>(core) + 0x54);
    return physx_fpu::toFloat(bits ^ 0x80000000u);
  }
  return *thAt<0x15b8, float>(this);
}

// ---- vt[64] ----
void physx::NpScene::setCCDMaxPasses(unsigned int)
{

}

// ---- vt[65] ----
unsigned int physx::NpScene::getCCDMaxPasses() const
{

}

// ---- vt[66] ----
float physx::NpScene::getFrictionOffsetThreshold() const
{

}

// ---- vt[67] ---- @ 0x011c6884
// 原库: 直接把枚举写进核对象 (+0x40c 指向) 的 +0x70.
void physx::NpScene::setFrictionType(physx::PxFrictionType::Enum frictionType)
{
  *reinterpret_cast<unsigned int*>(static_cast<char*>(*thAt<0x40c, void*>(this)) + 0x70) = static_cast<unsigned int>(frictionType);
}

// ---- vt[68] ----
physx::PxFrictionType::Enum physx::NpScene::getFrictionType() const
{

}

// ---- vt[69] ----
void physx::NpScene::setVisualizationParameter(physx::PxVisualizationParameter::Enum, float)
{

}

// ---- vt[70] ----
void physx::NpScene::getVisualizationParameter(physx::PxVisualizationParameter::Enum) const
{

}

// ---- vt[71] ----
void physx::NpScene::setVisualizationCullingBox(physx::PxBounds3 const&)
{

}

// ---- vt[72] ----
physx::PxBounds3 physx::NpScene::getVisualizationCullingBox() const
{

}

// ---- vt[73] ----
void physx::NpScene::getRenderBuffer()
{

}

// ---- vt[74] ----
void physx::NpScene::getSimulationStatistics(physx::PxSimulationStatistics&) const
{

}

// ---- vt[75] ----
physx::PxPruningStructure* physx::NpScene::getStaticStructure() const
{

}

// ---- vt[76] ----
physx::PxPruningStructure* physx::NpScene::getDynamicStructure() const
{

}

// ---- vt[77] ----
void physx::NpScene::flushQueryUpdates()
{

}

// ---- vt[78] ----
void physx::NpScene::createBatchQuery(physx::PxBatchQueryDesc const&)
{

}

// ---- vt[79] ----
void physx::NpScene::setDynamicTreeRebuildRateHint(unsigned int)
{

}

// ---- vt[80] ----
unsigned int physx::NpScene::getDynamicTreeRebuildRateHint() const
{
  return *thAt<0x1644, unsigned int>(this);
}

// ---- vt[81] ----
void physx::NpScene::forceDynamicTreeRebuild(bool, bool)
{

}

// ---- vt[82] ---- @ 0x011c6034
// 原库: 枚举写 +0x16c0.
void physx::NpScene::setSceneQueryUpdateMode(physx::PxSceneQueryUpdateMode::Enum updateMode)
{
  *thAt<0x16c0, unsigned int>(this) = static_cast<unsigned int>(updateMode);
}

// ---- vt[83] ----
physx::PxSceneQueryUpdateMode::Enum physx::NpScene::getSceneQueryUpdateMode() const
{
  return physx::PxSceneQueryUpdateMode::Enum();
}

// ---- vt[84] ----
void physx::NpScene::sceneQueriesUpdate(physx::PxBaseTask*, bool)
{

}

// ---- vt[85] ----
bool physx::NpScene::checkQueries(bool)
{
  return false;
}

// ---- vt[86] ----
bool physx::NpScene::fetchQueries(bool)
{
  return false;
}

// ---- vt[87] ----
void physx::NpScene::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxHitCallback_physx_PxRaycastHit&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::PxQueryCache const*) const
{

}

// ---- vt[88] ----
void physx::NpScene::sweep(physx::PxGeometry const&, physx::PxTransform const&, physx::PxVec3 const&, float, _cg_tmpl_physx_PxHitCallback_physx_PxSweepHit&, _cg_tmpl_physx_PxFlags_physx_PxHitFlag_Enum_unsigned_short, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*, physx::PxQueryCache const*, float) const
{

}

// ---- vt[89] ----
void physx::NpScene::overlap(physx::PxGeometry const&, physx::PxTransform const&, _cg_tmpl_physx_PxHitCallback_physx_PxOverlapHit&, physx::PxQueryFilterData const&, physx::PxQueryFilterCallback*) const
{

}

// ---- vt[90] ----
unsigned int physx::NpScene::getSceneQueryStaticTimestamp() const
{
  return *thAt<0x15f0, unsigned int>(this);
}

// ---- vt[91] ----
physx::PxBroadPhaseType::Enum physx::NpScene::getBroadPhaseType() const
{
  return physx::PxBroadPhaseType::Enum();
}

// ---- vt[92] ----
void physx::NpScene::getBroadPhaseCaps(physx::PxBroadPhaseCaps&) const
{

}

// ---- vt[93] ----
unsigned int physx::NpScene::getNbBroadPhaseRegions() const
{
  return (unsigned int)0;
}

// ---- vt[94] ----
unsigned int physx::NpScene::getBroadPhaseRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int) const
{
  return (unsigned int)0;
}

// ---- vt[95] ----
void physx::NpScene::addBroadPhaseRegion(physx::PxBroadPhaseRegion const&, bool)
{

}

// ---- vt[96] ----
void physx::NpScene::removeBroadPhaseRegion(unsigned int p0)
{
  reinterpret_cast<physx::Scb::Scene*>(thAt<0x10>(this))->removeBroadPhaseRegion(p0);
}

// ---- vt[97] ----
physx::PxTaskManager* physx::NpScene::getTaskManager() const
{
  return 0;
}

// ---- vt[98] ----
void physx::NpScene::lockRead(char const*, unsigned int)
{

}

// ---- vt[99] ----
void physx::NpScene::unlockRead()
{

}

// ---- vt[100] ----
void physx::NpScene::lockWrite(char const*, unsigned int)
{

}

// ---- vt[101] ----
void physx::NpScene::unlockWrite()
{

}

// ---- vt[102] ----
void physx::NpScene::setNbContactDataBlocks(unsigned int p0)
{
  reinterpret_cast<physx::Sc::Scene*>(thAt<0x20>(this))->setNbContactDataBlocks(p0);
}

// ---- vt[103] ----
unsigned int physx::NpScene::getNbContactDataBlocksUsed() const
{
  return *reinterpret_cast<unsigned int const*>(
      static_cast<unsigned char const*>(physx_rt::ptrSlotGet(*thAt<0x3f0, unsigned int>(this))) + 0xb0);
}

// ---- vt[104] ----
unsigned int physx::NpScene::getMaxNbContactDataBlocksUsed() const
{
  return *reinterpret_cast<unsigned int const*>(
      static_cast<unsigned char const*>(physx_rt::ptrSlotGet(*thAt<0x3f0, unsigned int>(this))) + 0xb4);
}

// ---- vt[105] ----
unsigned int physx::NpScene::getContactReportStreamBufferSize() const
{
  return *reinterpret_cast<unsigned int const*>(
      static_cast<unsigned char const*>(physx_rt::ptrSlotGet(*thAt<0x898, unsigned int>(this))) + 0x38);
}

// ---- vt[106] ---- @ 0x011c6960
// 原库: +0x12c1 单字节为 0 时写核对象 (+0x40c 指向) 的 +0x68;
// 否则缓存到 +0x15c0 并把 +0x15cc 的 0x10 脏位置起.
void physx::NpScene::setSolverBatchSize(unsigned int batchSize)
{
  if (*thAt<0x12c1, unsigned char>(this) == 0u)
  {
    *reinterpret_cast<unsigned int*>(static_cast<char*>(*thAt<0x40c, void*>(this)) + 0x68) = batchSize;
    return;
  }
  *thAt<0x15c0, unsigned int>(this) = batchSize;
  *thAt<0x15cc, unsigned int>(this) = *thAt<0x15cc, unsigned int>(this) | 0x10u;
}

// ---- vt[107] ----
unsigned int physx::NpScene::getSolverBatchSize() const
{
  if ((*thAt<0x15cc, unsigned int>(this) & 0x10u) == 0u)
  {
    return *reinterpret_cast<unsigned int const*>(
        static_cast<unsigned char const*>(physx_rt::ptrSlotGet(*thAt<0x40c, unsigned int>(this))) + 0x68);
  }
  return *thAt<0x15c0, unsigned int>(this);
}

// ---- vt[108] ---- @ 0x011c69ac
// 原库: +0x12c1 单字节为 0 时写核对象 (+0x40c 指向) 的 +0x6c;
// 否则缓存到 +0x15c4 并把 +0x15cc 的 0x80 脏位置起.
void physx::NpScene::setSolverArticulationBatchSize(unsigned int batchSize)
{
  if (*thAt<0x12c1, unsigned char>(this) == 0u)
  {
    *reinterpret_cast<unsigned int*>(static_cast<char*>(*thAt<0x40c, void*>(this)) + 0x6c) = batchSize;
    return;
  }
  *thAt<0x15c4, unsigned int>(this) = batchSize;
  *thAt<0x15cc, unsigned int>(this) = *thAt<0x15cc, unsigned int>(this) | 0x80u;
}

// ---- vt[109] ----
unsigned int physx::NpScene::getSolverArticulationBatchSize() const
{
  if ((*thAt<0x15cc, unsigned int>(this) & 0x80u) == 0u)
  {
    return *reinterpret_cast<unsigned int const*>(
        static_cast<unsigned char const*>(physx_rt::ptrSlotGet(*thAt<0x40c, unsigned int>(this))) + 0x6c);
  }
  return *thAt<0x15c0, unsigned int>(this);
}

// ---- vt[110] ----
float physx::NpScene::getWakeCounterResetValue() const
{
  return 0.0f;
}

// ---- vt[111] ----
void physx::NpScene::shiftOrigin(physx::PxVec3 const&)
{

}

// ---- vt[112] ----
void* physx::NpScene::getScenePvdClient()
{
  return 0;
}

// ---- vt[113] ----
// ---- getSimulationController @ 0x011c60a4
// 原库: 直接读 +0x414 的 4 字节指针槽返回.
physx::PxsSimulationController* physx::NpScene::getSimulationController()
{
  return reinterpret_cast<physx::PxsSimulationController*>(
      physx_rt::ptrSlotGet(*thAt<0x414, unsigned int>(this)));
}

// ---- vt[114] ----
void physx::NpScene::setActiveActors(physx::PxActor** p0, unsigned int p1)
{
  reinterpret_cast<physx::Sc::Scene*>(thAt<0x20>(this))->setActiveActors(p0,p1);
}

// ---- vt[115] ----
unsigned int physx::NpScene::getFrozenActors(unsigned int&)
{
  return (unsigned int)0;
}

// ---- vt[116] ---- @ 0x011c5f3c
// 原库: 只写 +0x18d3 单字节.
void physx::NpScene::setFrozenActorFlag(bool frozen)
{
  *thAt<0x18d3, unsigned char>(this) = frozen ? 1u : 0u;
}

// ---- vt[117] ----
void physx::NpScene::forceSceneQueryRebuild()
{

}

// ---- vt[118] ----
void physx::NpScene::frameEnd()
{

}

// ---- vt[119] ----
char physx::NpScene::checkCollision(bool)
{
  return (char)0;
}

// ---- vt[120] ----
void physx::NpScene::flush(bool)
{

}

// ---- vt[121] ----
undefined4 physx::NpScene::getTaskManager()
{
  return (undefined4)0;
}

// ---- vt[122] ----
undefined4 physx::NpScene::getCudaContextManager()
{
  return (undefined4)0;
}

// ---- 0x011d0028 ----
void physx::NpScene::addActorInternal(physx::PxActor&, physx::PxBVHStructure const*)
{

}

// ---- 0x011d5ba4 ----
void physx::NpScene::addActorsInternal(physx::PxActor* const*, unsigned int, physx::Sq::PruningStructure const*)
{

}

// ---- 0x011d60b8 ----
void physx::NpScene::addArticulationInternal(physx::PxArticulationBase&)
{

}

// ---- 0x011cbcd4 ----
void physx::NpScene::addArticulationLink(physx::NpArticulationLink&)
{

}

// ---- addArticulationLinkBody @ 0x011cbc2c ----
// 原库: 内嵌在 +0x10 的 Scb::Scene 收下 link+0x30 的 Scb::Body (bounds/bvh 两个实参皆 0),
//   随后由 link+0x14 的内嵌 NpShapeManager 为该 actor 建查询 (bounds/bvh 亦空).
void physx::NpScene::addArticulationLinkBody(physx::NpArticulationLink& link)
{
  thAt<0x10, physx::Scb::Scene>(this)->addActor(*thAt<0x30, physx::Scb::Body>(&link), false, nullptr, nullptr);
  thAt<0x14, physx::NpShapeManager>(&link)->setupAllSceneQuery(
      reinterpret_cast<_cg_ns_physx_NpScene*>(this),
      reinterpret_cast<physx::PxRigidActor const&>(link), false, nullptr, nullptr);
}

// ---- 0x011cbc7c ----
void physx::NpScene::addArticulationLinkConstraint(physx::NpArticulationLink&)
{

}

// ---- 0x011ccb6c ----
void physx::NpScene::addMaterial(physx::NpMaterial const& p0)
{
  thAt<0x10, physx::Scb::Scene>(this)->addMaterial(*reinterpret_cast<physx::Sc::MaterialCore const*>(thAt<0x20, unsigned char>(&p0)));
}

// ---- 0x011cfea8 ----
void physx::NpScene::addRigidDynamic(physx::NpRigidDynamic&, physx::Gu::BVHStructure const*, bool)
{

}

// ---- 0x011cfd28 ----
void physx::NpScene::addRigidStatic(physx::NpRigidStatic&, physx::Gu::BVHStructure const*, bool)
{

}

// ---- 0x011cc89c ----
char physx::NpScene::checkCollisionInternal(bool)
{
  return (char)0;
}

// ---- 0x011cc888 ----
char physx::NpScene::checkResultsInternal(bool)
{
  return (char)0;
}

// ---- 0x011ccba8 ----
char physx::NpScene::checkSceneQueriesInternal(bool)
{
  return (char)0;
}

// ---- 0x011ccb48 ----
void physx::NpScene::executeAdvance(physx::PxBaseTask*)
{

}

// ---- 0x011ccb24 ----
void physx::NpScene::executeCollide(physx::PxBaseTask* p0)
{
  reinterpret_cast<physx::Sc::Scene*>(thAt<0x20, physx::Sc::Scene>(this))->stepSetupCollide(p0);
}

// ---- 0x011ccb00 ----
void physx::NpScene::executeScene(physx::PxBaseTask*)
{

}

// ---- 0x011d0f44 ----
void physx::NpScene::fetchResultsPostContactCallbacks()
{

}

// ---- 0x011cca04 ----
void physx::NpScene::fetchResultsPreContactCallbacks()
{

}

// ---- 0x011cc91c ----
void physx::NpScene::fireOutOfBoundsCallbacks()
{

}

// ---- 0x011cfa54 ----
undefined4 physx::NpScene::loadFromDesc(physx::PxSceneDesc const&)
{
  return (undefined4)0;
}

// ---- 0x011ccc54 ----
void physx::NpScene::releaseBatchQuery(physx::PxBatchQuery*)
{

}

// ---- 0x011cbaf4 ----
void physx::NpScene::removeActorInternal(physx::PxActor&, bool, bool)
{

}

// ---- 0x011cbdb8 ----
void physx::NpScene::removeArticulationInternal(physx::PxArticulationBase&, bool, bool)
{

}

// ---- 0x011cbd34 ----
void physx::NpScene::removeArticulationLink(physx::NpArticulationLink&, bool)
{

}

// ---- 0x011cb498 ----
void physx::NpScene::removeFromRigidActorList(unsigned int const&)
{

}

// ---- 0x011ccb84 ----
void physx::NpScene::removeMaterial(physx::NpMaterial const& p0)
{
  thAt<0x10, physx::Scb::Scene>(this)->removeMaterial(*reinterpret_cast<physx::Sc::MaterialCore const*>(thAt<0x20, unsigned char>(&p0)));
}

// ---- 0x011cb9f8 ----
void physx::NpScene::removeRigidDynamic(physx::NpRigidDynamic&, bool, bool)
{

}

// ---- 0x011cb8fc ----
void physx::NpScene::removeRigidStatic(physx::NpRigidStatic&, bool, bool)
{

}

// ---- 0x011cc590 ----
void physx::NpScene::simulateOrCollide(float, physx::PxBaseTask*, void*, unsigned int, bool, char const*, physx::Sc::SimulationStage::Enum)
{

}

// ---- 0x011ccb9c ----
undefined4 physx::NpScene::startRead()
{
  return (undefined4)0;
}

// ---- 0x011ccb90 ----
undefined4 physx::NpScene::startWrite(bool)
{
  return (undefined4)0;
}

// ---- 0x011ccba4 ----
void physx::NpScene::stopRead()
{

}

// ---- 0x011ccb98 ----
void physx::NpScene::stopWrite(bool)
{

}

// ---- 0x011cc554 ----
void physx::NpScene::updateDirtyShaders()
{

}

// ---- 0x011ccb78 ----
void physx::NpScene::updateMaterial(physx::NpMaterial const& p0)
{
  thAt<0x10, physx::Scb::Scene>(this)->updateMaterial(*reinterpret_cast<physx::Sc::MaterialCore const*>(thAt<0x20, unsigned char>(&p0)));
}

// ---- 0x011cb220 ----
void physx::NpScene::updateScbStateAndSetupSq(physx::PxRigidActor const&, _cg_ns_physx_Scb_Actor&, physx::NpShapeManager&, bool, physx::PxBounds3 const*, bool)
{

}

// ---- 0x011cc4b4 ----
void physx::NpScene::visualize()
{

}

static_assert(sizeof(physx::physx_NpScene_layout32) == 0x104, "sizeof mismatch for physx::NpScene");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::physx_NpScene_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_NpScene_layout32, _opaque) == 4, "offset mismatch");
static_assert(sizeof(physx::physx_NpScene_layout32) == 260, "sizeof mismatch");

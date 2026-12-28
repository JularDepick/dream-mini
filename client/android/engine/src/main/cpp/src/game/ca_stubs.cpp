#include "prelude.h"
#include "src/game/ActorVehicleAssemble.h"
#include "src/game/ObserverEvent.h"
#include "ca_stubs.h"
#include "gen/data/google_protobuf_internal_StringTypeHandlerBase.h"
#include "gen/game/ActorBody.h"
#include "gen/game/Chunk.h"
#include "gen/game/ChunkRandGen.h"
#include "gen/game/NavigationPath.h"
#include "gen/gnustl_abi.h"
#include <cmath>

#include <cstdarg>
#include <cstdlib>
#include <cstring>

extern "C" int CanMonbSpawnHere(...) { return 0; }
extern "C" int CheckMotionValid(...) { return 0; }
extern "C" int CreateActorFromUnionType(...) { return 0; }
extern "C" int GenGaussian(...) { return 0; }
extern "C" int PrefetchAbort(...) { return 0; }
extern "C" int UpdateRotation(...) { return 0; }
extern "C" int clearRiddenActor_2(...) { return 0; }
extern "C" int playSound(...) { return 0; }
extern "C" int playSound_2(...) { return 0; }
extern "C" int spawnActor_2(...) { return 0; }
extern "C" int spawnItem(...) { return 0; }
extern "C" int spawnItem_2(...) { return 0; }
extern "C" int stub_ActorBall_bePushWithPlayer(...) { return 0; }
extern "C" int stub_ActorBall_isPhysics(...) { return 0; }
extern "C" int stub_ActorBasketBall_bePushWithPlayer(...) { return 0; }
extern "C" int stub_ActorBody_addIdleAnimal(...) { return 0; }
extern "C" int stub_ActorBody_getBindPointPos(...) { return 0; }
extern "C" int stub_ActorBody_getEntity(...) {
  va_list ap; va_start(ap, 0);
  auto *body = (ActorBody *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return body != 0 ? static_cast<int>(body->getEntity()) : 0;
}
extern "C" int stub_ActorBody_getMotionCount(...) {
  va_list ap; va_start(ap, 0);
  auto *body = (ActorBody *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return body != 0 ? static_cast<int>(body->getMotionCount()) : 0;
}
extern "C" int stub_ActorBody_getMotionNameByIndex(...) {
  va_list ap; va_start(ap, 0);
  auto *body = (ActorBody *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  return body != 0 ? static_cast<int>(body->getMotionNameByIndex(first, second)) : 0;
}
extern "C" int stub_ActorBody_getMotionScale(...) { return 0; }
extern "C" int stub_ActorBody_onCull(...) { return 0; }
extern "C" int stub_ActorBody_rotateBodyTo(...) { return 0; }
extern "C" int stub_ActorBody_rotateTo(...) { return 0; }
extern "C" int stub_ActorBody_setLookAt(...) { return 0; }
extern "C" int stub_ActorBody_setLookAt_2(...) { return 0; }
extern "C" int stub_ActorBody_setMotionScale(...) {
  va_list ap; va_start(ap, 0);
  auto *body = (ActorBody *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *motion = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  uint32_t scaleBits = va_arg(ap, uint32_t);
  va_end(ap);
  float scale;
  std::memcpy(&scale, &scaleBits, sizeof(scale));
  if (body != 0) body->setMotionScale(motion, scale);
  return 0;
}
extern "C" int stub_ActorBody_setVisibleDispayName(...) {
  va_list ap; va_start(ap, 0);
  auto *body = (ActorBody *)(uintptr_t)va_arg(ap, uintptr_t);
  int visible = va_arg(ap, int);
  va_end(ap);
  if (body != 0) body->setVisibleDispayName(visible != 0);
  return 0;
}
extern "C" int stub_ActorBody_stopMotion_2(...) { return 0; }
extern "C" int stub_ActorBody_tick(...) { return 0; }
extern "C" int stub_ActorBody_update(...) { return 0; }
extern "C" int stub_ActorBoss_updateChunkView(...) { return 0; }
extern "C" int stub_ActorEventListen_ActorEventListen(...) { return 0; }
extern "C" int stub_ActorLocoMotion_getBrightness(...) { return 0; }
extern "C" int stub_ActorLocoMotion_handleLavaMovement(...) { return 0; }
extern "C" int stub_ActorLocoMotion_onDie(...) { return 0; }
extern "C" int stub_ActorLocoMotion_onEnterWorld(...) { return 0; }
extern "C" int stub_ActorLocoMotion_setMoveDir(...) { return 0; }
extern "C" int stub_ActorNpc_showDialog(...) { return 0; }
extern "C" int stub_ActorRocket_checkRided(...) { return 0; }
extern "C" int stub_ActorTrader_SetOneGrid(...) { return 0; }
extern "C" int stub_ActorVehicleAssemble_convertRealDir(...) { return 0; }
extern "C" int stub_ActorVehicleAssemble_convertWcoord_2(...) { return 0; }
extern "C" int stub_ActorVehicleAssemble_findEmptyRiddenIndexInOrder(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ActorVehicleAssemble*)(uintptr_t)p0; return (int)(intptr_t)o->findEmptyRiddenIndexInOrder(); }
extern "C" int stub_ActorVehicleAssemble_getCurSpeedShow(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ActorVehicleAssemble*)(uintptr_t)p0; return (int)(intptr_t)o->getCurSpeedShow(); }
extern "C" int stub_ActorVehicleAssemble_getMassCenterWcoord(...) { return 0; }
extern "C" int stub_ActorVehicleAssemble_getRiddenBindSeatPos(...) { return 0; }
extern "C" int stub_ActorVehicleAssemble_intersect_2(...) { return 0; }
extern "C" int stub_ActorVision_ActorVision(...) { return 0; }
extern "C" int stub_Array_Array_2(...) { return 0; }
extern "C" int stub_Array_parse(...) { return 0; }
extern "C" int stub_BackPackGrid_setItem_2(...) { return 0; }
extern "C" int stub_Block_moveCollide(...) { return 0; }
extern "C" int stub_ChangeModelMgr_ActorEnterWorld(...) { return 0; }
extern "C" int stub_ChangeModelMgr_addChangeActor(...) { return 0; }
extern "C" int stub_ChangeModelMgr_changeActorModel(...) { return 0; }
extern "C" int stub_ChunkRandGen_getFloat(...) {
  va_list ap; va_start(ap, 0);
  auto *random = (ChunkRandGen *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (random == 0) return 0;
  float value = random->getFloat();
  int bits;
  std::memcpy(&bits, &value, sizeof(bits));
  return bits;
}
extern "C" int stub_ChunkViewer_makeViewChunks(...) { return 0; }
extern "C" int stub_Chunk_addActor(...) { return 0; }
extern "C" int stub_Chunk_getBlock(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); int p3=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(Chunk*)(uintptr_t)p0; return (int)(intptr_t)o->getBlock(p1,p2,p3); }
extern "C" int stub_Chunk_getTopFilledSegment(...) {
  va_list ap; va_start(ap, 0);
  auto *chunk = (Chunk *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return chunk != 0 ? chunk->getTopFilledSegment() : 0;
}
extern "C" int stub_Chunk_removeActor(...) { return 0; }
extern "C" int stub_ClientActorMgr_spawnItem_2(...) { return 0; }
extern "C" int stub_ClientActorMgr_spawnSpecialLetterItem(...) { return 0; }
extern "C" int stub_ClientActorProjectile_getMotionCount(...) { return 0; }
extern "C" int stub_ClientActorProjectile_getMotionNameByIndex(...) { return 0; }
extern "C" int stub_ClientActorProjectile_getMotionScale(...) { return 0; }
extern "C" int stub_ClientActorProjectile_setMotionScale(...) { return 0; }
extern "C" int stub_ClientActorProjectile_stopMotion(...) { return 0; }
extern "C" int stub_ClientActor_genNextObjId(...) { return 0; }
extern "C" int stub_ClientActor_isTriggerProjectileType(...) { return 0; }
extern "C" int stub_ClientActor_kill(...) { return 0; }
extern "C" int stub_ClientActor_resetObjId(...) { return 0; }
extern "C" int stub_ClientActor_setReverse(...) { return 0; }
extern "C" int stub_ClientItem_ClientItem(...) { return 0; }
extern "C" int stub_ClientManager_getDataDir(...) { return 0; }
extern "C" int stub_ClientManager_getGameVar(...) { return 0; }
extern "C" int stub_ClientManager_getItemIcon(...) { return 0; }
extern "C" int stub_ClientMob_syscActorDisplayNameToClient(...) { return 0; }
extern "C" int stub_ClientMob_updateActorDisplayName(...) { return 0; }
extern "C" int stub_ClientPlayer_getCustomModel(...) { return 0; }
extern "C" int stub_ClientPlayer_isPlayerControl(...) { return 0; }
extern "C" int stub_ClientPlayer_notifyGameInfo2Self(...) { return 0; }
extern "C" int stub_ClientPlayer_saveArchDataByLeave(...) { return 0; }
extern "C" int stub_ClientPlayer_updateChunkView(...) { return 0; }
extern "C" int stub_ClientPlayer_wakeUp(...) { return 0; }
extern "C" int stub_DefManager_getParticleDefByPath(...) { return 0; }
extern "C" int stub_Ecosystem_getSpawnMobs(...) { return 0; }
extern "C" int stub_EffectManager_playActorSound(...) { return 0; }
extern "C" int stub_EffectManager_playSoundAtActor(...) { return 0; }
extern "C" int stub_EffectManager_playSoundAtActor_2(...) { return 0; }
extern "C" int stub_FBSave_CreateActorAttInfo(...) { return 0; }
extern "C" int stub_FBSave_CreateActorCommon(...) { return 0; }
extern "C" int stub_FlatBufferBuilder_FlatBufferBuilder(...) { return 0; }
extern "C" int stub_MiniCodeManager_findActorByWID(...) { return 0; }
extern "C" int stub_MiniCodeManager_removeAllRoles(...) { return 0; }
extern "C" int stub_MiniCodeRole_updateChunkView(...) { return 0; }
extern "C" int stub_Model_setTexture(...) { return 0; }
extern "C" int stub_NavigationPath_NavigationPath(...) { return 0; }
extern "C" int stub_NavigationPath_clearMoveForward(...) {
  va_list ap; va_start(ap, 0);
  auto *path = (NavigationPath *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (path != 0) path->clearMoveForward();
  return 0;
}
extern "C" int stub_NavigationPath_clearPathEntity(...) {
  va_list ap; va_start(ap, 0);
  auto *path = (NavigationPath *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (path != 0) path->clearPathEntity();
  return 0;
}
extern "C" int stub_NavigationPath_noPath(...) {
  va_list ap; va_start(ap, 0);
  auto *path = (NavigationPath *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return path != 0 ? static_cast<int>(path->noPath()) : 1;
}
extern "C" int stub_NavigationPath_tick(...) { return 0; }
extern "C" int stub_NavigationPath_tryMoveTo(...) { return 0; }
extern "C" int stub_NavigationPath_tryMoveTo_2(...) { return 0; }
extern "C" int stub_ObserverEvent_SetData_Effect(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Effect(value) : 0;
}
extern "C" int stub_PB_ActorAnimHC_PB_ActorAnimHC(...) { return 0; }
extern "C" int stub_PB_ActorBindHC_PB_ActorBindHC(...) { return 0; }
extern "C" int stub_PB_ActorBodyTextureHC_PB_ActorBodyTextureHC(...) { return 0; }
extern "C" int stub_PB_ActorHeadDisplayIconHC_PB_ActorHeadDisplayIconHC(...) { return 0; }
extern "C" int stub_PB_ActorPlayAnimByIdHC_PB_ActorPlayAnimByIdHC(...) { return 0; }
extern "C" int stub_PB_ActorReverseHC_PB_ActorReverseHC(...) { return 0; }
extern "C" int stub_PB_ChangeActorModelHC_PB_ChangeActorModelHC(...) { return 0; }
extern "C" int stub_PB_EffectScaleHC_PB_EffectScaleHC(...) { return 0; }
extern "C" int stub_PB_EffectTriggerSound_PB_EffectTriggerSound(...) { return 0; }
extern "C" int stub_PB_PlayEffectHC_PB_PlayEffectHC(...) { return 0; }
extern "C" int stub_PB_PlayerCommonSetHC_PB_PlayerCommonSetHC(...) { return 0; }
extern "C" int stub_PB_PlayerNavigateHC_PB_PlayerNavigateHC(...) { return 0; }
extern "C" int stub_PB_Vector3_PB_Vector3(...) { return 0; }
extern "C" int stub_Quaternion_EulerAngle(...) { return 0; }
extern "C" int stub_RepeatedPtrFieldBase_Reserve(...) { return 0; }
extern "C" int stub_ResourceManager_blockLoad(...) { return 0; }
extern "C" int stub_StringTypeHandlerBase_New(...) { return (int)(uintptr_t)google::protobuf::internal::StringTypeHandlerBase::New(); }
extern "C" int stub_World_checkNoActorCollision(...) { return 0; }
extern "C" int stub_World_findBlockFast(...) { return 0; }
extern "C" int stub_World_getBiomeGen(...) { return 0; }
extern "C" int stub_World_getBlockBright(...) { return 0; }
extern "C" int stub_World_getBlockRaining(...) { return 0; }
extern "C" int stub_World_getChunk_2(...) { return 0; }
extern "C" int stub_World_getMiddleSolidOrLiquidBlock(...) { return 0; }
extern "C" int stub_World_getTopHeight(...) { return 0; }
extern "C" int stub_World_getWaterSurfaceBlock(...) { return 0; }
extern "C" int stub_World_isAnyBurning(...) { return 0; }
extern "C" int stub_World_trackActor(...) { return 0; }
extern "C" int stub_World_untrackActor(...) { return 0; }
// 0x00642370: PLT malloc, 参数是 32 位大小, 返回 32 位指针值.
extern "C" int stub_func_0x00642370(...) { va_list ap; va_start(ap, 0); int n = va_arg(ap, int); va_end(ap); return (int)(uintptr_t)std::malloc((size_t)(uint32_t)n); }
extern "C" int stub_func_0x006424e4(...) { return 0; }
extern "C" int stub_func_0x00642520(...) { return 0; }
extern "C" int stub_func_0x0064252c(...) { return 0; }
extern "C" int stub_func_0x00642538(...) { return 0; }
// PLT sqrtf real impl
extern "C" int stub_func_0x00642544(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); va_end(ap); float f=*(float*)(void*)&v0; float r=std::sqrt(f); return *(int*)(void*)&r; }
extern "C" int stub_func_0x006426b8(...) { return 0; }
extern "C" int stub_func_0x006426c4(...) { return 0; }
extern "C" int stub_func_0x006426dc(...) { return 0; }
extern "C" int stub_func_0x00645670(...) { return 0; }
extern "C" int stub_func_0x0068842c(...) { return 0; }
extern "C" int stub_func_0x00688794(...) { return 0; }
extern "C" int stub_func_0x006a7628(...) { return 0; }
extern "C" int stub_func_0x006a8958(...) { return 0; }
extern "C" int stub_func_0x00973928(...) { return 0; }
extern "C" int stub_func_0x00976420(...) { return 0; }
extern "C" int stub_func_0x0099fa00(...) { return 0; }
extern "C" int stub_func_0x00a8d5bc(...) { return 0; }
extern "C" int stub_func_0x00d295d8(...) { return 0; }
extern "C" int stub_func_0x00d29fb4(...) { return 0; }
extern "C" int stub_func_0x00d54e3c(...) { return 0; }
extern "C" int stub_func_0x00d55834(...) { return 0; }
extern "C" int stub_func_0x00d55bdc(...) { return 0; }
extern "C" int stub_func_0x00d55c60(...) { return 0; }
extern "C" int stub_func_0x00d56584(...) { return 0; }
extern "C" int stub_func_0x00d57120(...) { return 0; }
extern "C" int stub_func_0x00d57a30(...) { return 0; }
extern "C" int stub_func_0x00d582c8(...) { return 0; }
extern "C" int stub_func_0x00d658f4(...) { return 0; }
extern "C" int stub_func_0x00d65ab0(...) { return 0; }
extern "C" int stub_func_0x00d67588(...) { return 0; }
extern "C" int stub_func_0x00d67734(...) { return 0; }
extern "C" int stub_func_0x00d67914(...) { return 0; }
extern "C" int stub_func_0x00d67a8c(...) { return 0; }
extern "C" int stub_func_0x00d67e78(...) { return 0; }
extern "C" int stub_func_0x00d67f94(...) { return 0; }
extern "C" int stub_func_0x00d68cca(...) { return 0; }
extern "C" int stub_func_0x00d68d36(...) { return 0; }
extern "C" int stub_func_0x00d68f6c(...) { return 0; }
extern "C" int stub_func_0x00d691b8(...) { return 0; }
extern "C" int stub_func_0x00d6aa94(...) { return 0; }
extern "C" int stub_func_0x01841314(...) { return 0; }
extern "C" int stub_func_0x0185ead8(...) { return 0; }
extern "C" int stub_func_0x0185eda4(...) { return 0; }
extern "C" int stub_func_0x018700cc(...) { return 0; }
extern "C" int stub_func_0x0187020c(...) { return 0; }
extern "C" int stub_func_0x018702cc(...) { return 0; }
extern "C" int stub_func_0x01870a48(...) { return 0; }
extern "C" int stub_func_0x01870b58(...) { return 0; }
extern "C" int stub_func_0x01870f5c(...)
{
  // COW string 与 C 串的 compare(s) 非零判定: (string_slot, cstr).
  va_list ap;
  va_start(ap, 0);
  uint32_t strSlot = (uint32_t)va_arg(ap, int);
  uint32_t cstr = (uint32_t)va_arg(ap, int);
  va_end(ap);
  return gnustl_abi::compare_cstr(strSlot, (char const *)(uintptr_t)cstr) != 0 ? 1 : 0;
}
extern "C" int stub_func_0x01871148(...)
{
  // COW string rep 释放: 调用方已把引用计数减到 0, 这里释放 rep 块.
  va_list ap;
  va_start(ap, 0);
  uint32_t repBase = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::dispose_rep(repBase);
  return 0;
}
extern "C" int stub_func_0x0187157c(...)
{
  // COW string assign(char const*, size_type): (dst, cstr, len).
  va_list ap;
  va_start(ap, 0);
  uint32_t dst = (uint32_t)va_arg(ap, int);
  uint32_t src = (uint32_t)va_arg(ap, int);
  uint32_t len = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::assign_range(*(uint32_t *)(uintptr_t)dst, (char const *)(uintptr_t)src, len);
  return 0;
}
extern "C" int stub_func_0x01871e10(...)
{
  // COW string 拷贝赋值: (dst_slot, src_slot); 目标槽为空时跳过.
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  if (dstSlot == 0) {
    va_end(ap);
    return 0;
  }
  uint32_t srcSlot = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)dstSlot, *(uint32_t *)(uintptr_t)srcSlot);
  return 0;
}
extern "C" int stub_func_0x01871e84(...)
{
  // COW string 拷贝赋值: (dst_slot_addr, src_slot_addr).
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  uint32_t srcSlot = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)dstSlot, *(uint32_t *)(uintptr_t)srcSlot);
  return 0;
}
extern "C" int stub_func_0x01871f40(...) { return 0; }
extern "C" int stub_func_0x018722e4(...)
{
  // COW string 构造 basic_string(char const*, allocator): (dst_slot, cstr, scratch).
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  uint32_t src = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::construct_cstr(*(uint32_t *)(uintptr_t)dstSlot, (char const *)(uintptr_t)src);
  return 0;
}
extern "C" int stub_jsonxx_Object_operator_lshift(...) { return 0; }
extern "C" int stub_vector_downward_reallocate(...) { return 0; }
extern "C" int v2(...) { return 0; }

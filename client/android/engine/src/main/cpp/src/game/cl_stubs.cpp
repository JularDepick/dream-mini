#include "prelude.h"
#include "src/game/ActorLocoMotion.h"
#include "src/game/ClientActorMgr.h"
#include "src/game/ObserverEvent.h"
#include "gen/game/ActorBody.h"
#include "gen/game/ActorLiving.h"
#include "gen/game/BTreeIns.h"
#include "stubs.h"
#include "cl_stubs.h"
#include "gen/game/MobAttrib.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/PackContainer.h"
#include "gen/fs/FBSave.h"
#include <cstdarg>
#include <cstring>

extern "C" int ClientMob(...) { return 0; }
extern "C" int ParseAI(...) { return 0; }
extern "C" int SaveActorMods(...) { return 0; }
extern "C" int WrapAngleTo180(...) { return 0; }
extern "C" int getMusicPitch(...) { return 0; }
extern "C" int stub_AITask_addTask(...) { return 0; }
extern "C" int stub_AITask_canInterruptedByInteract(...) { return 0; }
extern "C" int stub_AITask_clearAllRunningTasks(...) { return 0; }
extern "C" int stub_AITask_onUpdateTasks(...) { return 0; }
extern "C" int stub_AITask_removeTask(...) { return 0; }
extern "C" int stub_ActorBody_addAnimModel(...) { return 0; }
extern "C" int stub_ActorBody_alterAvatarPartColor(...) { return 0; }
extern "C" int stub_ActorBody_attachUIModelView(...) { return 0; }
extern "C" int stub_ActorBody_createHPChangeText(...) { return 0; }
extern "C" int stub_ActorBody_detachUIModelView(...) { return 0; }
extern "C" int stub_ActorBody_exchangePartFace(...) { return 0; }
extern "C" int stub_ActorBody_initMonster(...) { return 0; }
extern "C" int stub_ActorBody_seqType2ID(...) {
  va_list ap; va_start(ap, 0);
  auto *body = (ActorBody *)(uintptr_t)va_arg(ap, uintptr_t);
  int type = va_arg(ap, int);
  va_end(ap);
  return body != 0 ? static_cast<int>(body->seqType2ID(type)) : 0;
}
extern "C" int stub_ActorBody_setScale(...) {
  va_list ap; va_start(ap, 0);
  auto *body = (ActorBody *)(uintptr_t)va_arg(ap, uintptr_t);
  uint32_t scaleBits = va_arg(ap, uint32_t);
  va_end(ap);
  float scale;
  std::memcpy(&scale, &scaleBits, sizeof(scale));
  if (body != 0) body->setScale(scale);
  return 0;
}
extern "C" int stub_ActorLiving_attackedFrom(...) { return 0; }
extern "C" int stub_ActorLiving_isSameTeam(...) {
  va_list ap; va_start(ap, 0);
  auto *self = (ActorLiving *)(uintptr_t)va_arg(ap, uintptr_t);
  auto *other = (ActorLiving *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return self != 0 ? static_cast<int>(self->isSameTeam(other)) : 0;
}
extern "C" int stub_ActorLiving_leaveWorld(...) {
  va_list ap; va_start(ap, 0);
  auto *self = (ActorLiving *)(uintptr_t)va_arg(ap, uintptr_t);
  int leaveFlag = va_arg(ap, int);
  va_end(ap);
  if (self != 0) self->leaveWorld(leaveFlag != 0);
  return 0;
}
extern "C" int stub_ActorLiving_playDeathSound(...) { return 0; }
extern "C" int stub_ActorLiving_playHurtSound(...) { return 0; }
extern "C" int stub_ActorLiving_playStepSound(...) { return 0; }
extern "C" int stub_ActorLiving_setScale(...) { return 0; }
extern "C" int stub_ActorLiving_tick(...) { return 0; }
extern "C" int stub_ActorLocoMotion_getOneNoOpaqueBlock(...) { return 0; }
extern "C" int stub_ActorLocoMotion_isInsideNoOxygenBlock(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ActorLocoMotion*)(uintptr_t)p0; return (int)(intptr_t)o->isInsideNoOxygenBlock(); }
extern "C" int stub_ActorLocoMotion_isInsideOpaqueBlock_2(...) { return 0; }
extern "C" int stub_ActorVillager_standUp(...) { return 0; }
extern "C" int stub_Array_get(...) { return 0; }
extern "C" int stub_BTManager_BTreeBindBlackboard(...) { return 0; }
extern "C" int stub_BTManager_CreateBTreeForTarget(...) { return 0; }
extern "C" int stub_BTManager_CreateBlackboard(...) { return 0; }
extern "C" int stub_BTManager_DestoryBlackboard(...) { return 0; }
extern "C" int stub_BTManager_DestroyBTree(...) { return 0; }
extern "C" int stub_BTreeIns_Reset(...) {
  va_list ap; va_start(ap, 0);
  auto *tree = (BTreeIns *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (tree != 0) tree->Reset();
  return 0;
}
extern "C" int stub_BTreeIns_SetActive(...) {
  va_list ap; va_start(ap, 0);
  auto *tree = (BTreeIns *)(uintptr_t)va_arg(ap, uintptr_t);
  int active = va_arg(ap, int);
  va_end(ap);
  if (tree != 0) tree->SetActive(active != 0);
  return 0;
}
extern "C" int stub_BackPackGrid_saveWithIndex(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; auto b=(flatbuffers::FlatBufferBuilder*)(uintptr_t)p1; return (int)(intptr_t)o->saveWithIndex(*b); }
extern "C" int stub_BackPackGrid_setEnchants(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); uintptr_t p2=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; o->setEnchants(p1,(int const*)p2); return 0; }
extern "C" int stub_BaseSettingManager_isOpenLevelModel(...) { return 0; }
extern "C" int stub_ClientActorArrow_shootArrow(...) { return 0; }
extern "C" int stub_ClientActorMgr_addMobSpawnNum(...) {
  va_list ap; va_start(ap, 0);
  auto *mgr = (ClientActorMgr *)(uintptr_t)va_arg(ap, uintptr_t);
  int type = va_arg(ap, int);
  int delta = va_arg(ap, int);
  va_end(ap);
  if (mgr != 0) mgr->addMobSpawnNum(type, delta);
  return 0;
}
extern "C" int stub_ClientActorMgr_minDistToPlayer(...) { return 0; }
extern "C" int stub_ClientActor_ActorCreateOnTrigger(...) { return 0; }
extern "C" int stub_ClientActor_attackedFromType(...) { return 0; }
extern "C" int stub_ClientActor_enterWorld(...) { return 0; }
extern "C" int stub_ClientActor_getAIMoveSpeed(...) { return 0; }
extern "C" int stub_ClientActor_getBeHurtTarget(...) { return 0; }
extern "C" int stub_ClientActor_getVerticalFaceSpeed(...) { return 0; }
extern "C" int stub_ClientActor_onCollideWithPlayer(...) { return 0; }
extern "C" int stub_ClientActor_playSound_2(...) { return 0; }
extern "C" int stub_ClientActor_saveActorCommon(...) { return 0; }
extern "C" int stub_ClientActor_setRiddenByActor(...) { return 0; }
extern "C" int stub_ClientActor_update(...) { return 0; }
extern "C" int stub_ClientItem_getItemArmorPosition(...) { return 0; }
extern "C" int stub_ClientPlayer_canShowInteract(...) { return 0; }
extern "C" int stub_ClientPlayer_defeatActorOnTrigger(...) { return 0; }
extern "C" int stub_ClientPlayer_getCurToolID(...) { return 0; }
extern "C" int stub_ClientPlayer_getGeniusValue(...) { return 0; }
extern "C" int stub_ClientPlayer_getRidingVehicle(...) { return 0; }
extern "C" int stub_ClientPlayer_shortcutItemUsed(...) { return 0; }
extern "C" int stub_ClientPlayer_updateTask(...) { return 0; }
extern "C" int stub_DefManager_getBuffDef(...) { return 0; }
extern "C" int stub_DefManager_getHorseDef(...) { return 0; }
extern "C" int stub_DefManager_getNpcPlotDefNum(...) { return 0; }
extern "C" int stub_DefManager_getNpcPlotIds(...) { return 0; }
extern "C" int stub_DefManager_getNpcShopDefNum(...) { return 0; }
extern "C" int stub_DefManager_getNpcShopIds(...) { return 0; }
extern "C" int stub_DefManager_getNpcShopNpcInnerId(...) { return 0; }
extern "C" int stub_DefManager_getNpcTaskDefNum(...) { return 0; }
extern "C" int stub_DefManager_getNpcTaskIds(...) { return 0; }
extern "C" int stub_DefManager_getRealStatusId(...) { return 0; }
extern "C" int stub_DefManager_getStatusDef(...) { return 0; }
extern "C" int stub_FBSave_CreateActorMob(...) { return 0; }
extern "C" int stub_FlatBufferBuilder_CreateString(...) { return 0; }
extern "C" int stub_GameEventQue_postMonsterDie(...) { return 0; }
extern "C" int stub_LivingAttrib_SetBuffTick(...) { return 0; }
extern "C" int stub_LivingAttrib_antiInjuryEnchant(...) { return 0; }
extern "C" int stub_LivingAttrib_applyEquips(...) { return 0; }
extern "C" int stub_LivingAttrib_getActorAttValueWithStatus(...) { return 0; }
extern "C" int stub_LivingAttrib_getArmorBaseLua(...) { return 0; }
extern "C" int stub_LivingAttrib_getAttackBaseLua(...) { return 0; }
extern "C" int stub_LivingAttrib_hasBuffByNature(...) { return 0; }
extern "C" int stub_LivingAttrib_removeBuffByNature(...) { return 0; }
extern "C" int stub_MobAttrib_defSpeed2MoveSpeed(...) { va_list ap; va_start(ap,0); int p0=va_arg(ap,int); va_end(ap); float r=MobAttrib::defSpeed2MoveSpeed(p0); int out; std::memcpy(&out,&r,sizeof(out)); return out; }
extern "C" int stub_MobAttrib_dropBagsItems(...) { return 0; }
extern "C" int stub_MobAttrib_dropOneEquipItem(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(MobAttrib*)(uintptr_t)p0; o->dropOneEquipItem((EQUIP_SLOT_TYPE)p1); return 0; }
extern "C" int stub_MobAttrib_equip(...) { return 0; }
extern "C" int stub_MobAttrib_getBags(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(MobAttrib*)(uintptr_t)p0; return (int)(intptr_t)o->getBags(); }
extern "C" int stub_MobAttrib_getFoodReduce(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(MobAttrib*)(uintptr_t)p0; return (int)(intptr_t)o->getFoodReduce(); }
extern "C" int stub_MobAttrib_getMaxFood(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(MobAttrib*)(uintptr_t)p0; return (int)(intptr_t)o->getMaxFood(); }
extern "C" int stub_MobAttrib_onCurToolUsed(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(MobAttrib*)(uintptr_t)p0; o->onCurToolUsed(p1); return 0; }
extern "C" int stub_MobAttrib_setBagItem(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); uintptr_t p2=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(MobAttrib*)(uintptr_t)p0; o->setBagItem(p1,(BackPackGrid*)(uintptr_t)p2); return 0; }
extern "C" int stub_MpGameSurviveCdnResMgr_hasRes(...) { return 0; }
extern "C" int stub_ObserverEvent_SetData_ActorAttr(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int attr = va_arg(ap, int);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_ActorAttr((OBACTORATTR)attr, value) : 0;
}
extern "C" int stub_ObserverEvent_SetData_Plot(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Plot(value) : 0;
}
extern "C" int stub_PackContainer_getItemCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(PackContainer*)(uintptr_t)p0; return o->getItemCount(p1); }
extern "C" int stub_PackContainer_removeItemByCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); auto o=(PackContainer*)(uintptr_t)p0; o->removeItemByCount(p1,p2); return 0; }
extern "C" int stub_PlayerAttrib_addLevelModelExp(...) { return 0; }
extern "C" int stub_ProjectileFactory_throwItemByMob(...) { return 0; }
extern "C" int stub_StatisticRainforest_onCondition_PlayerKillMonster(...) { return 0; }
extern "C" int stub_Text3D_setDescVisible(...) { return 0; }
extern "C" int stub_Text3D_setTextColor(...) { return 0; }
extern "C" int stub_Text3D_setVisible(...) { return 0; }
extern "C" int stub_VillagerAttrib_addHugger(...) { return 0; }
extern "C" int stub_WorldBonFire_wakeMobAndEndAttract(...) { return 0; }
extern "C" int stub_WorldManager_IsRentServerHost(...) { return 0; }
extern "C" int stub_World_clip(...) { return 0; }
extern "C" int stub_World_findAllBlock(...) { return 0; }
extern "C" int stub_World_getActorsOfTypeInBox_2(...) { return 0; }
extern "C" int stub_World_getBlockLightValue(...) { return 0; }
extern "C" int stub_World_getFullBlockLightValue(...) { return 0; }
extern "C" int stub_World_getRuleOptionID(...) { return 0; }
extern "C" int stub_World_isAnyLiquid(...) { return 0; }
extern "C" int stub_World_isThundering(...) { return 0; }
extern "C" int stub_World_mobDestroyBlock(...) { return 0; }
extern "C" int stub_func_0x006887fc(...) { return 0; }
extern "C" int stub_func_0x00689a48(...) { return 0; }
extern "C" int stub_func_0x00689edc(...) { return 0; }
extern "C" int stub_func_0x0069b6f8(...) { return 0; }
extern "C" int stub_func_0x0069c480(...) { return 0; }
extern "C" int stub_func_0x0069c5b0(...) { return 0; }
extern "C" int stub_func_0x0069c5c2(...) { return 0; }
extern "C" int stub_func_0x0069c5dc(...) { return 0; }
extern "C" int stub_func_0x0069c61a(...) { return 0; }
extern "C" int stub_func_0x0069c628(...) { return 0; }
extern "C" int stub_func_0x0069c62e(...) { return 0; }
extern "C" int stub_func_0x0069c634(...) { return 0; }
extern "C" int stub_func_0x0069e84c(...) { return 0; }
extern "C" int stub_func_0x00a37bd8(...) { return 0; }
extern "C" int stub_func_0x00a37d54(...) { return 0; }
extern "C" int stub_func_0x00a37d60(...) { return 0; }
extern "C" int stub_func_0x00a37d6c(...) { return 0; }
extern "C" int stub_func_0x00a37d90(...) { return 0; }
extern "C" int stub_func_0x00a37db0(...) { return 0; }
extern "C" int stub_func_0x00a37dbc(...) { return 0; }
extern "C" int stub_func_0x00a37dc8(...) { return 0; }
extern "C" int stub_func_0x00a37dd4(...) { return 0; }

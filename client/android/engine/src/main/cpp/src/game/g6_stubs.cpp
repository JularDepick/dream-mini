#include "prelude.h"
#include "stubs.h"
#include "g6_stubs.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/ObserverEvent.h"
#include "gen/game/WorldBed.h"
#include "game/ClientPlayer.h"
#include "game/GameEventQue.h"
#include <cstdarg>

extern "C" intptr_t stub_AIFunctionMgr_getDisposition(...) { return 0; }
extern "C" intptr_t stub_MobAttrib_MobAttrib(...) { return 0; }
extern "C" intptr_t stub_AITask_AITask(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAIComponent_MiniCodeAIComponent(...) { return 0; }
extern "C" intptr_t stub_UndoOperationRolePosition_UndoOperationRolePosition(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAI_Atk_MiniCodeAI_Atk(...) { return 0; }
extern "C" intptr_t stub_Array_dtor(...) { return 0; }
extern "C" intptr_t stub_ActorAttrib_getImmuneTypeByAttackType(...) { return 0; }
extern "C" intptr_t stub_ActorAttrib_onDie(...) { return 0; }
extern "C" intptr_t stub_ActorBody_setFaceModel(...) { return 0; }
extern "C" intptr_t stub_ActorBody_setHairColor(...) { return 0; }
extern "C" intptr_t stub_ActorChaosBall_ActorChaosBall_2(...) { return 0; }
extern "C" intptr_t stub_ActorLargeFireBall_ActorLargeFireBall_2(...) { return 0; }
extern "C" intptr_t stub_ActorLavaBall_ActorLavaBall_2(...) { return 0; }
extern "C" intptr_t stub_ActorLocoMotion_setLookDir(...) { return 0; }
extern "C" intptr_t stub_Array_import(...) { return 0; }
extern "C" intptr_t stub_Array_json(...) { return 0; }
extern "C" intptr_t stub_BackPackGrid_setUserdataStr(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=va_arg(ap,char const*); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; o->setUserdataStr(p1 != nullptr ? p1 : ""); return 0; }
extern "C" intptr_t stub_ClientActorMgr_selectNearAllMobs(...) { return 0; }
extern "C" intptr_t stub_ClientActorMgr_selectNearAllPlayers(...) { return 0; }
extern "C" intptr_t stub_ClientActorMgr_selectNearPlayer(...) { return 0; }
extern "C" intptr_t stub_ClientActorMgr_selectRandomPlayer(...) { return 0; }
extern "C" intptr_t stub_ClientActorMgr_spawnMob(...) { return 0; }
extern "C" intptr_t stub_ClientActor_getPosition_2(...) { return 0; }
extern "C" intptr_t stub_ClientActor_setBindChildren(...) { return 0; }
extern "C" intptr_t stub_ClientFlyMob_load(...) { return 0; }
extern "C" intptr_t stub_ClientMob_addBagsItem(...) { return 0; }
extern "C" intptr_t stub_ClientMob_doProjectileAttack(...) { return 0; }
extern "C" intptr_t stub_ClientMob_getDisplayName(...) { return 0; }
extern "C" intptr_t stub_ClientMob_initMobBody(...) { return 0; }
extern "C" intptr_t stub_ClientMob_load(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_ReportKillBoss(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_getCurShortcut(...) {
  va_list ap;
  va_start(ap, 0);
  auto *player = reinterpret_cast<ClientPlayer *>(va_arg(ap, uintptr_t));
  va_end(ap);
  return player != nullptr ? static_cast<intptr_t>(player->getCurShortcut()) : -1;
}
extern "C" intptr_t stub_DefManager_getHomeAnimalDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getMonsters(...) { return 0; }
extern "C" intptr_t stub_DefManager_getPetDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getWildmanNameDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getWildmanNameDefNum(...) { return 0; }
extern "C" intptr_t stub_EcosysUnitVoxelModel_removeToWorld(...) { return 0; }
extern "C" intptr_t stub_EffectManager_playSound_2(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorDragon(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorGhost(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorGiant(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorHalfGiant(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorPet(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorVillager(...) { return 0; }
extern "C" intptr_t stub_FileManager_isFileExist(...) { return 0; }
extern "C" intptr_t stub_GameEventQue_postBossState(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postBossState(first, second);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postGameDialogue(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int dialogue = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postGameDialogue(dialogue);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postMissionComplete(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int mission = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postMissionComplete(mission);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postOpenHomeNpc(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int npc = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postOpenHomeNpc(npc);
  return 0;
}
extern "C" intptr_t stub_HomeLandMgr_GetPrayStage(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_InteractPrayTree(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_createMobIcon(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_getHomeLandLivingData(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_getHomeLandLivingProgressData(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_updatePetPostion(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_updateViewAnimal(...) { return 0; }
extern "C" intptr_t stub_LivingAttrib_clearBuff(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAIComponent_onFinished(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAIComponent_start(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAIComponent_tick(...) { return 0; }
extern "C" intptr_t stub_MiniCodeCoord_MiniCodeCoord_2(...) { return 0; }
extern "C" intptr_t stub_MiniCodeCoord_toWCoord(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_notifyPosChanged(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_worldPos2BlockPos(...) { return 0; }
extern "C" intptr_t stub_MotionControl_update(...) { return 0; }
extern "C" intptr_t stub_ObserverEvent_SetData_HelperObjid(...) {
  va_list ap;
  va_start(ap, 0);
  auto *event = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  (void)va_arg(ap, int);
  uint32_t low = va_arg(ap, uint32_t);
  uint32_t high = va_arg(ap, uint32_t);
  va_end(ap);
  if (event == 0) return 0;
  int64_t id = (int64_t)((uint64_t)high << 32 | low);
  return event->SetData_HelperObjid(id);
}
extern "C" intptr_t stub_SouvenirMotion_attachPhysActor(...) { return 0; }
extern "C" intptr_t stub_SouvenirMotion_detachPhysActor(...) { return 0; }
extern "C" intptr_t stub_StatisticRainforest_reportKillBossByOldInterface(...) { return 0; }
extern "C" intptr_t stub_Text3D_setProgressBarOffset(...) { return 0; }
extern "C" intptr_t stub_Text3D_setProgressBarScale(...) { return 0; }
extern "C" intptr_t stub_Text3D_setProgressIcon(...) { return 0; }
extern "C" intptr_t stub_Text3D_setProgressOffset(...) { return 0; }
extern "C" intptr_t stub_Text3D_setProgressScale(...) { return 0; }
extern "C" intptr_t stub_Text3D_setProgressValue(...) { return 0; }
extern "C" intptr_t stub_Text3D_setProgressVisible(...) { return 0; }
extern "C" intptr_t stub_UndoOperationManager_saveJimuRunOperationBegin(...) { return 0; }
extern "C" intptr_t stub_UndoOperationManager_saveRolePosOperation(...) { return 0; }
extern "C" intptr_t stub_UndoOperationRolePosition_saveChangeStatus(...) { return 0; }
extern "C" intptr_t stub_VillagerAttrib_setExtremisVal(...) { return 0; }
extern "C" intptr_t stub_VillagerAttrib_setHugger(...) { return 0; }
extern "C" intptr_t stub_WorldBed_setBedStatus(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 != 0) ((WorldBed*)(uintptr_t)p0)->setBedStatus((short)p1); return 0; }
extern "C" intptr_t stub_WorldManager_addBossPoint(...) { return 0; }
extern "C" intptr_t stub_WorldManager_addNewVillager(...) { return 0; }
extern "C" intptr_t stub_WorldManager_addUnlockItem(...) { return 0; }
extern "C" intptr_t stub_WorldManager_changeVillageBedRelationship(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getMapData(...) { return 0; }
extern "C" intptr_t stub_WorldManager_redistributeVillagersByProfession(...) { return 0; }
extern "C" intptr_t stub_WorldManager_removeBossPoint(...) { return 0; }
extern "C" intptr_t stub_WorldManager_removeVillager(...) { return 0; }
extern "C" intptr_t stub_WorldManager_setTraderCertainID(...) { return 0; }
extern "C" intptr_t stub_World_getScene(...) { return 0; }
extern "C" intptr_t stub_World_syncLoadChunk_2(...) { return 0; }
extern "C" intptr_t stub_func_0x0064255c(...) { return 0; }
extern "C" intptr_t stub_func_0x00642568(...) { return 0; }
extern "C" intptr_t stub_func_0x00645608(...) { return 0; }
extern "C" intptr_t stub_func_0x00950400(...) { return 0; }
extern "C" intptr_t stub_func_0x00951d48(...) { return 0; }
extern "C" intptr_t stub_func_0x00cfb7ac(...) { return 0; }
extern "C" intptr_t stub_func_0x00d10924(...) { return 0; }
extern "C" intptr_t stub_func_0x00d48834(...) { return 0; }
extern "C" intptr_t stub_func_0x00d75d1c(...) { return 0; }

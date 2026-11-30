// GAMEPLAY-06 十二个游戏对象类的跨类依赖桩声明
// (temp/trials/gameplay06/mkstubs06.py 生成)
#ifndef ENGINE_GAME_G6_STUBS_H
#define ENGINE_GAME_G6_STUBS_H

#include "prelude.h"

extern "C" intptr_t stub_AIFunctionMgr_getDisposition(...);
extern "C" intptr_t stub_ActorAttrib_getImmuneTypeByAttackType(...);
extern "C" intptr_t stub_ActorAttrib_onDie(...);
extern "C" intptr_t stub_ActorBody_setFaceModel(...);
extern "C" intptr_t stub_ActorBody_setHairColor(...);
extern "C" intptr_t stub_ActorChaosBall_ActorChaosBall_2(...);
extern "C" intptr_t stub_ActorLargeFireBall_ActorLargeFireBall_2(...);
extern "C" intptr_t stub_ActorLavaBall_ActorLavaBall_2(...);
extern "C" intptr_t stub_ActorLocoMotion_setLookDir(...);
extern "C" intptr_t stub_Array_import(...);
extern "C" intptr_t stub_Array_json(...);
extern "C" intptr_t stub_BackPackGrid_setUserdataStr(...);
extern "C" intptr_t stub_ClientActorMgr_selectNearAllMobs(...);
extern "C" intptr_t stub_ClientActorMgr_selectNearAllPlayers(...);
extern "C" intptr_t stub_ClientActorMgr_selectNearPlayer(...);
extern "C" intptr_t stub_ClientActorMgr_selectRandomPlayer(...);
extern "C" intptr_t stub_ClientActorMgr_spawnMob(...);
extern "C" intptr_t stub_ClientActor_getPosition_2(...);
extern "C" intptr_t stub_ClientActor_setBindChildren(...);
extern "C" intptr_t stub_ClientFlyMob_load(...);
extern "C" intptr_t stub_ClientMob_addBagsItem(...);
extern "C" intptr_t stub_ClientMob_doProjectileAttack(...);
extern "C" intptr_t stub_ClientMob_getDisplayName(...);
extern "C" intptr_t stub_ClientMob_initMobBody(...);
extern "C" intptr_t stub_ClientMob_load(...);
extern "C" intptr_t stub_ClientPlayer_ReportKillBoss(...);
extern "C" intptr_t stub_ClientPlayer_getCurShortcut(...);
extern "C" intptr_t stub_DefManager_getHomeAnimalDef(...);
extern "C" intptr_t stub_DefManager_getMonsters(...);
extern "C" intptr_t stub_DefManager_getPetDef(...);
extern "C" intptr_t stub_DefManager_getWildmanNameDef(...);
extern "C" intptr_t stub_DefManager_getWildmanNameDefNum(...);
extern "C" intptr_t stub_EcosysUnitVoxelModel_removeToWorld(...);
extern "C" intptr_t stub_EffectManager_playSound_2(...);
extern "C" intptr_t stub_FBSave_CreateActorDragon(...);
extern "C" intptr_t stub_FBSave_CreateActorGhost(...);
extern "C" intptr_t stub_FBSave_CreateActorGiant(...);
extern "C" intptr_t stub_FBSave_CreateActorHalfGiant(...);
extern "C" intptr_t stub_FBSave_CreateActorPet(...);
extern "C" intptr_t stub_FBSave_CreateActorVillager(...);
extern "C" intptr_t stub_FileManager_isFileExist(...);
extern "C" intptr_t stub_GameEventQue_postBossState(...);
extern "C" intptr_t stub_GameEventQue_postGameDialogue(...);
extern "C" intptr_t stub_GameEventQue_postMissionComplete(...);
extern "C" intptr_t stub_GameEventQue_postOpenHomeNpc(...);
extern "C" intptr_t stub_HomeLandMgr_GetPrayStage(...);
extern "C" intptr_t stub_HomeLandMgr_InteractPrayTree(...);
extern "C" intptr_t stub_HomeLandMgr_createMobIcon(...);
extern "C" intptr_t stub_HomeLandMgr_getHomeLandLivingData(...);
extern "C" intptr_t stub_HomeLandMgr_getHomeLandLivingProgressData(...);
extern "C" intptr_t stub_HomeLandMgr_updatePetPostion(...);
extern "C" intptr_t stub_HomeLandMgr_updateViewAnimal(...);
extern "C" intptr_t stub_LivingAttrib_clearBuff(...);
extern "C" intptr_t stub_MiniCodeAIComponent_onFinished(...);
extern "C" intptr_t stub_MiniCodeAIComponent_start(...);
extern "C" intptr_t stub_MiniCodeAIComponent_tick(...);
extern "C" intptr_t stub_MiniCodeCoord_MiniCodeCoord_2(...);
extern "C" intptr_t stub_MiniCodeCoord_toWCoord(...);
extern "C" intptr_t stub_MiniCodeManager_notifyPosChanged(...);
extern "C" intptr_t stub_MiniCodeManager_worldPos2BlockPos(...);
extern "C" intptr_t stub_MotionControl_update(...);
extern "C" intptr_t stub_ObserverEvent_SetData_HelperObjid(...);
extern "C" intptr_t stub_SouvenirMotion_attachPhysActor(...);
extern "C" intptr_t stub_SouvenirMotion_detachPhysActor(...);
extern "C" intptr_t stub_StatisticRainforest_reportKillBossByOldInterface(...);
extern "C" intptr_t stub_Text3D_setProgressBarOffset(...);
extern "C" intptr_t stub_Text3D_setProgressBarScale(...);
extern "C" intptr_t stub_Text3D_setProgressIcon(...);
extern "C" intptr_t stub_Text3D_setProgressOffset(...);
extern "C" intptr_t stub_Text3D_setProgressScale(...);
extern "C" intptr_t stub_Text3D_setProgressValue(...);
extern "C" intptr_t stub_Text3D_setProgressVisible(...);
extern "C" intptr_t stub_UndoOperationManager_saveJimuRunOperationBegin(...);
extern "C" intptr_t stub_UndoOperationManager_saveRolePosOperation(...);
extern "C" intptr_t stub_UndoOperationRolePosition_saveChangeStatus(...);
extern "C" intptr_t stub_VillagerAttrib_setExtremisVal(...);
extern "C" intptr_t stub_VillagerAttrib_setHugger(...);
extern "C" intptr_t stub_WorldBed_setBedStatus(...);
extern "C" intptr_t stub_WorldManager_addBossPoint(...);
extern "C" intptr_t stub_WorldManager_addNewVillager(...);
extern "C" intptr_t stub_WorldManager_addUnlockItem(...);
extern "C" intptr_t stub_WorldManager_changeVillageBedRelationship(...);
extern "C" intptr_t stub_WorldManager_getMapData(...);
extern "C" intptr_t stub_WorldManager_redistributeVillagersByProfession(...);
extern "C" intptr_t stub_WorldManager_removeBossPoint(...);
extern "C" intptr_t stub_WorldManager_removeVillager(...);
extern "C" intptr_t stub_WorldManager_setTraderCertainID(...);
extern "C" intptr_t stub_World_getScene(...);
extern "C" intptr_t stub_World_syncLoadChunk_2(...);
extern "C" intptr_t stub_func_0x0064255c(...);
extern "C" intptr_t stub_func_0x00642568(...);
extern "C" intptr_t stub_func_0x00645608(...);
extern "C" intptr_t stub_func_0x00950400(...);
extern "C" intptr_t stub_MobAttrib_MobAttrib(...);
extern "C" intptr_t stub_AITask_AITask(...);
extern "C" intptr_t stub_MiniCodeAIComponent_MiniCodeAIComponent(...);
extern "C" intptr_t stub_UndoOperationRolePosition_UndoOperationRolePosition(...);
extern "C" intptr_t stub_MiniCodeAI_Atk_MiniCodeAI_Atk(...);
extern "C" intptr_t stub_Array_dtor(...);
extern "C" intptr_t stub_func_0x00951d48(...);
extern "C" intptr_t stub_func_0x00cfb7ac(...);
extern "C" intptr_t stub_func_0x00d10924(...);
extern "C" intptr_t stub_func_0x00d48834(...);
extern "C" intptr_t stub_func_0x00d75d1c(...);

// ARM 的 64 位乘法内建 (原库 __aeabi_lmul 的 4 段实参形态)
static inline int64_t __aeabi_lmul(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi)
{
    int64_t a = (int64_t)(((uint64_t)ahi << 32) | alo);
    int64_t b = (int64_t)(((uint64_t)bhi << 32) | blo);
    return (int64_t)((uint64_t)a * (uint64_t)b);
}
static inline uint32_t __gnu_thumb1_case_uqi(...) { return 0; }
static inline int64_t __aeabi_lmul(int64_t a, int64_t b)
{
    return (int64_t)((uint64_t)a * (uint64_t)b);
}

#endif

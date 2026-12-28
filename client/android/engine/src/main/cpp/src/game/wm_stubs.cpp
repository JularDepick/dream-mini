#include "prelude.h"
#include "wm_stubs.h"
#include "gen/gnustl_abi.h"
#include <cstdarg>
#include <new>
#include "game/ClientAccountMgr.h"
#include "game/ClientActorMgr.h"
#include "game/ObserverEvent.h"
#include "gen/game/CameraManager.h"
#include "gen/game/Ogre.h"
#include "gen/game/Section.h"
#include "gen/game/VillageInfo.h"

extern "C" int AddBossToMapData(...) { return 0; }
extern "C" int IsBlockCollideWithRay(...) { return 0; }
extern "C" int NotUsed(...) { return 0; }
extern "C" int _Reset(...) { return 0; }
extern "C" int blockLightingChange(...) { return 0; }
extern "C" int blockLightingChange_2(...) { return 0; }
extern "C" int getBlockLightValue2_2(...) { return 0; }
extern "C" int getChunk(...) { return 0; }
extern "C" int getChunk_2(...) { return 0; }
extern "C" int intbound(...) { return 0; }
extern "C" int stub_AchievementManager_saveWorldAchievements(...) { return 0; }
extern "C" int stub_ActorFirework_create_2(...) { return 0; }
extern "C" int stub_ActorMechaUnit_addCollisionDetect(...) { return 0; }
extern "C" int stub_ActorMechaUnit_intersectBox(...) { return 0; }
extern "C" int stub_ActorVehicleAssemble_checkIntersectBox(...) { return 0; }
extern "C" int stub_ActorVehicleAssemble_intersectBox(...) { return 0; }
extern "C" int stub_ActorVehicleAssemble_isBoxIntersect(...) { return 0; }
extern "C" int stub_BTManager_BTManager(...) { return 0; }
extern "C" int stub_BTManager_Tick(...) { return 0; }
extern "C" int stub_BackPack_setItem(...) { return 0; }
extern "C" int stub_BaseSettingManager_BaseSettingManager(...) { return 0; }
extern "C" int stub_BaseSettingManager_fitWithOldRules(...) { return 0; }
extern "C" int stub_BaseSettingManager_getCurEnableTeams(...) { return 0; }
extern "C" int stub_BaseSettingManager_getNeedShowIntroFrame(...) { return 0; }
extern "C" int stub_BaseSettingManager_getPlayerPermit(...) { return 0; }
extern "C" int stub_BaseSettingManager_getTeamAssignMode(...) { return 0; }
extern "C" int stub_BaseSettingManager_getTeamPlayerNum(...) { return 0; }
extern "C" int stub_BaseSettingManager_load(...) { return 0; }
extern "C" int stub_BaseSettingManager_save(...) { return 0; }
extern "C" int stub_BlockMaterialMgr_resetBlockSettingAtt(...) { return 0; }
extern "C" int stub_BlockMaterialMgr_saveBlockSettingAtt(...) { return 0; }
extern "C" int stub_BlockMaterialMgr_update(...) { return 0; }
extern "C" int stub_BlockMaterial_canPutOntoFace_2(...) { return 0; }
extern "C" int stub_BlockMaterial_canPutOntoPos_2(...) { return 0; }
extern "C" int stub_BlockMaterial_getBlockSettingAttState(...) { return 0; }
extern "C" int stub_BlockMaterial_isNormalCube(...) { return 0; }
extern "C" int stub_BlockMaterial_setBlockSettingAttState(...) { return 0; }
extern "C" int stub_BlockPortal_tryCreatePortal(...) { return 0; }
extern "C" int stub_BlockTickMgr_BlockTickMgr(...) { return 0; }
extern "C" int stub_Block_setAll(...) { return 0; }
extern "C" int stub_BluePrintMgr_addBluePrintArea(...) { return 0; }
extern "C" int stub_BluePrintMgr_createBluePrint(...) { return 0; }
extern "C" int stub_BluePrintMgr_getBluePrint(...) { return 0; }
extern "C" int stub_BluePrintMgr_leaveWorld(...) { return 0; }
extern "C" int stub_BluePrintMgr_saveWaitLoadBluePrintAreas(...) { return 0; }
extern "C" int stub_CTriggerLivingToolMgr_leaveWorld(...) { return 0; }
extern "C" int stub_CTriggerObjLibManager_CTriggerObjLibManager(...) { return 0; }
extern "C" int stub_CTriggerObjLibManager_NeedSave(...) { return 0; }
extern "C" int stub_CTriggerObjLibManager_Save(...) { return 0; }
extern "C" int stub_CTriggerObjLibManager_UpdateAreaRect(...) { return 0; }
extern "C" int stub_CTriggerObjLibManager_onGotoToolMode(...) { return 0; }
extern "C" int stub_CalcSectionMeshThread_checkMustRlease(...) { return 0; }
extern "C" int stub_CameraConfig_CameraConfig(...) { return 0; }
extern "C" int stub_CameraConfig_CameraConfig_2(...) { return 0; }
extern "C" int stub_CameraConfig_getCameraLookDir(...) { return 0; }
extern "C" int stub_CameraConfig_getCameraPosition(...) { return 0; }
extern "C" int stub_CameraConfig_load(...) { return 0; }
extern "C" int stub_CameraConfig_save(...) { return 0; }
extern "C" int stub_CameraConfig_setCameraLookDir(...) { return 0; }
extern "C" int stub_CameraConfig_setCameraPosition(...) { return 0; }
extern "C" int stub_CameraManager_switchCameraControleType(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<CameraManager *>(va_arg(ap, uintptr_t));
  auto type = static_cast<CameraControlType>(va_arg(ap, int));
  va_end(ap);
  if (mgr != nullptr) mgr->switchCameraControleType(type);
  return 0;
}
extern "C" int stub_ChangeModelMgr_Clear(...) { return 0; }
extern "C" int stub_ChunkGenAirIsland_ChunkGenAirIsland(...) { return 0; }
extern "C" int stub_ChunkGenCustomize_ChunkGenCustomize(...) { return 0; }
extern "C" int stub_ChunkGenEarthCore_ChunkGenEarthCore(...) { return 0; }
extern "C" int stub_ChunkGenFlat_ChunkGenFlat(...) { return 0; }
extern "C" int stub_ChunkGenNormal_ChunkGenNormal(...) { return 0; }
extern "C" int stub_ChunkGenPlanetSpace_ChunkGenPlanetSpace(...) { return 0; }
extern "C" int stub_ChunkGenerator_check(...) { return 0; }
extern "C" int stub_ChunkGenerator_getModelGen(...) { return 0; }
extern "C" int stub_ChunkGenerator_startThread(...) { return 0; }
extern "C" int stub_ChunkGenerator_stopThread(...) { return 0; }
extern "C" int stub_ChunkIOMgr_ChunkIOMgr(...) { return 0; }
extern "C" int stub_ChunkIOMgr_getEncryptMd5(...) { return 0; }
extern "C" int stub_ChunkIOMgr_pushCmd(...) { return 0; }
extern "C" int stub_ChunkIOMgr_pushCmd_2(...) { return 0; }
extern "C" int stub_ChunkIOMgr_tick(...) { return 0; }
extern "C" int stub_ChunkRandGen_ChunkRandGen(...) { return 0; }
extern "C" int stub_ChunkRandGen_ChunkRandGen_2(...) { return 0; }
extern "C" int stub_ChunkRandGen_getSeed(...) { return 0; }
extern "C" int stub_ChunkRandGen_setSeed64(...) { return 0; }
extern "C" int stub_ChunkRegionFile_ChunkRegionFile(...) { return 0; }
extern "C" int stub_ChunkRegionFile_index2XZ(...) { return 0; }
extern "C" int stub_ChunkRegionFile_loadChunk(...) { return 0; }
extern "C" int stub_ChunkRegionFile_openFileWithPath(...) { return 0; }
extern "C" int stub_ChunkRegionFile_reSaveAllChunk(...) { return 0; }
extern "C" int stub_ChunkRegionFile_saveChunk(...) { return 0; }
extern "C" int stub_ChunkViewerList_ChunkViewerList(...) { return 0; }
extern "C" int stub_ChunkViewerList_addViewer(...) { return 0; }
extern "C" int stub_ChunkViewerList_clearDirtyWatchers(...) { return 0; }
extern "C" int stub_ChunkViewerList_flushSendUpdate(...) { return 0; }
extern "C" int stub_ChunkViewerList_onBlockChange(...) { return 0; }
extern "C" int stub_ChunkViewerList_removeViewer(...) { return 0; }
extern "C" int stub_ChunkViewerList_setChunk(...) { return 0; }
extern "C" int stub_Chunk_clearPhysActor(...) { return 0; }
extern "C" int stub_Chunk_genMesh(...) { return 0; }
extern "C" int stub_Chunk_getPrecipitationHeight(...) { return 0; }
extern "C" int stub_Chunk_getSearchBlocks(...) { return 0; }
extern "C" int stub_Chunk_markLightDirty(...) { return 0; }
extern "C" int stub_Chunk_needSave(...) { return 0; }
extern "C" int stub_Chunk_onEnterWorld(...) { return 0; }
extern "C" int stub_Chunk_onLeaveWorld(...) { return 0; }
extern "C" int stub_Chunk_saveDBBuffer(...) { return 0; }
extern "C" int stub_Chunk_setBlockAll(...) { return 0; }
extern "C" int stub_Chunk_setBlockData(...) { return 0; }
extern "C" int stub_Chunk_setBlockLight(...) { return 0; }
extern "C" int stub_ClientAccountMgr_findWorldDesc(...) { return 0; }
extern "C" int stub_ClientAccountMgr_getHeadFrameId(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientAccountMgr*)(uintptr_t)p0; return (int)(intptr_t)o->getHeadFrameId(); }
extern "C" int stub_ClientActorArrow_shootArrowAuto(...) { return 0; }
extern "C" int stub_ClientActorImpulse_shootImpulseAuto(...) { return 0; }
extern "C" int stub_ClientActorMgr_ClientActorMgr(...) { return 0; }
extern "C" int stub_ClientActorMgr_areAllPlayersAsleep(...) { return 0; }
extern "C" int stub_ClientActorMgr_getIthPlayer(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<ClientActorMgr *>(va_arg(ap, uintptr_t));
  int index = va_arg(ap, int);
  va_end(ap);
  if (mgr == 0) return 0;
  return reinterpret_cast<intptr_t>(mgr->getIthPlayer(index));
}
extern "C" int stub_ClientActorMgr_getNumPlayer(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<ClientActorMgr *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (mgr == 0) return 0;
  return mgr->getNumPlayer();
}
extern "C" int stub_ClientActorMgr_isActorExist(...) { return 0; }
extern "C" int stub_ClientActorMgr_prepareTick(...) { return 0; }
extern "C" int stub_ClientActorMgr_resetByToggleGameMakerMode(...) { return 0; }
extern "C" int stub_ClientActorMgr_setMobGen(...) { return 0; }
extern "C" int stub_ClientActorMgr_spawnActor_2(...) { return 0; }
extern "C" int stub_ClientActorMgr_tick(...) { return 0; }
extern "C" int stub_ClientActorMgr_update(...) { return 0; }
extern "C" int stub_ClientActorMgr_wakeAllPlayers(...) { return 0; }
extern "C" int stub_ClientActorProjectile_setShootingActor(...) { return 0; }
extern "C" int stub_ClientActorProjectile_shootProjectileAuto(...) { return 0; }
extern "C" int stub_ClientActorThrowable_throwItemAuto(...) { return 0; }
extern "C" int stub_ClientActor_getCurObjId(...) { return 0; }
extern "C" int stub_ClientActor_getSquareDistToPos(...) { return 0; }
extern "C" int stub_ClientActor_setFacePitch(...) { return 0; }
extern "C" int stub_ClientActor_setFaceYaw(...) { return 0; }
extern "C" int stub_ClientActor_setPosition_2(...) { return 0; }
extern "C" int stub_ClientActor_stopSoundByTrigger(...) { return 0; }
extern "C" int stub_ClientCSMgr_alterWorldType(...) { return 0; }
extern "C" int stub_ClientCSMgr_changeMaxPlayers(...) { return 0; }
extern "C" int stub_ClientCSMgr_findWorldDesc(...) { return 0; }
extern "C" int stub_ClientCSMgr_getTerrainTypeByFile(...) { return 0; }
extern "C" int stub_ClientCSMgr_setHGWorldListDirty(...) { return 0; }
extern "C" int stub_ClientCSMgr_setWorldListDirty(...) { return 0; }
extern "C" int stub_ClientItem_getItemID(...) { return 0; }
extern "C" int stub_ClientManager_getEnterParam(...) { return 0; }
extern "C" int stub_ClientManager_playMusic(...) { return 0; }
extern "C" int stub_ClientManager_stopMusic(...) { return 0; }
extern "C" int stub_ClientPlayer_ClientPlayer(...) { return 0; }
extern "C" int stub_ClientPlayer_addSFActivity(...) { return 0; }
extern "C" int stub_ClientPlayer_applyEquips(...) { return 0; }
extern "C" int stub_ClientPlayer_getGameResults(...) { return 0; }
extern "C" int stub_ClientPlayer_getNickname(...) { return 0; }
extern "C" int stub_ClientPlayer_getRealLandingPoint(...) { return 0; }
extern "C" int stub_ClientPlayer_gotoSpawnPoint(...) { return 0; }
extern "C" int stub_ClientPlayer_gotoTeleportPos(...) { return 0; }
extern "C" int stub_ClientPlayer_gotoTransferPos(...) { return 0; }
extern "C" int stub_ClientPlayer_saveToFile(...) { return 0; }
extern "C" int stub_ClientPlayer_stopMusicByTrigger(...) { return 0; }
extern "C" int stub_ClientPlayer_teleportRidingRocket(...) { return 0; }
extern "C" int stub_CollisionDetect_CollisionDetect(...) { return 0; }
extern "C" int stub_CollisionDetect_addObstacle(...) { return 0; }
extern "C" int stub_CollisionDetect_intersectBox(...) { return 0; }
extern "C" int stub_CollisionDetect_moveBox(...) { return 0; }
extern "C" int stub_CollisionDetect_reset(...) { return 0; }
extern "C" int stub_CollisionDetect_reset_2(...) { return 0; }
extern "C" int stub_CompressTool_CompressTool(...) { return 0; }
extern "C" int stub_CompressTool_compress(...) { return 0; }
extern "C" int stub_CompressTool_decompress(...) { return 0; }
extern "C" int stub_CustomModelMgr_addCustomItemData(...) { return 0; }
extern "C" int stub_CustomModelMgr_checkDefByCustomItem(...) { return 0; }
extern "C" int stub_CustomModelMgr_leaveWorld(...) { return 0; }
extern "C" int stub_CustomModelMgr_reEncryptCustomActor(...) { return 0; }
extern "C" int stub_CustomModelMgr_reEncryptCustomModelData(...) { return 0; }
extern "C" int stub_CustomModelMgr_reEncryptDownloadModLibRes(...) { return 0; }
extern "C" int stub_CustomModelMgr_reEncryptDownloadModelRes(...) { return 0; }
extern "C" int stub_CustomMotionMgr_leaveWorld(...) { return 0; }
extern "C" int stub_CustomMotionMgr_reEncryptCustomMotion(...) { return 0; }
extern "C" int stub_DefManager_checkCrcCode(...) { return 0; }
extern "C" int stub_DefManager_getBiomeDef(...) { return 0; }
extern "C" int stub_DefManager_getNpcShopChangeConfigStatus(...) { return 0; }
extern "C" int stub_DefManager_getProjectileDef(...) { return 0; }
extern "C" int stub_DefManager_setNpcShopChangeConfigStatus(...) { return 0; }
extern "C" int stub_DirVisitorDeleteFileByExt_DirVisitorDeleteFileByExt(...) { return 0; }
extern "C" int stub_DirVisitor_deleteFile(...) { return 0; }
extern "C" int stub_DirVisitor_renameFile(...) { return 0; }
extern "C" int stub_DirVisitor_setRoot(...) { return 0; }
extern "C" int stub_EffectManager_BroadcastEffectOnEnterWorld(...) { return 0; }
extern "C" int stub_EffectManager_BroadcastSoundsOnEnterWorld(...) { return 0; }
extern "C" int stub_EffectManager_EffectManager(...) { return 0; }
extern "C" int stub_EffectManager_clearParticleEffect(...) { return 0; }
extern "C" int stub_EffectManager_playParticleEffectForTrigger(...) { return 0; }
extern "C" int stub_EffectManager_playPosSound(...) { return 0; }
extern "C" int stub_EffectManager_setParticleEffectScale(...) { return 0; }
extern "C" int stub_EffectManager_stopAllSoundEffects(...) { return 0; }
extern "C" int stub_EffectManager_stopParticleEffect(...) { return 0; }
extern "C" int stub_EffectManager_stopPosSound(...) { return 0; }
extern "C" int stub_EffectManager_tick(...) { return 0; }
extern "C" int stub_EffectManager_update(...) { return 0; }
extern "C" int stub_Environment_Environment(...) { return 0; }
extern "C" int stub_Environment_getRainStrength(...) { return 0; }
extern "C" int stub_Environment_getThunderStrength(...) { return 0; }
extern "C" int stub_Environment_load(...) { return 0; }
extern "C" int stub_Environment_resetRainThunder(...) { return 0; }
extern "C" int stub_Environment_save(...) { return 0; }
extern "C" int stub_ExplosionDir_doExplosionA(...) { return 0; }
extern "C" int stub_ExplosionDir_doExplosionB(...) { return 0; }
extern "C" int stub_ExplosionGeneral_doExplosionA(...) { return 0; }
extern "C" int stub_ExplosionGeneral_doExplosionB(...) { return 0; }
extern "C" int stub_Explosion_Explosion(...) { return 0; }
extern "C" int stub_FBSave_CreateCreatingGodTemple(...) { return 0; }
extern "C" int stub_FBSave_CreateNpcShopSkuData_w(...) { return 0; }
extern "C" int stub_FBSave_CreateRainforestArchitectures(...) { return 0; }
extern "C" int stub_FBSave_CreateVillageBedRelationship(...) { return 0; }
extern "C" int stub_FBSave_CreateVillageData(...) { return 0; }
extern "C" int stub_FBSave_CreateVillageHelperRelationship(...) { return 0; }
extern "C" int stub_FBSave_CreateWorldGlobal(...) { return 0; }
extern "C" int stub_FBSave_CreateWorldMap(...) { return 0; }
extern "C" int stub_FBSave_CreateWorldMapBoss(...) { return 0; }
extern "C" int stub_FlatBufferBuilder_AddStruct(...) { return 0; }
extern "C" int stub_FlatBufferBuilder_CreateVector(...) { return 0; }
extern "C" int stub_FlatBufferBuilder_CreateVectorOfStructs(...) { return 0; }
extern "C" int stub_FlatBufferBuilder_EndTable(...) { return 0; }
extern "C" int stub_FlatBufferBuilder_PushElement(...) { return 0; }
extern "C" int stub_FlatBufferBuilder_StartVector(...) { return 0; }
extern "C" int stub_FluidBlockMaterial_velocityToAddToEntity(...) { return 0; }
extern "C" int stub_FullyCustomModelMgr_leaveWorld(...) { return 0; }
extern "C" int stub_FullyCustomModelMgr_reEncryptFullyCustomModelData(...) { return 0; }
extern "C" int stub_GameMakerManager_GameMakerManager(...) { return 0; }
extern "C" int stub_GameMakerManager_clearEventScripts(...) { return 0; }
extern "C" int stub_GameMakerManager_confirmInitialPoint(...) { return 0; }
extern "C" int stub_GameMakerManager_getPrePoint(...) { return 0; }
extern "C" int stub_GameMakerManager_getRuleOptionID(...) { return 0; }
extern "C" int stub_GameMakerManager_getSpawnPoint_2(...) { return 0; }
extern "C" int stub_GameMakerManager_getTeamScore(...) { return 0; }
extern "C" int stub_GameMakerManager_initPlayerAttr(...) { return 0; }
extern "C" int stub_GameMakerManager_initPlayerPermit(...) { return 0; }
extern "C" int stub_GameMakerManager_load(...) { return 0; }
extern "C" int stub_GameMakerManager_loadFileByToggleGameMakerMode(...) { return 0; }
extern "C" int stub_GameMakerManager_loadGameRule(...) { return 0; }
extern "C" int stub_GameMakerManager_onGameLoad(...) { return 0; }
extern "C" int stub_GameMakerManager_onGameStart(...) { return 0; }
extern "C" int stub_GameMakerManager_resetGameRuleOptions(...) { return 0; }
extern "C" int stub_GameMakerManager_save(...) { return 0; }
extern "C" int stub_GameMakerManager_setCustomGameStage(...) { return 0; }
extern "C" int stub_GameMakerManager_setGameRule(...) { return 0; }
extern "C" int stub_GameMakerManager_setNearestGameRule(...) { return 0; }
extern "C" int stub_GameMakerManager_tickRunMode(...) { return 0; }
extern "C" int stub_GameMakerManager_tickRunModeClient(...) { return 0; }
extern "C" int stub_GameNetManager_leaveRentRoom(...) { return 0; }
extern "C" int stub_GameNetManager_sendToClientMulti(...) { return 0; }
extern "C" int stub_GodTempleCreate_GodTempleCreate(...) { return 0; }
extern "C" int stub_GodTempleCreate_update(...) { return 0; }
extern "C" int stub_GraphicsMgr_GraphicsMgr(...) { return 0; }
extern "C" int stub_GraphicsMgr_SnycGraphicsData(...) { return 0; }
extern "C" int stub_GraphicsMgr_clear(...) { return 0; }
extern "C" int stub_GraphicsMgr_createFloatingTextByObj(...) { return 0; }
extern "C" int stub_GraphicsMgr_createFloatingTextByPos(...) { return 0; }
extern "C" int stub_GraphicsMgr_createGraphicsProgressByObj(...) { return 0; }
extern "C" int stub_GraphicsMgr_createGraphicsProgressByPos(...) { return 0; }
extern "C" int stub_GraphicsMgr_createGraphicsTextByObj(...) { return 0; }
extern "C" int stub_GraphicsMgr_createGraphicsTextByPos(...) { return 0; }
extern "C" int stub_GraphicsMgr_removeGraphicsByObj(...) { return 0; }
extern "C" int stub_GraphicsMgr_removeGraphicsByPos(...) { return 0; }
extern "C" int stub_GraphicsMgr_updateGraphicsById(...) { return 0; }
extern "C" int stub_GraphicsMgr_updateGraphicsTextById(...) { return 0; }
extern "C" int stub_HomeLandMgr_getHomeRegionConfig(...) { return 0; }
extern "C" int stub_ImportCustomModelMgr_leaveWorld(...) { return 0; }
extern "C" int stub_ImportCustomModelMgr_reEncryptImportCustomModel(...) { return 0; }
extern "C" int stub_ItemIconMgr_update(...) { return 0; }
extern "C" int stub_MiniCodeManager_checkEduScripts(...) { return 0; }
extern "C" int stub_MiniCodeManager_clearUndoRedoBlocksInfo(...) { return 0; }
extern "C" int stub_MiniCodeManager_getAutoSaveFlag(...) { return 0; }
extern "C" int stub_MiniCodeManager_registerEventByKey(...) { return 0; }
extern "C" int stub_MiniCodeManager_releaseEduScript(...) { return 0; }
extern "C" int stub_MiniCodeManager_showFloatingMsg(...) { return 0; }
extern "C" int stub_ModManager_reEncryptPkgMod(...) { return 0; }
extern "C" int stub_MpActorManager_MpActorManager(...) { return 0; }
extern "C" int stub_MpActorManager_tick(...) { return 0; }
extern "C" int stub_MpActorManager_trackActor(...) { return 0; }
extern "C" int stub_MpActorManager_untrackActor(...) { return 0; }
extern "C" int stub_MpGameSurviveCdnResMgr_MpGameSurviveCdnResMgr(...) { return 0; }
extern "C" int stub_MpGameSurviveCdnResMgr_addWaitDownloadRes(...) { return 0; }
extern "C" int stub_MpGameSurviveCdnResMgr_tick(...) { return 0; }
extern "C" int stub_NpcShopDef_NpcShopDef(...) { return 0; }
extern "C" int stub_OSThread_OSThread(...) { return 0; }
extern "C" int stub_ObjectEventManager_ObjectEventManager(...) { return 0; }
extern "C" int stub_ObserverEvent_SetData_Time(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Time(first, second) : 0;
}
extern "C" int stub_Ogre_OppoHyperBoostGameActionBurst(...) {
  va_list ap;
  va_start(ap, 0);
  int action = va_arg(ap, int);
  va_end(ap);
  Ogre::OppoHyperBoostGameActionBurst(action);
  return 0;
}
extern "C" int stub_PB_ActorTeleportHC_PB_ActorTeleportHC(...) { return 0; }
extern "C" int stub_PB_CloudRoomStatusTimeHC_PB_CloudRoomStatusTimeHC(...) { return 0; }
extern "C" int stub_PB_CloudServerChangeHC_PB_CloudServerChangeHC(...) { return 0; }
extern "C" int stub_PB_GlobalBin_PB_GlobalBin(...) { return 0; }
extern "C" int stub_PB_GodTempleCreateHC_PB_GodTempleCreateHC(...) { return 0; }
extern "C" int stub_PB_NpcShopItemData_PB_NpcShopItemData(...) { return 0; }
extern "C" int stub_PB_OWGlobalMisc_PB_OWGlobalMisc(...) { return 0; }
extern "C" int stub_PB_PlayerBriefInfo_PB_PlayerBriefInfo(...) { return 0; }
extern "C" int stub_PB_PlayerVipInfo_PB_PlayerVipInfo(...) { return 0; }
extern "C" int stub_PB_PlayersUpdateInfoHC_PB_PlayersUpdateInfoHC(...) { return 0; }
extern "C" int stub_PB_Pos_PB_Pos(...) { return 0; }
extern "C" int stub_PB_SFActivity_HC_PB_SFActivity_HC(...) { return 0; }
extern "C" int stub_PB_SSTaskHC_PB_SSTaskHC(...) { return 0; }
extern "C" int stub_PB_ScriptVarHC_PB_ScriptVarHC(...) { return 0; }
extern "C" int stub_PB_TotemPointHC_PB_TotemPointHC(...) { return 0; }
extern "C" int stub_PB_WGlobalUpdateHC_PB_WGlobalUpdateHC(...) { return 0; }
extern "C" int stub_ParticleManager_ParticleManager(...) { return 0; }
extern "C" int stub_PermitsManager_banItem(...) { return 0; }
extern "C" int stub_PermitsManager_getBanItems(...) { return 0; }
extern "C" int stub_PhysXManager_CreatePhysXScene(...) { return 0; }
extern "C" int stub_PhysXManager_DeletePhysXScene(...) { return 0; }
extern "C" int stub_PhysXManager_FrameMove(...) { return 0; }
extern "C" int stub_PhysXManager_GetPhysXScene(...) { return 0; }
extern "C" int stub_PhysXManager_getSingleton(...) { return 0; }
extern "C" int stub_PhysXScene_AddRigidStaticActor(...) { return 0; }
extern "C" int stub_PhysXScene_AddRigidStaticActor_2(...) { return 0; }
extern "C" int stub_PhysXScene_CreateScene(...) { return 0; }
extern "C" int stub_PhysXScene_DeleteRigidActor(...) { return 0; }
extern "C" int stub_PhysXScene_SetGravity(...) { return 0; }
extern "C" int stub_PlayerControl_resetByToggleGameMakerMode(...) { return 0; }
extern "C" int stub_ProjectileFactory_createProjectile(...) { return 0; }
extern "C" int stub_Ray_intersectBox(...) { return 0; }
extern "C" int stub_RepeatedField_Reserve(...) { return 0; }
extern "C" int stub_ResourceCenter_leaveWorld(...) { return 0; }
extern "C" int stub_SceneAreaManager_SceneAreaManager(...) { return 0; }
extern "C" int stub_SceneAreaManager_tick(...) { return 0; }
extern "C" int stub_SceneEffectManager_SceneEffectManager(...) { return 0; }
extern "C" int stub_SceneEffectManager_update(...) { return 0; }
extern "C" int stub_ScriptSupportMgr_EnterSupportScripts(...) { return 0; }
extern "C" int stub_ScriptSupportMgr_LoadSupportScripts(...) { return 0; }
extern "C" int stub_ScriptSupportMgr_ReleaseRealSupportScripts(...) { return 0; }
extern "C" int stub_Section_setMeshInvalid(...) { return 0; }
extern "C" int stub_Section_setPhyInvalid(...) {
  va_list ap;
  va_start(ap, 0);
  auto *section = reinterpret_cast<Section *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (section != nullptr) section->setPhyInvalid();
  return 0;
}
extern "C" int stub_StatisticRainforest_load(...) { return 0; }
extern "C" int stub_StatisticRainforest_save(...) { return 0; }
extern "C" int stub_TransferMgr_leaveWorld(...) { return 0; }
extern "C" int stub_UndoOperationManager_saveJimuRunOperationSaveSubOper(...) { return 0; }
extern "C" int stub_UndoOperationSetBlock_UndoOperationSetBlock(...) { return 0; }
extern "C" int stub_VehicleConfig_VehicleConfig(...) { return 0; }
extern "C" int stub_VehicleMgr_leaveWorld(...) { return 0; }
extern "C" int stub_VillageInfo_VillageInfo(...) {
  va_list ap;
  va_start(ap, 0);
  auto *info = reinterpret_cast<VillageInfo *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (info != 0) new (info) VillageInfo();
  return reinterpret_cast<intptr_t>(info);
}
extern "C" int stub_WorldBonFire_getMeatNum(...) { return 0; }
extern "C" int stub_WorldContainerMgr_WorldContainerMgr(...) { return 0; }
extern "C" int stub_WorldGlobal_Verify(...) { return 0; }
extern "C" int stub_WorldManager_getCameraEditState(...) { return 0; }
extern "C" int stub_WorldManager_getIsEmptyFlatCreated(...) { return 0; }
extern "C" int stub_WorldManager_getNewPlayerTeamID(...) { return 0; }
extern "C" int stub_WorldManager_getToolModeCurType(...) { return 0; }
extern "C" int stub_WorldManager_gotoToolMode(...) { return 0; }
extern "C" int stub_WorldManager_isCreateRunMode(...) { return 0; }
extern "C" int stub_WorldManager_isCreativeMode(...) { return 0; }
extern "C" int stub_WorldManager_isExtremityMode(...) { return 0; }
extern "C" int stub_WorldManager_isFreeMode(...) { return 0; }
extern "C" int stub_WorldManager_isGameMakerMode(...) { return 0; }
extern "C" int stub_WorldManager_isGameMakerToolMode(...) { return 0; }
extern "C" int stub_WorldManager_isSurviveMode(...) { return 0; }
extern "C" int stub_WorldManager_isUnlockItem(...) { return 0; }
extern "C" int stub_WorldManager_quitToolMode(...) { return 0; }
extern "C" int stub_WorldManager_setCameraEditState(...) { return 0; }
extern "C" int stub_WorldManager_setTimeHour(...) { return 0; }
extern "C" int stub_WorldRay_getRelativeRay(...) { return 0; }
extern "C" int stub_WorldRenderer_WorldRenderer(...) { return 0; }
extern "C" int stub_WorldRenderer_tick(...) { return 0; }
extern "C" int stub_WorldRenderer_update(...) { return 0; }
extern "C" int stub_World_World(...) { return 0; }
extern "C" int stub_World_clearBlockLightEx(...) { return 0; }
extern "C" int stub_World_clearGraphics(...) { return 0; }
extern "C" int stub_World_createPortal(...) { return 0; }
extern "C" int stub_World_findNearestActor(...) { return 0; }
extern "C" int stub_World_getBiomeType(...) { return 0; }
extern "C" int stub_World_markBlockForUpdate(...) { return 0; }
extern "C" int stub_World_saveChunks(...) { return 0; }
extern "C" int stub_World_setRemoteMode(...) { return 0; }
extern "C" int stub_func_0x0064267c(...) { return 0; }
extern "C" int stub_func_0x00642700(...) { return 0; }
extern "C" int stub_func_0x006446bc(...) { return 0; }
extern "C" int stub_func_0x00644778(...) { return 0; }
extern "C" int stub_func_0x00644790(...) { return 0; }
extern "C" int stub_func_0x00688924(...) { return 0; }
extern "C" int stub_func_0x006a6b34(...) { return 0; }
extern "C" int stub_func_0x006a76cc(...) { return 0; }
extern "C" int stub_func_0x006e4f48(...) { return 0; }
extern "C" int stub_func_0x006e5070(...) { return 0; }
extern "C" int stub_func_0x0072352c(...) { return 0; }
extern "C" int stub_func_0x00726b24(...) { return 0; }
extern "C" int stub_func_0x00727c34(...) { return 0; }
extern "C" int stub_func_0x00727ed8(...) { return 0; }
extern "C" int stub_func_0x00752aac(...) { return 0; }
extern "C" int stub_func_0x007a35dc(...) { return 0; }
extern "C" int stub_func_0x007f8f94(...) { return 0; }
extern "C" int stub_func_0x0094b150(...) { return 0; }
extern "C" int stub_func_0x0094b178(...) { return 0; }
extern "C" int stub_func_0x0094b1b8(...) { return 0; }
extern "C" int stub_func_0x0094eac4(...) { return 0; }
extern "C" int stub_func_0x00951784(...) { return 0; }
extern "C" int stub_func_0x009517ac(...) { return 0; }
extern "C" int stub_func_0x00966a18(...) { return 0; }
extern "C" int stub_func_0x009aa624(...) { return 0; }
extern "C" int stub_func_0x009af8d4(...) { return 0; }
extern "C" int stub_func_0x009b3750(...) { return 0; }
extern "C" int stub_func_0x009b3878(...) { return 0; }
extern "C" int stub_func_0x009b39a0(...) { return 0; }
extern "C" int stub_func_0x009b3a98(...) { return 0; }
extern "C" int stub_func_0x009b3bc0(...) { return 0; }
extern "C" int stub_func_0x009b3ce8(...) { return 0; }
extern "C" int stub_func_0x009b3e10(...) { return 0; }
extern "C" int stub_func_0x009b3f38(...) { return 0; }
extern "C" int stub_func_0x009b3f58(...) { return 0; }
extern "C" int stub_func_0x009b3fc0(...) { return 0; }
extern "C" int stub_func_0x009b4028(...) { return 0; }
extern "C" int stub_func_0x009b43e4(...) { return 0; }
extern "C" int stub_func_0x009b44cc(...) { return 0; }
extern "C" int stub_func_0x009b4574(...) { return 0; }
extern "C" int stub_func_0x009b4634(...) { return 0; }
extern "C" int stub_func_0x009b46dc(...) { return 0; }
extern "C" int stub_func_0x009b4784(...) { return 0; }
extern "C" int stub_func_0x009b482c(...) { return 0; }
extern "C" int stub_func_0x009b4bd0(...) { return 0; }
extern "C" int stub_func_0x009b4e5c(...) { return 0; }
extern "C" int stub_func_0x009b4f28(...) { return 0; }
extern "C" int stub_func_0x009b4f48(...) { return 0; }
extern "C" int stub_func_0x009b5590(...) { return 0; }
extern "C" int stub_func_0x009b55c4(...) { return 0; }
extern "C" int stub_func_0x009b56ac(...) { return 0; }
extern "C" int stub_func_0x009b57a0(...) { return 0; }
extern "C" int stub_func_0x009b5898(...) { return 0; }
extern "C" int stub_func_0x009b5a60(...) { return 0; }
extern "C" int stub_func_0x009b5a9c(...) { return 0; }
extern "C" int stub_func_0x009b5ad0(...) { return 0; }
extern "C" int stub_func_0x009b5fc0(...) { return 0; }
extern "C" int stub_func_0x009b6aa0(...) { return 0; }
extern "C" int stub_func_0x009b6bc4(...) { return 0; }
extern "C" int stub_func_0x009b6cb0(...) { return 0; }
extern "C" int stub_func_0x009b6ea8(...) { return 0; }
extern "C" int stub_func_0x009b73a0(...) { return 0; }
extern "C" int stub_func_0x009b8d62(...) { return 0; }
extern "C" int stub_func_0x009b8d6c(...) { return 0; }
extern "C" int stub_func_0x009b8d7a(...) { return 0; }
extern "C" int stub_func_0x009b8d90(...) { return 0; }
extern "C" int stub_func_0x009b8d9c(...) { return 0; }
extern "C" int stub_func_0x009b8dac(...) { return 0; }
extern "C" int stub_func_0x009b9f8e(...) { return 0; }
extern "C" int stub_func_0x009b9f96(...) { return 0; }
extern "C" int stub_func_0x009b9fa8(...) { return 0; }
extern "C" int stub_func_0x009ba2e0(...) { return 0; }
extern "C" int stub_func_0x009ba340(...) { return 0; }
extern "C" int stub_func_0x009ba4e0(...) { return 0; }
extern "C" int stub_func_0x009ba554(...) { return 0; }
extern "C" int stub_func_0x009ba644(...) { return 0; }
extern "C" int stub_func_0x009ba6e8(...) { return 0; }
extern "C" int stub_func_0x009bb07c(...) { return 0; }
extern "C" int stub_func_0x009bb5c8(...) { return 0; }
extern "C" int stub_func_0x009bf2ee(...) { return 0; }
extern "C" int stub_func_0x009bf384(...) { return 0; }
extern "C" int stub_func_0x009bfc9e(...) { return 0; }
extern "C" int stub_func_0x009bfca4(...) { return 0; }
extern "C" int stub_func_0x009bfcb2(...) { return 0; }
extern "C" int stub_func_0x009bfcc4(...) { return 0; }
extern "C" int stub_func_0x009bfdc0(...) { return 0; }
extern "C" int stub_func_0x009bfdd0(...) { return 0; }
extern "C" int stub_func_0x009bfde2(...) { return 0; }
extern "C" int stub_func_0x009bfdf4(...) { return 0; }
extern "C" int stub_func_0x009bfe4a(...) { return 0; }
extern "C" int stub_func_0x009c0330(...) { return 0; }
extern "C" int stub_func_0x009c082e(...) { return 0; }
extern "C" int stub_func_0x009c0882(...) { return 0; }
extern "C" int stub_func_0x009c08a0(...) { return 0; }
extern "C" int stub_func_0x009c08be(...) { return 0; }
extern "C" int stub_func_0x009c08de(...) { return 0; }
extern "C" int stub_func_0x009c0cca(...) { return 0; }
extern "C" int stub_func_0x009c0d4c(...) { return 0; }
extern "C" int stub_func_0x009c0d60(...) { return 0; }
extern "C" int stub_func_0x009c0d66(...) { return 0; }
extern "C" int stub_func_0x009c0d86(...) { return 0; }
extern "C" int stub_func_0x009c0d96(...) { return 0; }
extern "C" int stub_func_0x009c0dba(...) { return 0; }
extern "C" int stub_func_0x009de264(...) { return 0; }
extern "C" int stub_func_0x009e5ea0(...) { return 0; }
extern "C" int stub_func_0x009e5fa0(...) { return 0; }
extern "C" int stub_func_0x009e60a0(...) { return 0; }
extern "C" int stub_func_0x009e60f8(...) { return 0; }
extern "C" int stub_func_0x009e6118(...) { return 0; }
extern "C" int stub_func_0x009e6470(...) { return 0; }
extern "C" int stub_func_0x009e6600(...) { return 0; }
extern "C" int stub_func_0x009e6a9c(...) { return 0; }
extern "C" int stub_func_0x009e8688(...) { return 0; }
extern "C" int stub_func_0x009e8a20(...) { return 0; }
extern "C" int stub_func_0x009e8f84(...) { return 0; }
extern "C" int stub_func_0x009e9394(...) { return 0; }
extern "C" int stub_func_0x009e96fc(...) { return 0; }
extern "C" int stub_func_0x009e97ec(...) { return 0; }
extern "C" int stub_func_0x009e9a38(...) { return 0; }
extern "C" int stub_func_0x009ec950(...) { return 0; }
extern "C" int stub_func_0x009ec9f4(...) { return 0; }
extern "C" int stub_func_0x009eccec(...) { return 0; }
extern "C" int stub_func_0x009ed03c(...) { return 0; }
extern "C" int stub_func_0x009ed1f0(...) { return 0; }
extern "C" int stub_func_0x009ed96e(...) { return 0; }
extern "C" int stub_func_0x009eda98(...) { return 0; }
extern "C" int stub_func_0x009edd82(...) { return 0; }
extern "C" int stub_func_0x009edd88(...) { return 0; }
extern "C" int stub_func_0x009edd8e(...) { return 0; }
extern "C" int stub_func_0x009edda4(...) { return 0; }
extern "C" int stub_func_0x009eddaa(...) { return 0; }
extern "C" int stub_func_0x009eddb0(...) { return 0; }
extern "C" int stub_func_0x009eddb6(...) { return 0; }
extern "C" int stub_func_0x009eddbc(...) { return 0; }
extern "C" int stub_func_0x009eddc2(...) { return 0; }
extern "C" int stub_func_0x009eddc8(...) { return 0; }
extern "C" int stub_func_0x009eddce(...) { return 0; }
extern "C" int stub_func_0x009eddd4(...) { return 0; }
extern "C" int stub_func_0x009eddda(...) { return 0; }
extern "C" int stub_func_0x009edde0(...) { return 0; }
extern "C" int stub_func_0x009edde6(...) { return 0; }
extern "C" int stub_func_0x009eddec(...) { return 0; }
extern "C" int stub_func_0x009ee3d8(...) { return 0; }
extern "C" int stub_func_0x00b0cdd0(...) { return 0; }
extern "C" int stub_func_0x0185eb44(...) { return 0; }
extern "C" int stub_func_0x0185ebb0(...) { return 0; }
extern "C" int stub_func_0x0185ec2c(...) { return 0; }
extern "C" int stub_func_0x0187050c(...) { return 0; }
extern "C" int stub_func_0x01870a7c(...) { return 0; }
extern "C" int stub_func_0x01871b44(...)
{
  // COW string 区间构造/赋值: (dst_slot, cstr, len), 返回目标槽.
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  uint32_t src = (uint32_t)va_arg(ap, int);
  uint32_t len = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::assign_range(*(uint32_t *)(uintptr_t)dstSlot, (char const *)(uintptr_t)src, len);
  return (int)dstSlot;
}
extern "C" int stub_func_0x01871c44(...) { return 0; }
extern "C" int stub_std__M_erase_3(...) { return 0; }
extern "C" int syncLoadChunk_2(...) { return 0; }

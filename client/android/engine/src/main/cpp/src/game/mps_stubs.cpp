#include "prelude.h"
#include "src/game/ClientAccountMgr.h"
#include "src/game/ModManager.h"
#include "mps_stubs.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_ch_pb.h"
#include "pb/generated/game_common_pb.h"
#include <cstdarg>
#include <cstring>
#include <new>
#include "game/ClientActor.h"
#include "game/ClientManager.h"
#include "game/WorldManager.h"
#include "gen/game/AccountData.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/BaseSettingManager.h"
#include "gen/game/GameUI.h"
#include "gen/game/LivingLocoMotion.h"
#include "gen/game/Ogre.h"
#include "gen/game/TransferMgr.h"
#include "game/GameEventQue.h"

extern "C" intptr_t GetScreenUIScale(...) { return 0; }
extern "C" intptr_t MeasureDistance_ShowText(...) { return 0; }
extern "C" intptr_t __gnu_thumb1_case_uqi(...) { return 0; }
extern "C" intptr_t restoreGridData(...) { return 0; }
extern "C" intptr_t stub_AccountData_getOWScore(...) { return 0; }
extern "C" intptr_t stub_AccountData_getVipInfo(...) {
  va_list ap;
  va_start(ap, 0);
  auto *data = reinterpret_cast<AccountData *>(va_arg(ap, uintptr_t));
  va_end(ap);
  return data != nullptr ? static_cast<intptr_t>(data->getVipInfo()) : 0;
}
extern "C" intptr_t stub_AchievementManager_getAchievementState(...) { return 0; }
extern "C" intptr_t stub_AchievementManager_loadWorldAchievements(...) { return 0; }
extern "C" intptr_t stub_AchievementManager_reset(...) { return 0; }
extern "C" intptr_t stub_ActorDragon_ActorDragon(...) { return 0; }
extern "C" intptr_t stub_ActorDragon_init(...) { return 0; }
extern "C" intptr_t stub_ActorLocoMotion_setRotatePitch(...) {
  va_list ap;
  va_start(ap, 0);
  auto *motion = reinterpret_cast<ActorLocoMotion *>(va_arg(ap, uintptr_t));
  uint32_t angleBits = va_arg(ap, uint32_t);
  va_end(ap);
  if (motion != 0) {
    float angle;
    std::memcpy(&angle, &angleBits, sizeof(angle));
    motion->setRotatePitch(angle);
  }
  return 0;
}
extern "C" intptr_t stub_ActorMechaUnit_setMotionFromServer(...) { return 0; }
extern "C" intptr_t stub_ActorRocket_changeFuel(...) { return 0; }
extern "C" intptr_t stub_ActorTrainCar_onSetRailFromServer(...) { return 0; }
extern "C" intptr_t stub_ActorVehicleAssemble_addBlockLines(...) { return 0; }
extern "C" intptr_t stub_ActorVehicleAssemble_reset(...) { return 0; }
extern "C" intptr_t stub_ArchiveManager_loadRoleArchData(...) { return 0; }
extern "C" intptr_t stub_BackPack_addItem_2(...) { return 0; }
extern "C" intptr_t stub_BackPack_doCrafting(...) { return 0; }
extern "C" intptr_t stub_BaseSettingManager_getNeedShowSelTeamFrame(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BaseSettingManager*)(uintptr_t)p0; return (int)(intptr_t)o->getNeedShowSelTeamFrame(); }
extern "C" intptr_t stub_BaseSettingManager_setPlayerBaseModelData(...) { return 0; }
extern "C" intptr_t stub_BlockMaterialMgr_clearOnEndGame(...) { return 0; }
extern "C" intptr_t stub_CTriggerLivingToolMgr_loadLivingToolData(...) { return 0; }
extern "C" intptr_t stub_CTriggerLivingToolMgr_showAllPreviewLives(...) { return 0; }
extern "C" intptr_t stub_CameraManager_getEngineCamera(...) { return 0; }
extern "C" intptr_t stub_Chunk_getAirLandBiome(...) { return 0; }
extern "C" intptr_t stub_Chunk_getBiome(...) { return 0; }
extern "C" intptr_t stub_ClientAccountMgr_getAccountData(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientAccountMgr*)(uintptr_t)p0; return (int)(intptr_t)o->getAccountData(); }
extern "C" intptr_t stub_ClientAccountMgr_getRoleSkinModel(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientAccountMgr*)(uintptr_t)p0; return (int)(intptr_t)o->getRoleSkinModel(); }
extern "C" intptr_t stub_ClientActorAttract_setBlockID(...) { return 0; }
extern "C" intptr_t stub_ClientActorMgr_saveArchDataOnLeave(...) { return 0; }
extern "C" intptr_t stub_ClientActorMgr_updateLoveAmbassadorIcon(...) { return 0; }
extern "C" intptr_t stub_ClientActor_jumpOnce(...) {
  va_list ap;
  va_start(ap, 0);
  auto *actor = reinterpret_cast<ClientActor *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (actor != 0) actor->jumpOnce();
  return 0;
}
extern "C" intptr_t stub_ClientActor_setAllActionAttrState(...) {
  va_list ap;
  va_start(ap, 0);
  auto *actor = reinterpret_cast<ClientActor *>(va_arg(ap, uintptr_t));
  uint32_t state = va_arg(ap, uint32_t);
  va_end(ap);
  if (actor != nullptr) actor->setAllActionAttrState(state);
  return 0;
}
extern "C" intptr_t stub_ClientActor_setBodyEffectScale(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_leaveWorld(...) { return 0; }
extern "C" intptr_t stub_ClientGame_ClientGame(...) { return 0; }
extern "C" intptr_t stub_ClientManager_frameCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientManager*)(uintptr_t)p0; return (int)(intptr_t)o->frameCount(); }
extern "C" intptr_t stub_ClientManager_getLoadingGame(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientManager*)(uintptr_t)p0; return (int)(intptr_t)o->getLoadingGame(); }
extern "C" intptr_t stub_ClientManager_setRenderCamera(...) { return 0; }
extern "C" intptr_t stub_ClientManager_setRenderContent(...) { return 0; }
extern "C" intptr_t stub_ClientMob_resetInteractData(...) { return 0; }
extern "C" intptr_t stub_ClientMob_setColor(...) { return 0; }
extern "C" intptr_t stub_ClientMob_setSheared(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_SetLevelMode(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_addTask(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_attriChangeOnTrigger(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_changeViewMode(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_clickActorOnTrigger(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_clickBlockOnTrigger(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_discardItem(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_getOWID(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_gotoBlockPos(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_isCloudRoomServerOwner(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_loadFromFile(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_moveMobItem(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_notifyOpenWindow2Self(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_onInputContent(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_onSendChat(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_openDevGoodsBuyDialog(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_openDevStoreByTrigger(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_reStoreRoleData(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_removeTask(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_resetAccountHorseLiveTick(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_saveArchDataByTicks(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_selectShortcutOnTrigger(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setBaseModel(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setFreezing(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setGunInfo(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setHookObj(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setLastTriggerBlock(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setMotionState(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setSelectedColor(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setSkillCD(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setSpectatorMode(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setSpectatorType(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setWorldTime(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_standUpFromChair(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_summonShapeShiftHorse(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_syncTaskByEnterWorld(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_throwBackpackItem(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_triggerInputEvent(...) { return 0; }
extern "C" intptr_t stub_ClientWorldContainer_update(...) { return 0; }
extern "C" intptr_t stub_ContainerBuildBluePrint_syncPreBlocks(...) { return 0; }
extern "C" intptr_t stub_ContainerWorkshop_startBlocksByClient(...) { return 0; }
extern "C" intptr_t stub_ContainerWorkshop_syncPreBlocks(...) { return 0; }
extern "C" intptr_t stub_CustomModelMgr_afterLoadMapCustomModelData(...) { return 0; }
extern "C" intptr_t stub_CustomModelMgr_checkMapCustomItemByClassInfo(...) { return 0; }
extern "C" intptr_t stub_CustomModelMgr_loadOneMapCustomModelDataImpl(...) { return 0; }
extern "C" intptr_t stub_CustomModelMgr_loadOneModCustomRes(...) { return 0; }
extern "C" intptr_t stub_CustomModelMgr_preLoadMapCustomModelData(...) { return 0; }
extern "C" intptr_t stub_CustomModelMgr_syncCustomModelData(...) { return 0; }
extern "C" intptr_t stub_CustomMotionMgr_loadMapCustomMotion(...) { return 0; }
extern "C" intptr_t stub_DefManager_getCharDefTable(...) { return 0; }
extern "C" intptr_t stub_EntityMotionData_EntityMotionData(...) { return 0; }
extern "C" intptr_t stub_Environment_createLightning(...) { return 0; }
extern "C" intptr_t stub_FullyCustomModelMgr_afterLoadMapPackingFcm(...) { return 0; }
extern "C" intptr_t stub_FullyCustomModelMgr_loadOneMapFullyCustomModelData(...) { return 0; }
extern "C" intptr_t stub_FullyCustomModelMgr_loadOneModFullyCustomRes(...) { return 0; }
extern "C" intptr_t stub_FullyCustomModelMgr_preMapFullyCustomModelData(...) { return 0; }
extern "C" intptr_t stub_GameCamera_setBobbing(...) { return 0; }
extern "C" intptr_t stub_GameCamera_setScreenSize(...) { return 0; }
extern "C" intptr_t stub_GameEventQue_allocEvent(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return que != 0 ? static_cast<intptr_t>(que->allocEvent()) : 0;
}
extern "C" intptr_t stub_GameEventQue_postChatEvent(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int channel = va_arg(ap, int);
  const char *sender = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *content = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) {
    que->postChatEvent(channel, sender, content != 0 ? content : "", first, second);
  }
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postCloseEditActorModel(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postCloseEditActorModel();
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postEnterWater(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int inWater = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postEnterWater(inWater != 0);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postNeedContainerPassword(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  int third = va_arg(ap, int);
  int fourth = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postNeedContainerPassword(first, second, third, fourth);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postPlayerGainLevelExp(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postPlayerGainLevelExp(first, second);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postPreOpenEditFCMUI(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postPreOpenEditFCMUI(value);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_pushEvent(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  auto *event = (GameEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->pushEvent(event);
  return 0;
}
extern "C" intptr_t stub_GameMakerManager_clearDataByResetRound(...) { return 0; }
extern "C" intptr_t stub_GameMakerManager_getFixedPoint(...) { return 0; }
extern "C" intptr_t stub_GameMakerManager_getNumTeam(...) { return 0; }
extern "C" intptr_t stub_GameMakerManager_hasFixedPoint(...) { return 0; }
extern "C" intptr_t stub_GameMakerManager_reset(...) { return 0; }
extern "C" intptr_t stub_GameMakerManager_setTeamResults(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_getConnection(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_getMaxPlayerNum(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_setClientMsgHandler(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_setHostMsgHandler(...) { return 0; }
extern "C" intptr_t stub_GameUI_ShowCursor(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(GameUI*)(uintptr_t)p0; o->ShowCursor(p1 != 0); return 0; }
extern "C" intptr_t stub_GunLogical_doReload(...) { return 0; }
extern "C" intptr_t stub_GunLogical_getMagazine(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_SetPrayStage(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_UpdateHomeLandRanchInfosFromHost(...) { return 0; }
extern "C" intptr_t stub_HomeLandMgr_UpdateHomeLandRanchOneAnimalFromClient(...) { return 0; }
extern "C" intptr_t stub_ImportCustomModelMgr_loadMapImportCustomModelData(...) { return 0; }
extern "C" intptr_t stub_ImportCustomModelMgr_loadOneMapImportCustomModelData(...) { return 0; }
extern "C" intptr_t stub_ImportCustomModelMgr_loadOneModImportCustomRes(...) { return 0; }
extern "C" intptr_t stub_ImportCustomModelMgr_preLoadMapImportCustomModelData(...) { return 0; }
extern "C" intptr_t stub_InputManager_getCursorPos(...) { return 0; }
extern "C" intptr_t stub_InputManager_lockFPSMouse(...) { return 0; }
extern "C" intptr_t stub_InputManager_setCursorPos(...) { return 0; }
extern "C" intptr_t stub_ItemIconMgr_clear(...) { return 0; }
extern "C" intptr_t stub_LivingLocoMotion_clearTarget(...) {
  va_list ap; va_start(ap, 0);
  auto *motion = (LivingLocoMotion *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (motion != 0) motion->clearTarget();
  return 0;
}
extern "C" intptr_t stub_MapEditManager_RecoverCmdByClient(...) { return 0; }
extern "C" intptr_t stub_MapEditManager_RevokeCmdByClient(...) { return 0; }
extern "C" intptr_t stub_MessageLite_ParseFromArray(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_initShortcuts(...) { return 0; }
extern "C" intptr_t stub_MinimapRenderer_clearResources(...) { return 0; }
extern "C" intptr_t stub_MinimapRenderer_projectPointToScreen(...) { return 0; }
extern "C" intptr_t stub_MinimapRenderer_setCenter(...) { return 0; }
extern "C" intptr_t stub_ModManager_getMapModByIndex(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<ModManager *>(va_arg(ap, uintptr_t));
  int index = va_arg(ap, int);
  va_end(ap);
  if (mgr == 0) return 0;
  return mgr->getMapModByIndex(index);
}
extern "C" intptr_t stub_ModManager_loadMapUseDownloadRes(...) { return 0; }
extern "C" intptr_t stub_ModManager_loadMapUseDownloadResByPath(...) { return 0; }
extern "C" intptr_t stub_ModManager_saveMapUseDownloadRes(...) { return 0; }
extern "C" intptr_t stub_MpPlayerControl_MpPlayerControl(...) { return 0; }
extern "C" intptr_t stub_MpPlayerControl_onCloseContainer(...) { return 0; }
extern "C" intptr_t stub_MpPlayerControl_onCloseDialogue(...) { return 0; }
extern "C" intptr_t stub_Ogre_OppoHyperBoostGameActionLoading(...) { return 0; }
extern "C" intptr_t stub_Ogre_OppoHyperBoostGameSceneEnd(...) {
  Ogre::OppoHyperBoostGameSceneEnd();
  return 0;
}
extern "C" intptr_t stub_Ogre_OppoHyperBoostGameSceneStart(...) {
  Ogre::OppoHyperBoostGameSceneStart();
  return 0;
}
extern "C" intptr_t stub_Ogre_SetScreenBrightness(...) { return 0; }
extern "C" intptr_t stub_PB_AccountHorseCH_PB_AccountHorseCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_AccountHorseCH(); return 0; }
extern "C" intptr_t stub_PB_AccountHorseHC_PB_AccountHorseHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_AccountHorseHC(); return 0; }
extern "C" intptr_t stub_PB_ActionAttrStateHC_PB_ActionAttrStateHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ActionAttrStateHC(); return 0; }
extern "C" intptr_t stub_PB_ActorAttrChangeHC_PB_ActorAttrChangeHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ActorAttrChangeHC(); return 0; }
extern "C" intptr_t stub_PB_ActorInteractCH_PB_ActorInteractCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_ActorInteractCH(); return 0; }
extern "C" intptr_t stub_PB_ActorInteractHC_PB_ActorInteractHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ActorInteractHC(); return 0; }
extern "C" intptr_t stub_PB_ActorLeaveAOIHC_PB_ActorLeaveAOIHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ActorLeaveAOIHC(); return 0; }
extern "C" intptr_t stub_PB_ActorMotionHC_PB_ActorMotionHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ActorMotionHC(); return 0; }
extern "C" intptr_t stub_PB_ActorMountActorHC_PB_ActorMountActorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ActorMountActorHC(); return 0; }
extern "C" intptr_t stub_PB_ActorReviveCH_PB_ActorReviveCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_ActorReviveCH(); return 0; }
extern "C" intptr_t stub_PB_ActorReviveHC_PB_ActorReviveHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ActorReviveHC(); return 0; }
extern "C" intptr_t stub_PB_AnswerTaskCH_PB_AnswerTaskCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_AnswerTaskCH(); return 0; }
extern "C" intptr_t stub_PB_AttractAttribChangeHC_PB_AttractAttribChangeHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_AttractAttribChangeHC(); return 0; }
extern "C" intptr_t stub_PB_BackPackEquipWeaponHC_PB_BackPackEquipWeaponHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_BackPackEquipWeaponHC(); return 0; }
extern "C" intptr_t stub_PB_BackPackGridDiscardCH_PB_BackPackGridDiscardCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_BackPackGridDiscardCH(); return 0; }
extern "C" intptr_t stub_PB_BackPackSetItemCH_PB_BackPackSetItemCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_BackPackSetItemCH(); return 0; }
extern "C" intptr_t stub_PB_BackPackSetItemWithoutLimitCH_PB_BackPackSetItemWithoutLimitCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_BackPackSetItemWithoutLimitCH(); return 0; }
extern "C" intptr_t stub_PB_BackPackSortCH_PB_BackPackSortCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_BackPackSortCH(); return 0; }
extern "C" intptr_t stub_PB_BackPackStoreCH_PB_BackPackStoreCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_BackPackStoreCH(); return 0; }
extern "C" intptr_t stub_PB_BallOperateCH_PB_BallOperateCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_BallOperateCH(); return 0; }
extern "C" intptr_t stub_PB_BallOperateHC_PB_BallOperateHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_BallOperateHC(); return 0; }
extern "C" intptr_t stub_PB_BasketBallOperate_PB_BasketBallOperate(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::common::PB_BasketBallOperate(); return 0; }
extern "C" intptr_t stub_PB_BlockInteractHC_PB_BlockInteractHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_BlockInteractHC(); return 0; }
extern "C" intptr_t stub_PB_BlockPunchCH_PB_BlockPunchCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_BlockPunchCH(); return 0; }
extern "C" intptr_t stub_PB_BlockPunchHC_PB_BlockPunchHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_BlockPunchHC(); return 0; }
extern "C" intptr_t stub_PB_BluePrintPreBlockCH_PB_BluePrintPreBlockCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_BluePrintPreBlockCH(); return 0; }
extern "C" intptr_t stub_PB_CGameStageHC_PB_CGameStageHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CGameStageHC(); return 0; }
extern "C" intptr_t stub_PB_CSAuthorityHC_PB_CSAuthorityHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CSAuthorityHC(); return 0; }
extern "C" intptr_t stub_PB_CSChangePlayerTeamCH_PB_CSChangePlayerTeamCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_CSChangePlayerTeamCH(); return 0; }
extern "C" intptr_t stub_PB_CSPlayerPermitCH_PB_CSPlayerPermitCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_CSPlayerPermitCH(); return 0; }
extern "C" intptr_t stub_PB_CSPlayerPermitHC_PB_CSPlayerPermitHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CSPlayerPermitHC(); return 0; }
extern "C" intptr_t stub_PB_ChatHC_PB_ChatHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ChatHC(); return 0; }
extern "C" intptr_t stub_PB_CloseContainerHC_PB_CloseContainerHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CloseContainerHC(); return 0; }
extern "C" intptr_t stub_PB_CloseDialogueHC_PB_CloseDialogueHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CloseDialogueHC(); return 0; }
extern "C" intptr_t stub_PB_CloudRoomOwnerStartGameCH_PB_CloudRoomOwnerStartGameCH(...) { return 0; }
extern "C" intptr_t stub_PB_CompleteTaskCH_PB_CompleteTaskCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_CompleteTaskCH(); return 0; }
extern "C" intptr_t stub_PB_CompleteTaskHC_PB_CompleteTaskHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CompleteTaskHC(); return 0; }
extern "C" intptr_t stub_PB_CraftItemCH_PB_CraftItemCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_CraftItemCH(); return 0; }
extern "C" intptr_t stub_PB_CreatePackingCMHC_PB_CreatePackingCMHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CreatePackingCMHC(); return 0; }
extern "C" intptr_t stub_PB_CustomBaseModelHC_PB_CustomBaseModelHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CustomBaseModelHC(); return 0; }
extern "C" intptr_t stub_PB_CustomModelClassHC_PB_CustomModelClassHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_CustomModelClassHC(); return 0; }
extern "C" intptr_t stub_PB_CustomModelPrepareCH_PB_CustomModelPrepareCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_CustomModelPrepareCH(); return 0; }
extern "C" intptr_t stub_PB_DoorDataHC_PB_DoorDataHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_DoorDataHC(); return 0; }
extern "C" intptr_t stub_PB_EnchantItemSuccessHC_PB_EnchantItemSuccessHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_EnchantItemSuccessHC(); return 0; }
extern "C" intptr_t stub_PB_GameRuleHC_PB_GameRuleHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_GameRuleHC(); return 0; }
extern "C" intptr_t stub_PB_GameTipsHC_PB_GameTipsHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_GameTipsHC(); return 0; }
extern "C" intptr_t stub_PB_GetAccountItemsCH_PB_GetAccountItemsCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_GetAccountItemsCH(); return 0; }
extern "C" intptr_t stub_PB_GravityOperateCH_PB_GravityOperateCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_GravityOperateCH(); return 0; }
extern "C" intptr_t stub_PB_GravityOperateHC_PB_GravityOperateHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_GravityOperateHC(); return 0; }
extern "C" intptr_t stub_PB_GunDoReloadCH_PB_GunDoReloadCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_GunDoReloadCH(); return 0; }
extern "C" intptr_t stub_PB_GunDoReloadHC_PB_GunDoReloadHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_GunDoReloadHC(); return 0; }
extern "C" intptr_t stub_PB_GunInfoCH_PB_GunInfoCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_GunInfoCH(); return 0; }
extern "C" intptr_t stub_PB_HomeLandRanchUpdateAnimalStateCH_PB_HomeLandRanchUpdateAnimalStateCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_HomeLandRanchUpdateAnimalStateCH(); return 0; }
extern "C" intptr_t stub_PB_HomeLandRanchUpdateAnimalStateCH_PB_HomeLandRanchUpdateAnimalStateCH_2(...) { return 0; }
extern "C" intptr_t stub_PB_HomeNpcOpenHC_PB_HomeNpcOpenHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_HomeNpcOpenHC(); return 0; }
extern "C" intptr_t stub_PB_HomelandRanchInfoHC_PB_HomelandRanchInfoHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_HomelandRanchInfoHC(); return 0; }
extern "C" intptr_t stub_PB_HomelandRanchInfoHC_PB_HomelandRanchInfoHC_2(...) { return 0; }
extern "C" intptr_t stub_PB_HorseFlyStateHC_PB_HorseFlyStateHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_HorseFlyStateHC(); return 0; }
extern "C" intptr_t stub_PB_InputContentCH_PB_InputContentCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_InputContentCH(); return 0; }
extern "C" intptr_t stub_PB_InputKeyCH_PB_InputKeyCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_InputKeyCH(); return 0; }
extern "C" intptr_t stub_PB_InteractMobBackpackItemCH_PB_InteractMobBackpackItemCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_InteractMobBackpackItemCH(); return 0; }
extern "C" intptr_t stub_PB_InviteJoinRoomHC_PB_InviteJoinRoomHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_InviteJoinRoomHC(); return 0; }
extern "C" intptr_t stub_PB_ItemGridUserData_PB_ItemGridUserData(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_ItemGridUserData(); return 0; }
extern "C" intptr_t stub_PB_ItemSkillUseHC_PB_ItemSkillUseHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ItemSkillUseHC(); return 0; }
extern "C" intptr_t stub_PB_ItemUseCH_PB_ItemUseCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_ItemUseCH(); return 0; }
extern "C" intptr_t stub_PB_ItemUseHC_PB_ItemUseHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ItemUseHC(); return 0; }
extern "C" intptr_t stub_PB_JruisdicTionCH_PB_JruisdicTionCH(...) { return 0; }
extern "C" intptr_t stub_PB_JruisdicTionHC_PB_JruisdicTionHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_JruisdicTionHC(); return 0; }
extern "C" intptr_t stub_PB_LightningHC_PB_LightningHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_LightningHC(); return 0; }
extern "C" intptr_t stub_PB_MakeCustomModelCH_PB_MakeCustomModelCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_MakeCustomModelCH(); return 0; }
extern "C" intptr_t stub_PB_MapEditRevokeCH_PB_MapEditRevokeCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_MapEditRevokeCH(); return 0; }
extern "C" intptr_t stub_PB_MeasureDistanceHC_PB_MeasureDistanceHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_MeasureDistanceHC(); return 0; }
extern "C" intptr_t stub_PB_MechaMotionHC_PB_MechaMotionHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_MechaMotionHC(); return 0; }
extern "C" intptr_t stub_PB_MobBodyChangeHC_PB_MobBodyChangeHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_MobBodyChangeHC(); return 0; }
extern "C" intptr_t stub_PB_MobDisplayData_PB_MobDisplayData(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::common::PB_MobDisplayData(); return 0; }
extern "C" intptr_t stub_PB_MoveMobBackpackItemCH_PB_MoveMobBackpackItemCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_MoveMobBackpackItemCH(); return 0; }
extern "C" intptr_t stub_PB_MsgErrorHC_PB_MsgErrorHC(...) { return 0; }
extern "C" intptr_t stub_PB_NeedContainerPasswordHC_PB_NeedContainerPasswordHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_NeedContainerPasswordHC(); return 0; }
extern "C" intptr_t stub_PB_NotifiyActorModelHC_PB_NotifiyActorModelHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_NotifiyActorModelHC(); return 0; }
extern "C" intptr_t stub_PB_NotifyNpcShopBuySkuHC_PB_NotifyNpcShopBuySkuHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_NotifyNpcShopBuySkuHC(); return 0; }
extern "C" intptr_t stub_PB_NpcTradeCH_PB_NpcTradeCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_NpcTradeCH(); return 0; }
extern "C" intptr_t stub_PB_OpenDevGoodsBuyDialogHC_PB_OpenDevGoodsBuyDialogHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_OpenDevGoodsBuyDialogHC(); return 0; }
extern "C" intptr_t stub_PB_OpenDialogueHC_PB_OpenDialogueHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_OpenDialogueHC(); return 0; }
extern "C" intptr_t stub_PB_OpenEditActorModelHC_PB_OpenEditActorModelHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_OpenEditActorModelHC(); return 0; }
extern "C" intptr_t stub_PB_OpenUIHC_PB_OpenUIHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_OpenUIHC(); return 0; }
extern "C" intptr_t stub_PB_OpenWindowHC_PB_OpenWindowHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_OpenWindowHC(); return 0; }
extern "C" intptr_t stub_PB_Open_HomeCloset_HC_PB_Open_HomeCloset_HC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_Open_HomeCloset_HC(); return 0; }
extern "C" intptr_t stub_PB_PlayerAttrChangeHC_PB_PlayerAttrChangeHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerAttrChangeHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerAvartarColorHC_PB_PlayerAvartarColorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerAvartarColorHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerBodyColorHC_PB_PlayerBodyColorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerBodyColorHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerCameraRotateHC_PB_PlayerCameraRotateHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerCameraRotateHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerCanControlHC_PB_PlayerCanControlHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerCanControlHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerCanMoveHC_PB_PlayerCanMoveHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerCanMoveHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerCarryActorCH_PB_PlayerCarryActorCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerCarryActorCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerCarryActorHC_PB_PlayerCarryActorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerCarryActorHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerChangeModelHC_PB_PlayerChangeModelHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerChangeModelHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerChangeViewModeHC_PB_PlayerChangeViewModeHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerChangeViewModeHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerClickCH_PB_PlayerClickCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerClickCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerDeformationSkinCH_PB_PlayerDeformationSkinCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerDeformationSkinCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerFreezingHC_PB_PlayerFreezingHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerFreezingHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerLevelModeHC_PB_PlayerLevelModeHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerLevelModeHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerMotionStateChangeCH_PB_PlayerMotionStateChangeCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerMotionStateChangeCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerMountActorHC_PB_PlayerMountActorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerMountActorHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerMoveInputCH_PB_PlayerMoveInputCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerMoveInputCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerResetDeformationCH_PB_PlayerResetDeformationCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerResetDeformationCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerResetVehicleCH_PB_PlayerResetVehicleCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerResetVehicleCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerRestoreTransformSkinCH_PB_PlayerRestoreTransformSkinCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerRestoreTransformSkinCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerSaveArchHC_PB_PlayerSaveArchHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerSaveArchHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerScaleHC_PB_PlayerScaleHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerScaleHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerSelectShortcutCH_PB_PlayerSelectShortcutCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerSelectShortcutCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerSleepCH_PB_PlayerSleepCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_PlayerSleepCH(); return 0; }
extern "C" intptr_t stub_PB_PlayerSpawnPointHC_PB_PlayerSpawnPointHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerSpawnPointHC(); return 0; }
extern "C" intptr_t stub_PB_PlayerTameActorHC_PB_PlayerTameActorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PlayerTameActorHC(); return 0; }
extern "C" intptr_t stub_PB_PrayTreeReqHC_PB_PrayTreeReqHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PrayTreeReqHC(); return 0; }
extern "C" intptr_t stub_PB_PrayTreeStageHC_PB_PrayTreeStageHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PrayTreeStageHC(); return 0; }
extern "C" intptr_t stub_PB_PrayTreeTimeUpdateHC_PB_PrayTreeTimeUpdateHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PrayTreeTimeUpdateHC(); return 0; }
extern "C" intptr_t stub_PB_PreOpenEditFCMUIHC_PB_PreOpenEditFCMUIHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_PreOpenEditFCMUIHC(); return 0; }
extern "C" intptr_t stub_PB_RepairItemSuccessHC_PB_RepairItemSuccessHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_RepairItemSuccessHC(); return 0; }
extern "C" intptr_t stub_PB_RespNpcShopInfoHC_PB_RespNpcShopInfoHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_RespNpcShopInfoHC(); return 0; }
extern "C" intptr_t stub_PB_RocketAttribChangeHC_PB_RocketAttribChangeHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_RocketAttribChangeHC(); return 0; }
extern "C" intptr_t stub_PB_SUMMONPETCH_PB_SUMMONPETCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_SUMMONPETCH(); return 0; }
extern "C" intptr_t stub_PB_SelectMobSpawnerCH_PB_SelectMobSpawnerCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_SelectMobSpawnerCH(); return 0; }
extern "C" intptr_t stub_PB_SendMyViewmodeToSpectatorCH_PB_SendMyViewmodeToSpectatorCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_SendMyViewmodeToSpectatorCH(); return 0; }
extern "C" intptr_t stub_PB_SendMyViewmodeToSpectatorHC_PB_SendMyViewmodeToSpectatorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SendMyViewmodeToSpectatorHC(); return 0; }
extern "C" intptr_t stub_PB_SetBobbingToSpectatorHC_PB_SetBobbingToSpectatorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SetBobbingToSpectatorHC(); return 0; }
extern "C" intptr_t stub_PB_SetHookCH_PB_SetHookCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_SetHookCH(); return 0; }
extern "C" intptr_t stub_PB_SetHookHC_PB_SetHookHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SetHookHC(); return 0; }
extern "C" intptr_t stub_PB_SetInfoCH_PB_SetInfoCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_SetInfoCH(); return 0; }
extern "C" intptr_t stub_PB_SetPlayerModelAniCH_PB_SetPlayerModelAniCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_SetPlayerModelAniCH(); return 0; }
extern "C" intptr_t stub_PB_SetPlayerModelAniHC_PB_SetPlayerModelAniHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SetPlayerModelAniHC(); return 0; }
extern "C" intptr_t stub_PB_SetSpectatorPlayerCH_PB_SetSpectatorPlayerCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_SetSpectatorPlayerCH(); return 0; }
extern "C" intptr_t stub_PB_SetSpectatorPlayerHC_PB_SetSpectatorPlayerHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SetSpectatorPlayerHC(); return 0; }
extern "C" intptr_t stub_PB_SetSpectatorTypeHC_PB_SetSpectatorTypeHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SetSpectatorTypeHC(); return 0; }
extern "C" intptr_t stub_PB_ShapeAdditionAnimHC_PB_ShapeAdditionAnimHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_ShapeAdditionAnimHC(); return 0; }
extern "C" intptr_t stub_PB_SkillCDHC_PB_SkillCDHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SkillCDHC(); return 0; }
extern "C" intptr_t stub_PB_SpecialItemUseCH_PB_SpecialItemUseCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_SpecialItemUseCH(); return 0; }
extern "C" intptr_t stub_PB_SyncTaskEnterWorldHC_PB_SyncTaskEnterWorldHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SyncTaskEnterWorldHC(); return 0; }
extern "C" intptr_t stub_PB_SyncTriggerBlock_PB_SyncTriggerBlock(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_SyncTriggerBlock(); return 0; }
extern "C" intptr_t stub_PB_TRIGGERPLAYERATTRICH_PB_TRIGGERPLAYERATTRICH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_TRIGGERPLAYERATTRICH(); return 0; }
extern "C" intptr_t stub_PB_TrainMoveHC_PB_TrainMoveHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_TrainMoveHC(); return 0; }
extern "C" intptr_t stub_PB_TransferAddDelHC_PB_TransferAddDelHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_TransferAddDelHC(); return 0; }
extern "C" intptr_t stub_PB_TransferDataHC_PB_TransferDataHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_TransferDataHC(); return 0; }
extern "C" intptr_t stub_PB_TransferNameTipHC_PB_TransferNameTipHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_TransferNameTipHC(); return 0; }
extern "C" intptr_t stub_PB_TransferRecordHC_PB_TransferRecordHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_TransferRecordHC(); return 0; }
extern "C" intptr_t stub_PB_TransferTargetHC_PB_TransferTargetHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_TransferTargetHC(); return 0; }
extern "C" intptr_t stub_PB_TriggerOpenStoreHC_PB_TriggerOpenStoreHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_TriggerOpenStoreHC(); return 0; }
extern "C" intptr_t stub_PB_UpdateContainerHC_PB_UpdateContainerHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_UpdateContainerHC(); return 0; }
extern "C" intptr_t stub_PB_UpdateMobBackpackHC_PB_UpdateMobBackpackHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_UpdateMobBackpackHC(); return 0; }
extern "C" intptr_t stub_PB_UpdateTaskHC_PB_UpdateTaskHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_UpdateTaskHC(); return 0; }
extern "C" intptr_t stub_PB_UseItemByHomelandHC_PB_UseItemByHomelandHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_UseItemByHomelandHC(); return 0; }
extern "C" intptr_t stub_PB_UsePackingFCMItemCH_PB_UsePackingFCMItemCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_UsePackingFCMItemCH(); return 0; }
extern "C" intptr_t stub_PB_UsePackingFcmItemHC_PB_UsePackingFcmItemHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_UsePackingFcmItemHC(); return 0; }
extern "C" intptr_t stub_PB_Vector3_PB_Vector3_2(...) { return 0; }
extern "C" intptr_t stub_PB_VehicleAssembleLineHC_PB_VehicleAssembleLineHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_VehicleAssembleLineHC(); return 0; }
extern "C" intptr_t stub_PB_VehicleBindActorHC_PB_VehicleBindActorHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_VehicleBindActorHC(); return 0; }
extern "C" intptr_t stub_PB_VehicleItemIdHC_PB_VehicleItemIdHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_VehicleItemIdHC(); return 0; }
extern "C" intptr_t stub_PB_VehicleItemUseCH_PB_VehicleItemUseCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_VehicleItemUseCH(); return 0; }
extern "C" intptr_t stub_PB_VehiclePreBlockCH_PB_VehiclePreBlockCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_VehiclePreBlockCH(); return 0; }
extern "C" intptr_t stub_PB_VehicleStartBlockCH_PB_VehicleStartBlockCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_VehicleStartBlockCH(); return 0; }
extern "C" intptr_t stub_PB_VillageTotemActiveHC_PB_VillageTotemActiveHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_VillageTotemActiveHC(); return 0; }
extern "C" intptr_t stub_PB_WorkshopItemInfoHC_PB_WorkshopItemInfoHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_WorkshopItemInfoHC(); return 0; }
extern "C" intptr_t stub_PB_WorldTimesHC_PB_WorldTimesHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_WorldTimesHC(); return 0; }
extern "C" intptr_t stub_PB_YMChangeRoleCH_PB_YMChangeRoleCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_YMChangeRoleCH(); return 0; }
extern "C" intptr_t stub_PB_YMChangeRoleHC_PB_YMChangeRoleHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_YMChangeRoleHC(); return 0; }
extern "C" intptr_t stub_PB_YMVoiceCH_PB_YMVoiceCH(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::ch::PB_YMVoiceCH(); return 0; }
extern "C" intptr_t stub_PB_YMVoiceHC_PB_YMVoiceHC(...) { va_list ap; va_start(ap,0); uintptr_t p=va_arg(ap,uintptr_t); va_end(ap); new ((void*)p) game::hc::PB_YMVoiceHC(); return 0; }
extern "C" intptr_t stub_PCControl_renderUI(...) { return 0; }
extern "C" intptr_t stub_PCControl_setReversalY(...) { return 0; }
extern "C" intptr_t stub_PCControl_setSensitivity(...) { return 0; }
extern "C" intptr_t stub_PCControl_showOperateUI(...) { return 0; }
extern "C" intptr_t stub_PermitsManager_onCSAuthorityReset_3(...) { return 0; }
extern "C" intptr_t stub_PermitsManager_onCSReset_2(...) { return 0; }
extern "C" intptr_t stub_PermitsManager_setMapCSOwid(...) { return 0; }
extern "C" intptr_t stub_PermitsManager_updateCSPermitMsgByClient(...) { return 0; }
extern "C" intptr_t stub_PlayerAnimation_performDig(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_CheckSpectatorPlayerShow(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_PlayerControl(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_getClientStatus(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_isCanGiveItemToWild(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_isSightMode(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_resetInput(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_respNpcShopInfo(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_revive(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_setSightMode(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_updateNpcShopSkuInfo(...) { return 0; }
extern "C" intptr_t stub_PlayerTaskManager_completeTask(...) { return 0; }
extern "C" intptr_t stub_RecordPkgManager_minicodeUpdate(...) { return 0; }
extern "C" intptr_t stub_ResourceCenter_initMapLibResourceManifest(...) { return 0; }
extern "C" intptr_t stub_ResourceCenter_setClassInfoByHost(...) { return 0; }
extern "C" intptr_t stub_RoomClient_updateRoomFlags(...) { return 0; }
extern "C" intptr_t stub_SceneManager_isReflectmapEnable(...) { return 0; }
extern "C" intptr_t stub_SceneManager_setReflectmap(...) { return 0; }
extern "C" intptr_t stub_SceneManager_setShadowmap(...) { return 0; }
extern "C" intptr_t stub_ScriptSupportMgr_QuitSupportScripts(...) { return 0; }
extern "C" intptr_t stub_StatisticRainforest_onCondition_PlayerExitGame(...) { return 0; }
extern "C" intptr_t stub_SurviveGame_getName(...) { return 0; }
extern "C" intptr_t stub_SurviveGame_load(...) { return 0; }
extern "C" intptr_t stub_SurviveGame_setupPlayerAndVM(...) { return 0; }
extern "C" intptr_t stub_TouchControl_renderUI(...) { return 0; }
extern "C" intptr_t stub_TouchControl_setReversalY(...) { return 0; }
extern "C" intptr_t stub_TouchControl_setRockerControl(...) { return 0; }
extern "C" intptr_t stub_TouchControl_setSensitivity(...) { return 0; }
extern "C" intptr_t stub_TouchControl_setSightModel(...) { return 0; }
extern "C" intptr_t stub_TouchControl_showOperateUI(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_addOrDelTransferDefByHost(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_deleteTransferDataByOthers(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_getTransferDef(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_getTransferDefNum(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(TransferMgr*)(uintptr_t)p0; return (int)(intptr_t)o->getTransferDefNum(); }
extern "C" intptr_t stub_TransferMgr_loadMapTransferData(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_loadTransferDataByHost(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_notifyTransferUIByHost(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_transferTargetByClient(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_updateTransferDataByOthers(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_updateTransferStatusByClient(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_updateTransferStatusByHost(...) { return 0; }
extern "C" intptr_t stub_UDPConnection_isMemberFull(...) { return 0; }
extern "C" intptr_t stub_UIActorBodyMgr_releaseActorBody(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_createVehicleWithItem(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_loadVehicleItemidFile(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_setWorkShopItemInfoByHost(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_syncPlayerOneVehicleItemidByHost(...) { return 0; }
extern "C" intptr_t stub_WorldManager_WorldManager(...) { return 0; }
extern "C" intptr_t stub_WorldManager_addNewVillageTotem(...) { return 0; }
extern "C" intptr_t stub_WorldManager_createWorld(...) { return 0; }
extern "C" intptr_t stub_WorldManager_doActualTeleport(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getTotemPoint(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<WorldManager *>(va_arg(ap, uintptr_t));
  int index = va_arg(ap, int);
  va_end(ap);
  if (mgr == 0) return 0;
  return static_cast<intptr_t>(mgr->getTotemPoint(index));
}
extern "C" intptr_t stub_WorldManager_getTotemPointMap(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<WorldManager *>(va_arg(ap, uintptr_t));
  int index = va_arg(ap, int);
  va_end(ap);
  if (mgr == 0) return 0;
  return static_cast<intptr_t>(mgr->getTotemPointMap(index));
}
extern "C" intptr_t stub_WorldManager_getTotemPointNum(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(WorldManager*)(uintptr_t)p0; return (int)(intptr_t)o->getTotemPointNum(); }
extern "C" intptr_t stub_WorldManager_loadFromFile(...) { return 0; }
extern "C" intptr_t stub_WorldManager_loadGlobal(...) { return 0; }
extern "C" intptr_t stub_WorldManager_prepareTick(...) { return 0; }
extern "C" intptr_t stub_WorldManager_removeAllVillageTotem(...) { return 0; }
extern "C" intptr_t stub_WorldManager_save(...) { return 0; }
extern "C" intptr_t stub_WorldManager_setScriptVar(...) { return 0; }
extern "C" intptr_t stub_WorldManager_setSpawnPoint(...) { return 0; }
extern "C" intptr_t stub_WorldManager_setVillagePoint(...) { return 0; }
extern "C" intptr_t stub_WorldManager_syncAllPlayerInfo(...) { return 0; }
extern "C" intptr_t stub_WorldManager_tick(...) { return 0; }
extern "C" intptr_t stub_WorldManager_update(...) { return 0; }
extern "C" intptr_t stub_World_getBlockLightByType(...) { return 0; }
extern "C" intptr_t stub_World_getBlockSunIllum(...) { return 0; }
extern "C" intptr_t stub_World_getPrecipitationHeight(...) { return 0; }
extern "C" intptr_t stub_World_markBlockForPhyUpdate(...) { return 0; }
extern "C" intptr_t stub_YouMeVoiceEngineImp_changeNationalRole(...) { return 0; }
extern "C" intptr_t stub_YouMeVoiceEngineImp_sendToHostChangeRoleResult(...) { return 0; }
extern "C" intptr_t stub_func_0x00644ad0(...) { return 0; }
extern "C" intptr_t stub_func_0x00644b30(...) { return 0; }
extern "C" intptr_t stub_func_0x00a2dbbc(...) { return 0; }
extern "C" intptr_t stub_func_0x00a31590(...) { return 0; }
extern "C" intptr_t stub_func_0x00a318d8(...) { return 0; }
extern "C" intptr_t stub_func_0x00a31be8(...) { return 0; }
extern "C" intptr_t stub_func_0x00a31d60(...) { return 0; }
extern "C" intptr_t stub_func_0x00a31eb4(...) { return 0; }
extern "C" intptr_t stub_func_0x00a32b24(...) { return 0; }
extern "C" intptr_t stub_func_0x00a32b32(...) { return 0; }
extern "C" intptr_t stub_func_0x00a32b40(...) { return 0; }
extern "C" intptr_t stub_func_0x00a32e18(...) { return 0; }
extern "C" intptr_t stub_func_0x00a6f250(...) { return 0; }
extern "C" intptr_t stub_func_0x00a6fd8c(...) { return 0; }

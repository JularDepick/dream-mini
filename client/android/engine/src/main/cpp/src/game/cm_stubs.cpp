// GAMEPLAY-01 ClientManager 的跨类依赖桩定义, 见 cm_stubs.h.
#include "src/game/ModManager.h"
#include "src/game/ModEditorManager.h"
#include "cm_stubs.h"
#include "src/game/ClientAccountMgr.h"
#include "platform/Advertisement.h"
#include "platform/PlatformSdkManager.h"
#include "gen/render/Ogre_Timer.h"
#include "gen/render/Ogre_NormalSceneRenderer.h"
#include <new>
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/game/GameUI.h"
#include "game/GameEventQue.h"
#include "gen/game/ObserverEventManager.h"
#include "gen/game/PerfSampler.h"
#include "gen/game/UIActorBodyMgr.h"
#include "gen/game/MapMarkingMgr.h"
#include "gen/game/ItemIconMgr.h"
#include "gen/game/AchievementManager.h"
#include "gen/game/CameraManager.h"
#include "gen/game/DebugDataMgr.h"
#include "gen/game/MainMenuStage.h"
#include "gen/game/Ogre.h"
#include "gen/game/ScopedPerfSampler.h"
#include "game/Clock.h"
#include "gen/gnustl_abi.h"
#include <cstdarg>
#include <android/log.h>
#include <cstdlib>
#include <cstring>
#include <cstdio>

extern "C" int CheckModeDynamicLib(...) { return 0; }
extern "C" int GetGameVersionInt(...) { return 0; }
extern "C" int GetTimeStamp(...) { return 0; }
extern "C" int StartPerfSampler(...) { return 0; }
extern "C" int base64_decode(...) { return 0; }
extern "C" int checkConfigVer_2(...) { return 0; }
extern "C" int curl_global_cleanup(...) { return 0; }
extern "C" int curl_global_init(...) { return 0; }
extern "C" int gFunc_deleteStdioFile(...) { return 0; }
extern "C" int gFunc_getCountry(...) { return 0; }
extern "C" int gFunc_getImageFileFormat(...) { return 0; }
extern "C" int gFunc_readBinaryFile(...) { return 0; }
extern "C" int getDataTransferState(...) { return 0; }
extern "C" int getDataTransferStateJNI(...) { return 0; }
extern "C" int kill_android_curl_openssllocks(...) { return 0; }
extern "C" int stub_AIFunctionMgr_AIFunctionMgr(...) { return 0; }
extern "C" int stub_AchievementManager_AchievementManager(...)
{
  /* 入参是 operator new 得到的对象首址, 就地构造以建立虚表与成员初值. */
  va_list ap;
  va_start(ap, 0);
  uint32_t self = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (self != 0) {
    new ((void *)(uintptr_t)self) AchievementManager();
  }
  return 0;
}
extern "C" int stub_Advertisement_getInstance(...) { return (int)(uintptr_t)Advertisement::getInstance(); }
extern "C" int stub_Advertisement_hasLoaded(...) { return 0; }
extern "C" int stub_Advertisement_init(...) { return 0; }
extern "C" int stub_Advertisement_preload(...) { return 0; }
extern "C" int stub_Advertisement_setBrowserAdEnable(...) { return 0; }
extern "C" int stub_ArchiveManager_ArchiveManager(...) { return 0; }
extern "C" int stub_Array_Array(...) { return 0; }
extern "C" int stub_Array_size(...) { return 0; }
extern "C" int stub_BGThreadTask_addTask(...) { return 0; }
extern "C" int stub_BGThreadTask_init(...) { return 0; }
extern "C" int stub_BGThreadTask_stop(...) { return 0; }
extern "C" int stub_BlockMaterialMgr_BlockMaterialMgr(...) { return 0; }
extern "C" int stub_BlockMaterialMgr_getInitStepCount(...) { return 0; }
extern "C" int stub_BlockMaterialMgr_initStep(...) { return 0; }
extern "C" int stub_BlockMaterial_getBlockProtoMesh(...) { return 0; }
extern "C" int stub_BlockMesh_BlockMesh(...) { return 0; }
extern "C" int stub_BlockMesh_setCenter(...) { return 0; }
extern "C" int stub_BlockMesh_setLightDir(...) { return 0; }
extern "C" int stub_BluePrintMgr_BluePrintMgr(...) { return 0; }
extern "C" int stub_CJpg_load_jpg_to_rgba(...) { return 0; }
extern "C" int stub_CJpg_rgb_mem_flip_y(...) { return 0; }
extern "C" int stub_CTriggerLivingToolMgr_CTriggerLivingToolMgr(...) { return 0; }
extern "C" int stub_CTriggerLivingToolMgr_createLivesInWorldRefresh(...) { return 0; }
extern "C" int stub_CWebp_ARPictureHasAlpha(...) { return 0; }
extern "C" int stub_CWebp_cropARRGBA2Webp(...) { return 0; }
extern "C" int stub_CWebp_cropArPng2Wepb(...) { return 0; }
extern "C" int stub_CameraManager_CameraManager(...) { return 0; }
extern "C" int stub_CameraManager_tick(...) {
  va_list ap; va_start(ap, 0);
  auto *manager = (CameraManager *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (manager != 0) manager->tick();
  return 0;
}
extern "C" int stub_CameraManager_update(...) { return 0; }
extern "C" int stub_ChannelList_isCollapsableDevice(...) { return 0; }
extern "C" int stub_ClientAccountMgr_ClientAccountMgr(...) { return 0; }
extern "C" int stub_ClientAccountMgr_enterGame(...) { return 0; }
extern "C" int stub_ClientAccountMgr_isSameDay(...) { return 0; }
extern "C" int stub_ClientAccountMgr_requestEnterGame2New(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientAccountMgr*)(uintptr_t)p0; return (int)(intptr_t)o->requestEnterGame2New(); }
extern "C" int stub_ClientAccountMgr_requestEnterWorld(...) { return 0; }
extern "C" int stub_ClientAccountMgr_sendToClientKickInfo(...) { return 0; }
extern "C" int stub_ClientAccountMgr_setCurNoviceGuideTask(...) { return 0; }
extern "C" int stub_ClientAccountMgr_setNoviceGuideState(...) { return 0; }
extern "C" int stub_ClientBuddyMgr_ClientBuddyMgr(...) { return 0; }
extern "C" int stub_ClientCSMgr_ClientCSMgr(...) { return 0; }
extern "C" int stub_ClientCSMgr_InsertOW2List(...) { return 0; }
extern "C" int stub_ClientCSMgr_getAllOwId(...) { return 0; }
extern "C" int stub_ClientCSMgr_loadOWDesc(...) { return 0; }
extern "C" int stub_ClientCSMgr_onGameEvent(...) { return 0; }
extern "C" int stub_ClientCSMgr_onSyncMyWorldFromServerFinish(...) { return 0; }
extern "C" int stub_ClientCSMgr_pauseAll(...) { return 0; }
extern "C" int stub_ClientCSMgr_performScanOwId(...) { return 0; }
extern "C" int stub_ClientCSMgr_release(...) { return 0; }
extern "C" int stub_ClientCSMgr_tick(...) { return 0; }
extern "C" int stub_ClientDiagnoseMgr_ClientDiagnoseMgr(...) { return 0; }
extern "C" int stub_ClientDiagnoseMgr_diagnoseNetwork(...) { return 0; }
extern "C" int stub_ClientDiagnoseMgr_getDataFiles(...) { return 0; }
extern "C" int stub_ClientDiagnoseMgr_onGameEvent(...) { return 0; }
extern "C" int stub_ClientDiagnoseMgr_zipAndUploadFile(...) { return 0; }
extern "C" int stub_ClientDiagnoseMgr_zipAndUploadSpecFile(...) { return 0; }
extern "C" int stub_ClientDnsResolver_dnsCallback(...) { return 0; }
extern "C" int stub_ClientMob_initBreedItem(...) { return 0; }
extern "C" int stub_Clock_Clock(...) { return 0; }
extern "C" int stub_Clock_update(...) {
  va_list ap; va_start(ap, 0);
  auto *clock = (Clock *)(uintptr_t)va_arg(ap, uintptr_t);
  int delta = va_arg(ap, int);
  va_end(ap);
  if (clock != 0) clock->update(delta);
  return 0;
}
extern "C" int stub_ColourValue_getColorQuad(...) { return 0; }
extern "C" int stub_CompressTool_uncompressZip(...) { return 0; }
extern "C" int stub_CustomModelMgr_CustomModelMgr(...) { return 0; }
extern "C" int stub_CustomModelMgr_tick(...) { return 0; }
extern "C" int stub_CustomModelMgr_update(...) { return 0; }
extern "C" int stub_CustomModelPacking_CustomModelPacking(...) { return 0; }
extern "C" int stub_CustomModelPacking_tick(...) { return 0; }
extern "C" int stub_CustomModelPacking_update(...) { return 0; }
extern "C" int stub_CustomMotionMgr_CustomMotionMgr(...) { return 0; }
extern "C" int stub_CustomTextureHelper_CustomTextureHelper(...) { return 0; }
extern "C" int stub_CutScenesMgr_CutScenesMgr(...) { return 0; }
extern "C" int stub_CutScenesMgr_tick(...) { return 0; }
extern "C" int stub_CutScenesMgr_update(...) { return 0; }
extern "C" int stub_DebugDataMgr_DebugDataMgr(...) { return 0; }
extern "C" int stub_DebugDataMgr_setDebugRenderer(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<DebugDataMgr *>(va_arg(ap, uintptr_t));
  auto *renderer = reinterpret_cast<Ogre::DebugRenderer *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (mgr != nullptr) mgr->setDebugRenderer(renderer);
  return 0;
}
extern "C" int stub_DebugDataMgr_setEnablePHY(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<DebugDataMgr *>(va_arg(ap, uintptr_t));
  bool enabled = va_arg(ap, int) != 0;
  va_end(ap);
  if (mgr != nullptr) mgr->setEnablePHY(enabled);
  return 0;
}
extern "C" int stub_DebugRenderer_DebugRenderer(...) { return 0; }
extern "C" int stub_DefManager_DefManager(...) { return 0; }
extern "C" int stub_DefManager_getFileToLoadDef(...) { return 0; }
extern "C" int stub_DefManager_getFileToLoadNum(...) { return 0; }
extern "C" int stub_DefManager_getFuncSwitchDef(...) { return 0; }
extern "C" int stub_DefManager_getOverseasGrayDef(...) { return 0; }
extern "C" int stub_DefManager_getOverseasGrayNum(...) { return 0; }
extern "C" int stub_DefManager_getRandGen(...) { return 0; }
extern "C" int stub_DefManager_load(...) { return 0; }
extern "C" int stub_DefManager_resetLanguage(...) { return 0; }
extern "C" int stub_DirVisitorGenFileList_DirVisitorGenFileList(...) { return 0; }
extern "C" int stub_DirVisitorScaner_DirVisitorScaner(...) { return 0; }
extern "C" int stub_DirVisitor_scanTreeRecursive(...) { return 0; }
extern "C" int stub_DownloadManager_BreakAllLoad(...) { return 0; }
extern "C" int stub_DownloadManager_FileLoadedSize(...) { return 0; }
extern "C" int stub_DownloadManager_RequestAsyLoad(...) { return 0; }
extern "C" int stub_DownloadManager_setDownloadOrder(...) { return 0; }
extern "C" int stub_DownloadManager_setDownloadStop(...) { return 0; }
extern "C" int stub_EditorLang_EditorLang(...) { return 0; }
extern "C" int stub_EffectManager_releaseAllSoundDesc(...) { return 0; }
extern "C" int stub_FileLogManager_decryptLogDir(...) { return 0; }
extern "C" int stub_FileLogManager_init(...) { return 0; }
extern "C" int stub_FileLogManager_setBlockedLogLevel(...) { return 0; }
extern "C" int stub_FileManagerWeb_GeneralRealName(...) { return 0; }
extern "C" int stub_FileManagerWeb_getFileSize(...) { return 0; }
extern "C" int stub_FileManager_clearErrorProtectCountPatch(...) { return 0; }
extern "C" int stub_FileManager_copyFileFromPkgToStdio(...) { return 0; }
extern "C" int stub_FileManager_deleteStdioFile(...) { return 0; }
extern "C" int stub_FileManager_gamePath2StdioPath(...) { return 0; }
extern "C" int stub_FileManager_getPatchIndexMd5(...) { return 0; }
extern "C" int stub_FileManager_getStdioRoot(...) { return 0; }
extern "C" int stub_FileManager_isFileExistLocal(...) { return 0; }
extern "C" int stub_FileManager_isStdioDirExist(...) { return 0; }
extern "C" int stub_FileManager_isStdioFileExist(...) { return 0; }
extern "C" int stub_FileManager_openFile(...) { return 0; }
extern "C" int stub_FixedString_insert(...) { return 0; }
extern "C" int stub_FixedString_release(...) { return 0; }
extern "C" int stub_FrameManager_InitRootFrames(...) { return 0; }
extern "C" int stub_FullyCustomModelMgr_FullyCustomModelMgr(...) { return 0; }
extern "C" int stub_FullyCustomModelMgr_tick(...) { return 0; }
extern "C" int stub_FullyCustomModelMgr_update(...) { return 0; }
extern "C" int stub_GameEventQue_GameEventQue(...) { return 0; }
extern "C" int stub_GameEventQue_freeEvent(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  auto *event = (GameEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->freeEvent(event);
  return 0;
}
extern "C" int stub_GameEventQue_getEventName(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  auto *event = (GameEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return que != 0 ? static_cast<int>(que->getEventName(event)) : 0;
}
extern "C" int stub_GameEventQue_popEvent(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return que != 0 ? static_cast<int>(que->popEvent()) : 0;
}
extern "C" int stub_GameEventQue_postAvatarInfo(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *path = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  int avatarType = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postAvatarInfo(path, avatarType);
  return 0;
}
extern "C" int stub_GameEventQue_postLoadDeveloperInfo(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postLoadDeveloperInfo();
  return 0;
}
extern "C" int stub_GameEventQue_postLoadProgress(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postLoadProgress(first, second);
  return 0;
}
extern "C" int stub_GameEventQue_postOnCtrlCallback(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *first = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *second = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postOnCtrlCallback(first, second);
  return 0;
}
extern "C" int stub_GameEventQue_postSimpleEvent(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int eventId = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postSimpleEvent(eventId);
  return 0;
}
extern "C" int stub_GameNetManager_setRentPassword(...) { return 0; }
extern "C" int stub_GameNetManager_tick(...) { return 0; }
extern "C" int stub_GameSettings_GameSettings(...) { return 0; }
extern "C" int stub_GameSettings_getKeyBindKeyName(...) { return 0; }
extern "C" int stub_GameSettings_setOneKeyBindCode(...) { return 0; }
extern "C" int stub_GameSurviveRecord_GameSurviveRecord(...) { return 0; }
extern "C" int stub_GameUI_Create(...) { return 0; }
extern "C" int stub_GameUI_GameUI(...)
{
  /* 入参是 operator new 得到的对象首址, 就地构造以建立虚表与成员初值. */
  va_list ap;
  va_start(ap, 0);
  uint32_t self = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (self != 0) {
    new ((void *)(uintptr_t)self) GameUI();
  }
  return 0;
}
extern "C" int stub_GameUI_SendEvent(...) { return 0; }
extern "C" int stub_GameUI_SetCurrentCursor(...) { return 0; }
extern "C" int stub_GameUI_SetGameStringFunc(...) { return 0; }
extern "C" int stub_GameUI_Tick(...) { return 0; }
extern "C" int stub_GameUI_Update(...) { return 0; }
extern "C" int stub_GameUI_parseSingleTOCFile(...) { return 0; }
extern "C" int stub_GameUI_readTOCList(...) { return 0; }
extern "C" int stub_GameUI_resetScreenSize(...) { return 0; }
extern "C" int stub_GameUI_setApiId(...) { return 0; }
extern "C" int stub_GenCustomModelManager_GenCustomModelManager(...) { return 0; }
extern "C" int stub_GenCustomModelManager_gcCustomModel(...) { return 0; }
extern "C" int stub_HomeChest_HomeChest(...) { return 0; }
extern "C" int stub_HomeChest_update(...) { return 0; }
extern "C" int stub_HomeLandMgr_HomeLandMgr(...) { return 0; }
extern "C" int stub_HomeLandMgr_tick(...) { return 0; }
extern "C" int stub_HttpDownloadMgr_HttpDownloadMgr(...) { return 0; }
extern "C" int stub_HttpDownloadMgr_release(...) { return 0; }
extern "C" int stub_HttpFileDownloadMgr_GetInstance(...) { return 0; }
extern "C" int stub_HttpFileDownloadMgr_release(...) { return 0; }
extern "C" int stub_HttpFileUpDownMgr_HttpFileUpDownMgr(...) { return 0; }
extern "C" int stub_HttpFileUpDownMgr_release(...) { return 0; }
extern "C" int stub_HttpReportMgr_HttpReportMgr(...) { return 0; }
extern "C" int stub_HttpReportMgr_setBizInfo(...) { return 0; }
extern "C" int stub_HttpReportMgr_setDeviceInfo(...) { return 0; }
extern "C" int stub_HttpReportMgr_setLoginUid(...) { return 0; }
extern "C" int stub_HttpReportMgr_setMmkvMgr(...) { return 0; }
extern "C" int stub_HttpReportMgr_update(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateClearKey(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateEncrytData(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateFilterOldReport(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateFilterSceneID(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateFilterStandardReport(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateMaxCache(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateMmkvCacheNum(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateMmkvCacheTime(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateRepeatTimes(...) { return 0; }
extern "C" int stub_HttpReportMgr_updateSendTime(...) { return 0; }
extern "C" int stub_ImageMesh_ImageMesh(...) { return 0; }
extern "C" int stub_ImportCustomModelMgr_ImportCustomModelMgr(...) { return 0; }
extern "C" int stub_InputManager_InputManager(...) { return 0; }
extern "C" int stub_InputManager_RegisterInputHandler(...) { return 0; }
extern "C" int stub_InputManager_UnregisterInputHandler(...) { return 0; }
extern "C" int stub_InputManager_isFocus(...) { return 0; }
extern "C" int stub_InputManager_onTouchCancelled(...) { return 0; }
extern "C" int stub_InputManager_onTouchMoved(...) { return 0; }
extern "C" int stub_InputManager_onTouchPressed(...) { return 0; }
extern "C" int stub_InputManager_onTouchReleased(...) { return 0; }
extern "C" int stub_ItemIconMgr_ItemIconMgr(...)
{
  /* 入参是 operator new 得到的对象首址, 就地构造以建立虚表与成员初值. */
  va_list ap;
  va_start(ap, 0);
  uint32_t self = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (self != 0) {
    new ((void *)(uintptr_t)self) ItemIconMgr();
  }
  return 0;
}
extern "C" int stub_ItemIconMgr_getItemIconDesc(...) { return 0; }
extern "C" int stub_LockSection_Lock(...) { return 0; }
extern "C" int stub_LockSection_LockSection(...) { return 0; }
extern "C" int stub_LockSection_Unlock(...) { return 0; }
extern "C" int stub_LuaInterface_LuaInterface(...) { return 0; }
extern "C" int stub_LuaInterface_setRentLuaLogFlag(...) { return 0; }
extern "C" int stub_MainMenuStage_MainMenuStage(...) { return 0; }
extern "C" int stub_MainMenuStage_setClickEffectEnabled(...) {
  va_list ap;
  va_start(ap, 0);
  va_arg(ap, uintptr_t);
  bool enabled = va_arg(ap, int) != 0;
  va_end(ap);
  MainMenuStage::setClickEffectEnabled(enabled);
  return 0;
}
extern "C" int stub_MapEditManager_MapEditManager(...) { return 0; }
extern "C" int stub_MapEditManager_Tick(...) { return 0; }
extern "C" int stub_MapMarkingMgr_MapMarkingMgr(...)
{
  /* 入参是 operator new 得到的对象首址, 就地构造以建立虚表与成员初值. */
  va_list ap;
  va_start(ap, 0);
  uint32_t self = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (self != 0) {
    new ((void *)(uintptr_t)self) MapMarkingMgr();
  }
  return 0;
}
extern "C" int stub_MemFileMgr_DeleteMemFile(...) { return 0; }
extern "C" int stub_MemFileMgr_MemFileMgr(...) { return 0; }
extern "C" int stub_MemFileMgr_ReadMemFile(...) { return 0; }
extern "C" int stub_MemFileMgr_WriteMemFile(...) { return 0; }
extern "C" int stub_MiniCodeManager_getWorldLua(...) { return 0; }
extern "C" int stub_MiniCodeManager_onLeaveWorldBefore(...) { return 0; }
extern "C" int stub_MiniCodeManager_onResume(...) { return 0; }
extern "C" int stub_MiniCodeManager_playBGM(...) { return 0; }
extern "C" int stub_MiniCodeManager_toluaOpen(...) { return 0; }
extern "C" int stub_MiniCodeWorldUpload_getInstance(...) { return 0; }
extern "C" int stub_MiniCodeWorldUpload_updateTaskStatus(...) { return 0; }
extern "C" int stub_MinimapRenderer_MinimapRenderer(...) { return 0; }
extern "C" int stub_MmkvMgr_MmkvMgr(...) { return 0; }
extern "C" int stub_MmkvMgr_isValid(...) { return 0; }
extern "C" int stub_ModEditorManager_ModEditorManager(...) { return 0; }
extern "C" int stub_ModEditorManager_getBlockItemDefById(...) { return 0; }
extern "C" int stub_ModEditorManager_getItemDefById(...) { return 0; }
extern "C" int stub_ModEditorManager_load(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; o->load(); return 0; }
extern "C" int stub_ModFileManager_ModFileManager(...) { return 0; }
extern "C" int stub_ModFileManager_checkInitialMod(...) { return 0; }
extern "C" int stub_ModFileManager_refreshAllModsPath(...) { return 0; }
extern "C" int stub_ModManager_ModManager(...) { return 0; }
extern "C" int stub_ModManager_downLoadModFile(...) { return 0; }
extern "C" int stub_ModManager_init(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModManager*)(uintptr_t)p0; o->init(); return 0; }
extern "C" int stub_ModManager_isLoadCompleted(...) { return 0; }
extern "C" int stub_ModManager_isModExisted(...) { return 0; }
extern "C" int stub_ModelView_getScene(...) { return 0; }
extern "C" int stub_ModelView_setRootNode(...) { return 0; }
extern "C" int stub_MpGameSurvive_MpGameSurvive(...) { return 0; }
extern "C" int stub_NewModFileManager_NewModFileManager(...) { return 0; }
extern "C" int stub_NormalSceneRenderer_NormalSceneRenderer(...)
{
  // 场景渲染器构造: 入参是 operator new 出来的对象首址, 就地构造.
  va_list ap;
  va_start(ap, 0);
  uint32_t self = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (self != 0) {
    new ((void *)(uintptr_t)self) Ogre::NormalSceneRenderer();
  }
  return 0;
}
extern "C" int stub_NoticeManager_getInstance(...) { return 0; }
extern "C" int stub_NoticeManager_setInterval(...) { return 0; }
extern "C" int stub_NoticeManager_setShowCount(...) { return 0; }
extern "C" int stub_OSThread_shutdown(...) { return 0; }
extern "C" int stub_OSThread_start(...) { return 0; }
extern "C" int stub_Object_Object(...) { return 0; }
extern "C" int stub_Object_Object_2(...) { return 0; }
extern "C" int stub_Object_get(...) { return 0; }
extern "C" int stub_Object_import(...) { return 0; }
extern "C" int stub_Object_json(...) { return 0; }
extern "C" int stub_Object_kv_map(...) { return 0; }
extern "C" int stub_Object_parse(...) { return 0; }
extern "C" int stub_ObserverEventManager_ObserverEventManager(...)
{
  /* 入参是 operator new 得到的对象首址, 就地构造以建立虚表与成员初值. */
  va_list ap;
  va_start(ap, 0);
  uint32_t self = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (self != 0) {
    new ((void *)(uintptr_t)self) ObserverEventManager();
  }
  return 0;
}
extern "C" int stub_ObserverEventManager_tick(...) { return 0; }
extern "C" int stub_Ogre_CanShowARCameraBackground(...) { return 0; }
extern "C" int stub_Ogre_GameApiId(...) { return 0; }
extern "C" int stub_Ogre_GameExit(...) { return 0; }
extern "C" int stub_Ogre_GameSetAccount(...) { return 0; }
extern "C" int stub_Ogre_GameStartUpdate(...) { return 0; }
extern "C" int stub_Ogre_GetAccount(...) { return 0; }
extern "C" int stub_Ogre_GetClientVersion(...) { return 0; }
extern "C" int stub_Ogre_GetDeviceId(...) { return 0; }
extern "C" int stub_Ogre_GetDeviceModel(...) { return 0; }
extern "C" int stub_Ogre_GetDeviceToken(...) { return 0; }
extern "C" int stub_Ogre_GetMobileLang(...) { return 0; }
extern "C" int stub_Ogre_GetMobilePhoneInfo(...) { return 0; }
extern "C" int stub_Ogre_GetNetworkSignal(...) { return 0; }
extern "C" int stub_Ogre_GetNetworkState(...) { return 0; }
extern "C" int stub_Ogre_GetProcessUsedMemory(...) { return 0; }
extern "C" int stub_Ogre_GetSchemeJson(...) { return 0; }
extern "C" int stub_Ogre_GetTimeStamp(...) { return (int)Ogre::GetTimeStamp(); }
extern "C" int stub_Ogre_HotfixCopyFile(...) {
  va_list ap;
  va_start(ap, 0);
  auto *source = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  auto *target = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  va_end(ap);
  Ogre::HotfixCopyFile(source, target);
  return 0;
}
extern "C" int stub_Ogre_IsAppExist(...) { return 0; }
extern "C" int stub_Ogre_IsAppInstall(...) { return 0; }
extern "C" int stub_Ogre_JumpToOppoGameCenter(...) { return 0; }
extern "C" int stub_Ogre_Logout(...) { return 0; }
extern "C" int stub_Ogre_OnClickCopy(...) { return 0; }
extern "C" int stub_Ogre_OnOpenMiniProgram(...) { return 0; }
extern "C" int stub_Ogre_OnOpenMiniProgramWithType(...) { return 0; }
extern "C" int stub_Ogre_OnScreenCaptureCallback(...) { return 0; }
extern "C" int stub_Ogre_OnStatisticsGameEvent(...) {
  va_list ap;
  va_start(ap, 0);
  auto *p0 = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  auto *p1 = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  auto *p2 = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  auto *p3 = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  auto *p4 = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  auto *p5 = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  auto *p6 = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  va_end(ap);
  Ogre::OnStatisticsGameEvent(p0, p1, p2, p3, p4, p5, p6);
  return 0;
}
extern "C" int stub_Ogre_PopMessageBox(...) { return 0; }
extern "C" int stub_Ogre_PullTPApp(...) { return 0; }
extern "C" int stub_Ogre_SaveAccount(...) { return 0; }
extern "C" int stub_Ogre_ScanImage(...) { return 0; }
extern "C" int stub_Ogre_SetClientVersion(...) { return 0; }
extern "C" int stub_Ogre_SetMobileLang(...) { return 0; }
extern "C" int stub_Ogre_SetShaderCacheReportFun(...) { return 0; }
extern "C" int stub_Ogre_SetStatisticsJson(...) { return 0; }
extern "C" int stub_Ogre_ShowCameraQRScannerforARSkin(...) { return 0; }
extern "C" int stub_Ogre_TakeARAvatar(...) { return 0; }
extern "C" int stub_Ogre_ThreadSleep(...) { return 0; }
extern "C" int stub_Ogre_getPthreadSelf(...) { return 0; }
extern "C" int stub_Ogre_setLogFileSaveState(...) { return 0; }
extern "C" int stub_OneLevelScaner_OneLevelScaner(...) { return 0; }
extern "C" int stub_PatchManager_PatchManager(...) { return 0; }
extern "C" int stub_PatchManager_popToNotify(...) { return 0; }
extern "C" int stub_PatchManager_tick(...) { return 0; }
extern "C" int stub_PerfSampler__popLabel(...) { return 0; }
extern "C" int stub_PerfSampler__pushLabel(...) { return 0; }
extern "C" int stub_PerfSampler_alloc(...) { return 0; }
extern "C" int stub_PerfSampler_endFrame(...) { return 0; }
extern "C" int stub_PerfSampler_frameStarted(...) { return 0; }
extern "C" int stub_PerfSampler_instance(...) {
  return static_cast<int>(PerfSampler::instance());
}
extern "C" int stub_PerfSampler_startFrame(...) { return 0; }
extern "C" int stub_PermitsManager_PermitsManager(...) { return 0; }
extern "C" int stub_PlatformSdkManager_create(...) { return (int)(uintptr_t)PlatformSdkManager::create(); }
extern "C" int stub_PlatformSdkManager_createBodyAR(...) { return 0; }
extern "C" int stub_PlatformSdkManager_getPackageName(...) { return 0; }
extern "C" int stub_PlatformSdkManager_getShareLink(...) { return 0; }
extern "C" int stub_PlatformSdkManager_setPayExtendParamsToSdk(...) { return 0; }
extern "C" int stub_PlatformSdkManager_setShareEnable(...) { return 0; }
extern "C" int stub_PlatformSdkManager_setShareLink(...) { return 0; }
extern "C" int stub_PlatformSdkManager_update(...) { return 0; }
extern "C" int stub_PlayerControl_setTraceBlockState(...) { return 0; }
extern "C" int stub_Quaternion_setEulerAngle(...) { return 0; }
extern "C" int stub_ReachabilityManager_GetInstance(...) { return 0; }
extern "C" int stub_ReachabilityManager_OnReachabilityChanged(...) { return 0; }
extern "C" int stub_RecordPkgManager_RecordPkgManager(...) { return 0; }
extern "C" int stub_RecordPkgManager_isRecordVideo(...) { return 0; }
extern "C" int stub_RecordPkgManager_minicodeUpdateRT(...) { return 0; }
extern "C" int stub_ResourceCenter_ResourceCenter(...) { return 0; }
extern "C" int stub_ResourceManager_chkBatchGCResouces(...) { return 0; }
extern "C" int stub_ResourceManager_gcResouces(...) { return 0; }
extern "C" int stub_ResourceManager_setCurSkinPath(...) { return 0; }
extern "C" int stub_RoomSyncResMgr_RoomSyncResMgr(...) { return 0; }
extern "C" int stub_RoomSyncResMgr_onGameEvent(...) { return 0; }
extern "C" int stub_Root_Root(...) { return 0; }
extern "C" int stub_Root_initRenderSystem(...) { return 0; }
extern "C" int stub_Root_onPause(...) { return 0; }
extern "C" int stub_Root_onResume(...) { return 0; }
extern "C" int stub_Root_resetRenderSystem(...) { return 0; }
extern "C" int stub_Root_saveFile(...) { return 0; }
extern "C" int stub_Root_setSoundSystem(...) { return 0; }
extern "C" int stub_SandBoxManager_tick(...) { return 0; }
extern "C" int stub_SceneManager_addSceneRenderer(...) { return 0; }
extern "C" int stub_SceneManager_doFrame(...) { return 0; }
extern "C" int stub_SceneRenderer_setClearParams(...) { return 0; }
extern "C" int stub_ScopedPerfSampler_ScopedPerfSampler(...) {
  va_list ap;
  va_start(ap, 0);
  auto *sampler = reinterpret_cast<ScopedPerfSampler *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (sampler != 0) new (sampler) ScopedPerfSampler();
  return reinterpret_cast<intptr_t>(sampler);
}
extern "C" int stub_ScriptSupportMgr_Destroy(...) { return 0; }
extern "C" int stub_ScriptSupportMgr_Initialize(...) { return 0; }
extern "C" int stub_ScriptSupportMgr_ScriptSupportMgr(...) { return 0; }
extern "C" int stub_ScriptSupportMgr_Update(...) { return 0; }
extern "C" int stub_ScriptVM_callFile(...) { return 0; }
extern "C" int stub_ScriptVM_callFunction(...) { return 0; }
extern "C" int stub_ScriptVM_callString(...) { return 0; }
extern "C" int stub_ScriptVM_destroy(...) { return 0; }
extern "C" int stub_ScriptVM_developer(...) { return (int)(uintptr_t)Ogre::ScriptVM::s_DeveloperScriptVM; }
extern "C" int stub_ScriptVM_game(...) { return (int)(uintptr_t)Ogre::ScriptVM::game(); }
extern "C" intptr_t stub_ScriptVM_getLuaState(...)
{
  /* 原库取 game 实例持有的事件状态槽; 实例未装配时返回空. */
  Ogre::ScriptVM *vm = Ogre::ScriptVM::game();
  if (vm == 0) {
    return 0;
  }
  return (intptr_t)vm->getLuaState();
}
extern "C" int stub_ScriptVM_loadPackage(...) { return 0; }
extern "C" int stub_ScriptVM_preInitLuaState(...)
{
  /* 原库该步建立脚本虚拟机实例与其 Lua 状态; 该成员函数只操作静态槽,
     这里用一个引导实例转发, 避免额外依赖调用方对象. */
  static Ogre::ScriptVM s_bootstrap;
  s_bootstrap.preInitLuaState();
  return 0;
}
extern "C" int stub_ScriptVM_setUserTypePointer(...) { return 0; }
extern "C" int stub_SimpleLoadingStage_SimpleLoadingStage(...) { return 0; }
extern "C" int stub_SkinTextColorLoader_SkinTextColorLoader(...) { return 0; }
extern "C" int stub_SkinTextColorLoader_parseSkininfoCfg(...) { return 0; }
extern "C" int stub_SnapshotForGame_SnapshotForGame(...) { return 0; }
extern "C" int stub_SnapshotForGame_update(...) { return 0; }
extern "C" int stub_SnapshotForShare_SnapshotForShare(...) { return 0; }
extern "C" int stub_SnapshotForShare_update(...) { return 0; }
extern "C" int stub_SnapshotMgr_SnapshotMgr(...) { return 0; }
extern "C" int stub_SnapshotMgr_update(...) { return 0; }
extern "C" int stub_SpringFestivalActivityMgr_SpringFestivalActivityMgr(...) { return 0; }
extern "C" int stub_SpringFestivalActivityMgr_tick(...) { return 0; }
extern "C" int stub_StatisticsTools_gameAction(...) { return 0; }
extern "C" int stub_StatisticsTools_send(...) { return 0; }
extern "C" int stub_StringUtil_split(...) { return 0; }
extern "C" int stub_SurviveGame_SurviveGame(...) { return 0; }
extern "C" int stub_Timer_getSystemTick(...) { return Ogre::Timer::getSystemTick(); }
extern "C" int stub_TraceRoute_TraceRoute(...) { return 0; }
extern "C" int stub_TraceRoute_addTraceRouteIpToList(...) { return 0; }
extern "C" int stub_TraceRoute_onGetOneTraceItem(...) { return 0; }
extern "C" int stub_TransferMgr_TransferMgr(...) { return 0; }
extern "C" int stub_UIActorBodyMgr_UIActorBodyMgr(...)
{
  /* 入参是 operator new 得到的对象首址, 就地构造以建立虚表与成员初值. */
  va_list ap;
  va_start(ap, 0);
  uint32_t self = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (self != 0) {
    new ((void *)(uintptr_t)self) UIActorBodyMgr();
  }
  return 0;
}
extern "C" int stub_UIActorBodyMgr_update(...) { return 0; }
extern "C" int stub_UIRenderer_UIRenderer(...) { return 0; }
extern "C" int stub_UIRenderer_loadResTable(...) { return 0; }
extern "C" int stub_UIThreadTask_addTask(...) { return 0; }
extern "C" int stub_UIThreadTask_checkQueue(...) { return 0; }
extern "C" int stub_Value_reset(...) { return 0; }
extern "C" int stub_VehicleMgr_VehicleMgr(...) { return 0; }
extern "C" int stub_WorldManager_getPlayerByUin(...) { return 0; }
extern "C" int stub_WorldStringManager_WorldStringManager(...) { return 0; }
extern "C" int stub_XMLData_getNodeByPath(...) { return 0; }
extern "C" int stub_XMLData_getRootNode(...) { return 0; }
extern "C" int stub_XMLManager_parseLuaFileInXml(...) { return 0; }
extern "C" int stub_XMLManager_parseSingleTOCFile(...) { return 0; }
extern "C" int stub_XMLManager_parseUIInXml(...) { return 0; }
extern "C" int stub_XMLNode_attribToInt(...) { return 0; }
extern "C" int stub_XMLNode_attribToString(...) { return 0; }
extern "C" int stub_XMLNode_getChild(...) { return 0; }
extern "C" int stub_XMLNode_getOrCreateChild(...) { return 0; }
extern "C" int stub_XMLNode_getText(...) { return 0; }
extern "C" int stub_XMLNode_hasAttrib(...) { return 0; }
extern "C" int stub_XMLNode_hasChild(...) { return 0; }
extern "C" int stub_XMLNode_setAttribInt(...) { return 0; }
extern "C" int stub_XMLNode_setAttribStr(...) { return 0; }
extern "C" int stub_YouMeVoiceEngineImp_YouMeVoiceEngineImp(...) { return 0; }
extern "C" int stub_YouMeVoiceEngineImp_init(...) { return 0; }
extern "C" int stub_YouMeVoiceEngineImp_pauseChannel(...) { return 0; }
extern "C" int stub_YouMeVoiceEngineImp_resumeChannel(...) { return 0; }
extern "C" int stub_YouMeVoiceEngineImp_unInit(...) { return 0; }
extern "C" int stub_YouMeVoiceEngineImp_update(...) { return 0; }
extern "C" int stub_func_0x00642364(...) { return 0; }
// PLT memcpy real impl
extern "C" int stub_func_0x0064237c(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); int v1=va_arg(ap,int); int v2=va_arg(ap,int); va_end(ap); return (int)(uintptr_t)std::memcpy((void*)(uintptr_t)(uint32_t)v0,(void const*)(uintptr_t)(uint32_t)v1,(size_t)(uint32_t)v2); }
// PLT memcmp real impl
extern "C" int stub_func_0x006423b8(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); int v1=va_arg(ap,int); int v2=va_arg(ap,int); va_end(ap); return std::memcmp((void const*)(uintptr_t)(uint32_t)v0,(void const*)(uintptr_t)(uint32_t)v1,(size_t)(uint32_t)v2); }
// PLT memset real impl
extern "C" int stub_func_0x0064240c(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); int v1=va_arg(ap,int); int v2=va_arg(ap,int); va_end(ap); return (int)(uintptr_t)std::memset((void*)(uintptr_t)(uint32_t)v0,(int)(uint32_t)v1,(size_t)(uint32_t)v2); }
extern "C" int stub_func_0x00642418(...) { return 0; }
extern "C" int stub_func_0x00642424(...) { return 0; }
// PLT strlen real impl
extern "C" int stub_func_0x00642430(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); va_end(ap); return (int)std::strlen((char const*)(uintptr_t)(uint32_t)v0); }
// PLT atoi real impl
extern "C" int stub_func_0x0064243c(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); va_end(ap); return std::atoi((char const*)(uintptr_t)(uint32_t)v0); }
extern "C" int stub_func_0x00642448(...) { return 0; }
extern "C" int stub_func_0x00642454(...) { return 0; }
// PLT snprintf real impl
extern "C" int stub_func_0x00642460(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); int v1=va_arg(ap,int); int v2=va_arg(ap,int); int v3=va_arg(ap,int); va_end(ap); return std::snprintf((char*)(uintptr_t)(uint32_t)v0,(size_t)(uint32_t)v1,(char const*)(uintptr_t)(uint32_t)v2,v3); }
// PLT fopen real impl
extern "C" int stub_func_0x0064246c(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); int v1=va_arg(ap,int); va_end(ap); return (int)(uintptr_t)std::fopen((char const*)(uintptr_t)(uint32_t)v0,(char const*)(uintptr_t)(uint32_t)v1); }
// PLT fread real impl
extern "C" int stub_func_0x00642478(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); int v1=va_arg(ap,int); int v2=va_arg(ap,int); int v3=va_arg(ap,int); va_end(ap); return (int)std::fread((void*)(uintptr_t)(uint32_t)v0,(size_t)(uint32_t)v1,(size_t)(uint32_t)v2,(FILE*)(uintptr_t)(uint32_t)v3); }
// PLT fclose real impl
extern "C" int stub_func_0x00642484(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); va_end(ap); return (std::fclose((FILE*)(uintptr_t)(uint32_t)v0),0); }
extern "C" int stub_func_0x00642490(...) { return 0; }
extern "C" int stub_func_0x0064249c(...) { return 0; }
// PLT free real impl
extern "C" int stub_func_0x006424a8(...) { va_list ap; va_start(ap,0); int v0=va_arg(ap,int); va_end(ap); return (std::free((void*)(uintptr_t)(uint32_t)v0),0); }
extern "C" int stub_func_0x006424b4(...) { return 0; }
extern "C" int stub_func_0x006424c0(...) { return 0; }
extern "C" int stub_func_0x006424cc(...) { return 0; }
extern "C" int stub_func_0x006424d8(...) { return 0; }
extern "C" int stub_func_0x00643a58(...) { return 0; }
extern "C" int stub_func_0x0066c010(...) { return 0; }
extern "C" int stub_func_0x0066c2cc(...) { return 0; }
extern "C" int stub_func_0x0066d26c(...) { return 0; }
extern "C" int stub_func_0x006735a8(...) { return 0; }
extern "C" int stub_func_0x006739ec(...) { return 0; }
extern "C" int stub_func_0x00673a8c(...) { return 0; }
extern "C" int stub_func_0x00673f90(...) { return 0; }
extern "C" int stub_func_0x00674d40(...) { return 0; }
extern "C" int stub_func_0x006750e0(...) { return 0; }
extern "C" int stub_func_0x00675d6e(...) { return 0; }
extern "C" int stub_func_0x00675d86(...) { return 0; }
extern "C" int stub_func_0x00675da4(...) { return 0; }
extern "C" int stub_func_0x00675f9e(...) { return 0; }
extern "C" int stub_func_0x00675fdc(...) { return 0; }
extern "C" int stub_func_0x00675ffa(...) { return 0; }
extern "C" int stub_func_0x00676018(...) { return 0; }
extern "C" int stub_func_0x00676036(...) { return 0; }
extern "C" int stub_func_0x00676054(...) { return 0; }
extern "C" int stub_func_0x006760a4(...) { return 0; }
extern "C" int stub_func_0x00676118(...) { return 0; }
extern "C" int stub_func_0x0067611e(...) { return 0; }
extern "C" int stub_func_0x0067613c(...) { return 0; }
extern "C" int stub_func_0x00676174(...) { return 0; }
extern "C" int stub_func_0x006761ac(...) { return 0; }
extern "C" int stub_func_0x006761ca(...) { return 0; }
extern "C" int stub_func_0x006761e8(...) { return 0; }
extern "C" int stub_func_0x006762f6(...) { return 0; }
extern "C" int stub_func_0x00676344(...) { return 0; }
extern "C" int stub_func_0x00676850(...) { return 0; }
extern "C" int stub_func_0x00676918(...)
{
  // std::_Rb_tree<string, pair<string const, T>>::find(tree, key_slot).
  va_list ap;
  va_start(ap, 0);
  uint32_t tree = (uint32_t)va_arg(ap, int);
  uint32_t keySlot = (uint32_t)va_arg(ap, int);
  va_end(ap);
  return (int)gnustl_abi::rb_find_str(tree, keySlot);
}
extern "C" int stub_func_0x0067699c(...) { return 0; }
extern "C" int stub_func_0x00676a20(...) { return 0; }
extern "C" int stub_func_0x00676ddc(...) { return 0; }
extern "C" int stub_func_0x0067a010(...) { return 0; }
extern "C" int stub_func_0x0067a240(...) { return 0; }
extern "C" int stub_func_0x0067aec4(...) { return 0; }
extern "C" int stub_func_0x0067af90(...) { return 0; }
extern "C" int stub_func_0x0067c2a4(...) { return 0; }
extern "C" int stub_func_0x00a3795c(...)
{
  // __gnu_cxx::__exchange_and_add_dispatch: 对 rep-4 原子增减并返回旧值.
  va_list ap;
  va_start(ap, 0);
  uint32_t atomic = (uint32_t)va_arg(ap, int);
  int32_t delta = (int32_t)va_arg(ap, int);
  va_end(ap);
  return (int)__atomic_fetch_add((int32_t *)(uintptr_t)atomic, delta, __ATOMIC_ACQ_REL);
}
extern "C" int stub_func_0x00a3796c(...)
{
  // COW string rep 释放: 引用计数归零后释放 rep 块 (与 0x01871148 同族).
  va_list ap;
  va_start(ap, 0);
  uint32_t repBase = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::dispose_rep(repBase);
  return 0;
}
extern "C" int stub_func_0x00a37978(...)
{
  // COW string 构造: (dst_slot, cstr[, allocator]). 槽在构造前没有有效 rep,
  // 因此就地新建 rep, 不读取也不释放旧值.
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  const char *src = (const char *)(uintptr_t)(uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::construct_cstr(*(uint32_t *)(uintptr_t)dstSlot, src);
  __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "cstr-ctor dst=%08x src=%08x out=%08x",
                      (unsigned)dstSlot, (unsigned)(uintptr_t)src,
                      (unsigned)*(uint32_t *)(uintptr_t)dstSlot);
  return 0;
}
extern "C" int stub_func_0x00a37984(...) { return 0; }
extern "C" int stub_func_0x00a37990(...)
{
  // COW string 拷贝赋值: (dst_slot, src_slot).
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  uint32_t srcSlot = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)dstSlot, *(uint32_t *)(uintptr_t)srcSlot);
  return 0;
}
extern "C" int stub_func_0x00a379c4(...)
{
  // 析构后的 operator delete(void*).
  va_list ap;
  va_start(ap, 0);
  void *p = (void *)(uintptr_t)(uint32_t)va_arg(ap, int);
  va_end(ap);
  ::operator delete(p);
  return 0;
}
extern "C" int stub_func_0x00a379d0(...)
{
  // 原库跳板落点恢复为双精度浮点规范化: 入参是 float 位模式低 32 位.
  // 这里先转 float 再转 double, 由硬件完成规范化, 返回 double 位模式低半字.
  va_list ap;
  va_start(ap, 0);
  uint32_t bits = (uint32_t)va_arg(ap, int);
  va_end(ap);
  float source;
  ::memcpy(&source, &bits, sizeof(source));
  double value = (double)source;
  uint32_t result;
  ::memcpy(&result, &value, sizeof(result));
  return (int)result;
}
extern "C" int stub_func_0x00a379e8(...)
{
  // COW string append(char const*, size_type): (dst_slot, cstr, len).
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  uint32_t src = (uint32_t)va_arg(ap, int);
  uint32_t len = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::append_range(*(uint32_t *)(uintptr_t)dstSlot, (char const *)(uintptr_t)src, len);
  return (int)dstSlot;
}
extern "C" int stub_func_0x00a379f4(...)
{
  // COW string 拷贝构造到目标槽: (dst_slot, src_slot).
  // 调用方随后检查源 rep 引用计数, 共享 rep 后返回目标槽.
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  uint32_t srcSlot = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (dstSlot == 0 || srcSlot == 0) {
    return (int)dstSlot;
  }
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)dstSlot, *(uint32_t *)(uintptr_t)srcSlot);
  return (int)dstSlot;
}
extern "C" int stub_func_0x00a37a00(...) { return 0; }
extern "C" int stub_func_0x00a37a0c(...)
{
  // operator new(size): 与 0x00a379c4 的 operator delete 配对.
  va_list ap;
  va_start(ap, 0);
  uint32_t n = (uint32_t)va_arg(ap, int);
  va_end(ap);
  return (int)(intptr_t)::operator new((size_t)n);
}
extern "C" int stub_func_0x00a37a18(...)
{
  // COW string 拷贝赋值: (dst_slot, src_slot).
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  uint32_t srcSlot = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)dstSlot, *(uint32_t *)(uintptr_t)srcSlot);
  return 0;
}
extern "C" int stub_func_0x00a37a24(...) { return 0; }
extern "C" int stub_func_0x00a37a30(...)
{
  // COW string 区间赋值: (slot, cstr, len), 三段字面量拼接的常用构件.
  va_list ap;
  va_start(ap, 0);
  uint32_t slot = (uint32_t)va_arg(ap, int);
  uint32_t src = (uint32_t)va_arg(ap, int);
  uint32_t len = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (slot != 0) {
    gnustl_abi::assign_range(*(uint32_t *)(uintptr_t)slot, (char const *)(uintptr_t)src, len);
  }
  return (int)slot;
}
extern "C" int stub_func_0x00a37a3c(...) { return 0; }
extern "C" int stub_func_0x00a37a48(...) { return 0; }
extern "C" int stub_func_0x00a37a54(...) { return 0; }
extern "C" int stub_func_0x00a37a60(...) { return 0; }
extern "C" int stub_func_0x00a37a78(...) { return 0; }
extern "C" int stub_func_0x00a37a84(...) { return 0; }
extern "C" int stub_func_0x00a37a90(...) { return 0; }
extern "C" int stub_func_0x00a37a9c(...) { return 0; }
extern "C" int stub_func_0x00a37ab4(...) { return 0; }
extern "C" int stub_func_0x00a37ad8(...) { return 0; }
extern "C" int stub_func_0x00a37ae4(...) { return 0; }
extern "C" int stub_func_0x00a37af0(...) { return 0; }
extern "C" int stub_func_0x00a37b08(...) { return 0; }
extern "C" int stub_func_0x00a37b14(...)
{
  // COW string 区间赋值: (slot, cstr, len), 与 0x00a37a30 同族.
  va_list ap;
  va_start(ap, 0);
  uint32_t slot = (uint32_t)va_arg(ap, int);
  uint32_t src = (uint32_t)va_arg(ap, int);
  uint32_t len = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (slot != 0) {
    gnustl_abi::assign_range(*(uint32_t *)(uintptr_t)slot, (char const *)(uintptr_t)src, len);
  }
  return (int)slot;
}
extern "C" int stub_func_0x00a37b20(...) { return 0; }
extern "C" int stub_func_0x00a37b30(...) { return 0; }
extern "C" int stub_func_0x00a37b3c(...) { return 0; }
extern "C" int stub_func_0x00a37b48(...) { return 0; }
extern "C" int stub_func_0x00a37b54(...) { return 0; }
extern "C" int stub_func_0x00a37b60(...) { return 0; }
extern "C" int stub_func_0x00a37b6c(...) { return 0; }
extern "C" int stub_func_0x00a37b78(...) { return 0; }
extern "C" int stub_func_0x00a37b84(...) { return 0; }
extern "C" int stub_func_0x00a37b90(...) { return 0; }
extern "C" int stub_func_0x00a37b9c(...) { return 0; }
extern "C" int stub_func_0x00a37ba8(...) { return 0; }
extern "C" int stub_func_0x00a37bb4(...) { return 0; }
extern "C" int stub_func_0x00a37bc0(...) { return 0; }
extern "C" int stub_func_0x00a37bcc(...)
{
  // jsonxx::Object::get 返回的 pair 值读取: (lo, hi).
  // 原库按 32 位整数值使用, 这里把两个字还原为 32 位值.
  va_list ap;
  va_start(ap, 0);
  uint32_t lo = (uint32_t)va_arg(ap, int);
  uint32_t hi = (uint32_t)va_arg(ap, int);
  va_end(ap);
  (void)hi;
  return (int)lo;
}
extern "C" int stub_func_0x00a37c08(...) { return 0; }
extern "C" int stub_func_0x00a37c14(...) { return 0; }
extern "C" int stub_func_0x00a37c2c(...) { return 0; }
extern "C" int stub_func_0x00a37c38(...) { return 0; }
extern "C" int stub_func_0x00a37c44(...) { return 0; }
extern "C" int stub_func_0x00a37c50(...) { return 0; }
extern "C" int stub_func_0x00a37c60(...) { return 0; }
extern "C" int stub_func_0x00a37c6c(...) { return 0; }
extern "C" int stub_func_0x00a37c78(...) { return 0; }
extern "C" int stub_func_0x00a37ca0(...) { return 0; }
extern "C" int stub_func_0x00a37cac(...) { return 0; }
extern "C" int stub_func_0x00a37cb8(...) { return 0; }
extern "C" int stub_func_0x00a37cc4(...) { return 0; }
extern "C" int stub_func_0x00a37cd0(...) { return 0; }
extern "C" int stub_func_0x00a37cdc(...) { return 0; }
extern "C" int stub_func_0x00a37ce8(...) { return 0; }
extern "C" int stub_func_0x00a37cf4(...) { return 0; }
extern "C" int stub_func_0x00a37d00(...) { return 0; }
extern "C" int stub_func_0x00a37d0c(...) { return 0; }
extern "C" int stub_func_0x00a37d18(...) { return 0; }
extern "C" int stub_func_0x00a37d24(...) { return 0; }
extern "C" int stub_jsonxx_assertion(...) { return 0; }
extern "C" int toString(...) { return 0; }

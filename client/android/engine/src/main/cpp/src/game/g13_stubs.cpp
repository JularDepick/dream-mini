#include "prelude.h"
#include "src/game/app_instance.h"
#include "src/game/ModManager.h"
#include "src/game/ModEditorManager.h"
#include "src/game/MiniCodeRole.h"
#include "src/game/ClientAccountMgr.h"
#include "stubs.h"
#include "g13_stubs.h"
#include "gen/gnustl_abi.h"
#include "gen/game/PackContainer.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/game/MiniCodeFileManager.h"
#include <cstdarg>
#include "game/ClientAccountMgr.h"
#include "game/ClientActor.h"
#include "game/ClientManager.h"
#include "game/GameEventQue.h"

extern "C" intptr_t CopyMyWorldData(...) { return 0; }
extern "C" intptr_t VectorTableLookup(...) { return 0; }
extern "C" intptr_t WriteWorldCreateData(...) { return 0; }
extern "C" intptr_t _param_5(...) { return 0; }
extern "C" intptr_t b64_decode_my(...) { return 0; }
extern "C" intptr_t b64_encode_my(...) { return 0; }
extern "C" intptr_t coprocessor_loadlong(...) { return 0; }
extern "C" intptr_t gFunc_IsHomeGardenWorldType(...) { return 0; }
extern "C" intptr_t gFunc_getmd5(...) { return 0; }
extern "C" intptr_t stub_AccountData_addOWScore(...) { return 0; }
extern "C" intptr_t stub_AccountData_delOWScore(...) { return 0; }
extern "C" intptr_t stub_AccountData_getCollectUinNum(...) { return 0; }
extern "C" intptr_t stub_AccountData_getQQLoginInfo(...) { return 0; }
extern "C" intptr_t stub_AccountData_getSkinTime(...) { return 0; }
extern "C" intptr_t stub_AccountData_init(...) { return 0; }
extern "C" intptr_t stub_AccountData_isCollectUin(...) { return 0; }
extern "C" intptr_t stub_AccountData_loadAccountData(...) { return 0; }
extern "C" intptr_t stub_AccountData_loadAccountDataFromBillData(...) { return 0; }
extern "C" intptr_t stub_AccountData_loadShopInfo(...) { return 0; }
extern "C" intptr_t stub_AccountData_unlockRole(...) { return 0; }
extern "C" intptr_t stub_ActorBody_setAct(...) { return 0; }
extern "C" intptr_t stub_ActorBody_setkeeplook(...) { return 0; }
extern "C" intptr_t stub_ActorLocoMotion_findRandTargetBlock(...) { return 0; }
extern "C" intptr_t stub_ActorLocoMotion_findRandTargetBlockTowards(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_addHuggerByType(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_getCoolingTime(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_setCoolingTime(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_setDemand(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_setFaceId(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_setHairColor(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_setHairId(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_setIsTraitor(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_setRandHair(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_sitInBackround(...) { return 0; }
extern "C" intptr_t stub_ActorVillager_sitInChair(...) { return 0; }
extern "C" intptr_t stub_ActorVision_canSeeInAICache(...) { return 0; }
extern "C" intptr_t stub_ArchiveTempMgr_AddUin2HistoryList(...) { return 0; }
extern "C" intptr_t stub_ArchiveTempMgr_Create(...) { return 0; }
extern "C" intptr_t stub_ArchiveTempMgr_IsUinInHistoryList(...) { return 0; }
extern "C" intptr_t stub_ArchiveTempMgr_Load(...) { return 0; }
extern "C" intptr_t stub_Array_empty(...) { return 0; }
extern "C" intptr_t stub_BackPack_tryAddItem(...) { return 0; }
extern "C" intptr_t stub_BiomeDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_BlockBed_IsBedOccupied(...) { return 0; }
extern "C" intptr_t stub_BlockBed_getBindActor(...) { return 0; }
extern "C" intptr_t stub_BlockBed_setBindActor(...) { return 0; }
extern "C" intptr_t stub_BlockDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_BlockMaterialMgr_newBlockMaterial(...) { return 0; }
extern "C" intptr_t stub_BuddyInfo_getBuddyOWorld(...) { return 0; }
extern "C" intptr_t stub_BuffDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_CSVParser_Clear(...) { return 0; }
extern "C" intptr_t stub_CSVParser_GetString(...) { return 0; }
extern "C" intptr_t stub_CSVParser_Load(...) { return 0; }
extern "C" intptr_t stub_ChunkIOMgr_activateIOThread(...) { return 0; }
extern "C" intptr_t stub_ClientAccountMgr_doCreateWorldForEducation(...) { return 0; }
extern "C" intptr_t stub_ClientAccountMgr_getArchiveLang(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientAccountMgr*)(uintptr_t)p0; return (int)(intptr_t)o->getArchiveLang(); }
extern "C" intptr_t stub_ClientAccountMgr_getCurWorldId(...) { return 0; }
extern "C" intptr_t stub_ClientAccountMgr_getMapPath(...) { return 0; }
extern "C" intptr_t stub_ClientAccountMgr_getNickName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientAccountMgr*)(uintptr_t)p0; return (int)(intptr_t)o->getNickName(); }
extern "C" intptr_t stub_ClientAccountMgr_getOneMapPath(...) { return 0; }
extern "C" intptr_t stub_ClientActor_dropItemToward(...) { return 0; }
extern "C" intptr_t stub_ClientActor_dropItem_2(...) { return 0; }
extern "C" intptr_t stub_ClientActor_findNearestActor(...) { return 0; }
extern "C" intptr_t stub_ClientActor_findNearestBlock_2(...) { return 0; }
extern "C" intptr_t stub_ClientActor_getFaceYaw(...) {
  va_list ap;
  va_start(ap, 0);
  auto *actor = reinterpret_cast<ClientActor *>(va_arg(ap, uintptr_t));
  va_end(ap);
  return actor != nullptr ? actor->getFaceYaw() : 0;
}
extern "C" intptr_t stub_ClientActor_rotateBodyToActor(...) { return 0; }
extern "C" intptr_t stub_ClientActor_setHeadDisplayIcon(...) { return 0; }
extern "C" intptr_t stub_ClientActor_setLookAt(...) { return 0; }
extern "C" intptr_t stub_ClientActor_setLookAt_2(...) { return 0; }
extern "C" intptr_t stub_ClientBuddyMgr_getWatchBuddyInfo(...) { return 0; }
extern "C" intptr_t stub_ClientBuddyMgr_memoOWorld(...) { return 0; }
extern "C" intptr_t stub_ClientBuddyMgr_setBuddyDetail(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_CreateTempSig(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_CreateWorldSig(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_abortOpenWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_addFeedBack(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_addFriendChat(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_addFriendChestWater(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_addFriendChestWorms(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_changeOWorldName(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_checkOWorldDirs(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_clearFeedBack(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_clearGrade(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_continueDownloadOWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_continueOpenWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_createSavedWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_createWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_deleteWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_enterWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_findHGWorldDesc(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getBlueVipIconStr(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getFansInfo(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getFansMsgNum(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getFeedBack(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getFriendChestWater(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getFriendChestWorms(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getHistoryResetTime(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getMyNewOWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getOthersOWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getSvrTime(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getUinFromOWID(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_getUinOWID(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_init(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_isFreeze(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_isGradedOW(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_isOWSnapLocked(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_loadUinData(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_lockOWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_openOWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_pauseDownloadOWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_pauseOpenWorld(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_performScanHGOwId(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_randomFriendChestData(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_removeFans(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_saveOWDesc(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_saveOWMultiLang(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_saveTerrainTypeFile(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_setHistoryResetTime(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_setOWSnapLock(...) { return 0; }
extern "C" intptr_t stub_ClientCSMgr_setUinCollectionDirty(...) { return 0; }
extern "C" intptr_t stub_ClientCSOWorld_deleteWorldAllBackups(...) { return 0; }
extern "C" intptr_t stub_ClientCSOWorld_reqDeleteUpload(...) { return 0; }
extern "C" intptr_t stub_ClientCSOWorld_unzipFile2StdioDir(...) { return 0; }
extern "C" intptr_t stub_ClientCSOWorld_uploadTempFile(...) { return 0; }
extern "C" intptr_t stub_ClientManager_Dev2GameCallAsync(...) { return 0; }
extern "C" intptr_t stub_ClientManager_IsArchiveMapCollaborationMode(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientManager*)(uintptr_t)p0; return (int)(intptr_t)o->IsArchiveMapCollaborationMode(); }
extern "C" intptr_t stub_ClientManager_appalyGameSetData(...) { return 0; }
extern "C" intptr_t stub_ClientManager_clientVersion(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientManager*)(uintptr_t)p0; return (int)(intptr_t)o->clientVersion(); }
extern "C" intptr_t stub_ClientManager_clientVersionToStr(...) { return 0; }
extern "C" intptr_t stub_ClientManager_gotoGame(...) { return 0; }
extern "C" intptr_t stub_ClientManager_parseTextFromLanguageJson(...) { return 0; }
extern "C" intptr_t stub_ClientManager_setPause(...) { return 0; }
extern "C" intptr_t stub_ClientMob_addAIDigBlock(...) { return 0; }
extern "C" intptr_t stub_ClientMob_getEquipItem(...) { return 0; }
extern "C" intptr_t stub_ClientMob_getTamedOwner(...) { return 0; }
extern "C" intptr_t stub_ClientMob_pickItem(...) { return 0; }
extern "C" intptr_t stub_ClientMob_placeBlock(...) { return 0; }
extern "C" intptr_t stub_ClientMob_setDisplayName(...) { return 0; }
extern "C" intptr_t stub_ClientMob_showSkin(...) { return 0; }
extern "C" intptr_t stub_ClientMob_updateBound(...) { return 0; }
extern "C" intptr_t stub_ClientNoviceGuide_getCurGuideLevel(...) { return 0; }
extern "C" intptr_t stub_ClientNoviceGuide_getCurGuideStep(...) { return 0; }
extern "C" intptr_t stub_ClientNoviceGuide_setCurGuideLevel(...) { return 0; }
extern "C" intptr_t stub_ClientNoviceGuide_setCurGuideStep(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_playBlockDigSound(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_playBlockPlaceSound(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_rotateCamera(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setGameResults(...) { return 0; }
extern "C" intptr_t stub_CompressTool_compressFolderToZipInPkgWithIgnore(...) { return 0; }
extern "C" intptr_t stub_CompressTool_testZipValidInPkg(...) { return 0; }
extern "C" intptr_t stub_CompressTool_uncompressZipInPkg(...) { return 0; }
extern "C" intptr_t stub_CraftingDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_CustomModelMgr_copyModelFileByModDir(...) { return 0; }
extern "C" intptr_t stub_DefDataTable_AddRecord(...) { return 0; }
extern "C" intptr_t stub_DefDataTable_RemoveRecord(...) { return 0; }
extern "C" intptr_t stub_DefManager_findCrafting(...) { return 0; }
extern "C" intptr_t stub_DefManager_getCraftingDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getFoodDefByIndex(...) { return 0; }
extern "C" intptr_t stub_DefManager_getFoodNum(...) { return 0; }
extern "C" intptr_t stub_DefManager_getFurnaceDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getItemsByGroup(...) { return 0; }
extern "C" intptr_t stub_DefManager_getModsToLoadDefTable(...) { return 0; }
extern "C" intptr_t stub_DefManager_getMonsterBiomesIDs(...) { return 0; }
extern "C" intptr_t stub_DefManager_getOriginBlockDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getOriginalOreTable(...) { return 0; }
extern "C" intptr_t stub_DefManager_getParticleDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getPhysicsMaterialDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getPlayActDef(...) { return 0; }
extern "C" intptr_t stub_DirVisitorScaner_clean(...) { return 0; }
extern "C" intptr_t stub_DirVisitor_isExistRel(...) { return 0; }
extern "C" intptr_t stub_FileManager_addEncryptSubPath(...) { return 0; }
extern "C" intptr_t stub_FileManager_clearEncryptSubPaths(...) { return 0; }
extern "C" intptr_t stub_FileManager_copyPkgFile(...) { return 0; }
extern "C" intptr_t stub_FileManager_copyStdioDir(...) { return 0; }
extern "C" intptr_t stub_FileManager_deleteStdioDir(...) { return 0; }
extern "C" intptr_t stub_FileManager_makeStdioDir(...) { return 0; }
extern "C" intptr_t stub_FileManager_openStdioFile(...) { return 0; }
extern "C" intptr_t stub_FileManager_renamePkgFolder(...) { return 0; }
extern "C" intptr_t stub_FullyCustomModelMgr_copyModelFileByModDir(...) { return 0; }
extern "C" intptr_t stub_FurnaceDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_GameEventQue_postCreateWorldByTmp(...) { return 0; }
extern "C" intptr_t stub_GameEventQue_postEnterGame(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postEnterGame(first != 0, second);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postEnterGame2New(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postEnterGame2New(first != 0, second);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postModListChange(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postModListChange();
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postPingRoom(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postPingRoom(first, second);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postPokedexChange(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postPokedexChange();
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postRSConnect(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postRSConnect(first, second);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postRSRentConnect(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int state = va_arg(ap, int);
  const char *room = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postRSRentConnect(state, room);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postUpdateRoom(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postUpdateRoom(first, second);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postWorldChange(...) { return 0; }
extern "C" intptr_t stub_GameEventQue_postWorldListChange(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postWorldListChange(first != 0, second);
  return 0;
}
extern "C" intptr_t stub_GameMakerManager_doGameEnd(...) { return 0; }
extern "C" intptr_t stub_GameMakerManager_setPlayersResults(...) { return 0; }
extern "C" intptr_t stub_GameMakerManager_setTeamDieTimes(...) { return 0; }
extern "C" intptr_t stub_GameMakerManager_setTeamScore(...) { return 0; }
extern "C" intptr_t stub_GameMod_GameMod_2(...) { return 0; }
extern "C" intptr_t stub_GameMod_InnerId2OldKey(...) { return 0; }
extern "C" intptr_t stub_GameMod_addExportInnerId(...) { return 0; }
extern "C" intptr_t stub_GameMod_clearCustomResInfo(...) { return 0; }
extern "C" intptr_t stub_GameMod_generateDesc(...) { return 0; }
extern "C" intptr_t stub_GameMod_getIsCCModType(...) { return 0; }
extern "C" intptr_t stub_GameMod_getIsDefDiscard(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModActorPreview(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModBlockPreview(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModCraftingPreview(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModFurancePreview(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModInfoToJson(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModItemPreview(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModPlotPreview(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModStatusPreview(...) { return 0; }
extern "C" intptr_t stub_GameMod_getModsKey(...) { return 0; }
extern "C" intptr_t stub_GameMod_hasCustomRes(...) { return 0; }
extern "C" intptr_t stub_GameMod_loadModCustomRes(...) { return 0; }
extern "C" intptr_t stub_GameMod_loadSlotJsonObj(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseAcceSignList(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseBiomes(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseBlock(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseBuff(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseCrafting(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseDiscards(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseExportAlloctId(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseFurnace(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseHorse(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseItem(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseModInfo(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseMonster(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseNpcPlot(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseNpcShop(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseNpcTask(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseOre(...) { return 0; }
extern "C" intptr_t stub_GameMod_parsePhyMat(...) { return 0; }
extern "C" intptr_t stub_GameMod_parseStatus(...) { return 0; }
extern "C" intptr_t stub_GameMod_releaseTables(...) { return 0; }
extern "C" intptr_t stub_GameMod_replaceIdByEnglishName(...) { return 0; }
extern "C" intptr_t stub_GameMod_saveAllocatedIds(...) { return 0; }
extern "C" intptr_t stub_GameMod_saveCusomModelRef(...) { return 0; }
extern "C" intptr_t stub_GameMod_saveSlot(...) { return 0; }
extern "C" intptr_t stub_GameMod_setDefDiscard(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_addRentHostAddress(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_afterJoinRentRoom(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_afterJoinRoom(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_getRoomClient(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_loginRoomServer(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_logoutRoomServer(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_startClient(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_startHost(...) { return 0; }
extern "C" intptr_t stub_GameNetManager_startRentClient(...) { return 0; }
extern "C" intptr_t stub_GuidGenerator_newGuid(...) { return 0; }
extern "C" intptr_t stub_GunDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_ImportCustomModelMgr_copyModelFileByModDir(...) { return 0; }
extern "C" intptr_t stub_ItemDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_ItemSkillDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_LivingAttrib_addBuffTimeExtended(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_GetInstance(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_copyGuestBackupToUin(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_copySnapShotToRn(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_createAutoLocalBackupCopy(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_createLocalBackupCopy(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_delLocalBackupCopy(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_getBackupMcodePath(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_getCourseHWList(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_getCourseHWMcodePath(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_getLcoalMCodeJmi(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_getLocalBackupCopyList(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_getLocalMCodeList(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_getMobileStaticServerPath(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_getMobileStaticServerPathForCourseHW(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_restoreLocalBackupCopy(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_saveRecomposeMapToMCode(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_saveToBackup(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_saveToCourseHW(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_setCourseHWJmi(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_setLocalMCodeJmi(...) { return 0; }
extern "C" intptr_t stub_MCodeStorage_unarchiveMCode(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAlgorithm_generateBlocksPosAtCircleInner(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAlgorithm_generateBlocksPosAtCircleOuter(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAlgorithm_generateBlocksPosAtCube(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAlgorithm_generateBlocksPosAtLine(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAlgorithm_generateBlocksPosAtSphereInner(...) { return 0; }
extern "C" intptr_t stub_MiniCodeAlgorithm_generateBlocksPosAtSphereOuter(...) { return 0; }
extern "C" intptr_t stub_MiniCodeFileManager_copyDirectory(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  const char *src = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *dst = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  ((MiniCodeFileManager *)(uintptr_t)self)->copyDirectory(src, dst);
  return 0;
}
extern "C" intptr_t stub_MiniCodeFileManager_copyFile(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  const char *src = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *dst = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return (intptr_t)((MiniCodeFileManager *)(uintptr_t)self)->copyFile(src, dst);
}
extern "C" intptr_t stub_MiniCodeFileManager_createDirectory(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  const char *path = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  ((MiniCodeFileManager *)(uintptr_t)self)->createDirectory(path);
  return 0;
}
extern "C" intptr_t stub_MiniCodeFileManager_getInstance(...) { return 0; }
extern "C" intptr_t stub_MiniCodeFileManager_isExist(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  const char *path = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return (intptr_t)((MiniCodeFileManager *)(uintptr_t)self)->isExist(path);
}
extern "C" intptr_t stub_MiniCodeFileManager_removeDirectory(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  const char *path = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  ((MiniCodeFileManager *)(uintptr_t)self)->removeDirectory(path);
  return 0;
}
extern "C" intptr_t stub_MiniCodeFileManager_writeToFile(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  const char *path = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *data = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  int size = (int)va_arg(ap, uint32_t);
  va_end(ap);
  return (intptr_t)((MiniCodeFileManager *)(uintptr_t)self)->writeToFile(path, data, size);
}
extern "C" intptr_t stub_MiniCodeManager_checkPositionAvailable(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_createModForEdu(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_downloadFile(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_getNewMapPathOfUin(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_getPlayerInitInfoResult(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_getPosByBlockPos(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_getRoleByObjId(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_getRoleSpawnBlockPos(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_getStrPos(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_onGainFocus(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_playChosenEffect(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_removeChosenEffect(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_setAutoSaveFlag(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  int enabled = va_arg(ap, int);
  va_end(ap);
  if (self != 0) ((MiniCodeManager *)(uintptr_t)self)->setAutoSaveFlag(enabled != 0);
  return 0;
}
extern "C" intptr_t stub_MiniCodeManager_setAutoSaveFlagLong(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  int enabled = va_arg(ap, int);
  va_end(ap);
  if (self != 0) ((MiniCodeManager *)(uintptr_t)self)->setAutoSaveFlagLong(enabled != 0);
  return 0;
}
extern "C" intptr_t stub_MiniCodeManager_setPlayerInitInfo(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_setRTInputMode(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_setRule(...) { return 0; }
extern "C" intptr_t stub_MiniCodeManager_stopMiniCodeRTForSnapShot(...) { return 0; }
extern "C" intptr_t stub_MiniCodeRole_checkAndSetFlyingState(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(MiniCodeRole*)(uintptr_t)p0; return (int)(intptr_t)o->checkAndSetFlyingState(); }
extern "C" intptr_t stub_MiniCodeRole_getRoleWorldPos(...) { return 0; }
extern "C" intptr_t stub_MiniCodeRole_setBlockPos(...) { return 0; }
extern "C" intptr_t stub_MiniCodeRule_setRule(...) { return 0; }
extern "C" intptr_t stub_MiniCodeSpecialItemDealer_dealWithSpecialItemAfterPlace(...) { return 0; }
extern "C" intptr_t stub_MiniCodeSpecialItemDealer_dealWithSpecialItemBeforePlace(...) { return 0; }
extern "C" intptr_t stub_MiniCodeUtils_ANSItoUTF8(...) { return 0; }
extern "C" intptr_t stub_MiniCodeUtils_encrypt(...) { return 0; }
extern "C" intptr_t stub_MiniCodeUtils_getInstance(...) { return 0; }
extern "C" intptr_t stub_MiniCodeUtils_getJsCurTime(...) { return 0; }
extern "C" intptr_t stub_MiniCodeUtils_intToString(...) { return 0; }
extern "C" intptr_t stub_MiniCodeWorldUpload_cancelUploadMCode(...) { return 0; }
extern "C" intptr_t stub_MiniCodeWorldUpload_cancelUploadMCodeGringotts(...) { return 0; }
extern "C" intptr_t stub_MiniCodeWorldUpload_reqUploadMCode(...) { return 0; }
extern "C" intptr_t stub_MiniCodeWorldUpload_reqUploadMCodeGringotts(...) { return 0; }
extern "C" intptr_t stub_MiniCodeWorldUpload_reqUploadRecordMp4(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_clearOreDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_fwriteJsonToFile(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getBiomeDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getBiomeDefByID(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getBlockDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getBlockDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getCraftingDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getCraftingDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getCurrentEditModUuid(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCurrentEditModUuid(); }
extern "C" intptr_t stub_ModEditorManager_getCustomBioemCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomBioemCount(); }
extern "C" intptr_t stub_ModEditorManager_getCustomBlockCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomBlockCount(); }
extern "C" intptr_t stub_ModEditorManager_getCustomCraftingCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomCraftingCount(); }
extern "C" intptr_t stub_ModEditorManager_getCustomFurnaceCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomFurnaceCount(); }
extern "C" intptr_t stub_ModEditorManager_getCustomItemCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomItemCount(); }
extern "C" intptr_t stub_ModEditorManager_getCustomMonsterCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomMonsterCount(); }
extern "C" intptr_t stub_ModEditorManager_getCustomNpcPlotCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomNpcPlotCount(); }
extern "C" intptr_t stub_ModEditorManager_getCustomOreCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomOreCount(); }
extern "C" intptr_t stub_ModEditorManager_getCustomStatusCount(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModEditorManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCustomStatusCount(); }
extern "C" intptr_t stub_ModEditorManager_getFurnaceDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getFurnaceDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getItemDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getItemSkillDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getMonsterDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getMonsterDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getNpcPlotDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getNpcPlotDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getNpcPlotIDsAll(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getNpcShopDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getNpcShopIDsAll(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getNpcTaskDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getNpcTaskIDsAll(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getOreDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getOreDefByID(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getPackGiftDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getPhysicsActorDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getPhysicsMaterialDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getStatusDef(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_getStatusDefById(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_onleaveEditCurrentMod(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_requestEditMod(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_resetCurrentEditMod(...) { return 0; }
extern "C" intptr_t stub_ModEditorManager_resetUserModListFile(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_checkModExist(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_deleteFile(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_getAllModsPath(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_getModSize(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_loadedModSize(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_mountMod(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_readFile(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_scanFolder(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_scanFolder_2(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_toloadMod(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_toloadModSize(...) { return 0; }
extern "C" intptr_t stub_ModFileManager_unMountMod(...) { return 0; }
extern "C" intptr_t stub_ModManager_GetNotDefaultModMaterialUUID(...) { return 0; }
extern "C" intptr_t stub_ModManager_LoadNpcPlotMod(...) { return 0; }
extern "C" intptr_t stub_ModManager_LoadNpcShopMod(...) { return 0; }
extern "C" intptr_t stub_ModManager_LoadNpcTaskMod(...) { return 0; }
extern "C" intptr_t stub_ModManager_allocateNewId(...) { return 0; }
extern "C" intptr_t stub_ModManager_copyModFromLibraryToWorld(...) { return 0; }
extern "C" intptr_t stub_ModManager_copyMods2Map(...) { return 0; }
extern "C" intptr_t stub_ModManager_createGameModByUUID(...) { return 0; }
extern "C" intptr_t stub_ModManager_dealWithModPkgFile(...) { return 0; }
extern "C" intptr_t stub_ModManager_enableCopyMap2TempWorld(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModManager*)(uintptr_t)p0; return (int)(intptr_t)o->enableCopyMap2TempWorld(); }
extern "C" intptr_t stub_ModManager_findModDescFromLibrary(...) { return 0; }
extern "C" intptr_t stub_ModManager_findModFromLibrary(...) { return 0; }
extern "C" intptr_t stub_ModManager_getAllocateId(...) { return 0; }
extern "C" intptr_t stub_ModManager_getEncryptFlag(...) { return 0; }
extern "C" intptr_t stub_ModManager_getIdBase(...) { return 0; }
extern "C" intptr_t stub_ModManager_getListFileByPath(...) { return 0; }
extern "C" intptr_t stub_ModManager_getMapDefaultModUUID(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<ModManager *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (mgr == 0) return 0;
  return mgr->getMapDefaultModUUID();
}
extern "C" intptr_t stub_ModManager_getMapModByUUID(...) { return 0; }
extern "C" intptr_t stub_ModManager_getMapModCount(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<ModManager *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (mgr == 0) return 0;
  return mgr->getMapModCount();
}
extern "C" intptr_t stub_ModManager_getMapModDescByIndex(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<ModManager *>(va_arg(ap, uintptr_t));
  int index = va_arg(ap, int);
  va_end(ap);
  if (mgr == 0) return 0;
  return mgr->getMapModDescByIndex(index);
}
extern "C" intptr_t stub_ModManager_getModByUUID(...) { return 0; }
extern "C" intptr_t stub_ModManager_getModDescByUUID(...) { return 0; }
extern "C" intptr_t stub_ModManager_getNpcShopChangeConfigStatus(...) { return 0; }
extern "C" intptr_t stub_ModManager_getSelecedMods(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModManager*)(uintptr_t)p0; return (int)(intptr_t)o->getSelecedMods(); }
extern "C" intptr_t stub_ModManager_getSurvivalMapDefaultModUUID(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModManager*)(uintptr_t)p0; return (int)(intptr_t)o->getSurvivalMapDefaultModUUID(); }
extern "C" intptr_t stub_ModManager_getUserDefaultModUUID(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModManager*)(uintptr_t)p0; return (int)(intptr_t)o->getUserDefaultModUUID(); }
extern "C" intptr_t stub_ModManager_getWorldModsDir(...) { return 0; }
extern "C" intptr_t stub_ModManager_isExistMod(...) { return 0; }
extern "C" intptr_t stub_ModManager_loadWorldMods(...) { return 0; }
extern "C" intptr_t stub_ModManager_parseMod(...) { return 0; }
extern "C" intptr_t stub_ModManager_setNpcShopChangeConfigStatus(...) { return 0; }
extern "C" intptr_t stub_ModManager_unLoadCurMods_2(...) { return 0; }
extern "C" intptr_t stub_ModManager_updateModList(...) { return 0; }
extern "C" intptr_t stub_ModManager_writeAllocatedIdJson(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ModManager*)(uintptr_t)p0; return (int)(intptr_t)o->writeAllocatedIdJson(); }
extern "C" intptr_t stub_Model_playAnim(...) { return 0; }
extern "C" intptr_t stub_MonsterDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_NewModFileManager_getAllModsPath(...) { return 0; }
extern "C" intptr_t stub_NewModFileManager_readFile(...) { return 0; }
extern "C" intptr_t stub_NewModFileManager_setCurrModPath(...) { return 0; }
extern "C" intptr_t stub_NpcPlotDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_NpcTaskDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_Object_empty(...) { return 0; }
extern "C" intptr_t stub_Object_reset(...) { return 0; }
extern "C" intptr_t stub_Ogre_DeletePointerArray(...) { return 0; }
extern "C" intptr_t stub_Ogre_ReleasePointerArray(...) { return 0; }
extern "C" intptr_t stub_Ogre_ShowImagePicker(...) { return 0; }
extern "C" intptr_t stub_PackContainer_checkPutItem(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); auto o=(PackContainer*)(uintptr_t)p0; return (intptr_t)o->checkPutItem(p1,p2); }
extern "C" intptr_t stub_PackContainer_getGridByItemID(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(PackContainer*)(uintptr_t)p0; return (intptr_t)o->getGridByItemID(p1); }
extern "C" intptr_t stub_PermitsManager_getCSAuthority(...) { return 0; }
extern "C" intptr_t stub_PermitsManager_onReset(...) { return 0; }
extern "C" intptr_t stub_PlayHistory_Verify(...) { return 0; }
extern "C" intptr_t stub_ProjectileDef_operator_assign(...) { return 0; }
extern "C" intptr_t stub_RecordPkgManager_recordPlay(...) { return 0; }
extern "C" intptr_t stub_RecordPkgManager_recordStop(...) { return 0; }
extern "C" intptr_t stub_RecordPkgManager_startMinicodeRecordVedio(...) { return 0; }
extern "C" intptr_t stub_ResourceCenter_findItemInfoByDownloadHashMap(...) { return 0; }
extern "C" intptr_t stub_ResourceManager_forceReload(...) { return 0; }
extern "C" intptr_t stub_RoomClient_getManorRoomByUin(...) { return 0; }
extern "C" intptr_t stub_RoomClient_getRoomServer(...) { return 0; }
extern "C" intptr_t stub_RoomClient_getRooms(...) { return 0; }
extern "C" intptr_t stub_RoomClient_getRoomsByGamelabel(...) { return 0; }
extern "C" intptr_t stub_RoomClient_getRoomsByUins(...) { return 0; }
extern "C" intptr_t stub_RoomClient_reqHotRoomList(...) { return 0; }
extern "C" intptr_t stub_RoomClient_reqLoginRoomServer(...) { return 0; }
extern "C" intptr_t stub_RoomClient_reqReEnterRoom(...) { return 0; }
extern "C" intptr_t stub_RoomClient_reqUploadRoomThumb(...) { return 0; }
extern "C" intptr_t stub_Root_setGlobalMusicVolume(...) { return 0; }
extern "C" intptr_t stub_Root_setGlobalSoundVolume(...) { return 0; }
extern "C" intptr_t stub_ScriptSupportMgr_DeleteModPacket(...) { return 0; }
extern "C" intptr_t stub_ScriptSupportMgr_LoadModPacket(...) { return 0; }
extern "C" intptr_t stub_ScriptSupportMgr_LoadPluginAllocated(...) { return 0; }
extern "C" intptr_t stub_ScriptVM_callStringForMiniCode_Task(...) { return 0; }
extern "C" intptr_t stub_ScriptVM_loadString(...) { return 0; }
extern "C" intptr_t stub_SnapshotForGame_GetPicDir(...) { return 0; }
extern "C" intptr_t stub_SnapshotForGame_isExistIntroImg(...) { return 0; }
extern "C" intptr_t stub_SnapshotMgr_requestSnapshot(...) { return 0; }
extern "C" intptr_t stub_SnapshotMgr_requestSnapshot_2(...) { return 0; }
extern "C" intptr_t stub_SnapshotMgr_saveCurSnapshot(...) { return 0; }
extern "C" intptr_t stub_StatisticsTools_createRoom(...) { return 0; }
extern "C" intptr_t stub_StatisticsTools_deleteWorld(...) { return 0; }
extern "C" intptr_t stub_StatisticsTools_enterWorld(...) { return 0; }
extern "C" intptr_t stub_StringUtil_replace(...) { return 0; }
extern "C" intptr_t stub_UndoOperationManager_getUndoRedoUseful(...) { return 0; }
extern "C" intptr_t stub_UndoOperationManager_redo(...) { return 0; }
extern "C" intptr_t stub_UndoOperationManager_saveJimuRunOperationEnd(...) { return 0; }
extern "C" intptr_t stub_UndoOperationManager_setSwitchOpen(...) { return 0; }
extern "C" intptr_t stub_UndoOperationManager_undo(...) { return 0; }
extern "C" intptr_t stub_VillagerAttrib_addExtremisVal(...) { return 0; }
extern "C" intptr_t stub_WorldList_findWorldDesc(...) { return 0; }
extern "C" intptr_t stub_WorldList_getNumWorld(...) { return 0; }
extern "C" intptr_t stub_WorldList_getWorldDesc(...) { return 0; }
extern "C" intptr_t stub_WorldList_initMy(...) { return 0; }
extern "C" intptr_t stub_WorldManager_addNewVillageHelperRelationship(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getAllPlayers(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getAllVillageTotems(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getFreeVillageHelper(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getVillageHelperId(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getVillageHelperRelationship(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getVillagePoint(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getVillagersByProfession(...) { return 0; }
extern "C" intptr_t stub_WorldManager_getWorld(...) { return 0; }
extern "C" intptr_t stub_WorldManager_hadVillageHelperRelationship(...) { return 0; }
extern "C" intptr_t stub_WorldManager_isExistFlag(...) { return 0; }
extern "C" intptr_t stub_WorldManager_reSignChunkData(...) { return 0; }
extern "C" intptr_t stub_WorldManager_removeVillageHelperRelationship(...) { return 0; }
extern "C" intptr_t stub_WorldManager_resetDataByToggleGameMakerMode(...) { return 0; }
extern "C" intptr_t stub_WorldManager_saveForMiniCode(...) { return 0; }
extern "C" intptr_t stub_WorldStringManager_remove(...) { return 0; }
extern "C" intptr_t stub_World_playParticleEffect(...) { return 0; }
extern "C" intptr_t stub_World_setBlockEx(...) { return 0; }
extern "C" intptr_t stub_World_setGameRule(...) { return 0; }
extern "C" intptr_t stub_World_spawnItem(...) { return 0; }
extern "C" intptr_t stub_World_stopParticleEffectOnPos(...) { return 0; }
extern "C" intptr_t stub_XMLNode_addChild(...) { return 0; }
extern "C" intptr_t stub_XMLNode_attribToBool(...) { return 0; }
extern "C" intptr_t stub_XMLNode_attribToInt64(...) { return 0; }
extern "C" intptr_t stub_XMLNode_eraseChild(...) { return 0; }
extern "C" intptr_t stub_XMLNode_setAttribBool(...) { return 0; }
extern "C" intptr_t stub_XMLNode_setAttribInt64(...) { return 0; }
extern "C" intptr_t stub_func_0x006424f0(...) { return 0; }
extern "C" intptr_t stub_func_0x00642508(...) { return 0; }
extern "C" intptr_t stub_func_0x00642550(...) { return 0; }
extern "C" intptr_t stub_func_0x00642580(...) { return 0; }
extern "C" intptr_t stub_func_0x006425c8(...) { return 0; }
extern "C" intptr_t stub_func_0x00642628(...) { return 0; }
extern "C" intptr_t stub_func_0x00642634(...) { return 0; }
extern "C" intptr_t stub_func_0x00642640(...) { return 0; }
extern "C" intptr_t stub_func_0x00642724(...) { return 0; }
extern "C" intptr_t stub_func_0x00642ee0(...) { return 0; }
extern "C" intptr_t stub_func_0x00644260(...) { return 0; }
extern "C" intptr_t stub_func_0x00644330(...) { return 0; }
extern "C" intptr_t stub_func_0x006448ac(...) { return 0; }
extern "C" intptr_t stub_func_0x006a8db0(...) { return 0; }
extern "C" intptr_t stub_func_0x006a8e6c(...) { return 0; }
extern "C" intptr_t stub_func_0x006a8f8c(...) { return 0; }
extern "C" intptr_t stub_func_0x006a9008(...) { return 0; }
extern "C" intptr_t stub_func_0x00730cb4(...) { return 0; }
extern "C" intptr_t stub_func_0x00730dd8(...) { return 0; }
extern "C" intptr_t stub_func_0x00734344(...) { return 0; }
extern "C" intptr_t stub_func_0x00736300(...) { return 0; }
extern "C" intptr_t stub_func_0x0073df70(...) { return 0; }
extern "C" intptr_t stub_func_0x0073f78c(...) { return 0; }
extern "C" intptr_t stub_func_0x00740e04(...) { return 0; }
extern "C" intptr_t stub_func_0x00764664(...) { return 0; }
extern "C" intptr_t stub_func_0x0077c0c0(...) { return 0; }
extern "C" intptr_t stub_func_0x007ad7c0(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae214(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae25c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae2a4(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae2d8(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae314(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae350(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae38c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae3c8(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae404(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae438(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae5bc(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae73c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae86c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ae8a8(...) { return 0; }
extern "C" intptr_t stub_func_0x007aea30(...) { return 0; }
extern "C" intptr_t stub_func_0x007aea6c(...) { return 0; }
extern "C" intptr_t stub_func_0x007aefbc(...) { return 0; }
extern "C" intptr_t stub_func_0x007affec(...) { return 0; }
extern "C" intptr_t stub_func_0x007b0054(...) { return 0; }
extern "C" intptr_t stub_func_0x007b029c(...) { return 0; }
extern "C" intptr_t stub_func_0x007b0358(...) { return 0; }
extern "C" intptr_t stub_func_0x007b0b18(...) { return 0; }
extern "C" intptr_t stub_func_0x007b1c20(...) { return 0; }
extern "C" intptr_t stub_func_0x007b2824(...) { return 0; }
extern "C" intptr_t stub_func_0x007b3e9c(...) { return 0; }
extern "C" intptr_t stub_func_0x007b3f34(...) { return 0; }
extern "C" intptr_t stub_func_0x007b4818(...) { return 0; }
extern "C" intptr_t stub_func_0x007b4990(...) { return 0; }
extern "C" intptr_t stub_func_0x007b4b08(...) { return 0; }
extern "C" intptr_t stub_func_0x007b4c80(...) { return 0; }
extern "C" intptr_t stub_func_0x007b7650(...) { return 0; }
extern "C" intptr_t stub_func_0x007b77ac(...) { return 0; }
extern "C" intptr_t stub_func_0x007b8358(...) { return 0; }
extern "C" intptr_t stub_func_0x007b84c8(...) { return 0; }
extern "C" intptr_t stub_func_0x007b8728(...) { return 0; }
extern "C" intptr_t stub_func_0x007b8898(...) { return 0; }
extern "C" intptr_t stub_func_0x007b8a08(...) { return 0; }
extern "C" intptr_t stub_func_0x007b8d28(...) { return 0; }
extern "C" intptr_t stub_func_0x007ba08c(...) { return 0; }
extern "C" intptr_t stub_func_0x007bb128(...) { return 0; }
extern "C" intptr_t stub_func_0x007bb2a0(...) { return 0; }
extern "C" intptr_t stub_func_0x007bc01c(...) { return 0; }
extern "C" intptr_t stub_func_0x007bd43c(...) { return 0; }
extern "C" intptr_t stub_func_0x007e07dc(...) { return 0; }
extern "C" intptr_t stub_func_0x007e0954(...) { return 0; }
extern "C" intptr_t stub_func_0x007e0a0c(...) { return 0; }
extern "C" intptr_t stub_func_0x007e16a0(...) { return 0; }
extern "C" intptr_t stub_func_0x007e1754(...) { return 0; }
extern "C" intptr_t stub_func_0x007e1ad0(...) { return 0; }
extern "C" intptr_t stub_func_0x007e3294(...) { return 0; }
extern "C" intptr_t stub_func_0x007e6504(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee110(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee1b4(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee200(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee24c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee298(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee2e4(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee330(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee37c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee3c8(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee414(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee460(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee4ac(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee4f8(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee544(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee590(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee5dc(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee628(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee674(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee6c0(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee70c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee758(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee7a4(...) { return 0; }
extern "C" intptr_t stub_func_0x007ee7f0(...) { return 0; }
extern "C" intptr_t stub_func_0x007f4908(...) { return 0; }
extern "C" intptr_t stub_func_0x007f4a40(...) { return 0; }
extern "C" intptr_t stub_func_0x007f5390(...) { return 0; }
extern "C" intptr_t stub_func_0x007f53cc(...) { return 0; }
extern "C" intptr_t stub_func_0x007f6688(...) { return 0; }
extern "C" intptr_t stub_func_0x007f66da(...) { return 0; }
extern "C" intptr_t stub_func_0x007f66f8(...) { return 0; }
extern "C" intptr_t stub_func_0x007f6716(...) { return 0; }
extern "C" intptr_t stub_func_0x007f6734(...) { return 0; }
extern "C" intptr_t stub_func_0x007f6752(...) { return 0; }
extern "C" intptr_t stub_func_0x007f6770(...) { return 0; }
extern "C" intptr_t stub_func_0x007f678e(...) { return 0; }
extern "C" intptr_t stub_func_0x007f67ac(...) { return 0; }
extern "C" intptr_t stub_func_0x007f67ca(...) { return 0; }
extern "C" intptr_t stub_func_0x007f75a2(...) { return 0; }
extern "C" intptr_t stub_func_0x007f75ec(...) { return 0; }
extern "C" intptr_t stub_func_0x007f768c(...) { return 0; }
extern "C" intptr_t stub_func_0x007f76aa(...) { return 0; }
extern "C" intptr_t stub_func_0x007f76c8(...) { return 0; }
extern "C" intptr_t stub_func_0x007f76e6(...) { return 0; }
extern "C" intptr_t stub_func_0x007f7704(...) { return 0; }
extern "C" intptr_t stub_func_0x007f7722(...) { return 0; }
extern "C" intptr_t stub_func_0x007f7740(...) { return 0; }
extern "C" intptr_t stub_func_0x007f775e(...) { return 0; }
extern "C" intptr_t stub_func_0x007f777c(...) { return 0; }
extern "C" intptr_t stub_func_0x007f779a(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8838(...) { return 0; }
extern "C" intptr_t stub_func_0x007f887e(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8964(...) { return 0; }
extern "C" intptr_t stub_func_0x007f89b0(...) { return 0; }
extern "C" intptr_t stub_func_0x007f89ce(...) { return 0; }
extern "C" intptr_t stub_func_0x007f89ec(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8a0a(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8a28(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8a46(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8a64(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8a82(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8acc(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8aea(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8b08(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8b26(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8b44(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8b62(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8b80(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8c08(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8c40(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8e78(...) { return 0; }
extern "C" intptr_t stub_func_0x007f8fbc(...) { return 0; }
extern "C" intptr_t stub_func_0x007fc210(...) { return 0; }
extern "C" intptr_t stub_func_0x007fc22e(...) { return 0; }
extern "C" intptr_t stub_func_0x007fc29a(...) { return 0; }
extern "C" intptr_t stub_func_0x007fce0c(...) { return 0; }
extern "C" intptr_t stub_func_0x007fce26(...) { return 0; }
extern "C" intptr_t stub_func_0x007fcedc(...) { return 0; }
extern "C" intptr_t stub_func_0x007fcee4(...) { return 0; }
extern "C" intptr_t stub_func_0x007fcf04(...) { return 0; }
extern "C" intptr_t stub_func_0x007fcf3e(...) { return 0; }
extern "C" intptr_t stub_func_0x007fcf4a(...) { return 0; }
extern "C" intptr_t stub_func_0x007fcf86(...) { return 0; }
extern "C" intptr_t stub_func_0x007fcfb4(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd020(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd06c(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd08c(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd098(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd0a4(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd0b0(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd0fc(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd112(...) { return 0; }
extern "C" intptr_t stub_func_0x007fd128(...) { return 0; }
extern "C" intptr_t stub_func_0x007fdb8c(...) { return 0; }
extern "C" intptr_t stub_func_0x007fdc94(...) { return 0; }
extern "C" intptr_t stub_func_0x007fdeea(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe004(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe00a(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe010(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe016(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe03a(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe05e(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe11e(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe124(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe174(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe178(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe198(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe1b8(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe1d8(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe1dc(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe208(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe228(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe248(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe268(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe288(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe2a8(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe2c8(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe2d8(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe2f8(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe318(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe338(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe358(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe35c(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe37c(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe39c(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe3f4(...) { return 0; }
extern "C" intptr_t stub_func_0x007fe488(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff656(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff6ae(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff704(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff75a(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff762(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff800(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff808(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff810(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff88c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff894(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff89c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff8a4(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff8c8(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff8ec(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff930(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff954(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff978(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff99c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff9c0(...) { return 0; }
extern "C" intptr_t stub_func_0x007ff9e4(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffa08(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffa2c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffa50(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffa74(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffa98(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffabc(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffae0(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffb04(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffb28(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffb4c(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffb70(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffc16(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffc3a(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffc5e(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffc88(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffcac(...) { return 0; }
extern "C" intptr_t stub_func_0x007ffcd0(...) { return 0; }
extern "C" intptr_t stub_func_0x0080051c(...) { return 0; }
extern "C" intptr_t stub_func_0x00801ab6(...) { return 0; }
extern "C" intptr_t stub_func_0x00801b04(...) { return 0; }
extern "C" intptr_t stub_func_0x00802ad6(...) { return 0; }
extern "C" intptr_t stub_func_0x00802bbc(...) { return 0; }
extern "C" intptr_t stub_func_0x008030f0(...) { return 0; }
extern "C" intptr_t stub_func_0x00803d00(...) { return 0; }
extern "C" intptr_t stub_func_0x008041c8(...) { return 0; }
extern "C" intptr_t stub_func_0x00804680(...) { return 0; }
extern "C" intptr_t stub_func_0x00804e08(...) { return 0; }
extern "C" intptr_t stub_func_0x00804f78(...) { return 0; }
extern "C" intptr_t stub_func_0x00806308(...) { return 0; }
extern "C" intptr_t stub_func_0x008063f8(...) { return 0; }
extern "C" intptr_t stub_func_0x00806ae6(...) { return 0; }
extern "C" intptr_t stub_func_0x008070bc(...) { return 0; }
extern "C" intptr_t stub_func_0x008070d4(...) { return 0; }
extern "C" intptr_t stub_func_0x008071d8(...) { return 0; }
extern "C" intptr_t stub_func_0x0080722a(...) { return 0; }
extern "C" intptr_t stub_func_0x0080726a(...) { return 0; }
extern "C" intptr_t stub_func_0x00807274(...) { return 0; }
extern "C" intptr_t stub_func_0x00807278(...) { return 0; }
extern "C" intptr_t stub_func_0x00807286(...) { return 0; }
extern "C" intptr_t stub_func_0x008072a4(...) { return 0; }
extern "C" intptr_t stub_func_0x008072ae(...) { return 0; }
extern "C" intptr_t stub_func_0x0080733a(...) { return 0; }
extern "C" intptr_t stub_func_0x00807344(...) { return 0; }
extern "C" intptr_t stub_func_0x0080734e(...) { return 0; }
extern "C" intptr_t stub_func_0x00807a48(...) { return 0; }
extern "C" intptr_t stub_func_0x00808234(...) { return 0; }
extern "C" intptr_t stub_func_0x0080848c(...) { return 0; }
extern "C" intptr_t stub_func_0x00808580(...) { return 0; }
extern "C" intptr_t stub_func_0x0080862c(...) { return 0; }
extern "C" intptr_t stub_func_0x008086d8(...) { return 0; }
extern "C" intptr_t stub_func_0x008088b8(...) { return 0; }
extern "C" intptr_t stub_func_0x00808a94(...) { return 0; }
extern "C" intptr_t stub_func_0x00808b40(...) { return 0; }
extern "C" intptr_t stub_func_0x00808c90(...) { return 0; }
extern "C" intptr_t stub_func_0x008090d2(...) { return 0; }
extern "C" intptr_t stub_func_0x008096bc(...) { return 0; }
extern "C" intptr_t stub_func_0x0080972e(...) { return 0; }
extern "C" intptr_t stub_func_0x00809828(...) { return 0; }
extern "C" intptr_t stub_func_0x00809898(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a116(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a19c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a29a(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a2dc(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a3b8(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a3e2(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a484(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a516(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a5f8(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a6ec(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a742(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a74c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a764(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a76e(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a786(...) { return 0; }
extern "C" intptr_t stub_func_0x0080a7b6(...) { return 0; }
extern "C" intptr_t stub_func_0x0080b844(...) { return 0; }
extern "C" intptr_t stub_func_0x0080b864(...) { return 0; }
extern "C" intptr_t stub_func_0x0080b8b0(...) { return 0; }
extern "C" intptr_t stub_func_0x0080b8fc(...) { return 0; }
extern "C" intptr_t stub_func_0x0080b948(...) { return 0; }
extern "C" intptr_t stub_func_0x0080b994(...) { return 0; }
extern "C" intptr_t stub_func_0x0080b9e0(...) { return 0; }
extern "C" intptr_t stub_func_0x0080ba2c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080ba78(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bac4(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bb10(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bb5c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bba8(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bbf4(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bc40(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bc8c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bcd8(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bd24(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bd70(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bdbc(...) { return 0; }
extern "C" intptr_t stub_func_0x0080be08(...) { return 0; }
extern "C" intptr_t stub_func_0x0080be54(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bea0(...) { return 0; }
extern "C" intptr_t stub_func_0x0080beb8(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bf2c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080bf6c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080c100(...) { return 0; }
extern "C" intptr_t stub_func_0x0080c36c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080c4b8(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f558(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f576(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f594(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f5b2(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f5d0(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f5ee(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f60c(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f62a(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f648(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f8bc(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f8da(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f8f8(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f916(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f934(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f952(...) { return 0; }
extern "C" intptr_t stub_func_0x0080f970(...) { return 0; }
extern "C" intptr_t stub_func_0x00813958(...) { return 0; }
extern "C" intptr_t stub_func_0x00814534(...) { return 0; }
extern "C" intptr_t stub_func_0x00814570(...) { return 0; }
extern "C" intptr_t stub_func_0x00814590(...) { return 0; }
extern "C" intptr_t stub_func_0x00816d74(...) { return 0; }
extern "C" intptr_t stub_func_0x00816dac(...) { return 0; }
extern "C" intptr_t stub_func_0x00816dd4(...) { return 0; }
extern "C" intptr_t stub_func_0x00817b0c(...) { return 0; }
extern "C" intptr_t stub_func_0x00817b90(...) { return 0; }
extern "C" intptr_t stub_func_0x00818734(...) { return 0; }
extern "C" intptr_t stub_func_0x00818810(...) { return 0; }
extern "C" intptr_t stub_func_0x00818842(...) { return 0; }
extern "C" intptr_t stub_func_0x00818860(...) { return 0; }
extern "C" intptr_t stub_func_0x0081886e(...) { return 0; }
extern "C" intptr_t stub_func_0x0081888c(...) { return 0; }
extern "C" intptr_t stub_func_0x008188aa(...) { return 0; }
extern "C" intptr_t stub_func_0x00818964(...) { return 0; }
extern "C" intptr_t stub_func_0x0081898a(...) { return 0; }
extern "C" intptr_t stub_func_0x008189c2(...) { return 0; }
extern "C" intptr_t stub_func_0x00818a48(...) { return 0; }
extern "C" intptr_t stub_func_0x00818a66(...) { return 0; }
extern "C" intptr_t stub_func_0x00818a84(...) { return 0; }
extern "C" intptr_t stub_func_0x00818a9e(...) { return 0; }
extern "C" intptr_t stub_func_0x00818adc(...) { return 0; }
extern "C" intptr_t stub_func_0x00818ae8(...) { return 0; }
extern "C" intptr_t stub_func_0x00818b06(...) { return 0; }
extern "C" intptr_t stub_func_0x00818de4(...) { return 0; }
extern "C" intptr_t stub_func_0x0081b23a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081b27e(...) { return 0; }
extern "C" intptr_t stub_func_0x0081ba94(...) { return 0; }
extern "C" intptr_t stub_func_0x0081bafc(...) { return 0; }
extern "C" intptr_t stub_func_0x0081bb1a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081bb38(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c80e(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c82c(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c84a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c868(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c870(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c8e6(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c8ee(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c90c(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c92a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c948(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c95c(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c97e(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c9d0(...) { return 0; }
extern "C" intptr_t stub_func_0x0081c9ee(...) { return 0; }
extern "C" intptr_t stub_func_0x0081caa2(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cac0(...) { return 0; }
extern "C" intptr_t stub_func_0x0081caec(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cb26(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cb5e(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cb7c(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cb9a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cbb8(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cbd6(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cd9c(...) { return 0; }
extern "C" intptr_t stub_func_0x0081cdba(...) { return 0; }
extern "C" intptr_t stub_func_0x0081ce28(...) { return 0; }
extern "C" intptr_t stub_func_0x0081ce46(...) { return 0; }
extern "C" intptr_t stub_func_0x0081db02(...) { return 0; }
extern "C" intptr_t stub_func_0x0081e694(...) { return 0; }
extern "C" intptr_t stub_func_0x0081e81a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081e892(...) { return 0; }
extern "C" intptr_t stub_func_0x0081e8b0(...) { return 0; }
extern "C" intptr_t stub_func_0x0081e97c(...) { return 0; }
extern "C" intptr_t stub_func_0x0081e99a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081ea7e(...) { return 0; }
extern "C" intptr_t stub_func_0x0081ea90(...) { return 0; }
extern "C" intptr_t stub_func_0x0081eaa8(...) { return 0; }
extern "C" intptr_t stub_func_0x0081f5a6(...) { return 0; }
extern "C" intptr_t stub_func_0x0081f620(...) { return 0; }
extern "C" intptr_t stub_func_0x0081f63e(...) { return 0; }
extern "C" intptr_t stub_func_0x0081f64a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081f668(...) { return 0; }
extern "C" intptr_t stub_func_0x0081f670(...) { return 0; }
extern "C" intptr_t stub_func_0x0081f6bc(...) { return 0; }
extern "C" intptr_t stub_func_0x0081f7b0(...) { return 0; }
extern "C" intptr_t stub_func_0x0081fbd8(...) { return 0; }
extern "C" intptr_t stub_func_0x0081fc2a(...) { return 0; }
extern "C" intptr_t stub_func_0x0081fc40(...) { return 0; }
extern "C" intptr_t stub_func_0x00820758(...) { return 0; }
extern "C" intptr_t stub_func_0x00821820(...) { return 0; }
extern "C" intptr_t stub_func_0x00821a20(...) { return 0; }
extern "C" intptr_t stub_func_0x00822690(...) { return 0; }
extern "C" intptr_t stub_func_0x008226e4(...) { return 0; }
extern "C" intptr_t stub_func_0x008226ec(...) { return 0; }
extern "C" intptr_t stub_func_0x0082270a(...) { return 0; }
extern "C" intptr_t stub_func_0x00822720(...) { return 0; }
extern "C" intptr_t stub_func_0x0082273e(...) { return 0; }
extern "C" intptr_t stub_func_0x008227c8(...) { return 0; }
extern "C" intptr_t stub_func_0x008227d6(...) { return 0; }
extern "C" intptr_t stub_func_0x008227e4(...) { return 0; }
extern "C" intptr_t stub_func_0x0082286c(...) { return 0; }
extern "C" intptr_t stub_func_0x0082288a(...) { return 0; }
extern "C" intptr_t stub_func_0x008228a8(...) { return 0; }
extern "C" intptr_t stub_func_0x00822912(...) { return 0; }
extern "C" intptr_t stub_func_0x00822964(...) { return 0; }
extern "C" intptr_t stub_func_0x008229ea(...) { return 0; }
extern "C" intptr_t stub_func_0x00822a22(...) { return 0; }
extern "C" intptr_t stub_func_0x00822a40(...) { return 0; }
extern "C" intptr_t stub_func_0x00822a5e(...) { return 0; }
extern "C" intptr_t stub_func_0x00822af6(...) { return 0; }
extern "C" intptr_t stub_func_0x00822b08(...) { return 0; }
extern "C" intptr_t stub_func_0x00822b4e(...) { return 0; }
extern "C" intptr_t stub_func_0x00822b86(...) { return 0; }
extern "C" intptr_t stub_func_0x00822ba4(...) { return 0; }
extern "C" intptr_t stub_func_0x00822bc2(...) { return 0; }
extern "C" intptr_t stub_func_0x00822be0(...) { return 0; }
extern "C" intptr_t stub_func_0x00822c00(...) { return 0; }
extern "C" intptr_t stub_func_0x00822c1e(...) { return 0; }
extern "C" intptr_t stub_func_0x00822c3c(...) { return 0; }
extern "C" intptr_t stub_func_0x00822c5c(...) { return 0; }
extern "C" intptr_t stub_func_0x00822c7a(...) { return 0; }
extern "C" intptr_t stub_func_0x00822c98(...) { return 0; }
extern "C" intptr_t stub_func_0x00822cb6(...) { return 0; }
extern "C" intptr_t stub_func_0x00822cd4(...) { return 0; }
extern "C" intptr_t stub_func_0x008238dc(...) { return 0; }
extern "C" intptr_t stub_func_0x008239b4(...) { return 0; }
extern "C" intptr_t stub_func_0x00823a12(...) { return 0; }
extern "C" intptr_t stub_func_0x00823a18(...) { return 0; }
extern "C" intptr_t stub_func_0x00823a26(...) { return 0; }
extern "C" intptr_t stub_func_0x00823a2e(...) { return 0; }
extern "C" intptr_t stub_func_0x00823a36(...) { return 0; }
extern "C" intptr_t stub_func_0x00823a54(...) { return 0; }
extern "C" intptr_t stub_func_0x00823a72(...) { return 0; }
extern "C" intptr_t stub_func_0x00823a90(...) { return 0; }
extern "C" intptr_t stub_func_0x00823ac8(...) { return 0; }
extern "C" intptr_t stub_func_0x00823ae6(...) { return 0; }
extern "C" intptr_t stub_func_0x00823b7c(...) { return 0; }
extern "C" intptr_t stub_func_0x00823b8e(...) { return 0; }
extern "C" intptr_t stub_func_0x00823c0c(...) { return 0; }
extern "C" intptr_t stub_func_0x00823c44(...) { return 0; }
extern "C" intptr_t stub_func_0x00823c62(...) { return 0; }
extern "C" intptr_t stub_func_0x00823c80(...) { return 0; }
extern "C" intptr_t stub_func_0x00823d06(...) { return 0; }
extern "C" intptr_t stub_func_0x00824a9e(...) { return 0; }
extern "C" intptr_t stub_func_0x00824abc(...) { return 0; }
extern "C" intptr_t stub_func_0x00824ada(...) { return 0; }
extern "C" intptr_t stub_func_0x00824bd2(...) { return 0; }
extern "C" intptr_t stub_func_0x00824c24(...) { return 0; }
extern "C" intptr_t stub_func_0x00824c42(...) { return 0; }
extern "C" intptr_t stub_func_0x00824ca4(...) { return 0; }
extern "C" intptr_t stub_func_0x00824cc2(...) { return 0; }
extern "C" intptr_t stub_func_0x00824f64(...) { return 0; }
extern "C" intptr_t stub_func_0x008251a8(...) { return 0; }
extern "C" intptr_t stub_func_0x00825a8c(...) { return 0; }
extern "C" intptr_t stub_func_0x00828b00(...) { return 0; }
extern "C" intptr_t stub_func_0x00828cd4(...) { return 0; }
extern "C" intptr_t stub_func_0x0082b710(...) { return 0; }
extern "C" intptr_t stub_func_0x0082bd52(...) { return 0; }
extern "C" intptr_t stub_func_0x0082cd64(...) { return 0; }
extern "C" intptr_t stub_func_0x0082cd76(...) { return 0; }
extern "C" intptr_t stub_func_0x0082cd9e(...) { return 0; }
extern "C" intptr_t stub_func_0x0082ce00(...) { return 0; }
extern "C" intptr_t stub_func_0x0082ce28(...) { return 0; }
extern "C" intptr_t stub_func_0x0082ced6(...) { return 0; }
extern "C" intptr_t stub_func_0x0082ceec(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d1c2(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d1d2(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d1fa(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d20a(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d248(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d258(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d280(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d290(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d2b8(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d2c8(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d2f0(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d300(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d360(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d370(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d398(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d3a8(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d3d0(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d3e0(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d408(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d418(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d440(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d450(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d478(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d488(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d4b0(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d4c0(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d4e8(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d4f8(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d520(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d530(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d558(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d568(...) { return 0; }
extern "C" intptr_t stub_func_0x0082d590(...) { return 0; }
extern "C" intptr_t stub_func_0x0082dbcc(...) { return 0; }
extern "C" intptr_t stub_func_0x0082ddde(...) { return 0; }
extern "C" intptr_t stub_func_0x0082de06(...) { return 0; }
extern "C" intptr_t stub_func_0x0082de2e(...) { return 0; }
extern "C" intptr_t stub_func_0x0082de56(...) { return 0; }
extern "C" intptr_t stub_func_0x0082de7e(...) { return 0; }
extern "C" intptr_t stub_func_0x0082dea6(...) { return 0; }
extern "C" intptr_t stub_func_0x0082dece(...) { return 0; }
extern "C" intptr_t stub_func_0x0082def6(...) { return 0; }
extern "C" intptr_t stub_func_0x0082df1e(...) { return 0; }
extern "C" intptr_t stub_func_0x0082df46(...) { return 0; }
extern "C" intptr_t stub_func_0x0082df6e(...) { return 0; }
extern "C" intptr_t stub_func_0x0082dfb0(...) { return 0; }
extern "C" intptr_t stub_func_0x0082dfd8(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e000(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e028(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e050(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e3cc(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e6e6(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e8d4(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e910(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e922(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e94a(...) { return 0; }
extern "C" intptr_t stub_func_0x0082e9c4(...) { return 0; }
extern "C" intptr_t stub_func_0x00832ae0(...) { return 0; }
extern "C" intptr_t stub_func_0x00833b0c(...) { return 0; }
extern "C" intptr_t stub_func_0x0083610a(...) { return 0; }
extern "C" intptr_t stub_func_0x0083761c(...) { return 0; }
extern "C" intptr_t stub_func_0x0083a858(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b530(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b53e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b54e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b55a(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b566(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b574(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b582(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b58e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b5c2(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b5d2(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b5e2(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b5f2(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b602(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b612(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b622(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b6a2(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b814(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b846(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b852(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b856(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b874(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b878(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b880(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b88c(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b890(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b898(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b89c(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8a4(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8aa(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8ae(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8b4(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8bc(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8c0(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8c8(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8cc(...) { return 0; }
extern "C" intptr_t stub_func_0x0083b8d4(...) { return 0; }
extern "C" intptr_t stub_func_0x0083c22e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083c24c(...) { return 0; }
extern "C" intptr_t stub_func_0x0083c26a(...) { return 0; }
extern "C" intptr_t stub_func_0x0083c2f4(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d04e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d054(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d766(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d784(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d7bc(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d7c4(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d7ca(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d7e6(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d806(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d824(...) { return 0; }
extern "C" intptr_t stub_func_0x0083d834(...) { return 0; }
extern "C" intptr_t stub_func_0x0083df38(...) { return 0; }
extern "C" intptr_t stub_func_0x0083df4a(...) { return 0; }
extern "C" intptr_t stub_func_0x0083dfb0(...) { return 0; }
extern "C" intptr_t stub_func_0x0083dfe2(...) { return 0; }
extern "C" intptr_t stub_func_0x0083dfe8(...) { return 0; }
extern "C" intptr_t stub_func_0x0083dfee(...) { return 0; }
extern "C" intptr_t stub_func_0x0083dff4(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e01e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e03c(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e05a(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e078(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e096(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e0b4(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e146(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e164(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e1be(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e1dc(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e218(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e236(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e254(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e272(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e402(...) { return 0; }
extern "C" intptr_t stub_func_0x0083e410(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f28e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f2de(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f2fa(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f318(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f336(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f3f8(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f414(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f432(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f450(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f46e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f48a(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f4a8(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f4c6(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f4e4(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f500(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f51e(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f53c(...) { return 0; }
extern "C" intptr_t stub_func_0x0083f6a0(...) { return 0; }
extern "C" intptr_t stub_func_0x00840794(...) { return 0; }
extern "C" intptr_t stub_func_0x008407a2(...) { return 0; }
extern "C" intptr_t stub_func_0x008407b8(...) { return 0; }
extern "C" intptr_t stub_func_0x008407c6(...) { return 0; }
extern "C" intptr_t stub_func_0x008407ce(...) { return 0; }
extern "C" intptr_t stub_func_0x00840806(...) { return 0; }
extern "C" intptr_t stub_func_0x0084080e(...) { return 0; }
extern "C" intptr_t stub_func_0x00840836(...) { return 0; }
extern "C" intptr_t stub_func_0x0084083e(...) { return 0; }
extern "C" intptr_t stub_func_0x0084114a(...) { return 0; }
extern "C" intptr_t stub_func_0x0084116a(...) { return 0; }
extern "C" intptr_t stub_func_0x00841174(...) { return 0; }
extern "C" intptr_t stub_func_0x008411f4(...) { return 0; }
extern "C" intptr_t stub_func_0x0084127c(...) { return 0; }
extern "C" intptr_t stub_func_0x008412bc(...) { return 0; }
extern "C" intptr_t stub_func_0x00841312(...) { return 0; }
extern "C" intptr_t stub_func_0x00841364(...) { return 0; }
extern "C" intptr_t stub_func_0x00841404(...) { return 0; }
extern "C" intptr_t stub_func_0x0084142e(...) { return 0; }
extern "C" intptr_t stub_func_0x00841458(...) { return 0; }
extern "C" intptr_t stub_func_0x00841820(...) { return 0; }
extern "C" intptr_t stub_func_0x00843564(...) { return 0; }
extern "C" intptr_t stub_func_0x00843582(...) { return 0; }
extern "C" intptr_t stub_func_0x008436e2(...) { return 0; }
extern "C" intptr_t stub_func_0x008436e8(...) { return 0; }
extern "C" intptr_t stub_func_0x008436ee(...) { return 0; }
extern "C" intptr_t stub_func_0x008436f4(...) { return 0; }
extern "C" intptr_t stub_func_0x008436fa(...) { return 0; }
extern "C" intptr_t stub_func_0x00843700(...) { return 0; }
extern "C" intptr_t stub_func_0x00977b90(...) { return 0; }
extern "C" intptr_t stub_func_0x009f34f0(...) { return 0; }
extern "C" intptr_t stub_func_0x009fee7c(...) { return 0; }
extern "C" intptr_t stub_func_0x009feed4(...) { return 0; }
extern "C" intptr_t stub_func_0x009fefa8(...) { return 0; }
extern "C" intptr_t stub_func_0x00a02958(...) { return 0; }
extern "C" intptr_t stub_func_0x00a0453c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a04918(...) { return 0; }
extern "C" intptr_t stub_func_0x00a04d24(...) { return 0; }
extern "C" intptr_t stub_func_0x00a06734(...) { return 0; }
extern "C" intptr_t stub_func_0x00a06ed8(...) { return 0; }
extern "C" intptr_t stub_func_0x00a06f7c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a0713c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a0755c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a07e10(...) { return 0; }
extern "C" intptr_t stub_func_0x00a07e34(...) { return 0; }
extern "C" intptr_t stub_func_0x00a07f78(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37c88(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37c94(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37da0(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37de0(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37df0(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37e30(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37e40(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37e8c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37ec8(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37ee4(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37f38(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37f44(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37f50(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37f5c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37f6c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37f78(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37f84(...) { return 0; }
extern "C" intptr_t stub_func_0x00a37f90(...) { return 0; }
extern "C" intptr_t stub_func_0x00a5c248(...) { return 0; }
extern "C" intptr_t stub_func_0x00a5c2ec(...) { return 0; }
extern "C" intptr_t stub_func_0x00a5c91c(...) { return 0; }
extern "C" intptr_t stub_func_0x00fe0168(...)
{
  // COW string rep 释放: (rep_base, scratch), 调用方已排除空 rep.
  va_list ap;
  va_start(ap, 0);
  uint32_t repBase = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::dispose_rep(repBase);
  return 0;
}
extern "C" intptr_t stub_func_0x00fe0188(...)
{
  // jsonxx::Array 索引存在性检查: (array, index).
  // 原库 Array 为 4 字节 begin/end/cap 三槽, size = (end - begin) >> 2.
  va_list ap;
  va_start(ap, 0);
  uint32_t array = (uint32_t)va_arg(ap, int);
  uint32_t index = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (array == 0) {
    return 0;
  }
  uint32_t begin = *(uint32_t *)(uintptr_t)array;
  uint32_t end = *(uint32_t *)(uintptr_t)(array + 4);
  if (end < begin) {
    return 0;
  }
  return (index < ((end - begin) >> 2)) ? 1 : 0;
}
extern "C" intptr_t stub_func_0x00fe01b0(...)
{
  // 与 0x00fe0188 同族的 jsonxx::Array 索引存在性检查.
  va_list ap;
  va_start(ap, 0);
  uint32_t array = (uint32_t)va_arg(ap, int);
  uint32_t index = (uint32_t)va_arg(ap, int);
  va_end(ap);
  if (array == 0) {
    return 0;
  }
  uint32_t begin = *(uint32_t *)(uintptr_t)array;
  uint32_t end = *(uint32_t *)(uintptr_t)(array + 4);
  if (end < begin) {
    return 0;
  }
  return (index < ((end - begin) >> 2)) ? 1 : 0;
}
extern "C" intptr_t stub_func_0x00fe01d8(...) { return 0; }
extern "C" intptr_t stub_func_0x00fe3e48(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc534(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc5cc(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc5ea(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc608(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc626(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc630(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc63a(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc644(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc656(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffc660(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffdf1c(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffdf26(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffdf30(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffdf3a(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffdf82(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffdf8c(...) { return 0; }
extern "C" intptr_t stub_func_0x00ffdf96(...) { return 0; }
extern "C" intptr_t stub_func_0x00fffc2c(...) { return 0; }
extern "C" intptr_t stub_func_0x00fffc4a(...) { return 0; }
extern "C" intptr_t stub_func_0x00fffc68(...) { return 0; }
extern "C" intptr_t stub_func_0x01000208(...) { return 0; }
extern "C" intptr_t stub_func_0x01003458(...) { return 0; }
extern "C" intptr_t stub_func_0x01008fd0(...) { return 0; }
extern "C" intptr_t stub_func_0x01009124(...) { return 0; }
extern "C" intptr_t stub_func_0x010091dc(...) { return 0; }
extern "C" intptr_t stub_func_0x01009260(...) { return 0; }
extern "C" intptr_t stub_func_0x010092c8(...) { return 0; }
extern "C" intptr_t stub_func_0x0100a624(...) { return 0; }
extern "C" intptr_t stub_func_0x018455bc(...) { return 0; }
extern "C" intptr_t stub_func_0x01845680(...) { return 0; }
extern "C" intptr_t stub_func_0x018457cc(...) { return 0; }
extern "C" intptr_t stub_func_0x01846560(...) { return 0; }
extern "C" intptr_t stub_func_0x018471ec(...) { return 0; }
extern "C" intptr_t stub_func_0x0185900c(...) { return 0; }
extern "C" intptr_t stub_func_0x0185af80(...) { return 0; }
extern "C" intptr_t stub_func_0x0185b3c0(...) { return 0; }
extern "C" intptr_t stub_func_0x0185c90c(...) { return 0; }
extern "C" intptr_t stub_func_0x0185d264(...) { return 0; }
extern "C" intptr_t stub_func_0x01870c4c(...) { return 0; }
extern "C" intptr_t stub_func_0x01870cd8(...) { return 0; }
extern "C" intptr_t stub_func_0x018711d4(...) { return 0; }
extern "C" intptr_t stub_func_0x01871670(...) { return 0; }
extern "C" intptr_t stub_func_0x018716c0(...) { return 0; }
extern "C" intptr_t stub_func_0x01871854(...) { return 0; }
extern "C" intptr_t stub_func_0x018719ac(...)
{
  // COW string 追加 C 串: (dst_slot, cstr).
  va_list ap;
  va_start(ap, 0);
  uint32_t dstSlot = (uint32_t)va_arg(ap, int);
  uint32_t cstr = (uint32_t)va_arg(ap, int);
  va_end(ap);
  gnustl_abi::append_cstr(*(uint32_t *)(uintptr_t)dstSlot, (char const *)(uintptr_t)cstr);
  return (intptr_t)dstSlot;
}
extern "C" intptr_t stub_func_0x018720e4(...) { return 0; }
extern "C" intptr_t stub_jsonxx_Array_operator__(...) { return 0; }
extern "C" intptr_t stub_jsonxx_Array_operator_assign(...) { return 0; }
extern "C" intptr_t stub_jsonxx_Object_operator__(...) { return 0; }
extern "C" intptr_t stub_operator__(...) { return 0; }
extern "C" intptr_t stub_protobuf_RepeatedPtrFieldBase_MergeFrom(...) { return 0; }
extern "C" intptr_t stub_std__Destroy_aux(...) { return 0; }
extern "C" intptr_t stub_std__M_erase_6(...) { return 0; }
extern "C" intptr_t stub_toString(...) { return 0; }
extern "C" intptr_t updateCm(...) { return 0; }
extern "C" intptr_t updateFcm(...) { return 0; }

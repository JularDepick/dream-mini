/* class: GameSurviveRecord */
#include "gen/game/GameSurviveRecord.h"
#include "data/RecordPkgManager.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "game/WorldManager.h"
#include "gen/game/GameEventQue.h"
#include "game/g15_globals.h"
#include "gen/net/RoomClientHandler.h"

GameSurviveRecord::GameSurviveRecord()
{
}

GameSurviveRecord::~GameSurviveRecord()
{
}

// ---- getName @ 0x00a2cbb0
int GameSurviveRecord::getName()
{
  return (int)(uintptr_t)"GameSurviveRecord";
}

// ---- getTypeName @ 0x00a2cbbc
int GameSurviveRecord::getTypeName()
{
  return (int)(uintptr_t)"GameSurviveRecord";
}

// ---- load @ 0x00a2cf6c ----
// 原库: 透传 ClientManager 给 MpGameSurvive::load, 固定返回 1.
undefined4 GameSurviveRecord::load(ClientManager* arg1)
{
  MpGameSurvive::load(reinterpret_cast<uintptr_t>(arg1));
  return (undefined4)1;
}

void GameSurviveRecord::unload(GAME_RELOAD_TYPE type)
{
  /* 原库先取录制包单例停录, 再直调基类 unload, 最后清 +0x110 的录制启用标记. */
  RecordPkgManager* mgr = RecordPkgManager::getInstance();
  if (mgr != 0) {
    RecordPkgManager::getInstance()->recordStop();
  }
  MpGameSurvive::unload(static_cast<uintptr_t>(type));
  *thAt<0x110, unsigned char>(this) = 0;
  return;
}

undefined4 GameSurviveRecord::updateLoad()
{
  return (undefined4)0;
}

// ---- executeRecord @ 0x00a2cd30 ----
void GameSurviveRecord::executeRecord(bool flag)
{
  // 原库取 RecordPkgManager 单例后把 flag 交给 executePkg.
  RecordPkgManager::getInstance()->executePkg(flag);
  return;
}

void GameSurviveRecord::tick()
{
  /* +0x68 世界管理器非空先 tick; 未在录制则 executeRecord(false); 录制中比较视频进度, 刷新进度条后 executeRecord(false). */
  uintptr_t const worldMgr = rbGetPtrSlot(*thAt<0x68, uint32_t>(this));
  if (worldMgr != 0) {
    reinterpret_cast<WorldManager *>(worldMgr)->tick();
  }
  RecordPkgManager* const pkg = RecordPkgManager::getInstance();
  if (pkg->isRecordVideo() == 0) {
    executeRecord(false);
    return;
  }
  int const progress = pkg->getVideoProgress();
  if (progress > (int)*thAt<0x10, uint32_t>(this)) {
    executeRecord(false);
    return;
  }
  *thAt<0x10, uint32_t>(this) = (uint32_t)progress;
  reinterpret_cast<GameEventQue *>(g_g15pGameEventQue)->postLoadProgress(0x3e8, progress);
  executeRecord(false);
  return;
}

// ---- update @ 0x00a2ccbc ----
void GameSurviveRecord::update(float a1)
{
  /* 原库 0x00a2ccbc: +0x68 的世界管理器非空时先转 WorldManager::update(dt),
     再取 RecordPkgManager 单例并转它的 update(dt). */
  uintptr_t const worldMgr = rbGetPtrSlot(*thAt<0x68, uint32_t>(this));
  if (worldMgr == 0) {
    return;
  }
  reinterpret_cast<WorldManager *>(worldMgr)->update(a1);
  RecordPkgManager::getInstance()->update(a1);
}

// ---- beginGame @ 00a2d3e4
void GameSurviveRecord::beginGame()
{
  // 原库尾调 SurviveGame::beginGame (MpGameSurvive 未覆写, 实现在祖父类), 无实参.
  SurviveGame::beginGame();
  return;
}

// ---- sendChat @ 00a2d3ec
void GameSurviveRecord::sendChat(char const *arg1, int arg2, int arg3, int arg4)
{
  // 原库仅把实参转交 SurviveGame::sendChat (基类首形参是 uintptr_t 句柄), 反编译体省略了透传参数.
  SurviveGame::sendChat((uintptr_t)arg1, arg2, arg3, arg4);
  return;
}

void GameSurviveRecord::handleRoleEnterWorld2Client(tagPackData const&)
{
}

void GameSurviveRecord::_vt370()
{
  return;
}

void GameSurviveRecord::_vt371()
{
  return;
}

void GameSurviveRecord::_vt379()
{
  return;
}

void GameSurviveRecord::_vt380()
{
  return;
}

void GameSurviveRecord::handleRoleEnterWorld2Client_vt391(tagPackData const& a1)
{
  GameSurviveRecord::handleRoleEnterWorld2Client(a1);
}

void GameSurviveRecord::_vt569()
{
  return;
}

void GameSurviveRecord::_vt570()
{
  return;
}

undefined4 GameSurviveRecord::clientUpdateLoad()
{
  return (undefined4)0;
}

void GameSurviveRecord_subvt1::onRSLoginRes(game::room::PB_LoginRoomServerRes const& a1)
{
  reinterpret_cast<RoomClientHandler *>(this)->RoomClientHandler::onRSLoginRes(a1);
}

void GameSurviveRecord_subvt1::onRSGetRoomsRes(game::room::PB_GetRoomsInfoRes const& a1)
{
  reinterpret_cast<RoomClientHandler *>(this)->RoomClientHandler::onRSGetRoomsRes(a1);
}

void GameSurviveRecord_subvt1::onNearByGetRoomsRes(game::room::PB_GetRoomsInfoRes const& a1)
{
  reinterpret_cast<RoomClientHandler *>(this)->RoomClientHandler::onNearByGetRoomsRes(a1);
}

void GameSurviveRecord_subvt1::onJoinRoomReqRes(game::room::PB_JoinRoomRes const& a1)
{
  reinterpret_cast<RoomClientHandler *>(this)->RoomClientHandler::onJoinRoomReqRes(a1);
}

void GameSurviveRecord_subvt1::onLastPing(int a1, bool a2)
{
  reinterpret_cast<RoomClientHandler *>(this)->RoomClientHandler::onLastPing(a1, a2);
}

GameSurviveRecord_subvt1::~GameSurviveRecord_subvt1()
{
}

void GameSurviveRecord_subvt2::onClientConnectSuccess()
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::onClientConnectSuccess();
}

void GameSurviveRecord_subvt2::onClientConnectFailed(int a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::onClientConnectFailed(a1);
}

void GameSurviveRecord_subvt2::onClientAuthenFailed()
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::onClientAuthenFailed(0, 0, 0);
}

void GameSurviveRecord_subvt2::onClientAddPartner(int a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::onClientAddPartner(a1);
}

void GameSurviveRecord_subvt2::onClientConnectionLost()
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::onClientConnectionLost();
}

void GameSurviveRecord_subvt2::handleSyncChunkData2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSyncChunkData2Client(reinterpret_cast<uintptr_t>(&a1), 0, 0, 0, 0, 0, 0, 0, 0);
}

void GameSurviveRecord_subvt2::handleBlockUpdate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleBlockUpdate2Client(reinterpret_cast<uintptr_t>(&a1), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

void GameSurviveRecord_subvt2::handleSyncSaveWorld(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSyncSaveWorld(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleRoleEnterWorld2Client(tagPackData const& a1)
{
  reinterpret_cast<GameSurviveRecord *>(reinterpret_cast<char *>(this) + (-144))->GameSurviveRecord::handleRoleEnterWorld2Client(a1);
}

void GameSurviveRecord_subvt2::handleActorEnterAoi2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorEnterAoi2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorLeaveAoi2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorLeaveAoi2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorMove2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorMove2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleMove2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleMove2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTrainMove2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTrainMove2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorRevive2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorRevive2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorTeleport2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorTeleport2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorMotion2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorMotion2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleMechaMotion2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleMechaMotion2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorAttrChange2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorAttrChange2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorBuffChange2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorBuffChange2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerAttrChange2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerAttrChange2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleBackPackGridUpdate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleBackPackGridUpdate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleBackPackGridEquipWeapon2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleBackPackGridEquipWeapon2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorEquipItem2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorEquipItem2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleOpenContainer2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleOpenContainer2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleNeedContainerPassword2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleNeedContainerPassword2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCloseContainer2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCloseContainer2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCloseDialogue2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCloseDialogue2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleUpdateTask2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleUpdateTask2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleUpdateContainer2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleUpdateContainer2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleEnchantSuccess2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleEnchantSuccess2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleRepairSuccess2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleRepairSuccess2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleOpenHomeNpc2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleOpenHomeNpc2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorAnim2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorAnim2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleChat2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleChat2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleWGlobalUpdate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleWGlobalUpdate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerInfoUpdate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerInfoUpdate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCGameStage2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCGameStage2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerPermits2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerPermits2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleGameTips2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleGameTips2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayEffect2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayEffect2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleEffectScale2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleEffectScale2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayWeaponEffectClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayWeaponEffectClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleScriptVars2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleScriptVars2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleAccountHorse2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleAccountHorse2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleYMVoice2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleYMVoice2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSkillCD2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSkillCD2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleHorseSkillCD2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleHorseSkillCD2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleBlockInteract2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleBlockInteract2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleBlockPunch2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleBlockPunch2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleItemUse2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleItemUse2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSetHook2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSetHook2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleItemSkillUse2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleItemSkillUse2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSpecialItemUse2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSpecialItemUse2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleLeaveRoomInfo2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleLeaveRoomInfo2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorInteract2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorInteract2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerMount2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerMount2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorMount2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorMount2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorReverseClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorReverseClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorBindClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorBindClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerSleep2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerSleep2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleMobBodyChange2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleMobBodyChange2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleOpenWindow2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleOpenWindow2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleReplyApplyPermits2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleReplyApplyPermits2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleGunDoReload2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleGunDoReload2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleErrorMsg2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleErrorMsg2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleHeartBeat2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleHeartBeat2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSyncGridUserData2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSyncGridUserData2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSyncTriggerBlock2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSyncTriggerBlock2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSyncTotemPoint2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSyncTotemPoint2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleInviteJoinRoomClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleInviteJoinRoomClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleYMChangeRoleClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleYMChangeRoleClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSpectatorMode2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSpectatorMode2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSpectatorType2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSpectatorType2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSetSpetatorPlayer2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSetSpetatorPlayer2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSetPlayerModelAni2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSetPlayerModelAni2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSetMyViewModeToSpectator2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSetMyViewModeToSpectator2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSetBobblingToSpectator2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSetBobblingToSpectator2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleBallOperate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleBallOperate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleBasketBallOperator2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleBasketBallOperator2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleResetRound2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleResetRound2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleRocketAttrChange2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleRocketAttrChange2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleWorldTimes2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleWorldTimes2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleStatistic2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleStatistic2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleHorsreFlyState2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleHorsreFlyState2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleOpenDialogue2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleOpenDialogue2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSyncTaskEnterWorld2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSyncTaskEnterWorld2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCompleteTask2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCompleteTask2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleAttractAttrChange2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleAttractAttrChange2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorBodyTexture2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorBodyTexture2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerAddAvartar2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerAddAvartar2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerChangeModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerChangeModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerTransformSkinModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerTransformSkinModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerAvartarColor2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerAvartarColor2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayAct2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayAct2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerSkin2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerSkin2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleMeasureDistance2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleMeasureDistance2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleBluePrintPreBlock2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleBluePrintPreBlock2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleGravityOperate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleGravityOperate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerBodyColor2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerBodyColor2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCustomModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCustomModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCustomModelPre2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCustomModelPre2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCustomItemIDs2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCustomItemIDs2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerSpawnPoint2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerSpawnPoint2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCustomModelClass2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCustomModelClass2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTransfer2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTransfer2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTransferAddDel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTransferAddDel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTransferStatus2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTransferStatus2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTransferData2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTransferData2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTransferUI2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTransferUI2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSyncLoveAmbassadorIcon2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSyncLoveAmbassadorIcon2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleNpcShopRespGetInfo2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleNpcShopRespGetInfo2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleNpcShopNotifyBuySku2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleNpcShopNotifyBuySku2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleOpenEditActorModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleOpenEditActorModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCloseEditActorModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCloseEditActorModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCustomActorModelData2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCustomActorModelData2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehiclePreBlock2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehiclePreBlock2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleAllItemid2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleAllItemid2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleOneItemid2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleOneItemid2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleAttribChange2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleAttribChange2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleWorkshopItemInfo2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleWorkshopItemInfo2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleWorkshopBuild2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleWorkshopBuild2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleAssembleBlockUpdate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleAssembleBlockUpdate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleAssembleBlockAll2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleAssembleBlockAll2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerCameraRotate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerCameraRotate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerChangeViewMode2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerChangeViewMode2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerCanMove2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerCanMove2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerCanControl2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerCanControl2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerSetAttr2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerSetAttr2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTriggerTimer2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTriggerTimer2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleGameRule2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleGameRule2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerFreezing2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerFreezing2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerAttrScale2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerAttrScale2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTriggerMusic2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTriggerMusic2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerNavigate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerNavigate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerFaceYaw2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerFaceYaw2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleOpenEditFullyCustomModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleOpenEditFullyCustomModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCloseEditFullyCustomModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCloseEditFullyCustomModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleRespDownLoadRes2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleRespDownLoadRes2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePreOpenEditFCMUI2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePreOpenEditFCMUI2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerJumpOnce2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerJumpOnce2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleAssembleLine2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleAssembleLine2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleAssembleLineOperate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleAssembleLineOperate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVehicleBindActor2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVehicleBindActor2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCloudServerPlayerPermit2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCloudServerPlayerPermit2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCloudServerAuthority2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCloudServerAuthority2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSSTask2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSSTask2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCloudServerChangeState2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCloudServerChangeState2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTriggerOpenStore2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTriggerOpenStore2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleUsePackingFCMItem2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleUsePackingFCMItem2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCreatePackingCM2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCreatePackingCM2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePackingFCMData2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePackingFCMData2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerCloudRoomStatusTime2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerCloudRoomStatusTime2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSensorContainerData2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSensorContainerData2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleDoorData2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleDoorData2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCarryActor2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCarryActor2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVillagerCloth2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVillagerCloth2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVillagerBodyChange2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVillagerBodyChange2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleTameActor2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleTameActor2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorHeadDisplayIcon2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorHeadDisplayIcon2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActorPlayAnimById2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActorPlayAnimById2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerLevelMode2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerLevelMode2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleActionAttrState2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleActionAttrState2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVillageTotemTip2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVillageTotemTip2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleVillageTotemActive2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleVillageTotemActive2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleImportModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleImportModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePlayerArch2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePlayerArch2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePrayInfoClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePrayInfoClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePrayTimeClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePrayTimeClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePrayTreeStageClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePrayTreeStageClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handlePrayReqClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handlePrayReqClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleOpenHomeCloset2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleOpenHomeCloset2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleRoleInfo2Client_Edu(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleRoleInfo2Client_Edu(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleLightning2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleLightning2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleInteractMobPack2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleInteractMobPack2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleUpdateMobBackpack2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleUpdateMobBackpack2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleSFActivityClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleSFActivityClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleOpenDevGoodsBuyDialogClient(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleOpenDevGoodsBuyDialogClient(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleChangeGraphics2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleChangeGraphics2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleGodTempleCreate2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleGodTempleCreate2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleHomelandRanchInfo2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleHomelandRanchInfo2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleShapeAdditionAnim2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleShapeAdditionAnim2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleUseItemByHomeLand2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleUseItemByHomeLand2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleCustomBaseModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleCustomBaseModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleChangeActorModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleChangeActorModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

void GameSurviveRecord_subvt2::handleNotifiyAvtarModel2Client(tagPackData const& a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-144))->MpGameSurvive::handleNotifiyAvtarModel2Client(reinterpret_cast<uintptr_t>(&a1));
}

GameSurviveRecord_subvt2::~GameSurviveRecord_subvt2()
{
}

void GameSurviveRecord_subvt3::onHostAddPartner(int a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::onHostAddPartner(a1);
}

void GameSurviveRecord_subvt3::onHostConnectFailed()
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::onHostConnectFailed();
}

void GameSurviveRecord_subvt3::onHostConnectionLost(int a1)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::onHostConnectionLost(a1);
}

void GameSurviveRecord_subvt3::handleSyncChunkData2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSyncChunkData2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleRoleEnterWorld2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRoleEnterWorld2Host(a1, reinterpret_cast<uintptr_t>(&a2), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

void GameSurviveRecord_subvt3::handleRoleLeaveWorld2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRoleLeaveWorld2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleRoleMove2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRoleMove2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleActorRevive2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleActorRevive2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleActorGetAccountItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleActorGetAccountItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleRoleGotoPos2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRoleGotoPos2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBlockInteract2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBlockInteract2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBlockPunch2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBlockPunch2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleItemUse2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleItemUse2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSetHook2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSetHook2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleItemSkillUse2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleItemSkillUse2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerSpecialSkill2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerSpecialSkill2Host(a1, reinterpret_cast<uintptr_t>(&a2), 0);
}

void GameSurviveRecord_subvt3::handleSpecialItemUse2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSpecialItemUse2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleActorInteract2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleActorInteract2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleActorAnim2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleActorAnim2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleAccountHorse2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleAccountHorse2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBackPackGridSwap2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBackPackGridSwap2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBackPackGridDiscard2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBackPackGridDiscard2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBackPackGridEquipWeapon2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBackPackGridEquipWeapon2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBackPackSort2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBackPackSort2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleStorageBoxSort2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleStorageBoxSort2Host(a1, reinterpret_cast<uintptr_t>(&a2), 0);
}

void GameSurviveRecord_subvt3::handleBackPackSetItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBackPackSetItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBackPackSetItemWithoutLimit2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBackPackSetItemWithoutLimit2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBackPackMoveItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBackPackMoveItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleGetAccountItems2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleGetAccountItems2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCraftItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCraftItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleEnchantItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleEnchantItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleEnchantItemRandom2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleEnchantItemRandom2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleRepairItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRepairItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleLootItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleLootItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleStoreItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleStoreItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloseContainer2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloseContainer2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleNeedContainerPassword2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleNeedContainerPassword2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloseDialogue2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloseDialogue2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleAnswerTask2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleAnswerTask2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCompleteTask2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCompleteTask2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleChat2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleChat2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleYMVoice2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleYMVoice2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerMount2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerMount2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerMoveInput2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerMoveInput2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerSleep2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerSleep2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleNpcTrade2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleNpcTrade2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleApplyPermits2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleApplyPermits2Host(a1, reinterpret_cast<uintptr_t>(&a2), 0);
}

void GameSurviveRecord_subvt3::handleHeartBeat2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleHeartBeat2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleGunSpread2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleGunSpread2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSyncSetInfo2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSyncSetInfo2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleGunDoReload2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleGunDoReload2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSyncGridUserData2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSyncGridUserData2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleTrainMove2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleTrainMove2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleYMChangeRole2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleYMChangeRole2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBasketBallOperator2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBasketBallOperator2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSpectatorMode2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSpectatorMode2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSpectatorType2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSpectatorType2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSetSpetatorPlayer2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSetSpetatorPlayer2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleActorTeleport2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleActorTeleport2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSetPlayerModelAni2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSetPlayerModelAni2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSetMyViewModeToSpectator2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSetMyViewModeToSpectator2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSetBobblingToSpectator2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSetBobblingToSpectator2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBallOperate2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBallOperate2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleRocketTeleport2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRocketTeleport2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayAct2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayAct2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerSkin2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerSkin2Host(a1, reinterpret_cast<uintptr_t>(&a2), 0, 0, 0);
}

void GameSurviveRecord_subvt3::handleCreateBlueprint2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCreateBlueprint2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleBluePrintPreBlock2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleBluePrintPreBlock2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleGravityOperate2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleGravityOperate2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleMakeCustomModel2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleMakeCustomModel2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSelectMobSpawnBlock2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSelectMobSpawnBlock2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleTransfer2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleTransfer2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleTransferStatus2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleTransferStatus2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSyncLoveAmbassadorIcon2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSyncLoveAmbassadorIcon2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleTransferTarget2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleTransferTarget2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleNpcShopGetInfo2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleNpcShopGetInfo2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleNpcShopBuySku2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleNpcShopBuySku2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloseEditActorModel2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloseEditActorModel2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePackGiftItemChg2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePackGiftItemChg2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleVehiclePreBlock2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleVehiclePreBlock2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleVehicleItemUse2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleVehicleItemUse2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleVehicleStartBlock2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleVehicleStartBlock2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleVehicleAttribChange2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleVehicleAttribChange2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleWorkshopItemInfo2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleWorkshopItemInfo2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerVehicleMoveInput2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerVehicleMoveInput2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerResetVehicle2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerResetVehicle2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerMotionStateChange2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerMotionStateChange2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerClick2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerClick2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerSelectShortcut2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerSelectShortcut2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleTriggerPlayerAttri2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleTriggerPlayerAttri2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerAttrScale2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerAttrScale2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleReqDownloadResUrl2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleReqDownloadResUrl2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloseFullyCustomModelUI2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloseFullyCustomModelUI2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerNavFinished2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerNavFinished2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayTriggerSound2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayTriggerSound2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerJumpOnce2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerJumpOnce2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloudServerPlayerPermit2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloudServerPlayerPermit2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloudServerAuthority2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloudServerAuthority2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSSTask2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSSTask2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleVehicleAssembleLine2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleVehicleAssembleLine2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleVehicleAssembleLineOperate2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleVehicleAssembleLineOperate2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleUpdateActionerData2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleUpdateActionerData2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleVehicleWorkshopLine2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleVehicleWorkshopLine2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloudServerChangePlayerTeam2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloudServerChangePlayerTeam2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloudServerAutoMute2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloudServerAutoMute2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleWorkshopLineUpdate2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleWorkshopLineUpdate2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleMapEditHandle2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleMapEditHandle2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleMapEditRevoke2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleMapEditRevoke2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCloudRoomOnwerStartGame2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloudRoomOnwerStartGame2Host(a1, reinterpret_cast<uintptr_t>(&a2), 0);
}

void GameSurviveRecord_subvt3::handleCloudRoomKickOff2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCloudRoomKickOff2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleUsePackingFCMItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleUsePackingFCMItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCreatePackingCM2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCreatePackingCM2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerInputKeys2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerInputKeys2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerInputContent2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerInputContent2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSensorContainerData2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSensorContainerData2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCarryActor2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCarryActor2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleVillagerModifyName2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleVillagerModifyName2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSaveTombStone2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSaveTombStone2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleCustomModelPre2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleCustomModelPre2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleMoveMobBackpack2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleMoveMobBackpack2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleMobInteractItem2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleMobInteractItem2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePlayerAltarLuckyDraw2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePlayerAltarLuckyDraw2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleDeformationSkin2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleDeformationSkin2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleResetDeformation2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleResetDeformation2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleRestoreDefomation2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRestoreDefomation2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleRolePushArch2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRolePushArch2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handlePrayTimeHost(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handlePrayTimeHost(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleSummonPet2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleSummonPet2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleHomelandRanchAnimalState2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleHomelandRanchAnimalState2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::handleRequestAvtarModel2Host(int a1, tagPackData const& a2)
{
  reinterpret_cast<MpGameSurvive *>(reinterpret_cast<char *>(this) + (-148))->MpGameSurvive::handleRequestAvtarModel2Host(a1, reinterpret_cast<uintptr_t>(&a2));
}

void GameSurviveRecord_subvt3::_vt132()
{
  return;
}

GameSurviveRecord_subvt3::~GameSurviveRecord_subvt3()
{
}

static_assert(sizeof(GameSurviveRecord_layout32) == 276, "sizeof mismatch for GameSurviveRecord");
static_assert(offsetof(GameSurviveRecord_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, f0110_u8) == 272, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, _pad_0045) == 69, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, _pad_00a0) == 160, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, _pad_00cc) == 204, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, _pad_00f8) == 248, "offset mismatch");
static_assert(offsetof(GameSurviveRecord_layout32, _pad_0111) == 273, "offset mismatch");

void GameSurviveRecord::_vt372()
{
  return;
}

void GameSurviveRecord::_vt373()
{
  return;
}

void GameSurviveRecord::_vt381()
{
  return;
}

void GameSurviveRecord::_vt382()
{
  return;
}

void GameSurviveRecord::_vt571()
{
  return;
}

void GameSurviveRecord::_vt572()
{
  return;
}

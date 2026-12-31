// ClientGame: 逐函数对照 temp/trials/decompile-all/out/ClientGame.c 转写.
#include "prelude.h"
#include "cm_rt.h"
#include "mps_stubs.h"
#include "mps_globals.h"
#include "ClientGame.h"

// ---- getDebugInfo @ 00a2b720  (_ZN10ClientGame12getDebugInfoEPci)
uint32_t ClientGame::getDebugInfo(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
__fldd((uintptr_t)__b_p1, 0) = 0;
  return 0;
}

// ---- onGameEvent @ 00a2b728  (_ZN10ClientGame11onGameEventEP9GameEvent)
void ClientGame::onGameEvent(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
return;
}

// ---- onInputEvent @ 00a2b72c  (_ZN10ClientGame12onInputEventERKN4Ogre10InputEventE)
bool ClientGame::onInputEvent(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
int iVar1;

  iVar1 = (*(FnPtr_t)**(uint32_t **)**(uint32_t **)((uintptr_t)iRam00a2b744))();
  return iVar1 != 0;
}

// ---- getMaxFPS @ 00a2b748  (_ZN10ClientGame9getMaxFPSEv)
uint32_t ClientGame::getMaxFPS() {
return 0x1e;
}

// ---- canAcceptClientJoin @ 00a2b74c  (_ZN10ClientGame19canAcceptClientJoinEv)
uint32_t ClientGame::canAcceptClientJoin() {
return 0;
}

// ---- isOperateUI @ 00a2b750  (_ZN10ClientGame11isOperateUIEv)
uint32_t ClientGame::isOperateUI() {
return 0;
}

// ---- setPlayerVisibleDispayName @ 00a2b754  (_ZN10ClientGame26setPlayerVisibleDispayNameEb)
void ClientGame::setPlayerVisibleDispayName(bool b1) {
return;
}

// ---- kickoff @ 00a2b758  (_ZN10ClientGame7kickoffEi)
void ClientGame::kickoff(int n1) {
return;
}

// ---- getNumPlayers @ 00a2b75c  (_ZN10ClientGame13getNumPlayersEv)
uint32_t ClientGame::getNumPlayers() {
return 1;
}

// ---- applayGameSetData @ 00a2b760  (_ZN10ClientGame17applayGameSetDataEb)
void ClientGame::applayGameSetData(bool b1) {
return;
}

// ---- keepGame @ 00a2b764  (_ZN10ClientGame8keepGameEv)
void ClientGame::keepGame() {
return;
}

// ---- pauseGame @ 00a2b768  (_ZN10ClientGame9pauseGameEv)
void ClientGame::pauseGame() {
return;
}

// ---- endGame @ 00a2b76c  (_ZN10ClientGame7endGameEb)
void ClientGame::endGame(bool b1) {
return;
}

// ---- beginGame @ 00a2b770  (_ZN10ClientGame9beginGameEv)
void ClientGame::beginGame() {
return;
}

// ---- renderUIEffect @ 00a2b774  (_ZN10ClientGame14renderUIEffectEv)
void ClientGame::renderUIEffect() {
return;
}

// ---- renderUI @ 00a2b778  (_ZN10ClientGame8renderUIEb)
void ClientGame::renderUI(bool b1) {
return;
}

// ---- prepareTick @ 00a2b77c  (_ZN10ClientGame11prepareTickEv)
void ClientGame::prepareTick() {
return;
}

// ---- reloadScene @ 00a2b780  (_ZN10ClientGame11reloadSceneEv)
void ClientGame::reloadScene() {
return;
}

// ---- updateLoad @ 00a2b784  (_ZN10ClientGame10updateLoadEv)
uint32_t ClientGame::updateLoad() {
return 0;
}

// ---- unload @ 00a2b788  (_ZN10ClientGame6unloadE16GAME_RELOAD_TYPE)
void ClientGame::unload(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
return;
}

// ---- getMainPlayer @ 00a2b78c  (_ZN10ClientGame13getMainPlayerEv)
uint32_t ClientGame::getMainPlayer() {
return 0;
}

// ---- setOperateUI @ 00a2b790  (_ZN10ClientGame12setOperateUIEb)
void ClientGame::setOperateUI(bool b1) {
return;
}

// ---- getNumTeam @ 00a2b794  (_ZN10ClientGame10getNumTeamEv)
uint32_t ClientGame::getNumTeam() {
return 0;
}

// ---- getTeamResults @ 00a2b798  (_ZN10ClientGame14getTeamResultsEi)
uint32_t ClientGame::getTeamResults(int n1) {
return 0;
}

// ---- getMaxPlayerNum @ 00a2b79c  (_ZN10ClientGame15getMaxPlayerNumEv)
uint32_t ClientGame::getMaxPlayerNum() {
return 0;
}

// ---- replyApplyPermits @ 00a2b7a0  (_ZN10ClientGame17replyApplyPermitsEii)
void ClientGame::replyApplyPermits(int n1, int n2) {
return;
}

// ---- applyPermits @ 00a2b7a4  (_ZN10ClientGame12applyPermitsEi)
void ClientGame::applyPermits(int n1) {
return;
}

// ---- getTypeName @ 00a2b7a8  (_ZN10ClientGame11getTypeNameEv)
int ClientGame::getTypeName() {
return (uintptr_t)iRam00a2b7b0;
}

// ---- getLoadStep @ 00a2b7b4  (_ZN10ClientGame11getLoadStepEv)
uint32_t ClientGame::getLoadStep() {
return 1;
}

// ---- setInSetting @ 00a2b7b8  (_ZN10ClientGame12setInSettingEb)
void ClientGame::setInSetting(bool b1) {
fld_0x9_u32() = b1;
  return;
}

// ---- isInSetting @ 00a2b7bc  (_ZN10ClientGame11isInSettingEv)
uint8_t ClientGame::isInSetting() {
return fld_0x9_u32();
}

// ---- setInModifyKey @ 00a2b7c0  (_ZN10ClientGame14setInModifyKeyEb)
void ClientGame::setInModifyKey(bool b1) {
fld_0xa_u32() = b1;
  return;
}

// ---- isInModifyKey @ 00a2b7c4  (_ZN10ClientGame13isInModifyKeyEv)
uint8_t ClientGame::isInModifyKey() {
return fld_0xa_u32();
}

// ---- ~ClientGame @ 00a2b7c8  (_ZN10ClientGameD2Ev)
ClientGame::~ClientGame() {
return;
}

// ---- ClientGame @ 00a2b7e0  (_ZN10ClientGameC2Ev)
ClientGame::ClientGame() {
fld_0x4_u32() = 0;
  fld_0x2_u32() = 0;
  *(uint8_t *)(((uintptr_t)this) + 9) = 0;
  *(uint8_t *)(((uintptr_t)this) + 10) = 0;
  return;
}

// ---- getName @ -  [反编译缺失: 空体占位]
int ClientGame::getName() {
  return 0;
}

// ---- isInGame @ -  [反编译缺失: 空体占位]
uint32_t ClientGame::isInGame() {
  return 0;
}

// ---- getGameStage @ -  [反编译缺失: 空体占位]
uint32_t ClientGame::getGameStage() {
  return 0;
}

// ---- load @ -  [反编译缺失: 空体占位]
uint32_t ClientGame::load(uintptr_t p1) {
  return 0;
}

// ---- tick @ -  [反编译缺失: 空体占位]
void ClientGame::tick() {
  /* 纯虚槽 vt[21]: 原库指向 __cxa_pure_virtual, 基类显式定义仅作非法调用拦截. */
  __builtin_trap();
}

// ---- update @ -  [反编译缺失: 空体占位]
void ClientGame::update(float f1) {
  /* 纯虚槽 vt[22]: 原库指向 __cxa_pure_virtual, 基类显式定义仅作非法调用拦截. */
  (void)f1;
  __builtin_trap();
}


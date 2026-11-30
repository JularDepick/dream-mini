// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SurviveGame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SurviveGame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b61cc0  ClientToLua:3406  SurviveGame::getNumPlayers  [骨架空体]
int lw_00b61cc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getNumPlayers(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b61d98  ClientToLua:3403  SurviveGame::getTeamResults  [骨架空体]
int lw_00b61d98(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTeamResults(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b63600  ClientToLua:3411  SurviveGame::getPlayerByUin  [骨架空体]
int lw_00b63600(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getPlayerByUin(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b636b0  ClientToLua:3405  SurviveGame::getRandomPlayer  [骨架空体]
int lw_00b636b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->getRandomPlayer(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b63788  ClientToLua:3399  SurviveGame::findPlayerInfoByUin  [骨架空体]
int lw_00b63788(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->findPlayerInfoByUin(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b63838  ClientToLua:3398  SurviveGame::getPlayerBriefInfo  [骨架空体]
int lw_00b63838(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPlayerBriefInfo(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00b64888  ClientToLua:3419  SurviveGame::isHost  [骨架空体]
int lw_00b64888(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->isHost(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64938  ClientToLua:3413  SurviveGame::RentChangePlayerTeam  [骨架空体]
int lw_00b64938(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool r = self->RentChangePlayerTeam(a2, a3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b64a08  ClientToLua:3412  SurviveGame::changePlayerTeam  [骨架空体]
int lw_00b64a08(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->changePlayerTeam(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b662e0  ClientToLua:3385  SurviveGame::sendChat  [骨架空体]
int lw_00b662e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  /* 原库签名 sendChat(char const*, int, int, int); 手写侧收口为 uintptr_t */
  self->sendChat((uintptr_t)(void *)a2, a3, a4, a5);
  return 0;
}

// 0x00b68da4  ClientToLua:3407  SurviveGame::setPlayerVisibleDispayName  [骨架空体]
int lw_00b68da4(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setPlayerVisibleDispayName(a2);
  return 0;
}

// 0x00b68e38  ClientToLua:3387  SurviveGame::summonAccountHorse  [骨架空体]
int lw_00b68e38(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->summonAccountHorse(a2, a3, a4);
  return 0;
}

// 0x00bc8f88  ClientToLua:3424  SurviveGame::setCameraDepth  [骨架空体]
int lw_00bc8f88(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setCameraDepth(a2, a3);
  return 0;
}

// 0x00bc9048  ClientToLua:3423  SurviveGame::world2RadarDist  [骨架空体]
int lw_00bc9048(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->world2RadarDist(a2);
  return 0;
}

// 0x00bc90f8  ClientToLua:3422  SurviveGame::world2RadarPos  [骨架空体]
int lw_00bc90f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->world2RadarPos(a2, a3);
  return 0;
}

// 0x00bc91e0  ClientToLua:3421  SurviveGame::InviteJoinRoom  [骨架空体]
int lw_00bc91e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  /* 原库签名 InviteJoinRoom(int, char*, char*); 手写侧收口为 uintptr_t */
  self->InviteJoinRoom(a2, (uintptr_t)(void *)a3, (uintptr_t)(void *)a4);
  return 0;
}

// 0x00bc92b8  ClientToLua:3418  SurviveGame::showOperateUI  [骨架空体]
int lw_00bc92b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->showOperateUI(a2);
  return 0;
}

// 0x00bc9348  ClientToLua:3416  SurviveGame::getRuleOptionVal  [骨架空体]
int lw_00bc9348(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRuleOptionVal(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc93f8  ClientToLua:3410  SurviveGame::getIthPlayerInArray  [骨架空体]
int lw_00bc93f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getIthPlayerInArray(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc94a8  ClientToLua:3409  SurviveGame::requireArrayOfPlayers  [骨架空体]
int lw_00bc94a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  /* 原库签名 requireArrayOfPlayers(int, int); 手写声明多出第 3 参待修, 此处补 0 对齐 */
  int r = self->requireArrayOfPlayers(a2, a3, 0u);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc9578  ClientToLua:3408  SurviveGame::setPlayersResults  [骨架空体]
int lw_00bc9578(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setPlayersResults(a2, a3);
  return 0;
}

// 0x00bc9638  ClientToLua:3402  SurviveGame::setTeamResults  [骨架空体]
int lw_00bc9638(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setTeamResults(a2, a3);
  return 0;
}

// 0x00bc96f8  ClientToLua:3401  SurviveGame::getTeamScore  [骨架空体]
int lw_00bc96f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  /* 原库签名 uint32_t getTeamScore(int); 手写声明多出 2 参待修, 此处补 0 对齐 */
  self->getTeamScore(a2, 0u, 0u);
  return 0;
}

// 0x00bc97a8  ClientToLua:3400  SurviveGame::setTeamScore  [骨架空体]
int lw_00bc97a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setTeamScore(a2, a3);
  return 0;
}

// 0x00bc9868  ClientToLua:3396  SurviveGame::addmob  [骨架空体]
int lw_00bc9868(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  /* 原库签名 addmob(int, char const*); 手写侧收口为 uintptr_t */
  self->addmob(a2, (uintptr_t)(void *)a3);
  return 0;
}

// 0x00bc9920  ClientToLua:3394  SurviveGame::stopEffect  [骨架空体]
int lw_00bc9920(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  self->stopEffect();
  return 0;
}

// 0x00bc99c0  ClientToLua:3393  SurviveGame::playEffectInRoleFront  [骨架空体]
int lw_00bc99c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  /* 原库签名 playEffectInRoleFront(char const*); 手写侧收口为 uintptr_t */
  self->playEffectInRoleFront((uintptr_t)(void *)a2);
  return 0;
}

// 0x00bc9a48  ClientToLua:3392  SurviveGame::playEffect  [骨架空体]
int lw_00bc9a48(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  /* 原库签名 playEffect(int, int, int, char const*, int); 手写侧第 4 参收口为 uintptr_t */
  self->playEffect(a2, a3, a4, (uintptr_t)(void *)a5, a6);
  return 0;
}

// 0x00bc9b78  ClientToLua:3391  SurviveGame::getGameTimeMinute  [骨架空体]
int lw_00bc9b78(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGameTimeMinute(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc9c18  ClientToLua:3390  SurviveGame::getGameTimeHour  [骨架空体]
int lw_00bc9c18(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGameTimeHour(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc9cb8  ClientToLua:3389  SurviveGame::enableMinimap  [骨架空体]
int lw_00bc9cb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->enableMinimap(a2);
  return 0;
}

// 0x00bc9d48  ClientToLua:3386  SurviveGame::SetSigns  [骨架空体]
int lw_00bc9d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  /* 原库签名 SetSigns(char const*, int, int, int); 手写侧第 1 参收口为 uintptr_t */
  self->SetSigns((uintptr_t)(void *)a2, a3, a4, a5);
  return 0;
}

// 0x00be78ac  ClientToLua:3414  SurviveGame::hostStartGame  [骨架空体]
int lw_00be78ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  self->hostStartGame();
  return 0;
}

// 0x00c0500c  ClientToLua:3425  SurviveGame::getJudgeUin  [骨架空体]
int lw_00c0500c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getJudgeUin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0508c  ClientToLua:3420  SurviveGame::getHostUin  [骨架空体]
int lw_00c0508c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHostUin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0510c  ClientToLua:3404  SurviveGame::getNumTeam  [骨架空体]
int lw_00c0510c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNumTeam();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05188  ClientToLua:3397  SurviveGame::getNumPlayerBriefInfo  [骨架空体]
int lw_00c05188(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNumPlayerBriefInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0aa8c  ClientToLua:3388  SurviveGame::getMainPlayer  [骨架空体]
int lw_00c0aa8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMainPlayer();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d7c0  ClientToLua:3383  SurviveGame::isOperateUI  [骨架空体]
int lw_00c0d7c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isOperateUI();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27020  ClientToLua:3417  SurviveGame::isLockViewMode  [骨架空体]
int lw_00c27020(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isLockViewMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27094  ClientToLua:3415  SurviveGame::resetGameRuleData  [骨架空体]
int lw_00c27094(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetGameRuleData();
  return 0;
}

// 0x00c270fc  ClientToLua:3395  SurviveGame::stopEffect  [骨架空体]
int lw_00c270fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  /* 原库为 stopEffect(int); 手写侧无 1 参重载, 只有 (int,uint32_t,uint32_t) 与 () 待修 */
  self->stopEffect(a2, 0u, 0u);
  return 0;
}

// 0x00c2715c  ClientToLua:3384  SurviveGame::ResetOperateState  [骨架空体]
int lw_00c2715c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  self->ResetOperateState();
  return 0;
}

// 0x00c271c4  ClientToLua:3382  SurviveGame::getCurOpenContanierIndex  [骨架空体]
int lw_00c271c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  SurviveGame *self = (SurviveGame *)::LuaWrap::Self(L, 1, "SurviveGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurOpenContanierIndex();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

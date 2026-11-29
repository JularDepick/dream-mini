// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_GameMakerManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/GameMakerManager.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b960f8  ClientToLua:8410  GameMakerManager::getNeedShowPrepareFrame  [骨架空体]
int lw_00b960f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  byte r = self->getNeedShowPrepareFrame(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b961a0  ClientToLua:8404  GameMakerManager::doGameEndWithWinner  [骨架空体]
int lw_00b961a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->doGameEndWithWinner(a2);
  return 0;
}

// 0x00b96248  ClientToLua:8402  GameMakerManager::getTeamDieTimes  [骨架空体]
int lw_00b96248(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTeamDieTimes(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b962f8  ClientToLua:8401  GameMakerManager::addTeamDieTimes  [骨架空体]
int lw_00b962f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addTeamDieTimes(a2);
  return 0;
}

// 0x00b96398  ClientToLua:8400  GameMakerManager::setTeamDieTimes  [骨架空体]
int lw_00b96398(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setTeamDieTimes(a2, a3);
  return 0;
}

// 0x00b96508  ClientToLua:8399  GameMakerManager::setPlayersResults  [骨架空体]
int lw_00b96508(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setPlayersResults(a2, a3);
  return 0;
}

// 0x00b965d8  ClientToLua:8398  GameMakerManager::getTeamResults  [骨架空体]
int lw_00b965d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTeamResults(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b96688  ClientToLua:8397  GameMakerManager::setTeamResults  [骨架空体]
int lw_00b96688(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setTeamResults(a2, a3);
  return 0;
}

// 0x00b96758  ClientToLua:8396  GameMakerManager::addTeamScore  [骨架空体]
int lw_00b96758(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addTeamScore(a2, a3);
  return 0;
}

// 0x00b96818  ClientToLua:8395  GameMakerManager::setTeamScore  [骨架空体]
int lw_00b96818(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setTeamScore(a2, a3);
  return 0;
}

// 0x00b968d8  ClientToLua:8394  GameMakerManager::getTeamScore  [骨架空体]
int lw_00b968d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTeamScore(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b96988  ClientToLua:8392  GameMakerManager::setGameRule  [骨架空体]
int lw_00b96988(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setGameRule(a2, a3, a4);
  return 0;
}

// 0x00b96a70  ClientToLua:8391  GameMakerManager::getRuleOptionID  [骨架空体]
int lw_00b96a70(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->getRuleOptionID(a2, a3, a4);
  return 0;
}

// 0x00b96b78  ClientToLua:8390  GameMakerManager::setCustomGameStage  [骨架空体]
int lw_00b96b78(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  CGAME_STAGE_TYPE *p2 = (CGAME_STAGE_TYPE *)::LuaWrap::Self(L, 2, "CGAME_STAGE_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setCustomGameStage(*p2, a3);
  return 0;
}

// 0x00c194b8  ClientToLua:8405  GameMakerManager::doGamePreStart  [骨架空体]
int lw_00c194b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->doGamePreStart();
  return 0;
}

// 0x00c19520  ClientToLua:8403  GameMakerManager::doGameEnd  [骨架空体]
int lw_00c19520(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->doGameEnd();
  return 0;
}

// 0x00c19588  ClientToLua:8393  GameMakerManager::getNumTeam  [骨架空体]
int lw_00c19588(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMakerManager *self = (GameMakerManager *)::LuaWrap::Self(L, 1, "GameMakerManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getNumTeam();
  return 0;
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientGame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ClientGame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b57a10  ClientToLua:3358  ClientGame::replyApplyPermits  [骨架空体]
int lw_00b57a10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->replyApplyPermits(a2, a3);
  return 0;
}

// 0x00b57ad0  ClientToLua:3357  ClientGame::applyPermits  [骨架空体]
int lw_00b57ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->applyPermits(a2);
  return 0;
}

// 0x00b61e48  ClientToLua:3365  ClientGame::getTeamResults  [骨架空体]
int lw_00b61e48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTeamResults(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc9fb0  ClientToLua:3362  ClientGame::setInModifyKey  [骨架空体]
int lw_00bc9fb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setInModifyKey(a2);
  return 0;
}

// 0x00bca03c  ClientToLua:3360  ClientGame::setInSetting  [骨架空体]
int lw_00bca03c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setInSetting(a2);
  return 0;
}

// 0x00c05208  ClientToLua:3366  ClientGame::getNumTeam  [骨架空体]
int lw_00c05208(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNumTeam();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05284  ClientToLua:3364  ClientGame::getMaxPlayerNum  [骨架空体]
int lw_00c05284(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMaxPlayerNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05300  ClientToLua:3359  ClientGame::getGameStage  [骨架空体]
int lw_00c05300(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getGameStage();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0537c  ClientToLua:3353  ClientGame::getLoadStep  [骨架空体]
int lw_00c0537c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getLoadStep();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0ab0c  ClientToLua:3367  ClientGame::getMainPlayer  [骨架空体]
int lw_00c0ab0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMainPlayer();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d838  ClientToLua:3356  ClientGame::isInGame  [骨架空体]
int lw_00c0d838(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isInGame();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c13908  ClientToLua:3355  ClientGame::getTypeName  [骨架空体]
int lw_00c13908(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getTypeName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c13980  ClientToLua:3354  ClientGame::getName  [骨架空体]
int lw_00c13980(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2738c  ClientToLua:3363  ClientGame::isInModifyKey  [骨架空体]
int lw_00c2738c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isInModifyKey();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27400  ClientToLua:3361  ClientGame::isInSetting  [骨架空体]
int lw_00c27400(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientGame *self = (ClientGame *)::LuaWrap::Self(L, 1, "ClientGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isInSetting();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

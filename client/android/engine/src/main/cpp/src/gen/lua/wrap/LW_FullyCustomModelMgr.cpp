// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_FullyCustomModelMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/FullyCustomModelMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b8f0f0  ClientToLua:9389  FullyCustomModelMgr::clientSaveEditModelByResult  [骨架空体]
int lw_00b8f0f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->clientSaveEditModelByResult(a2);
  return 0;
}

// 0x00b8f190  ClientToLua:9388  FullyCustomModelMgr::pauseMotion  [骨架空体]
int lw_00b8f190(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->pauseMotion(a2, a3);
  return 0;
}

// 0x00b8f250  ClientToLua:9383  FullyCustomModelMgr::setCustomSequenceEndtime  [骨架空体]
int lw_00b8f250(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setCustomSequenceEndtime(a2, a3);
  return 0;
}

// 0x00b8f310  ClientToLua:9369  FullyCustomModelMgr::getCurEditActorBody  [骨架空体]
int lw_00b8f310(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int r = self->getCurEditActorBody(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8f3b0  ClientToLua:9368  FullyCustomModelMgr::getFullyCustomModelNum  [骨架空体]
int lw_00b8f3b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getFullyCustomModelNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8f460  ClientToLua:9367  FullyCustomModelMgr::getFullyCustomModelByIndex  [骨架空体]
int lw_00b8f460(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->getFullyCustomModelByIndex(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8f530  ClientToLua:9366  FullyCustomModelMgr::loadEquipFullyCustomModel  [骨架空体]
int lw_00b8f530(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->loadEquipFullyCustomModel(a2);
  return 0;
}

// 0x00b8f5c0  ClientToLua:9364  FullyCustomModelMgr::onSwitchAccountSucceed  [骨架空体]
int lw_00b8f5c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->onSwitchAccountSucceed(a2);
  return 0;
}

// 0x00c17bd0  ClientToLua:9370  FullyCustomModelMgr::getCurEditFullyCustomModel  [骨架空体]
int lw_00c17bd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurEditFullyCustomModel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17c4c  ClientToLua:9363  FullyCustomModelMgr::loadResFullyCustomModel  [骨架空体]
int lw_00c17c4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModelMgr *self = (FullyCustomModelMgr *)::LuaWrap::Self(L, 1, "FullyCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadResFullyCustomModel();
  return 0;
}

}  // namespace LuaWrapFn

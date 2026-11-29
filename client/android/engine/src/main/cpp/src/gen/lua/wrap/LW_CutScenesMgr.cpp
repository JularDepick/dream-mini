// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_CutScenesMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/CutScenesMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00ba9ae0  ClientToLua:7356  CutScenesMgr::moveActor  [骨架空体]
int lw_00ba9ae0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  self->moveActor(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00ba9c18  ClientToLua:7355  CutScenesMgr::spawnNoAIMob  [骨架空体]
int lw_00ba9c18(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  int r = self->spawnNoAIMob(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba9d68  ClientToLua:7354  CutScenesMgr::stopTimer  [骨架空体]
int lw_00ba9d68(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->stopTimer(a2);
  return 0;
}

// 0x00ba9e08  ClientToLua:7353  CutScenesMgr::getTimer  [骨架空体]
int lw_00ba9e08(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTimer(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba9eb8  ClientToLua:7352  CutScenesMgr::startTimer  [骨架空体]
int lw_00ba9eb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->startTimer(a2);
  return 0;
}

// 0x00ba9f58  ClientToLua:7350  CutScenesMgr::playCutScene  [骨架空体]
int lw_00ba9f58(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->playCutScene(a2);
  return 0;
}

// 0x00ba9ff8  ClientToLua:7349  CutScenesMgr::setCameraTransform  [骨架空体]
int lw_00ba9ff8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  self->setCameraTransform(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00baa158  ClientToLua:7348  CutScenesMgr::lerpCamera  [骨架空体]
int lw_00baa158(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  self->lerpCamera(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00baa308  ClientToLua:7347  CutScenesMgr::translateCamera  [骨架空体]
int lw_00baa308(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  self->translateCamera(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00c1c518  ClientToLua:7358  CutScenesMgr::disableInput  [骨架空体]
int lw_00c1c518(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->disableInput();
  return 0;
}

// 0x00c1c580  ClientToLua:7357  CutScenesMgr::enableInput  [骨架空体]
int lw_00c1c580(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->enableInput();
  return 0;
}

// 0x00c1c5e8  ClientToLua:7351  CutScenesMgr::reset  [骨架空体]
int lw_00c1c5e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CutScenesMgr *self = (CutScenesMgr *)::LuaWrap::Self(L, 1, "CutScenesMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->reset();
  return 0;
}

}  // namespace LuaWrapFn

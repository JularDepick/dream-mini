// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_CTriggerLivingToolMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/CTriggerLivingToolMgr.h"
#include "gen/game/WCoord.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b8d740  ClientToLua:9490  CTriggerLivingToolMgr::setSelectObjIDFromMod  [骨架空体]
int lw_00b8d740(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSelectObjIDFromMod(a2);
  return 0;
}

// 0x00b8d7e0  ClientToLua:9489  CTriggerLivingToolMgr::setSelectObjID  [骨架空体]
int lw_00b8d7e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->setSelectObjID(a2);
  return 0;
}

// 0x00b8d880  ClientToLua:9488  CTriggerLivingToolMgr::gotoLivingPos  [骨架空体]
int lw_00b8d880(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->gotoLivingPos(a2);
  return 0;
}

// 0x00b8d920  ClientToLua:9485  CTriggerLivingToolMgr::setSelectType  [骨架空体]
int lw_00b8d920(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSelectType(a2);
  return 0;
}

// 0x00b8d9c0  ClientToLua:9484  CTriggerLivingToolMgr::createLivesInWorldRefresh  [骨架空体]
int lw_00b8d9c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->createLivesInWorldRefresh(a2);
  return 0;
}

// 0x00b8da4c  ClientToLua:9482  CTriggerLivingToolMgr::showAllPreviewLives  [骨架空体]
int lw_00b8da4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->showAllPreviewLives(a2);
  return 0;
}

// 0x00b8dad8  ClientToLua:9480  CTriggerLivingToolMgr::getLivingToolNumber  [骨架空体]
int lw_00b8dad8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getLivingToolNumber(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8db88  ClientToLua:9478  CTriggerLivingToolMgr::getLivingToolByIndex  [骨架空体]
int lw_00b8db88(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getLivingToolByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8dc38  ClientToLua:9477  CTriggerLivingToolMgr::getLivingTool  [骨架空体]
int lw_00b8dc38(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getLivingTool(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00b8dce8  ClientToLua:9476  CTriggerLivingToolMgr::addLivingTool  [骨架空体]
int lw_00b8dce8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  WCoord *p5 = (WCoord *)::LuaWrap::Self(L, 5, "WCoord");
  if (!p5) return ::LuaWrap::MissArg();
  long long a6 = (long long)::LuaWrap::Num(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  self->addLivingTool(a2, a3, a4, *p5, a6, a7);
  return 0;
}

// 0x00b8de60  ClientToLua:9475  CTriggerLivingToolMgr::deleteLivingTool  [骨架空体]
int lw_00b8de60(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->deleteLivingTool(a2);
  return 0;
}

// 0x00b8df00  ClientToLua:9474  CTriggerLivingToolMgr::setLivingToolPos  [骨架空体]
int lw_00b8df00(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  WCoord *p4 = (WCoord *)::LuaWrap::Self(L, 4, "WCoord");
  if (!p4) return ::LuaWrap::MissArg();
  self->setLivingToolPos(a2, a3, *p4);
  return 0;
}

// 0x00b8dff0  ClientToLua:9473  CTriggerLivingToolMgr::setLivingToolName  [骨架空体]
int lw_00b8dff0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->setLivingToolName(a2, a3);
  return 0;
}

// 0x00c175b4  ClientToLua:9487  CTriggerLivingToolMgr::cancelSelect  [骨架空体]
int lw_00c175b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->cancelSelect();
  return 0;
}

// 0x00c1761c  ClientToLua:9483  CTriggerLivingToolMgr::createLivesInWorld  [骨架空体]
int lw_00c1761c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->createLivesInWorld();
  return 0;
}

// 0x00c17684  ClientToLua:9479  CTriggerLivingToolMgr::getAllLivingToolNumber  [骨架空体]
int lw_00c17684(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerLivingToolMgr *self = (CTriggerLivingToolMgr *)::LuaWrap::Self(L, 1, "CTriggerLivingToolMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAllLivingToolNumber();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

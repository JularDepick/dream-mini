// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldContainerMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WCoord.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00be1a30  ClientToLua:2014  WorldContainerMgr::removeContainer  [骨架空体]
int lw_00be1a30(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->removeContainer(a2, a3, a4);
  return 0;
}

// 0x00be1b18  ClientToLua:2013  WorldContainerMgr::getContainer  [骨架空体]
int lw_00be1b18(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  int r = self->getContainer(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1c10  ClientToLua:2012  WorldContainerMgr::addContainer  [骨架空体]
int lw_00be1c10(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->addContainer(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00be1d58  ClientToLua:2011  WorldContainerMgr::getStorageBox  [骨架空体]
int lw_00be1d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->getStorageBox(a2, a3, a4);
  return 0;
}

// 0x00be1e50  ClientToLua:2010  WorldContainerMgr::removeStorageBox  [骨架空体]
int lw_00be1e50(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->removeStorageBox(a2, a3, a4);
  return 0;
}

// 0x00be1f38  ClientToLua:2009  WorldContainerMgr::addStorageBox  [骨架空体]
int lw_00be1f38(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addStorageBox(a2, a3, a4);
  return 0;
}

// 0x00be2030  ClientToLua:2008  WorldContainerMgr::getFurnace  [骨架空体]
int lw_00be2030(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->getFurnace(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be2128  ClientToLua:2007  WorldContainerMgr::removeFurnace  [骨架空体]
int lw_00be2128(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->removeFurnace(a2, a3, a4);
  return 0;
}

// 0x00be2210  ClientToLua:2006  WorldContainerMgr::addFurnace  [骨架空体]
int lw_00be2210(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainerMgr *self = (WorldContainerMgr *)::LuaWrap::Self(L, 1, "WorldContainerMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addFurnace(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn

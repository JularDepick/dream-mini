// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_MapMarkingMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/MapMarkingMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b93928  ClientToLua:8497  MapMarkingMgr::updateCircle  [骨架空体]
int lw_00b93928(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapMarkingMgr *self = (MapMarkingMgr *)::LuaWrap::Self(L, 1, "MapMarkingMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  double a3 = (double)::LuaWrap::Num(L, 3);
  double a4 = (double)::LuaWrap::Num(L, 4);
  double a5 = (double)::LuaWrap::Num(L, 5);
  self->updateCircle(a2, a3, a4, a5);
  return 0;
}

// 0x00b93a38  ClientToLua:8496  MapMarkingMgr::updateRectangle  [骨架空体]
int lw_00b93a38(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapMarkingMgr *self = (MapMarkingMgr *)::LuaWrap::Self(L, 1, "MapMarkingMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  double a3 = (double)::LuaWrap::Num(L, 3);
  double a4 = (double)::LuaWrap::Num(L, 4);
  double a5 = (double)::LuaWrap::Num(L, 5);
  double a6 = (double)::LuaWrap::Num(L, 6);
  self->updateRectangle(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00b93b70  ClientToLua:8495  MapMarkingMgr::updateLine  [骨架空体]
int lw_00b93b70(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapMarkingMgr *self = (MapMarkingMgr *)::LuaWrap::Self(L, 1, "MapMarkingMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  double a3 = (double)::LuaWrap::Num(L, 3);
  double a4 = (double)::LuaWrap::Num(L, 4);
  double a5 = (double)::LuaWrap::Num(L, 5);
  double a6 = (double)::LuaWrap::Num(L, 6);
  self->updateLine(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00b93ca8  ClientToLua:8494  MapMarkingMgr::showShape  [骨架空体]
int lw_00b93ca8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapMarkingMgr *self = (MapMarkingMgr *)::LuaWrap::Self(L, 1, "MapMarkingMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->showShape(a2, a3);
  return 0;
}

// 0x00b93d68  ClientToLua:8493  MapMarkingMgr::deleteShape  [骨架空体]
int lw_00b93d68(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapMarkingMgr *self = (MapMarkingMgr *)::LuaWrap::Self(L, 1, "MapMarkingMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->deleteShape(a2);
  return 0;
}

// 0x00b93e08  ClientToLua:8492  MapMarkingMgr::setShapeColor  [骨架空体]
int lw_00b93e08(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapMarkingMgr *self = (MapMarkingMgr *)::LuaWrap::Self(L, 1, "MapMarkingMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setShapeColor(a2, a3, a4, a5);
  return 0;
}

// 0x00b93f18  ClientToLua:8491  MapMarkingMgr::newShape  [骨架空体]
int lw_00b93f18(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapMarkingMgr *self = (MapMarkingMgr *)::LuaWrap::Self(L, 1, "MapMarkingMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int r = self->newShape(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

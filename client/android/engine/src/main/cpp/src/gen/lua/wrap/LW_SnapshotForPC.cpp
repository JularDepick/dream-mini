// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SnapshotForPC: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SnapshotForPC.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bace50  ClientToLua:6991  SnapshotForPC::saveSnapshot  [骨架空体]
int lw_00bace50(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForPC *self = (SnapshotForPC *)::LuaWrap::Self(L, 1, "SnapshotForPC");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->saveSnapshot(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1db58  ClientToLua:6992  SnapshotForPC::checkDirectory  [骨架空体]
int lw_00c1db58(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForPC *self = (SnapshotForPC *)::LuaWrap::Self(L, 1, "SnapshotForPC");
  if (!self) return ::LuaWrap::MissSelf();
  self->checkDirectory();
  return 0;
}

// 0x00c1dbc0  ClientToLua:6990  SnapshotForPC::isSnapshotFinished  [骨架空体]
int lw_00c1dbc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForPC *self = (SnapshotForPC *)::LuaWrap::Self(L, 1, "SnapshotForPC");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isSnapshotFinished();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1dc34  ClientToLua:6989  SnapshotForPC::requestSaveSnapshot  [骨架空体]
int lw_00c1dc34(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForPC *self = (SnapshotForPC *)::LuaWrap::Self(L, 1, "SnapshotForPC");
  if (!self) return ::LuaWrap::MissSelf();
  self->requestSaveSnapshot();
  return 0;
}

}  // namespace LuaWrapFn

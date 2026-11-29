// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SnapshotForShare: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SnapshotForShare.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bacee8  ClientToLua:6985  SnapshotForShare::getParam  [骨架空体]
int lw_00bacee8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForShare *self = (SnapshotForShare *)::LuaWrap::Self(L, 1, "SnapshotForShare");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined8 r = self->getParam(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bacf90  ClientToLua:6983  SnapshotForShare::saveSnapshot  [骨架空体]
int lw_00bacf90(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForShare *self = (SnapshotForShare *)::LuaWrap::Self(L, 1, "SnapshotForShare");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->saveSnapshot(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1dc9c  ClientToLua:6982  SnapshotForShare::isSnapshotFinished  [骨架空体]
int lw_00c1dc9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForShare *self = (SnapshotForShare *)::LuaWrap::Self(L, 1, "SnapshotForShare");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isSnapshotFinished();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1dd10  ClientToLua:6980  SnapshotForShare::requestSaveSnapshot  [骨架空体]
int lw_00c1dd10(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForShare *self = (SnapshotForShare *)::LuaWrap::Self(L, 1, "SnapshotForShare");
  if (!self) return ::LuaWrap::MissSelf();
  self->requestSaveSnapshot();
  return 0;
}

// 0x00c1dd78  ClientToLua:6981  SnapshotForShare::requestSaveSnapshot  [骨架空体]
int lw_00c1dd78(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForShare *self = (SnapshotForShare *)::LuaWrap::Self(L, 1, "SnapshotForShare");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->requestSaveSnapshot(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn

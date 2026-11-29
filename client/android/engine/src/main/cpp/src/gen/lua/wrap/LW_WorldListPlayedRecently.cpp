// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldListPlayedRecently: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WorldListPlayedRecently.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7bc60  ClientToLua:10475  WorldListPlayedRecently::GetWorldListRecentlyByIndex  [骨架空体]
int lw_00b7bc60(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldListPlayedRecently *self = (WorldListPlayedRecently *)::LuaWrap::Self(L, 1, "WorldListPlayedRecently");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->GetWorldListRecentlyByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c148f0  ClientToLua:10477  WorldListPlayedRecently::ResetDirtyFlag  [骨架空体]
int lw_00c148f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldListPlayedRecently *self = (WorldListPlayedRecently *)::LuaWrap::Self(L, 1, "WorldListPlayedRecently");
  if (!self) return ::LuaWrap::MissSelf();
  self->ResetDirtyFlag();
  return 0;
}

// 0x00c14958  ClientToLua:10476  WorldListPlayedRecently::GetCacheHostUinRecently  [骨架空体]
int lw_00c14958(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldListPlayedRecently *self = (WorldListPlayedRecently *)::LuaWrap::Self(L, 1, "WorldListPlayedRecently");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetCacheHostUinRecently();
  return 0;
}

// 0x00c149d4  ClientToLua:10474  WorldListPlayedRecently::GetWorldListRecentlyNum  [骨架空体]
int lw_00c149d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldListPlayedRecently *self = (WorldListPlayedRecently *)::LuaWrap::Self(L, 1, "WorldListPlayedRecently");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetWorldListRecentlyNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14a50  ClientToLua:10473  WorldListPlayedRecently::loadLastJoinRoomInfo  [骨架空体]
int lw_00c14a50(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldListPlayedRecently *self = (WorldListPlayedRecently *)::LuaWrap::Self(L, 1, "WorldListPlayedRecently");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->loadLastJoinRoomInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14ac4  ClientToLua:10472  WorldListPlayedRecently::loadRecentlyPlayedMaps  [骨架空体]
int lw_00c14ac4(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldListPlayedRecently *self = (WorldListPlayedRecently *)::LuaWrap::Self(L, 1, "WorldListPlayedRecently");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadRecentlyPlayedMaps();
  return 0;
}

}  // namespace LuaWrapFn

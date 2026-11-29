// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_RoomSyncResMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/net/RoomSyncResMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b8b2f8  ClientToLua:9533  RoomSyncResMgr::onGameEvent  [已实现]
int lw_00b8b2f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RoomSyncResMgr *self = (RoomSyncResMgr *)::LuaWrap::Self(L, 1, "RoomSyncResMgr");
  if (!self) return ::LuaWrap::MissSelf();
  GameEvent *a2 = (GameEvent *)::LuaWrap::Self(L, 2, "GameEvent");
  if (!a2) return ::LuaWrap::MissArg();
  self->onGameEvent(a2);
  return 0;
}

// 0x00b8b388  ClientToLua:9532  RoomSyncResMgr::addDownloadServer  [已实现]
int lw_00b8b388(lua_State *L) {
  ++::LuaWrap::g_calls;
  RoomSyncResMgr *self = (RoomSyncResMgr *)::LuaWrap::Self(L, 1, "RoomSyncResMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->addDownloadServer(a2);
  return 0;
}

// 0x00c17468  ClientToLua:9531  RoomSyncResMgr::getDownloadServerNum  [骨架空体]
int lw_00c17468(lua_State *L) {
  ++::LuaWrap::g_calls;
  RoomSyncResMgr *self = (RoomSyncResMgr *)::LuaWrap::Self(L, 1, "RoomSyncResMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getDownloadServerNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

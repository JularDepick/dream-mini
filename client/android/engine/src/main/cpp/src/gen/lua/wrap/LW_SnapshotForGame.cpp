// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SnapshotForGame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SnapshotForGame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b723a8  ClientToLua:10642  SnapshotForGame::saveSnapshotByPath  [骨架空体]
int lw_00b723a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->saveSnapshotByPath(a2);
  return 0;
}

// 0x00b72440  ClientToLua:10641  SnapshotForGame::getSnapshotPath  [骨架空体]
int lw_00b72440(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getSnapshotPath(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b724e8  ClientToLua:10640  SnapshotForGame::getSnapshotMd5  [骨架空体]
int lw_00b724e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getSnapshotMd5(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b72598  ClientToLua:10639  SnapshotForGame::removeSnapshotByIndex  [骨架空体]
int lw_00b72598(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->removeSnapshotByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b726e8  ClientToLua:10638  SnapshotForGame::IsFileModify  [骨架空体]
int lw_00b726e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  MapIntroData *a2 = (MapIntroData *)::LuaWrap::Self(L, 2, "MapIntroData");
  if (!a2) return ::LuaWrap::MissArg();
  bool r = self->IsFileModify(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b72788  ClientToLua:10637  SnapshotForGame::saveSnapshot  [骨架空体]
int lw_00b72788(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->saveSnapshot(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b72830  ClientToLua:10633  SnapshotForGame::setCurOwid  [骨架空体]
int lw_00b72830(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setCurOwid(a2, a3);
  return 0;
}

// 0x00c14580  ClientToLua:10636  SnapshotForGame::isSnapshotFinished  [骨架空体]
int lw_00c14580(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isSnapshotFinished();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c145f4  ClientToLua:10634  SnapshotForGame::requestSaveSnapshot  [骨架空体]
int lw_00c145f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  self->requestSaveSnapshot();
  return 0;
}

// 0x00c14660  ClientToLua:10635  SnapshotForGame::requestSaveSnapshot  [骨架空体]
int lw_00c14660(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotForGame *self = (SnapshotForGame *)::LuaWrap::Self(L, 1, "SnapshotForGame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->requestSaveSnapshot(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn

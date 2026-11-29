// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SnapshotMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SnapshotMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bad028  ClientToLua:6976  SnapshotMgr::cutPicMaxSize  [骨架空体]
int lw_00bad028(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->cutPicMaxSize(a2, a3, a4, a5);
  return 0;
}

// 0x00bad140  ClientToLua:6975  SnapshotMgr::cutPic  [骨架空体]
int lw_00bad140(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->cutPic(a2, a3, a4, a5);
  return 0;
}

// 0x00bad258  ClientToLua:6973  SnapshotMgr::isSnapshotTextureExist  [骨架空体]
int lw_00bad258(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->isSnapshotTextureExist(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bad328  ClientToLua:6972  SnapshotMgr::getSnapshotTexture  [骨架空体]
int lw_00bad328(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getSnapshotTexture(a2, a3);
  return 0;
}

// 0x00bad418  ClientToLua:6971  SnapshotMgr::saveCurSnapshot  [骨架空体]
int lw_00bad418(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->saveCurSnapshot(a2, a3);
  return 0;
}

// 0x00bad4e0  ClientToLua:6970  SnapshotMgr::loadMyWorldThumb  [骨架空体]
int lw_00bad4e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool r = self->loadMyWorldThumb(a2, a3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bad5b0  ClientToLua:6967  SnapshotMgr::calculateAndSavePicSizeFB  [骨架空体]
int lw_00bad5b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int r = self->calculateAndSavePicSizeFB(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bad668  ClientToLua:6966  SnapshotMgr::updateSnapshotInfo  [骨架空体]
int lw_00bad668(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->updateSnapshotInfo(a2);
  return 0;
}

// 0x00c1de50  ClientToLua:6968  SnapshotMgr::requestSnapshot  [骨架空体]
int lw_00c1de50(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->requestSnapshot();
  return 0;
}

// 0x00c1deb8  ClientToLua:6969  SnapshotMgr::requestSnapshot  [骨架空体]
int lw_00c1deb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SnapshotMgr *self = (SnapshotMgr *)::LuaWrap::Self(L, 1, "SnapshotMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->requestSnapshot(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn

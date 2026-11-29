// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_HttpDownloadMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/net/HttpDownloadMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00baabb8  ClientToLua:7307  HttpDownloadMgr::getRemoteIp  [骨架空体]
int lw_00baabb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpDownloadMgr *self = (HttpDownloadMgr *)::LuaWrap::Self(L, 1, "HttpDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getRemoteIp(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baac60  ClientToLua:7306  HttpDownloadMgr::getNetSpeed  [已实现]
int lw_00baac60(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpDownloadMgr *self = (HttpDownloadMgr *)::LuaWrap::Self(L, 1, "HttpDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined8 r = self->getNetSpeed(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baad08  ClientToLua:7305  HttpDownloadMgr::getCostTime  [已实现]
int lw_00baad08(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpDownloadMgr *self = (HttpDownloadMgr *)::LuaWrap::Self(L, 1, "HttpDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined8 r = self->getCostTime(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baadb0  ClientToLua:7304  HttpDownloadMgr::getFileName  [已实现]
int lw_00baadb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpDownloadMgr *self = (HttpDownloadMgr *)::LuaWrap::Self(L, 1, "HttpDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getFileName(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baae58  ClientToLua:7303  HttpDownloadMgr::getHttpContentSize  [已实现]
int lw_00baae58(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpDownloadMgr *self = (HttpDownloadMgr *)::LuaWrap::Self(L, 1, "HttpDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getHttpContentSize(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baaf08  ClientToLua:7301  HttpDownloadMgr::getDownloadHttpProgress  [已实现]
int lw_00baaf08(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpDownloadMgr *self = (HttpDownloadMgr *)::LuaWrap::Self(L, 1, "HttpDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getDownloadHttpProgress(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c42490  ClientToLua:7302  HttpDownloadMgr::getHttpContentStr  [已实现]
int lw_00c42490(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpDownloadMgr *self = (HttpDownloadMgr *)::LuaWrap::Self(L, 1, "HttpDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getHttpContentStr(a2);
  return ::LuaWrap::PushLight(L, r);
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_HttpFileDownloadMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/net/HttpFileDownloadMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7e828  ClientToLua:10030  HttpFileDownloadMgr::stopTask  [已实现]
int lw_00b7e828(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->stopTask(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7e8d8  ClientToLua:10029  HttpFileDownloadMgr::getRemoteIp  [已实现]
int lw_00b7e8d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRemoteIp(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7e980  ClientToLua:10028  HttpFileDownloadMgr::getNetSpeed  [已实现]
int lw_00b7e980(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getNetSpeed(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7ea28  ClientToLua:10027  HttpFileDownloadMgr::getCostTime  [已实现]
int lw_00b7ea28(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getCostTime(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7ead0  ClientToLua:10025  HttpFileDownloadMgr::getTaskRespCode  [已实现]
int lw_00b7ead0(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTaskRespCode(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7eb80  ClientToLua:10023  HttpFileDownloadMgr::getTaskProgress  [已实现]
int lw_00b7eb80(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTaskProgress(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c16770  ClientToLua:10031  HttpFileDownloadMgr::stopAllTasks  [已实现]
int lw_00c16770(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->stopAllTasks();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c167ec  ClientToLua:10021  HttpFileDownloadMgr::release  [已实现]
int lw_00c167ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->release();
  return 0;
}

// 0x00c16854  ClientToLua:10020  HttpFileDownloadMgr::init  [已实现]
int lw_00c16854(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->init();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c42a88  ClientToLua:10026  HttpFileDownloadMgr::getTaskRespString  [已实现]
int lw_00c42a88(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileDownloadMgr *self = (HttpFileDownloadMgr *)::LuaWrap::Self(L, 1, "HttpFileDownloadMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTaskRespString(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

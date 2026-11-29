// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_HttpFileUpDownMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/net/HttpFileUpDownMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00baa710  ClientToLua:7320  HttpFileUpDownMgr::stopTask  [已实现]
int lw_00baa710(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileUpDownMgr *self = (HttpFileUpDownMgr *)::LuaWrap::Self(L, 1, "HttpFileUpDownMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->stopTask(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baa868  ClientToLua:7319  HttpFileUpDownMgr::getNetSpeed  [已实现]
int lw_00baa868(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileUpDownMgr *self = (HttpFileUpDownMgr *)::LuaWrap::Self(L, 1, "HttpFileUpDownMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined8 r = self->getNetSpeed(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baa910  ClientToLua:7318  HttpFileUpDownMgr::getCostTime  [已实现]
int lw_00baa910(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileUpDownMgr *self = (HttpFileUpDownMgr *)::LuaWrap::Self(L, 1, "HttpFileUpDownMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined8 r = self->getCostTime(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baaa68  ClientToLua:7315  HttpFileUpDownMgr::getTaskProgress  [已实现]
int lw_00baaa68(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileUpDownMgr *self = (HttpFileUpDownMgr *)::LuaWrap::Self(L, 1, "HttpFileUpDownMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTaskProgress(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baab18  ClientToLua:7314  HttpFileUpDownMgr::setDownloadSpeed  [已实现]
int lw_00baab18(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileUpDownMgr *self = (HttpFileUpDownMgr *)::LuaWrap::Self(L, 1, "HttpFileUpDownMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setDownloadSpeed(a2);
  return 0;
}

// 0x00c419c8  ClientToLua:7317  HttpFileUpDownMgr::getTaskRespString  [已实现]
int lw_00c419c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HttpFileUpDownMgr *self = (HttpFileUpDownMgr *)::LuaWrap::Self(L, 1, "HttpFileUpDownMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTaskRespString(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_LuaWebSocket: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/lua/LuaWebSocket.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7e5d8  ClientToLua:10040  LuaWebSocket::send  [骨架空体]
int lw_00b7e5d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaWebSocket *self = (LuaWebSocket *)::LuaWrap::Self(L, 1, "LuaWebSocket");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->send(a2, a3);
  return 0;
}

// 0x00b7e690  ClientToLua:10038  LuaWebSocket::open  [骨架空体]
int lw_00b7e690(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaWebSocket *self = (LuaWebSocket *)::LuaWrap::Self(L, 1, "LuaWebSocket");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->open(a2);
  return 0;
}

// 0x00b7e718  ClientToLua:10037  LuaWebSocket::setLuaStateCallback  [已实现]
int lw_00b7e718(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaWebSocket *self = (LuaWebSocket *)::LuaWrap::Self(L, 1, "LuaWebSocket");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setLuaStateCallback(a2);
  return 0;
}

// 0x00b7e7a0  ClientToLua:10036  LuaWebSocket::setLuaCallback  [已实现]
int lw_00b7e7a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaWebSocket *self = (LuaWebSocket *)::LuaWrap::Self(L, 1, "LuaWebSocket");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setLuaCallback(a2);
  return 0;
}

// 0x00c16624  ClientToLua:10041  LuaWebSocket::getState  [骨架空体]
int lw_00c16624(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaWebSocket *self = (LuaWebSocket *)::LuaWrap::Self(L, 1, "LuaWebSocket");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getState();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c166a0  ClientToLua:10039  LuaWebSocket::close  [骨架空体]
int lw_00c166a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaWebSocket *self = (LuaWebSocket *)::LuaWrap::Self(L, 1, "LuaWebSocket");
  if (!self) return ::LuaWrap::MissSelf();
  self->close();
  return 0;
}

// 0x00c16708  ClientToLua:10035  LuaWebSocket::tick  [骨架空体]
int lw_00c16708(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaWebSocket *self = (LuaWebSocket *)::LuaWrap::Self(L, 1, "LuaWebSocket");
  if (!self) return ::LuaWrap::MissSelf();
  self->tick();
  return 0;
}

}  // namespace LuaWrapFn

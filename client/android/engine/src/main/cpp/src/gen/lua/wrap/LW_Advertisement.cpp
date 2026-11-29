// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_Advertisement: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "platform/Advertisement.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7ecf0  ClientToLua:9999  Advertisement::onPlaySuccess  [已实现]
int lw_00b7ecf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->onPlaySuccess(a2);
  return 0;
}

// 0x00b7ed90  ClientToLua:9998  Advertisement::request  [已实现]
int lw_00b7ed90(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int r = self->request(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7eeb0  ClientToLua:9997  Advertisement::onRespWatchAdForAudit  [已实现]
int lw_00b7eeb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->onRespWatchAdForAudit(a2);
  return 0;
}

// 0x00b7ef50  ClientToLua:9996  Advertisement::setBrowserAdEnable  [已实现]
int lw_00b7ef50(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setBrowserAdEnable(a2);
  return 0;
}

// 0x00b7efe0  ClientToLua:9995  Advertisement::click  [已实现]
int lw_00b7efe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->click(a2, a3);
  return 0;
}

// 0x00b7f0a0  ClientToLua:9994  Advertisement::show  [已实现]
int lw_00b7f0a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->show(a2, a3);
  return 0;
}

// 0x00b7f160  ClientToLua:9992  Advertisement::preload  [已实现]
int lw_00b7f160(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->preload(a2, a3);
  return 0;
}

// 0x00b7f220  ClientToLua:9991  Advertisement::hasLoaded  [已实现]
int lw_00b7f220(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->hasLoaded(a2, a3);
  return 0;
}

// 0x00b7f2f0  ClientToLua:9990  Advertisement::init  [已实现]
int lw_00b7f2f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->init(a2);
  return 0;
}

// 0x00c434b0  ClientToLua:9993  Advertisement::getInfo  [已实现]
int lw_00c434b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Advertisement *self = (Advertisement *)::LuaWrap::Self(L, 1, "Advertisement");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getInfo(a2, a3);
  return 0;
}

}  // namespace LuaWrapFn

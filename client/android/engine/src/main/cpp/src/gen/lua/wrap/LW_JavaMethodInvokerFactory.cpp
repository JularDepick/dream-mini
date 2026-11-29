// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_JavaMethodInvokerFactory: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "platform/JavaMethodInvoker.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c16ab0  ClientToLua:9925  JavaMethodInvokerFactory::printAll  [骨架空体]
int lw_00c16ab0(lua_State *L) {
  ++::LuaWrap::g_calls;
  JavaMethodInvokerFactory::printAll();
  return 0;
}

// 0x00c16b18  ClientToLua:9924  JavaMethodInvokerFactory::release  [骨架空体]
int lw_00c16b18(lua_State *L) {
  ++::LuaWrap::g_calls;
  JavaMethodInvokerFactory::release();
  return 0;
}

// 0x00c16b80  ClientToLua:9923  JavaMethodInvokerFactory::obtain  [骨架空体]
int lw_00c16b80(lua_State *L) {
  ++::LuaWrap::g_calls;
  JavaMethodInvokerBuilder *r = JavaMethodInvokerFactory::obtain();
  return ::LuaWrap::PushUser(L, r, "JavaMethodInvokerBuilder");
}

// 0x00c16bfc  ClientToLua:9922  JavaMethodInvokerFactory::newStaticMethodInvoker  [骨架空体]
int lw_00c16bfc(lua_State *L) {
  ++::LuaWrap::g_calls;
  JavaMethodInvokerBuilder *r = JavaMethodInvokerFactory::newStaticMethodInvoker();
  return ::LuaWrap::PushUser(L, r, "JavaMethodInvokerBuilder");
}

// 0x00c16c78  ClientToLua:9921  JavaMethodInvokerFactory::newGameActivityStaticMethodInvoker  [骨架空体]
int lw_00c16c78(lua_State *L) {
  ++::LuaWrap::g_calls;
  JavaMethodInvokerBuilder *r = JavaMethodInvokerFactory::newGameActivityStaticMethodInvoker();
  return ::LuaWrap::PushUser(L, r, "JavaMethodInvokerBuilder");
}

// 0x00c16cf4  ClientToLua:9920  JavaMethodInvokerFactory::newAppPlayBaseActivityStaticMethodInvoker  [骨架空体]
int lw_00c16cf4(lua_State *L) {
  ++::LuaWrap::g_calls;
  JavaMethodInvokerBuilder *r = JavaMethodInvokerFactory::newAppPlayBaseActivityStaticMethodInvoker();
  return ::LuaWrap::PushUser(L, r, "JavaMethodInvokerBuilder");
}

}  // namespace LuaWrapFn

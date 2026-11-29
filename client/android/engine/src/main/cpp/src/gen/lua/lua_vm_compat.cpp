// 原库 lua 私有符号的兼容层. 语义均为"官方 API + 忽略上下文", 见 lua_vm_compat.h.
#include "gen/lua/lua_vm_compat.h"

extern "C" {
#include "lua.h"
}

extern "C" {

__attribute__((weak)) void *lua_vcontext(lua_State *L) {
  (void)L;
  return 0;
}

__attribute__((weak)) void lua_vcall(lua_State *L, int nargs, int nresults, void *context) {
  (void)context;
  lua_call(L, nargs, nresults);
}

__attribute__((weak)) int lua_vpcall(lua_State *L, int nargs, int nresults, int errfunc, void *context) {
  (void)context;
  return lua_pcall(L, nargs, nresults, errfunc);
}

__attribute__((weak)) int lua_vyield(lua_State *L, int nresults, void *context) {
  (void)context;
  return lua_yield(L, nresults);
}

}  // extern "C"

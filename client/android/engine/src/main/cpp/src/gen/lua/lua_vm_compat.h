// 原库 lua 是 5.1.0 + 引擎 "rvm" 补丁: 补丁给 lua_call/lua_pcall/lua_yield 各加了一个
// 上下文形参, 并多导出 4 个符号. 官方 5.1.5 没有这些符号, 这里以弱符号补齐,
// 让引擎既有调用点(ClientManager.cpp:4698 等)与将来抄下来的包装函数都能链接通过.
#ifndef CODEGEN_LUA_VM_COMPAT_H
#define CODEGEN_LUA_VM_COMPAT_H

struct lua_State;

// 与真实 lua 的 C 符号同名, 链接期由弱符号规则决定取谁:
//   src/game/cm_stubs.cpp 里的 extern "C" 桩还在 -> 用桩(强符号);
//   桩删除后 -> 用本文件的弱符号, 直接映射到官方 lua_call/lua_pcall/lua_yield.
extern "C" {

// 原库: 返回 lua_State 里挂的上下文指针. 官方 lua 无该字段, 恒返回空.
void *lua_vcontext(lua_State *L);

// 原库: lua_call 加上下文形参, 调用期间把上下文挂到 lua_State 上.
void lua_vcall(lua_State *L, int nargs, int nresults, void *context);

// 原库: lua_pcall 加上下文形参. 第 4 个参数仍是 errfunc, 与原库一致.
int lua_vpcall(lua_State *L, int nargs, int nresults, int errfunc, void *context);

// 原库: lua_yield 加上下文形参. 全库没有调用点(BL 扫描 0 处), 保号即可.
int lua_vyield(lua_State *L, int nresults, void *context);

}  // extern "C"

#endif

// lua 包装层运行时: 把 lua 栈上的实参转成 C++ 调用形态, 再把返回值压回栈.
// 由 lua_wrap_gen*.cpp 里的 4,830 个包装函数共用; 与 tolua++ 1.0.93 的运行时并列,
// 不替换它的类型系统, 只用它的取值/压栈原语, 保证与原库同一套 lua 元表语义.
//
// 与原库 tolua++ 生成物的两点差异(都是为了"调用不崩"而不是行为等价):
//   1 实参类型不符时原库走 tolua_error 长跳转, 这里改为放弃调用并返回 0;
//   2 返回值一律走显式窄化/宽化, 不依赖隐式转换.
#ifndef CODEGEN_LUA_WRAP_RT_H
#define CODEGEN_LUA_WRAP_RT_H

#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include <string>

extern "C" {
#include "lua.h"
#include "tolua++.h"
}

namespace LuaWrap {

// 调用期计数: 判断包装层是否被脚本真实调用过, 也是主机冒烟的取数口径.
// 用 C++17 内联变量, 不额外增加一个翻译单元.
inline uint32_t g_calls = 0;      // 进入包装函数的次数
inline uint32_t g_bad_self = 0;   // self 解析失败(类型不符或 nil)而放弃调用
inline uint32_t g_bad_arg = 0;    // 某个 usertype 实参解析失败而放弃调用
inline uint32_t g_bad_ret = 0;    // 返回目标为空指针, 只压 nil
inline uint32_t g_ctors = 0;      // 走构造器包装成功创建的对象数
inline uint32_t g_noop = 0;       // 落到统一空包装的调用次数

inline void ResetCounters() {
  g_calls = 0;
  g_bad_self = 0;
  g_bad_arg = 0;
  g_bad_ret = 0;
  g_ctors = 0;
  g_noop = 0;
}

// 取 self: 先按 tolua 类型名校验, 不符返 0 由调用方放弃.
// tolua_isusertype 的 def 传 0 时只填 err 不抛错, 所以这里不会长跳转.
inline void *Self(lua_State *L, int idx, const char *type) {
  tolua_Error err;
  if (!tolua_isusertype(L, idx, type, 0, &err)) {
    return 0;
  }
  return tolua_tousertype(L, idx, 0);
}

inline int MissSelf() {
  ++g_bad_self;
  return 0;
}

inline int MissArg() {
  ++g_bad_arg;
  return 0;
}

// ---- 实参取值 ----
inline double Num(lua_State *L, int idx) { return (double)tolua_tonumber(L, idx, 0); }

inline bool Bool(lua_State *L, int idx) { return tolua_toboolean(L, idx, 0) != 0; }

inline char *Str(lua_State *L, int idx) {
  return const_cast<char *>(tolua_tostring(L, idx, 0));
}

inline void *UserData(lua_State *L, int idx) { return tolua_touserdata(L, idx, 0); }

inline std::string StdStr(lua_State *L, int idx) {
  const char *s = tolua_tostring(L, idx, 0);
  return s ? std::string(s) : std::string();
}

// ---- 返回值压栈 ----
inline int PushNil(lua_State *L) {
  lua_pushnil(L);
  return 1;
}

inline int PushNum(lua_State *L, double v) {
  tolua_pushnumber(L, (lua_Number)v);
  return 1;
}

inline int PushBool(lua_State *L, bool v) {
  tolua_pushboolean(L, v ? 1 : 0);
  return 1;
}

inline int PushStr(lua_State *L, const char *v) {
  if (!v) {
    ++g_bad_ret;
    lua_pushnil(L);
    return 1;
  }
  tolua_pushstring(L, v);
  return 1;
}

inline int PushStdStr(lua_State *L, const std::string &v) {
  tolua_pushstring(L, v.c_str());
  return 1;
}

// 指针型返回值: 空指针压 nil, 非空压成 tolua 用户数据(带类型名, 可再次回传).
inline int PushUser(lua_State *L, const void *v, const char *type) {
  if (!v) {
    ++g_bad_ret;
    lua_pushnil(L);
    return 1;
  }
  tolua_pushusertype(L, const_cast<void *>(v), type);
  return 1;
}

inline int PushLight(lua_State *L, void *v) {
  lua_pushlightuserdata(L, v);
  return 1;
}

// ---- 统一空包装: 不压栈, 返回 0 ----
inline int Noop(lua_State *L) {
  (void)L;
  ++g_noop;
  return 0;
}

// 类型是否完整: 只有完整类型才能 new; 只前向声明的类走空分支, 保证 TU 仍可编译.
template <class...>
struct MakeVoid {
  typedef void type;
};

template <class T, class = void>
struct IsComplete {
  static const bool value = false;
};

template <class T>
struct IsComplete<T, typename MakeVoid<decltype(sizeof(T))>::type> {
  static const bool value = true;
};

// 构造器: 类有默认构造且非抽象时, 真实 new 一个实例压成用户数据.
// 说明: 原库这里挂的是 tolua++ 的带 collector 的 new, 这里没有接 collector,
// 对象所有权仍归 C++ 侧, lua 的 GC 不会释放它(列入剩余缺件).
template <class T>
inline int New(lua_State *L, const char *type) {
  if constexpr (IsComplete<T>::value) {
    T *p = new T();
    ++g_ctors;
    tolua_pushusertype(L, p, type);
    return 1;
  } else {
    lua_pushnil(L);
    return 1;
  }
}

// 静态成员函数的目标: 无 self, 实参从栈位 1 开始.
// 这里只做占位声明, 具体实参由生成代码逐个取.

}  // namespace LuaWrap

#endif

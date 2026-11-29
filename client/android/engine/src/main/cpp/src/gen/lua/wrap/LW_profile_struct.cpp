// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_profile_struct: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/profile_struct.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c78a2c  ClientToLua:10444  profile_struct 构造器 (new, 无 collector)
int lw_00c78a2c(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<profile_struct>(L, "profile_struct");
}

// 0x00c78aa8  ClientToLua:10446  profile_struct 构造器 (new, 无 collector)
int lw_00c78aa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<profile_struct>(L, "profile_struct");
}

// 0x00c78e18  ClientToLua:10443  profile_struct 构造器 (new, 无 collector)
int lw_00c78e18(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<profile_struct>(L, "profile_struct");
}

// 0x00c78e88  ClientToLua:10445  profile_struct 构造器 (new, 无 collector)
int lw_00c78e88(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<profile_struct>(L, "profile_struct");
}

}  // namespace LuaWrapFn

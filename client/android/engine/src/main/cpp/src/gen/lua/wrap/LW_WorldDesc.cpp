// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldDesc: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WorldDesc.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c787c8  ClientToLua:3770  WorldDesc 构造器 (new, 无 collector)
int lw_00c787c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<WorldDesc>(L, "WorldDesc");
}

// 0x00c78844  ClientToLua:3769  WorldDesc 构造器 (new, 无 collector)
int lw_00c78844(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<WorldDesc>(L, "WorldDesc");
}

}  // namespace LuaWrapFn

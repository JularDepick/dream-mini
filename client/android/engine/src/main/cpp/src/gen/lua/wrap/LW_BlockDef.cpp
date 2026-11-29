// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BlockDef: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BlockDef.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c7829c  ClientToLua:4596  BlockDef 构造器 (new, 无 collector)
int lw_00c7829c(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<BlockDef>(L, "BlockDef");
}

// 0x00c7830c  ClientToLua:4595  BlockDef 构造器 (new, 无 collector)
int lw_00c7830c(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<BlockDef>(L, "BlockDef");
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldCreateData: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c2f150  ClientToLua:3714  WorldCreateData 构造器 (new, 无 collector)
int lw_00c2f150(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<WorldCreateData>(L, "WorldCreateData");
}

// 0x00c2f1bc  ClientToLua:3713  WorldCreateData 构造器 (new, 无 collector)
int lw_00c2f1bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<WorldCreateData>(L, "WorldCreateData");
}

}  // namespace LuaWrapFn

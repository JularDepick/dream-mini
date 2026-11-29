// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_PhysicsMaterialDef: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/physics/PhysicsMaterialDef.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c36554  ClientToLua:5723  PhysicsMaterialDef 构造器 (new, 无 collector)
int lw_00c36554(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<PhysicsMaterialDef>(L, "PhysicsMaterialDef");
}

// 0x00c365ec  ClientToLua:5722  PhysicsMaterialDef 构造器 (new, 无 collector)
int lw_00c365ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<PhysicsMaterialDef>(L, "PhysicsMaterialDef");
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_PetInfoDef: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/PetInfoDef.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c78458  ClientToLua:6333  PetInfoDef 构造器 (new, 无 collector)
int lw_00c78458(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<PetInfoDef>(L, "PetInfoDef");
}

// 0x00c784d4  ClientToLua:6332  PetInfoDef 构造器 (new, 无 collector)
int lw_00c784d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<PetInfoDef>(L, "PetInfoDef");
}

}  // namespace LuaWrapFn

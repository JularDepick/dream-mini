// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_VehiclePartAction: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c2c8cc  ClientToLua:6122  VehiclePartAction 构造器 (new, 无 collector)
int lw_00c2c8cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<VehiclePartAction>(L, "VehiclePartAction");
}

// 0x00c2c974  ClientToLua:6121  VehiclePartAction 构造器 (new, 无 collector)
int lw_00c2c974(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<VehiclePartAction>(L, "VehiclePartAction");
}

}  // namespace LuaWrapFn

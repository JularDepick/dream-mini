// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_TriggerAreaToolData: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c35dd8  ClientToLua:9450  TriggerAreaToolData 构造器 (new, 无 collector)
int lw_00c35dd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<TriggerAreaToolData>(L, "TriggerAreaToolData");
}

// 0x00c35e6c  ClientToLua:9449  TriggerAreaToolData 构造器 (new, 无 collector)
int lw_00c35e6c(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<TriggerAreaToolData>(L, "TriggerAreaToolData");
}

}  // namespace LuaWrapFn

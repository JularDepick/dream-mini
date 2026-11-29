// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_FullyCustomBoneData: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/FullyCustomBoneData.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c786e0  ClientToLua:9193  FullyCustomBoneData 构造器 (new, 无 collector)
int lw_00c786e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<FullyCustomBoneData>(L, "FullyCustomBoneData");
}

// 0x00c7875c  ClientToLua:9192  FullyCustomBoneData 构造器 (new, 无 collector)
int lw_00c7875c(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<FullyCustomBoneData>(L, "FullyCustomBoneData");
}

}  // namespace LuaWrapFn

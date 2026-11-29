// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_CustomActorModelData: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/CustomActorModelData.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00cbd544  ClientToLua:9154  CustomActorModelData 构造器 (new, 无 collector)
int lw_00cbd544(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<CustomActorModelData>(L, "CustomActorModelData");
}

// 0x00cbd5c0  ClientToLua:9153  CustomActorModelData 构造器 (new, 无 collector)
int lw_00cbd5c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<CustomActorModelData>(L, "CustomActorModelData");
}

}  // namespace LuaWrapFn

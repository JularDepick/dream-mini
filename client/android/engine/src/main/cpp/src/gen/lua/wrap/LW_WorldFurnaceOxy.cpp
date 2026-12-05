// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldFurnaceOxy: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WorldFurnaceOxy.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c2abf4  ClientToLua:1981  WorldFurnaceOxy::GetDegree  [骨架空体]
int lw_00c2abf4(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldFurnaceOxy *self = (WorldFurnaceOxy *)::LuaWrap::Self(L, 1, "WorldFurnaceOxy");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetDegree();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2ac70  ClientToLua:1980  WorldFurnaceOxy::GetOxygenValue  [骨架空体]
int lw_00c2ac70(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldFurnaceOxy *self = (WorldFurnaceOxy *)::LuaWrap::Self(L, 1, "WorldFurnaceOxy");
  if (!self) return ::LuaWrap::MissSelf();
  float const r = self->GetOxygenValue();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

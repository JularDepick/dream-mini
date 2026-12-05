// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldFurnace: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WorldFurnace.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c2acec  ClientToLua:1976  WorldFurnace::getMeltTicksPercent  [骨架空体]
int lw_00c2acec(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldFurnace *self = (WorldFurnace *)::LuaWrap::Self(L, 1, "WorldFurnace");
  if (!self) return ::LuaWrap::MissSelf();
  float const r = self->getMeltTicksPercent();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2ad68  ClientToLua:1975  WorldFurnace::getHeatPercent  [骨架空体]
int lw_00c2ad68(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldFurnace *self = (WorldFurnace *)::LuaWrap::Self(L, 1, "WorldFurnace");
  if (!self) return ::LuaWrap::MissSelf();
  float const r = self->getHeatPercent();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

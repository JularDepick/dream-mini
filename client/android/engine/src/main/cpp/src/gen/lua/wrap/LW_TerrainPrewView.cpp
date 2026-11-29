// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_TerrainPrewView: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/TerrainPrewView.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7e408  ClientToLua:10047  TerrainPrewView::setCenter  [骨架空体]
int lw_00b7e408(lua_State *L) {
  ++::LuaWrap::g_calls;
  TerrainPrewView *self = (TerrainPrewView *)::LuaWrap::Self(L, 1, "TerrainPrewView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setCenter(a2, a3, a4);
  return 0;
}

// 0x00b7e4f0  ClientToLua:10045  TerrainPrewView::setTempWorld  [骨架空体]
int lw_00b7e4f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  TerrainPrewView *self = (TerrainPrewView *)::LuaWrap::Self(L, 1, "TerrainPrewView");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setTempWorld(a2, a3, a4);
  return 0;
}

// 0x00c16554  ClientToLua:10048  TerrainPrewView::refreshWorld  [骨架空体]
int lw_00c16554(lua_State *L) {
  ++::LuaWrap::g_calls;
  TerrainPrewView *self = (TerrainPrewView *)::LuaWrap::Self(L, 1, "TerrainPrewView");
  if (!self) return ::LuaWrap::MissSelf();
  self->refreshWorld();
  return 0;
}

// 0x00c165bc  ClientToLua:10046  TerrainPrewView::clearTempWorld  [骨架空体]
int lw_00c165bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  TerrainPrewView *self = (TerrainPrewView *)::LuaWrap::Self(L, 1, "TerrainPrewView");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearTempWorld();
  return 0;
}

}  // namespace LuaWrapFn

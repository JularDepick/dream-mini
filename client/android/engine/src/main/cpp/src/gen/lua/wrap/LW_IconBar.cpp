// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_IconBar: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/IconBar.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5d1a0  UITolua:510  IconBar::ShowSpecialIcon  [骨架空体]
int lw_00f5d1a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  IconBar *self = (IconBar *)::LuaWrap::Self(L, 1, "IconBar");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->ShowSpecialIcon(a2);
  return 0;
}

// 0x00f5d230  UITolua:509  IconBar::SetCurValue  [骨架空体]
int lw_00f5d230(lua_State *L) {
  ++::LuaWrap::g_calls;
  IconBar *self = (IconBar *)::LuaWrap::Self(L, 1, "IconBar");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->SetCurValue(a2, a3, a4, a5);
  return 0;
}

// 0x00f5d340  UITolua:508  IconBar::SetBackgroundIcon  [骨架空体]
int lw_00f5d340(lua_State *L) {
  ++::LuaWrap::g_calls;
  IconBar *self = (IconBar *)::LuaWrap::Self(L, 1, "IconBar");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetBackgroundIcon(a2);
  return 0;
}

}  // namespace LuaWrapFn

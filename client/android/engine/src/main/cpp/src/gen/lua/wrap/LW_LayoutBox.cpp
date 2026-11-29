// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_LayoutBox: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/LayoutBox.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5a788  UITolua:657  LayoutBox::UpdateLayout  [已实现]
int lw_00f5a788(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutBox *self = (LayoutBox *)::LuaWrap::Self(L, 1, "LayoutBox");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->UpdateLayout(a2);
  return 0;
}

// 0x00f5a818  UITolua:658  LayoutBox::UpdateLayout  [已实现]
int lw_00f5a818(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutBox *self = (LayoutBox *)::LuaWrap::Self(L, 1, "LayoutBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->UpdateLayout(a2, a3, a4, a5);
  return 0;
}

// 0x00f68784  UITolua:660  LayoutBox::AdjustHeight  [已实现]
int lw_00f68784(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutBox *self = (LayoutBox *)::LuaWrap::Self(L, 1, "LayoutBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->AdjustHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f68800  UITolua:659  LayoutBox::AdjustWidth  [已实现]
int lw_00f68800(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutBox *self = (LayoutBox *)::LuaWrap::Self(L, 1, "LayoutBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->AdjustWidth();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_LineShape: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/LineShape.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5c428  UITolua:551  LineShape::SetCircle  [骨架空体]
int lw_00f5c428(lua_State *L) {
  ++::LuaWrap::g_calls;
  LineShape *self = (LineShape *)::LuaWrap::Self(L, 1, "LineShape");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetCircle(a2, a3, a4);
  return 0;
}

// 0x00f5c510  UITolua:550  LineShape::SetLine  [骨架空体]
int lw_00f5c510(lua_State *L) {
  ++::LuaWrap::g_calls;
  LineShape *self = (LineShape *)::LuaWrap::Self(L, 1, "LineShape");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->SetLine(a2, a3, a4, a5);
  return 0;
}

// 0x00f5c620  UITolua:549  LineShape::SetColor  [骨架空体]
int lw_00f5c620(lua_State *L) {
  ++::LuaWrap::g_calls;
  LineShape *self = (LineShape *)::LuaWrap::Self(L, 1, "LineShape");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->SetColor(a2, a3, a4, a5);
  return 0;
}

}  // namespace LuaWrapFn

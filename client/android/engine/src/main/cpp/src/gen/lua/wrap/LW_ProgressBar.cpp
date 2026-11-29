// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ProgressBar: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ProgressBar.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5cf60  UITolua:517  ProgressBar::SetTexture  [已实现]
int lw_00f5cf60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ProgressBar *self = (ProgressBar *)::LuaWrap::Self(L, 1, "ProgressBar");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetTexture(a2);
  return 0;
}

// 0x00f5cfe8  UITolua:516  ProgressBar::SetColor  [已实现]
int lw_00f5cfe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ProgressBar *self = (ProgressBar *)::LuaWrap::Self(L, 1, "ProgressBar");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->SetColor(a2, a3, a4, a5);
  return 0;
}

// 0x00f5d100  UITolua:514  ProgressBar::SetValue  [骨架空体]
int lw_00f5d100(lua_State *L) {
  ++::LuaWrap::g_calls;
  ProgressBar *self = (ProgressBar *)::LuaWrap::Self(L, 1, "ProgressBar");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetValue(a2);
  return 0;
}

// 0x00f69c7c  UITolua:515  ProgressBar::GetValue  [骨架空体]
int lw_00f69c7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ProgressBar *self = (ProgressBar *)::LuaWrap::Self(L, 1, "ProgressBar");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetValue();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

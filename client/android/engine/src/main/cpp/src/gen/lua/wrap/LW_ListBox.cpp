// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ListBox: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ListBox.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5ddd8  UITolua:472  ListBox::SetFilterFunc  [骨架空体]
int lw_00f5ddd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetFilterFunc(a2);
  return 0;
}

// 0x00f5de60  UITolua:470  ListBox::IsGroupOpen  [骨架空体]
int lw_00f5de60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  byte r = self->IsGroupOpen(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5df08  UITolua:469  ListBox::ToggleGroupOpen  [骨架空体]
int lw_00f5df08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->ToggleGroupOpen(a2);
  return 0;
}

// 0x00f5dfa8  UITolua:468  ListBox::GetItemFrame  [骨架空体]
int lw_00f5dfa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->GetItemFrame(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5e078  UITolua:467  ListBox::SetViewPos  [骨架空体]
int lw_00f5e078(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetViewPos(a2);
  return 0;
}

// 0x00f5e1d8  UITolua:466  ListBox::SetItemHeight  [骨架空体]
int lw_00f5e1d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetItemHeight(a2);
  return 0;
}

// 0x00f5e278  UITolua:465  ListBox::SetItemTemplate  [骨架空体]
int lw_00f5e278(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetItemTemplate(a2);
  return 0;
}

// 0x00f5e300  UITolua:464  ListBox::SetGroupHeaderHeight  [骨架空体]
int lw_00f5e300(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetGroupHeaderHeight(a2);
  return 0;
}

// 0x00f5e3a0  UITolua:463  ListBox::AddGroup  [骨架空体]
int lw_00f5e3a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  Frame *a2 = (Frame *)::LuaWrap::Self(L, 2, "Frame");
  if (!a2) return ::LuaWrap::MissArg();
  self->AddGroup(a2);
  return 0;
}

// 0x00f6a0a8  UITolua:473  ListBox::updatePos  [骨架空体]
int lw_00f6a0a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->updatePos();
  return 0;
}

// 0x00f6a110  UITolua:471  ListBox::GetTotalHeight  [骨架空体]
int lw_00f6a110(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListBox *self = (ListBox *)::LuaWrap::Self(L, 1, "ListBox");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetTotalHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

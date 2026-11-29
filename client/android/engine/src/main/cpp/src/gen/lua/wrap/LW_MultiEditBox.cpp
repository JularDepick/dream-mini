// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_MultiEditBox: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/MultiEditBox.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5d3e0  UITolua:502  MultiEditBox::setDrawOtherColor  [已实现]
int lw_00f5d3e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->setDrawOtherColor(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00f5d518  UITolua:500  MultiEditBox::SetDefaultText  [已实现]
int lw_00f5d518(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetDefaultText(a2);
  return 0;
}

// 0x00f5d5a0  UITolua:499  MultiEditBox::getTextIndexFromRichCharIndex  [已实现]
int lw_00f5d5a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getTextIndexFromRichCharIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5d650  UITolua:497  MultiEditBox::getTextEnd  [已实现]
int lw_00f5d650(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->getTextEnd(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5d720  UITolua:496  MultiEditBox::getTextBegin  [已实现]
int lw_00f5d720(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->getTextBegin(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5d7f0  UITolua:495  MultiEditBox::setSelBegin  [已实现]
int lw_00f5d7f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSelBegin(a2);
  return 0;
}

// 0x00f5d890  UITolua:494  MultiEditBox::setCursorPos  [已实现]
int lw_00f5d890(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCursorPos(a2);
  return 0;
}

// 0x00f5d9c0  UITolua:489  MultiEditBox::enableIME  [已实现]
int lw_00f5d9c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->enableIME(a2, a3);
  return 0;
}

// 0x00f5da80  UITolua:486  MultiEditBox::SetTextColor  [已实现]
int lw_00f5da80(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetTextColor(a2, a3, a4);
  return 0;
}

// 0x00f5db68  UITolua:485  MultiEditBox::AddText  [已实现]
int lw_00f5db68(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->AddText(a2);
  return 0;
}

// 0x00f5dbf0  UITolua:484  MultiEditBox::SetText  [已实现]
int lw_00f5dbf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetText(a2);
  return 0;
}

// 0x00f5dc78  UITolua:483  MultiEditBox::SetSliderValue  [已实现]
int lw_00f5dc78(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetSliderValue(a2);
  return 0;
}

// 0x00f67fa8  UITolua:504  MultiEditBox::onLostFocus  [已实现]
int lw_00f67fa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->onLostFocus();
  return 0;
}

// 0x00f68014  UITolua:503  MultiEditBox::onGainFocus  [已实现]
int lw_00f68014(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->onGainFocus();
  return 0;
}

// 0x00f69cf8  UITolua:501  MultiEditBox::getCurLineHeight  [已实现]
int lw_00f69cf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCurLineHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f69d74  UITolua:498  MultiEditBox::getSumHeight  [已实现]
int lw_00f69d74(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSumHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f69ee8  UITolua:493  MultiEditBox::SelectAllText  [已实现]
int lw_00f69ee8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->SelectAllText();
  return 0;
}

// 0x00f69f50  UITolua:490  MultiEditBox::getTextCount  [骨架空体]
int lw_00f69f50(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getTextCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f69fcc  UITolua:488  MultiEditBox::Clear  [已实现]
int lw_00f69fcc(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->Clear();
  return 0;
}

// 0x00f6a034  UITolua:487  MultiEditBox::GetText  [已实现]
int lw_00f6a034(lua_State *L) {
  ++::LuaWrap::g_calls;
  MultiEditBox *self = (MultiEditBox *)::LuaWrap::Self(L, 1, "MultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetText();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

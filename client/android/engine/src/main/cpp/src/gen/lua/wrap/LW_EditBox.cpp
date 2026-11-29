// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_EditBox: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/EditBox.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f60160  UITolua:362  EditBox::SetDefaultText  [已实现]
int lw_00f60160(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetDefaultText(a2);
  return 0;
}

// 0x00f601e8  UITolua:361  EditBox::setSelBegin  [已实现]
int lw_00f601e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSelBegin(a2);
  return 0;
}

// 0x00f60288  UITolua:359  EditBox::setCursorPos  [已实现]
int lw_00f60288(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCursorPos(a2);
  return 0;
}

// 0x00f60328  UITolua:357  EditBox::setMaxChar  [已实现]
int lw_00f60328(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setMaxChar(a2);
  return 0;
}

// 0x00f603c8  UITolua:356  EditBox::GetTextExtentWidth  [已实现]
int lw_00f603c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->GetTextExtentWidth(a2);
  return 0;
}

// 0x00f604f0  UITolua:355  EditBox::SetPassword  [已实现]
int lw_00f604f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetPassword(a2);
  return 0;
}

// 0x00f60578  UITolua:354  EditBox::enableIME  [已实现]
int lw_00f60578(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->enableIME(a2, a3);
  return 0;
}

// 0x00f60638  UITolua:351  EditBox::AddStringToHistory  [已实现]
int lw_00f60638(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->AddStringToHistory(a2);
  return 0;
}

// 0x00f606c0  UITolua:349  EditBox::SetCursorColor  [已实现]
int lw_00f606c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetCursorColor(a2, a3, a4);
  return 0;
}

// 0x00f607a8  UITolua:348  EditBox::SetTextColor  [已实现]
int lw_00f607a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetTextColor(a2, a3, a4);
  return 0;
}

// 0x00f60890  UITolua:345  EditBox::AddText  [已实现]
int lw_00f60890(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->AddText(a2);
  return 0;
}

// 0x00f60918  UITolua:344  EditBox::SetText  [已实现]
int lw_00f60918(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetText(a2);
  return 0;
}

// 0x00f609a0  UITolua:342  EditBox::ReplaceSelectText  [已实现]
int lw_00f609a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->ReplaceSelectText(a2);
  return 0;
}

// 0x00f68080  UITolua:364  EditBox::onLostFocus  [已实现]
int lw_00f68080(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->onLostFocus();
  return 0;
}

// 0x00f6b224  UITolua:366  EditBox::IsCoderEditMethod  [骨架空体]
int lw_00f6b224(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->IsCoderEditMethod();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b298  UITolua:365  EditBox::ChangeCoderEditMethod  [已实现]
int lw_00f6b298(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->ChangeCoderEditMethod();
  return 0;
}

// 0x00f6b300  UITolua:363  EditBox::GetDefaultText  [已实现]
int lw_00f6b300(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetDefaultText();
  return 0;
}

// 0x00f6b374  UITolua:360  EditBox::getSelBegin  [骨架空体]
int lw_00f6b374(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSelBegin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b3f0  UITolua:358  EditBox::getCursorPos  [骨架空体]
int lw_00f6b3f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCursorPos();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b46c  UITolua:353  EditBox::SelectAllText  [已实现]
int lw_00f6b46c(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->SelectAllText();
  return 0;
}

// 0x00f6b4d4  UITolua:352  EditBox::clearHistory  [已实现]
int lw_00f6b4d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearHistory();
  return 0;
}

// 0x00f6b53c  UITolua:350  EditBox::GetCursorColor  [骨架空体]
int lw_00f6b53c(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetCursorColor();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b5d0  UITolua:347  EditBox::GetPassWord  [骨架空体]
int lw_00f6b5d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetPassWord();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b644  UITolua:346  EditBox::GetText  [已实现]
int lw_00f6b644(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetText();
  return 0;
}

// 0x00f6b6b8  UITolua:343  EditBox::Clear  [已实现]
int lw_00f6b6b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->Clear();
  return 0;
}

// 0x00f6b720  UITolua:341  EditBox::IsAnyTextSelect  [骨架空体]
int lw_00f6b720(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->IsAnyTextSelect();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00f6b794  UITolua:340  EditBox::GetSelctTexLen  [已实现]
int lw_00f6b794(lua_State *L) {
  ++::LuaWrap::g_calls;
  EditBox *self = (EditBox *)::LuaWrap::Self(L, 1, "EditBox");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->GetSelctTexLen();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

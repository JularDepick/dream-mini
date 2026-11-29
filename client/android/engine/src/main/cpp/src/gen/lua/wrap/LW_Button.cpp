// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_Button: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/Button.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f60a28  UITolua:333  Button::SetGray  [已实现]
int lw_00f60a28(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->SetGray(a2);
  return 0;
}

// 0x00f60ab8  UITolua:327  Button::SetAngle  [已实现]
int lw_00f60ab8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetAngle(a2);
  return 0;
}

// 0x00f60b58  UITolua:326  Button::SetCooldownTextureRect  [已实现]
int lw_00f60b58(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->SetCooldownTextureRect(a2, a3, a4, a5);
  return 0;
}

// 0x00f60c68  UITolua:325  Button::CopyCooldownMembers  [已实现]
int lw_00f60c68(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  Button *a2 = (Button *)::LuaWrap::Self(L, 2, "Button");
  if (!a2) return ::LuaWrap::MissArg();
  self->CopyCooldownMembers(a2);
  return 0;
}

// 0x00f60cf4  UITolua:324  Button::SwapCooldownMembers  [已实现]
int lw_00f60cf4(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  Button *a2 = (Button *)::LuaWrap::Self(L, 2, "Button");
  if (!a2) return ::LuaWrap::MissArg();
  self->SwapCooldownMembers(a2);
  return 0;
}

// 0x00f60d80  UITolua:323  Button::OnMouseUp  [已实现]
int lw_00f60d80(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->OnMouseUp(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00f60ec8  UITolua:322  Button::OnMouseDown  [已实现]
int lw_00f60ec8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->OnMouseDown(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00f61010  UITolua:320  Button::SetChecked  [已实现]
int lw_00f61010(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->SetChecked(a2);
  return 0;
}

// 0x00f6109c  UITolua:313  Button::Enable  [已实现]
int lw_00f6109c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->Enable(a2);
  return 0;
}

// 0x00f61128  UITolua:312  Button::Disable  [已实现]
int lw_00f61128(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->Disable(a2);
  return 0;
}

// 0x00f611b8  UITolua:306  Button::SetTextColor  [已实现]
int lw_00f611b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetTextColor(a2, a3, a4);
  return 0;
}

// 0x00f612a0  UITolua:304  Button::SetText  [已实现]
int lw_00f612a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetText(a2);
  return 0;
}

// 0x00f61328  UITolua:307  Button::SetText  [已实现]
int lw_00f61328(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->SetText(a2, a3);
  return 0;
}

// 0x00f613c8  UITolua:302  Button::SetCooldownTimer  [已实现]
int lw_00f613c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->SetCooldownTimer(a2, a3, a4, a5);
  return 0;
}

// 0x00f6b810  UITolua:331  Button::ClearPushState  [已实现]
int lw_00f6b810(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  self->ClearPushState();
  return 0;
}

// 0x00f6b878  UITolua:328  Button::GetAngle  [骨架空体]
int lw_00f6b878(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetAngle();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b8f4  UITolua:321  Button::IsChecked  [骨架空体]
int lw_00f6b8f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->IsChecked();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b968  UITolua:319  Button::DisChecked  [已实现]
int lw_00f6b968(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  self->DisChecked();
  return 0;
}

// 0x00f6b9d0  UITolua:318  Button::Checked  [已实现]
int lw_00f6b9d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  self->Checked();
  return 0;
}

// 0x00f6ba38  UITolua:317  Button::IsHighlight  [骨架空体]
int lw_00f6ba38(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->IsHighlight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6baac  UITolua:316  Button::DisHighlight  [已实现]
int lw_00f6baac(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  self->DisHighlight();
  return 0;
}

// 0x00f6bb14  UITolua:315  Button::Highlight  [已实现]
int lw_00f6bb14(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  self->Highlight();
  return 0;
}

// 0x00f6bb7c  UITolua:314  Button::IsEnable  [骨架空体]
int lw_00f6bb7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->IsEnable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6bbf0  UITolua:311  Button::GetPushedState  [骨架空体]
int lw_00f6bbf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->GetPushedState();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6bc64  UITolua:310  Button::SetPushedState  [已实现]
int lw_00f6bc64(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  self->SetPushedState();
  return 0;
}

// 0x00f6bccc  UITolua:309  Button::GetDisableState  [骨架空体]
int lw_00f6bccc(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->GetDisableState();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6bd40  UITolua:308  Button::SetDisableState  [已实现]
int lw_00f6bd40(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  self->SetDisableState();
  return 0;
}

// 0x00f6bda8  UITolua:305  Button::GetText  [已实现]
int lw_00f6bda8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetText();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6be1c  UITolua:303  Button::IsCooldown  [骨架空体]
int lw_00f6be1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Button *self = (Button *)::LuaWrap::Self(L, 1, "Button");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->IsCooldown();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

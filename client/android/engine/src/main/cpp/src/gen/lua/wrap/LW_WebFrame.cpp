// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WebFrame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/net/WebFrame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5a000  UITolua:678  WebFrame::ExecuteJS  [已实现]
int lw_00f5a000(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->ExecuteJS(a2);
  return 0;
}

// 0x00f5a088  UITolua:677  WebFrame::OnOpenIDLibrary  [骨架空体]
int lw_00f5a088(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->OnOpenIDLibrary(a2);
  return 0;
}

// 0x00f5a128  UITolua:676  WebFrame::SetLibraryJsonData  [已实现]
int lw_00f5a128(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetLibraryJsonData(a2);
  return 0;
}

// 0x00f5a1b0  UITolua:675  WebFrame::SetCursor  [已实现]
int lw_00f5a1b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetCursor(a2);
  return 0;
}

// 0x00f5a238  UITolua:673  WebFrame::SetText  [已实现]
int lw_00f5a238(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetText(a2);
  return 0;
}

// 0x00f5a550  UITolua:669  WebFrame::ShowBrowserPanel  [骨架空体]
int lw_00f5a550(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->ShowBrowserPanel(a2);
  return 0;
}

// 0x00f5a5dc  UITolua:667  WebFrame::SetForbidInnerLinkFlag  [骨架空体]
int lw_00f5a5dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->SetForbidInnerLinkFlag(a2);
  return 0;
}

// 0x00f5a668  UITolua:666  WebFrame::LoadUrl  [已实现]
int lw_00f5a668(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->LoadUrl(a2);
  return 0;
}

// 0x00f67ed0  UITolua:671  WebFrame::Hide  [已实现]
int lw_00f67ed0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->Hide();
  return 0;
}

// 0x00f67f3c  UITolua:670  WebFrame::Show  [已实现]
int lw_00f67f3c(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->Show();
  return 0;
}

// 0x00f685cc  UITolua:674  WebFrame::GetCursor  [骨架空体]
int lw_00f685cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetCursor();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f68640  UITolua:672  WebFrame::GetText  [骨架空体]
int lw_00f68640(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetText();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f686b4  UITolua:668  WebFrame::Reload  [已实现]
int lw_00f686b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->Reload();
  return 0;
}

// 0x00f6871c  UITolua:665  WebFrame::ResetBrowserPosition  [骨架空体]
int lw_00f6871c(lua_State *L) {
  ++::LuaWrap::g_calls;
  WebFrame *self = (WebFrame *)::LuaWrap::Self(L, 1, "WebFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->ResetBrowserPosition();
  return 0;
}

}  // namespace LuaWrapFn

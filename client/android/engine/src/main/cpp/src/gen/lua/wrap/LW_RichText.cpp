// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_RichText: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/RichText.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f593a0  UITolua:409  RichText::setAbsRect  [已实现]
int lw_00f593a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->setAbsRect(a2, a3, a4, a5);
  return 0;
}

// 0x00f594b0  UITolua:380  RichText::resizeRect  [已实现]
int lw_00f594b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->resizeRect(a2, a3);
  return 0;
}

// 0x00f5ef98  UITolua:410  RichText::GetTextExtentHeight  [已实现]
int lw_00f5ef98(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->GetTextExtentHeight(a2);
  return 0;
}

// 0x00f5f0d0  UITolua:406  RichText::GetLineHeight  [已实现]
int lw_00f5f0d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->GetLineHeight(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5f180  UITolua:405  RichText::GetLineWidth  [已实现]
int lw_00f5f180(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->GetLineWidth(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5f230  UITolua:404  RichText::getLineWidth  [已实现]
int lw_00f5f230(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getLineWidth(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5f2e0  UITolua:403  RichText::getLineRealWidth  [已实现]
int lw_00f5f2e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getLineRealWidth(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5f390  UITolua:394  RichText::SetDispPosX  [已实现]
int lw_00f5f390(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetDispPosX(a2);
  return 0;
}

// 0x00f5f430  UITolua:392  RichText::IncrDispPos  [已实现]
int lw_00f5f430(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->IncrDispPos(a2);
  return 0;
}

// 0x00f5f4d0  UITolua:391  RichText::SetDispPos  [已实现]
int lw_00f5f4d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetDispPos(a2);
  return 0;
}

// 0x00f5f570  UITolua:388  RichText::SetFontType  [已实现]
int lw_00f5f570(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetFontType(a2);
  return 0;
}

// 0x00f5f610  UITolua:387  RichText::SetShadowColor  [已实现]
int lw_00f5f610(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetShadowColor(a2, a3, a4);
  return 0;
}

// 0x00f5f6f8  UITolua:386  RichText::SetLinkTextColor  [已实现]
int lw_00f5f6f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetLinkTextColor(a2, a3, a4);
  return 0;
}

// 0x00f5f7e0  UITolua:385  RichText::SetAutoExtend  [已实现]
int lw_00f5f7e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->SetAutoExtend(a2);
  return 0;
}

// 0x00f5f9f8  UITolua:384  RichText::AddText  [已实现]
int lw_00f5f9f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->AddText(a2, a3, a4, a5);
  return 0;
}

// 0x00f5fb00  UITolua:383  RichText::resizeText  [已实现]
int lw_00f5fb00(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->resizeText(a2, a3);
  return 0;
}

// 0x00f5fbc0  UITolua:382  RichText::resizeRichHeight  [已实现]
int lw_00f5fbc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->resizeRichHeight(a2);
  return 0;
}

// 0x00f5fc60  UITolua:381  RichText::resizeRichWidth  [已实现]
int lw_00f5fc60(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->resizeRichWidth(a2);
  return 0;
}

// 0x00f5fd00  UITolua:377  RichText::SetFaceTexRelUV  [已实现]
int lw_00f5fd00(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->SetFaceTexRelUV(a2, a3);
  return 0;
}

// 0x00f5fdc0  UITolua:376  RichText::SetFaceTexUV  [已实现]
int lw_00f5fdc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->SetFaceTexUV(a2, a3, a4, a5);
  return 0;
}

// 0x00f5fed0  UITolua:375  RichText::SetFaceTexture  [已实现]
int lw_00f5fed0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetFaceTexture(a2);
  return 0;
}

// 0x00f5ff58  UITolua:372  RichText::getLinkTextRect  [骨架空体]
int lw_00f5ff58(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->getLinkTextRect(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5fff8  UITolua:371  RichText::setTwoFaceInterval  [已实现]
int lw_00f5fff8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setTwoFaceInterval(a2, a3);
  return 0;
}

// 0x00f600b8  UITolua:370  RichText::ReplacePartialText  [已实现]
int lw_00f600b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->ReplacePartialText(a2, a3);
  return 0;
}

// 0x00f6aa74  UITolua:412  RichText::setCursorNormal  [已实现]
int lw_00f6aa74(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->setCursorNormal();
  return 0;
}

// 0x00f6ab58  UITolua:408  RichText::GetViewLines  [已实现]
int lw_00f6ab58(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetViewLines();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6abd4  UITolua:407  RichText::GetTotalHeight  [已实现]
int lw_00f6abd4(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetTotalHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6ac50  UITolua:402  RichText::GetTextLines  [已实现]
int lw_00f6ac50(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetTextLines();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6accc  UITolua:401  RichText::ScrollEnd  [骨架空体]
int lw_00f6accc(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->ScrollEnd();
  return 0;
}

// 0x00f6ad34  UITolua:400  RichText::ScrollFirst  [骨架空体]
int lw_00f6ad34(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->ScrollFirst();
  return 0;
}

// 0x00f6ad9c  UITolua:399  RichText::ScrollDown  [骨架空体]
int lw_00f6ad9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->ScrollDown();
  return 0;
}

// 0x00f6ae04  UITolua:398  RichText::ScrollUp  [骨架空体]
int lw_00f6ae04(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->ScrollUp();
  return 0;
}

// 0x00f6ae6c  UITolua:397  RichText::GetEndDispPos  [已实现]
int lw_00f6ae6c(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetEndDispPos();
  return 0;
}

// 0x00f6aee8  UITolua:396  RichText::GetStartDispPos  [已实现]
int lw_00f6aee8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetStartDispPos();
  return 0;
}

// 0x00f6af64  UITolua:395  RichText::GetDispPosX  [骨架空体]
int lw_00f6af64(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetDispPosX();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6afe0  UITolua:393  RichText::GetDispPos  [骨架空体]
int lw_00f6afe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetDispPos();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b05c  UITolua:390  RichText::clearHistory  [已实现]
int lw_00f6b05c(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearHistory();
  return 0;
}

// 0x00f6b0c4  UITolua:389  RichText::Clear  [已实现]
int lw_00f6b0c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  self->Clear();
  return 0;
}

// 0x00f6b12c  UITolua:374  RichText::getFaceHeight  [骨架空体]
int lw_00f6b12c(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFaceHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6b1a8  UITolua:373  RichText::getFaceWidth  [骨架空体]
int lw_00f6b1a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  RichText *self = (RichText *)::LuaWrap::Self(L, 1, "RichText");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFaceWidth();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

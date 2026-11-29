// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_LayoutFrame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/LayoutFrame.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f59748  UITolua:121  LayoutFrame::SetSelfScale  [已实现]
int lw_00f59748(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetSelfScale(a2);
  return 0;
}

// 0x00f597e8  UITolua:106  LayoutFrame::resizeRect  [已实现]
int lw_00f597e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->resizeRect(a2, a3);
  return 0;
}

// 0x00f598a8  UITolua:105  LayoutFrame::setAbsRect  [已实现]
int lw_00f598a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->setAbsRect(a2, a3, a4, a5);
  return 0;
}

// 0x00f670b0  UITolua:123  LayoutFrame::MoveFrameAbsrect  [已实现]
int lw_00f670b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->MoveFrameAbsrect(a2, a3);
  return 0;
}

// 0x00f67170  UITolua:120  LayoutFrame::DeleteRelFrame  [骨架空体]
int lw_00f67170(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  LayoutFrame *a2 = (LayoutFrame *)::LuaWrap::Self(L, 2, "LayoutFrame");
  if (!a2) return ::LuaWrap::MissArg();
  self->DeleteRelFrame(a2);
  return 0;
}

// 0x00f671fc  UITolua:119  LayoutFrame::FindRelFrame  [已实现]
int lw_00f671fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  LayoutFrame *a2 = (LayoutFrame *)::LuaWrap::Self(L, 2, "LayoutFrame");
  if (!a2) return ::LuaWrap::MissArg();
  bool r = self->FindRelFrame(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00f67294  UITolua:118  LayoutFrame::AddRelFrame  [已实现]
int lw_00f67294(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  LayoutFrame *a2 = (LayoutFrame *)::LuaWrap::Self(L, 2, "LayoutFrame");
  if (!a2) return ::LuaWrap::MissArg();
  self->AddRelFrame(a2);
  return 0;
}

// 0x00f67320  UITolua:117  LayoutFrame::setInputTransparent  [已实现]
int lw_00f67320(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setInputTransparent(a2);
  return 0;
}

// 0x00f673ac  UITolua:116  LayoutFrame::GetTextExtentHeight  [已实现]
int lw_00f673ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->GetTextExtentHeight(a2);
  return 0;
}

// 0x00f67448  UITolua:115  LayoutFrame::GetTextExtentWidth  [已实现]
int lw_00f67448(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->GetTextExtentWidth(a2);
  return 0;
}

// 0x00f674e8  UITolua:114  LayoutFrame::SetSize  [已实现]
int lw_00f674e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->SetSize(a2, a3);
  return 0;
}

// 0x00f675a8  UITolua:113  LayoutFrame::SetSizeNoRecal  [已实现]
int lw_00f675a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->SetSizeNoRecal(a2, a3);
  return 0;
}

// 0x00f67668  UITolua:107  LayoutFrame::extendRect  [已实现]
int lw_00f67668(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->extendRect(a2, a3);
  return 0;
}

// 0x00f67728  UITolua:96  LayoutFrame::SetHeightEx  [已实现]
int lw_00f67728(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetHeightEx(a2);
  return 0;
}

// 0x00f677c8  UITolua:95  LayoutFrame::SetWidthEx  [已实现]
int lw_00f677c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetWidthEx(a2);
  return 0;
}

// 0x00f67868  UITolua:93  LayoutFrame::SetHeight  [已实现]
int lw_00f67868(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetHeight(a2);
  return 0;
}

// 0x00f67908  UITolua:92  LayoutFrame::SetWidth  [已实现]
int lw_00f67908(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetWidth(a2);
  return 0;
}

// 0x00f679a8  UITolua:86  LayoutFrame::GetRelativePoint  [已实现]
int lw_00f679a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->GetRelativePoint(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f67a50  UITolua:85  LayoutFrame::GetPoint  [骨架空体]
int lw_00f67a50(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->GetPoint(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f67af8  UITolua:84  LayoutFrame::SetPoint  [已实现]
int lw_00f67af8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  FRAMEPOINT_T *p2 = (FRAMEPOINT_T *)::LuaWrap::Self(L, 2, "FRAMEPOINT_T");
  if (!p2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  FRAMEPOINT_T *p4 = (FRAMEPOINT_T *)::LuaWrap::Self(L, 4, "FRAMEPOINT_T");
  if (!p4) return ::LuaWrap::MissArg();
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->SetPoint(*p2, a3, *p4, a5, a6);
  return 0;
}

// 0x00f67c20  UITolua:83  LayoutFrame::removeRelFrames  [已实现]
int lw_00f67c20(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  LayoutFrame *a2 = (LayoutFrame *)::LuaWrap::Self(L, 2, "LayoutFrame");
  if (!a2) return ::LuaWrap::MissArg();
  self->removeRelFrames(a2);
  return 0;
}

// 0x00f67cb0  UITolua:81  LayoutFrame::SetAnchorOffset  [已实现]
int lw_00f67cb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->SetAnchorOffset(a2, a3);
  return 0;
}

// 0x00f68230  UITolua:76  LayoutFrame::Show  [已实现]
int lw_00f68230(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->Show();
  return 0;
}

// 0x00f6cc90  UITolua:112  LayoutFrame::getRootFrame  [骨架空体]
int lw_00f6cc90(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRootFrame();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6cd08  UITolua:110  LayoutFrame::GetParentFrame  [骨架空体]
int lw_00f6cd08(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetParentFrame();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6cd84  UITolua:109  LayoutFrame::GetParent  [已实现]
int lw_00f6cd84(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetParent();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6cdf8  UITolua:104  LayoutFrame::GetRealBottom  [已实现]
int lw_00f6cdf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetRealBottom();
  return 0;
}

// 0x00f6ce74  UITolua:103  LayoutFrame::GetRealTop  [已实现]
int lw_00f6ce74(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetRealTop();
  return 0;
}

// 0x00f6cef0  UITolua:102  LayoutFrame::GetRealRight  [已实现]
int lw_00f6cef0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetRealRight();
  return 0;
}

// 0x00f6cf6c  UITolua:101  LayoutFrame::GetRealLeft  [已实现]
int lw_00f6cf6c(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetRealLeft();
  return 0;
}

// 0x00f6cfe8  UITolua:100  LayoutFrame::GetRealWidth2  [骨架空体]
int lw_00f6cfe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetRealWidth2();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d064  UITolua:99  LayoutFrame::GetRealHeight2  [骨架空体]
int lw_00f6d064(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetRealHeight2();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d0e0  UITolua:98  LayoutFrame::GetRealWidth  [骨架空体]
int lw_00f6d0e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetRealWidth();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d15c  UITolua:97  LayoutFrame::GetRealHeight  [骨架空体]
int lw_00f6d15c(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetRealHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d1d8  UITolua:94  LayoutFrame::GetHeight  [已实现]
int lw_00f6d1d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetHeight();
  return 0;
}

// 0x00f6d254  UITolua:91  LayoutFrame::GetWidth  [已实现]
int lw_00f6d254(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetWidth();
  return 0;
}

// 0x00f6d2d0  UITolua:90  LayoutFrame::GetBottom  [骨架空体]
int lw_00f6d2d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetBottom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d34c  UITolua:89  LayoutFrame::GetTop  [骨架空体]
int lw_00f6d34c(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetTop();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d3c8  UITolua:88  LayoutFrame::GetRight  [骨架空体]
int lw_00f6d3c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetRight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d444  UITolua:87  LayoutFrame::GetLeft  [骨架空体]
int lw_00f6d444(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetLeft();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d4c0  UITolua:82  LayoutFrame::CalAbsRect  [已实现]
int lw_00f6d4c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->CalAbsRect();
  return 0;
}

// 0x00f6d528  UITolua:80  LayoutFrame::GetAnchorOffsetY  [已实现]
int lw_00f6d528(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetAnchorOffsetY();
  return 0;
}

// 0x00f6d5a4  UITolua:79  LayoutFrame::GetAnchorOffsetX  [已实现]
int lw_00f6d5a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetAnchorOffsetX();
  return 0;
}

// 0x00f6d620  UITolua:78  LayoutFrame::IsShownSelf  [骨架空体]
int lw_00f6d620(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->IsShownSelf();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6d694  UITolua:77  LayoutFrame::IsShown  [已实现]
int lw_00f6d694(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->IsShown();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6dca8  UITolua:108  LayoutFrame::getAbsRect  [已实现]
int lw_00f6dca8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->getAbsRect();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00f6ea7c  UITolua:111  LayoutFrame::getRootFrameName  [骨架空体]
int lw_00f6ea7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  LayoutFrame *self = (LayoutFrame *)::LuaWrap::Self(L, 1, "LayoutFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRootFrameName();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

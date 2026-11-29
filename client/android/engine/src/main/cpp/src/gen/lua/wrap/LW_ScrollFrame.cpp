// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ScrollFrame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ScrollFrame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5e9b8  UITolua:430  ScrollFrame::SetHorizonalScrollRange  [已实现]
int lw_00f5e9b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetHorizonalScrollRange(a2);
  return 0;
}

// 0x00f5ea58  UITolua:428  ScrollFrame::IncreaseHorizonalScroll  [骨架空体]
int lw_00f5ea58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->IncreaseHorizonalScroll(a2);
  return 0;
}

// 0x00f5eaf8  UITolua:427  ScrollFrame::SetHorizonalScroll  [骨架空体]
int lw_00f5eaf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetHorizonalScroll(a2);
  return 0;
}

// 0x00f5eb98  UITolua:425  ScrollFrame::SetVerticalScrollRange  [已实现]
int lw_00f5eb98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetVerticalScrollRange(a2);
  return 0;
}

// 0x00f5ec38  UITolua:423  ScrollFrame::IncreaseVerticalScroll  [骨架空体]
int lw_00f5ec38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->IncreaseVerticalScroll(a2);
  return 0;
}

// 0x00f5ecd8  UITolua:422  ScrollFrame::SetVerticalScroll  [骨架空体]
int lw_00f5ecd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetVerticalScroll(a2);
  return 0;
}

// 0x00f5ed78  UITolua:421  ScrollFrame::IncreaseScrollChildRect  [骨架空体]
int lw_00f5ed78(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->IncreaseScrollChildRect(a2, a3);
  return 0;
}

// 0x00f5ee38  UITolua:420  ScrollFrame::SetScrollChildRect  [骨架空体]
int lw_00f5ee38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->SetScrollChildRect(a2, a3);
  return 0;
}

// 0x00f5eef8  UITolua:418  ScrollFrame::SetValueStep  [已实现]
int lw_00f5eef8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetValueStep(a2);
  return 0;
}

// 0x00f6a738  UITolua:431  ScrollFrame::GetHorizonalScrollRange  [骨架空体]
int lw_00f6a738(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetHorizonalScrollRange();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a7b4  UITolua:429  ScrollFrame::GetHorizonalOffset  [骨架空体]
int lw_00f6a7b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetHorizonalOffset();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a830  UITolua:426  ScrollFrame::GetVerticalScrollRange  [骨架空体]
int lw_00f6a830(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetVerticalScrollRange();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a8ac  UITolua:424  ScrollFrame::GetVerticalOffset  [骨架空体]
int lw_00f6a8ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetVerticalOffset();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a928  UITolua:419  ScrollFrame::GetValueStep  [骨架空体]
int lw_00f6a928(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetValueStep();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6a9a4  UITolua:417  ScrollFrame::CalHorizonalScrollRange  [已实现]
int lw_00f6a9a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->CalHorizonalScrollRange();
  return 0;
}

// 0x00f6aa0c  UITolua:416  ScrollFrame::CalVerticalScrollRange  [已实现]
int lw_00f6aa0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ScrollFrame *self = (ScrollFrame *)::LuaWrap::Self(L, 1, "ScrollFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->CalVerticalScrollRange();
  return 0;
}

}  // namespace LuaWrapFn

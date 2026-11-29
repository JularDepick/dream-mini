// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SlidingFrame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SlidingFrame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5c8c0  UITolua:536  SlidingFrame::setWheelDeal  [已实现]
int lw_00f5c8c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setWheelDeal(a2);
  return 0;
}

// 0x00f5c950  UITolua:535  SlidingFrame::TileLayout  [骨架空体]
int lw_00f5c950(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  undefined4 r = self->TileLayout(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5ca78  UITolua:533  SlidingFrame::setDealMsg  [已实现]
int lw_00f5ca78(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setDealMsg(a2);
  return 0;
}

// 0x00f5cb08  UITolua:531  SlidingFrame::setCurOffsetY  [已实现]
int lw_00f5cb08(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurOffsetY(a2);
  return 0;
}

// 0x00f5cba8  UITolua:529  SlidingFrame::setCurOffsetX  [已实现]
int lw_00f5cba8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurOffsetX(a2);
  return 0;
}

// 0x00f5cc48  UITolua:528  SlidingFrame::setMovestartY  [已实现]
int lw_00f5cc48(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setMovestartY(a2);
  return 0;
}

// 0x00f5cce8  UITolua:527  SlidingFrame::setMovestartX  [已实现]
int lw_00f5cce8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setMovestartX(a2);
  return 0;
}

// 0x00f5cd88  UITolua:526  SlidingFrame::setSlidingY  [已实现]
int lw_00f5cd88(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setSlidingY(a2);
  return 0;
}

// 0x00f5cea0  UITolua:522  SlidingFrame::setSlidingPlaneSize  [已实现]
int lw_00f5cea0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setSlidingPlaneSize(a2, a3);
  return 0;
}

// 0x00f6992c  UITolua:532  SlidingFrame::getCurOffsetY  [骨架空体]
int lw_00f6992c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurOffsetY();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f699a8  UITolua:530  SlidingFrame::getCurOffsetX  [骨架空体]
int lw_00f699a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurOffsetX();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f69aa0  UITolua:525  SlidingFrame::getCanMoveBottomDistance  [已实现]
int lw_00f69aa0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCanMoveBottomDistance();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f69b1c  UITolua:524  SlidingFrame::getCanMoveLeftDistance  [骨架空体]
int lw_00f69b1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCanMoveLeftDistance();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f69b98  UITolua:523  SlidingFrame::getCanMoveTopDistance  [骨架空体]
int lw_00f69b98(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCanMoveTopDistance();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f69c14  UITolua:521  SlidingFrame::resetOffsetPos  [已实现]
int lw_00f69c14(lua_State *L) {
  ++::LuaWrap::g_calls;
  SlidingFrame *self = (SlidingFrame *)::LuaWrap::Self(L, 1, "SlidingFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetOffsetPos();
  return 0;
}

}  // namespace LuaWrapFn

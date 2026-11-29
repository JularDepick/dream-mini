// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ListViewFrame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ListViewFrame.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5a918  UITolua:652  ListViewFrame::scrollTo  [已实现]
int lw_00f5a918(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->scrollTo(a2);
  return 0;
}

// 0x00f5a9b8  UITolua:646  ListViewFrame::setDirection  [已实现]
int lw_00f5a9b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  CCScrollViewDirection *p2 = (CCScrollViewDirection *)::LuaWrap::Self(L, 2, "CCScrollViewDirection");
  if (!p2) return ::LuaWrap::MissArg();
  self->setDirection(*p2);
  return 0;
}

// 0x00f5aa58  UITolua:645  ListViewFrame::cellAtIndex  [已实现]
int lw_00f5aa58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->cellAtIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5ab08  UITolua:644  ListViewFrame::dequeueCell  [骨架空体]
int lw_00f5ab08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int r = self->dequeueCell(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f5abf0  UITolua:643  ListViewFrame::removeCellAtIndex  [骨架空体]
int lw_00f5abf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removeCellAtIndex(a2);
  return 0;
}

// 0x00f5ac90  UITolua:642  ListViewFrame::insertCellAtIndex  [已实现]
int lw_00f5ac90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->insertCellAtIndex(a2);
  return 0;
}

// 0x00f5add0  UITolua:641  ListViewFrame::initData  [骨架空体]
int lw_00f5add0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  self->initData(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00f6887c  UITolua:651  ListViewFrame::scrollToBottom  [已实现]
int lw_00f6887c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->scrollToBottom();
  return 0;
}

// 0x00f688e4  UITolua:650  ListViewFrame::scrollToTop  [已实现]
int lw_00f688e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->scrollToTop();
  return 0;
}

// 0x00f6894c  UITolua:649  ListViewFrame::GetTotalPageIndex  [骨架空体]
int lw_00f6894c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetTotalPageIndex();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f689c8  UITolua:648  ListViewFrame::GetCurPageIndex  [骨架空体]
int lw_00f689c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetCurPageIndex();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f68a44  UITolua:647  ListViewFrame::getDirection  [骨架空体]
int lw_00f68a44(lua_State *L) {
  ++::LuaWrap::g_calls;
  ListViewFrame *self = (ListViewFrame *)::LuaWrap::Self(L, 1, "ListViewFrame");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getDirection();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

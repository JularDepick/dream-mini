// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldStorageBox: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WorldStorageBox.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b638e8  ClientToLua:1995  WorldStorageBox::index2Grid  [骨架空体]
int lw_00b638e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldStorageBox *self = (WorldStorageBox *)::LuaWrap::Self(L, 1, "WorldStorageBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->index2Grid(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be2308  ClientToLua:1996  WorldStorageBox::removeItemByIndex  [骨架空体]
int lw_00be2308(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldStorageBox *self = (WorldStorageBox *)::LuaWrap::Self(L, 1, "WorldStorageBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->removeItemByIndex(a2, a3);
  return 0;
}

// 0x00be24b0  ClientToLua:1991  WorldStorageBox::checkEmptyGrid  [骨架空体]
int lw_00be24b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldStorageBox *self = (WorldStorageBox *)::LuaWrap::Self(L, 1, "WorldStorageBox");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->checkEmptyGrid(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05f88  ClientToLua:1994  WorldStorageBox::getGridCount  [骨架空体]
int lw_00c05f88(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldStorageBox *self = (WorldStorageBox *)::LuaWrap::Self(L, 1, "WorldStorageBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getGridCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c38700  ClientToLua:1993  WorldStorageBox::getGridNum  [骨架空体]
int lw_00c38700(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldStorageBox *self = (WorldStorageBox *)::LuaWrap::Self(L, 1, "WorldStorageBox");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getGridNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

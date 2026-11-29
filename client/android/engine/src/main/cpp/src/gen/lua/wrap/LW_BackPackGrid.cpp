// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BackPackGrid: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BackPackGrid.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00be2ad8  ClientToLua:1883  BackPackGrid::setDuration  [已实现]
int lw_00be2ad8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setDuration(a2);
  return 0;
}

// 0x00be2b78  ClientToLua:1879  BackPackGrid::addEnchant  [已实现]
int lw_00be2b78(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->addEnchant(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be2c40  ClientToLua:1877  BackPackGrid::setSidStr  [已实现]
int lw_00be2c40(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setSidStr(a2);
  return 0;
}

// 0x00be2cc8  ClientToLua:1875  BackPackGrid::setUserdataStr  [骨架空体]
int lw_00be2cc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setUserdataStr(a2);
  return 0;
}

// 0x00be2d50  ClientToLua:1866  BackPackGrid::setItem  [骨架空体]
int lw_00be2d50(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  BackPackGrid *p2 = (BackPackGrid *)::LuaWrap::Self(L, 2, "BackPackGrid");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setItem(*p2, a3);
  return 0;
}

// 0x00c2af78  ClientToLua:1882  BackPackGrid::isEmpty  [骨架空体]
int lw_00c2af78(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isEmpty();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c2afec  ClientToLua:1881  BackPackGrid::getIndex  [骨架空体]
int lw_00c2afec(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getIndex();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2b068  ClientToLua:1874  BackPackGrid::getItemMeshType  [已实现]
int lw_00c2b068(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getItemMeshType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2b0e4  ClientToLua:1873  BackPackGrid::getMaxDuration  [已实现]
int lw_00c2b0e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  self->getMaxDuration();
  return 0;
}

// 0x00c2b160  ClientToLua:1872  BackPackGrid::getDuration  [骨架空体]
int lw_00c2b160(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getDuration();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2b1dc  ClientToLua:1871  BackPackGrid::getMaxStack  [已实现]
int lw_00c2b1dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMaxStack();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2b258  ClientToLua:1870  BackPackGrid::getNum  [骨架空体]
int lw_00c2b258(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2b2d4  ClientToLua:1869  BackPackGrid::getSrcItemID  [已实现]
int lw_00c2b2d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSrcItemID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2b350  ClientToLua:1868  BackPackGrid::getInvolvedID  [已实现]
int lw_00c2b350(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getInvolvedID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2b3cc  ClientToLua:1867  BackPackGrid::getItemID  [已实现]
int lw_00c2b3cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getItemID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2b448  ClientToLua:1865  BackPackGrid::clear  [已实现]
int lw_00c2b448(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPackGrid *self = (BackPackGrid *)::LuaWrap::Self(L, 1, "BackPackGrid");
  if (!self) return ::LuaWrap::MissSelf();
  self->clear();
  return 0;
}

}  // namespace LuaWrapFn

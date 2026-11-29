// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldList: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WorldList.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bc4e68  ClientToLua:3777  WorldList::findWorldDesc  [骨架空体]
int lw_00bc4e68(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  void *r = (void *)self->findWorldDesc(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bc4f18  ClientToLua:3776  WorldList::getWorldGameLabel  [骨架空体]
int lw_00bc4f18(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getWorldGameLabel(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc4fc8  ClientToLua:3775  WorldList::getWorldDesc  [骨架空体]
int lw_00bc4fc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getWorldDesc(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24a3c  ClientToLua:3783  WorldList::getRecentlyOpenedWorldId  [骨架空体]
int lw_00c24a3c(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  undefined8 r = self->getRecentlyOpenedWorldId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24ab8  ClientToLua:3782  WorldList::getDownRecordNum  [骨架空体]
int lw_00c24ab8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getDownRecordNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24b34  ClientToLua:3781  WorldList::getMyCreateRecordNum  [骨架空体]
int lw_00c24b34(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMyCreateRecordNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24bb0  ClientToLua:3780  WorldList::getDownWorldNum  [骨架空体]
int lw_00c24bb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getDownWorldNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24c2c  ClientToLua:3779  WorldList::getMyCreateWorldNum  [骨架空体]
int lw_00c24c2c(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMyCreateWorldNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24ca8  ClientToLua:3778  WorldList::getNumOpenWorld  [骨架空体]
int lw_00c24ca8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  self->getNumOpenWorld();
  return 0;
}

// 0x00c24d24  ClientToLua:3774  WorldList::getNumWorld  [骨架空体]
int lw_00c24d24(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldList *self = (WorldList *)::LuaWrap::Self(L, 1, "WorldList");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNumWorld();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_HomeChest: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/HomeChest.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00baafb8  ClientToLua:7204  HomeChest::getChestGiftItem  [骨架空体]
int lw_00baafb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getChestGiftItem(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bab068  ClientToLua:7202  HomeChest::getVisitInfo  [骨架空体]
int lw_00bab068(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getVisitInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bab118  ClientToLua:7200  HomeChest::getChestInfo  [骨架空体]
int lw_00bab118(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getChestInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1cbcc  ClientToLua:7203  HomeChest::getChestGiftItemsNum  [骨架空体]
int lw_00c1cbcc(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getChestGiftItemsNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1cc48  ClientToLua:7201  HomeChest::getVisitInfosNum  [骨架空体]
int lw_00c1cc48(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getVisitInfosNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ccc4  ClientToLua:7199  HomeChest::getChestInfosNum  [骨架空体]
int lw_00c1ccc4(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getChestInfosNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1cd40  ClientToLua:7198  HomeChest::isFreeOpenGrowUp  [骨架空体]
int lw_00c1cd40(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isFreeOpenGrowUp();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1cdb4  ClientToLua:7197  HomeChest::getChestGiftInfo  [骨架空体]
int lw_00c1cdb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getChestGiftInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ce30  ClientToLua:7196  HomeChest::getBuddyChestTreeLevel  [骨架空体]
int lw_00c1ce30(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBuddyChestTreeLevel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ceac  ClientToLua:7195  HomeChest::getSelfChestTreeInfo  [骨架空体]
int lw_00c1ceac(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeChest *self = (HomeChest *)::LuaWrap::Self(L, 1, "HomeChest");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSelfChestTreeInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

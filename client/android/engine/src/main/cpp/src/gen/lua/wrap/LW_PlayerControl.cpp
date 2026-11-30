// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_PlayerControl: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/PlayerControl.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b58268  ClientToLua:3312  PlayerControl::setSpectatorType  [骨架空体]
int lw_00b58268(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  PLAYER_SPECTATOR_TYPE *p2 = (PLAYER_SPECTATOR_TYPE *)::LuaWrap::Self(L, 2, "PLAYER_SPECTATOR_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  self->setSpectatorType(*p2);
  return 0;
}

// 0x00b58308  ClientToLua:3311  PlayerControl::setSpectatorMode  [骨架空体]
int lw_00b58308(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  PLAYER_SPECTATOR_MODE *p2 = (PLAYER_SPECTATOR_MODE *)::LuaWrap::Self(L, 2, "PLAYER_SPECTATOR_MODE");
  if (!p2) return ::LuaWrap::MissArg();
  self->setSpectatorMode(*p2);
  return 0;
}

// 0x00b583a8  ClientToLua:3309  PlayerControl::doReload  [骨架空体]
int lw_00b583a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->doReload(a2, a3);
  return 0;
}

// 0x00b58470  ClientToLua:3308  PlayerControl::moveItem  [骨架空体]
int lw_00b58470(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->moveItem(a2, a3, a4);
  return 0;
}

// 0x00b58558  ClientToLua:3301  PlayerControl::craftItem  [骨架空体]
int lw_00b58558(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->craftItem(a2);
  return 0;
}

// 0x00b585f8  ClientToLua:3299  PlayerControl::sortPack  [骨架空体]
int lw_00b585f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sortPack(a2);
  return 0;
}

// 0x00b58698  ClientToLua:3298  PlayerControl::discardItem  [骨架空体]
int lw_00b58698(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->discardItem(a2, a3);
  return 0;
}

// 0x00b58760  ClientToLua:3297  PlayerControl::mergeItem  [骨架空体]
int lw_00b58760(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->mergeItem(a2, a3);
  return 0;
}

// 0x00b58828  ClientToLua:3296  PlayerControl::swapItem  [骨架空体]
int lw_00b58828(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->swapItem(a2, a3);
  return 0;
}

// 0x00b588f0  ClientToLua:3253  PlayerControl::setCurShortcut  [骨架空体]
int lw_00b588f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurShortcut(a2);
  return 0;
}

// 0x00b61ef8  ClientToLua:3305  PlayerControl::repair  [骨架空体]
int lw_00b61ef8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->repair(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b61ff8  ClientToLua:3304  PlayerControl::storeItem  [骨架空体]
int lw_00b61ff8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->storeItem(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b620d0  ClientToLua:3303  PlayerControl::enchantRandom  [骨架空体]
int lw_00b620d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->enchantRandom(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b62188  ClientToLua:3295  PlayerControl::lootItem  [骨架空体]
int lw_00b62188(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->lootItem(a2, a3);
  return 0;
}

// 0x00b64ad8  ClientToLua:3317  PlayerControl::playAct  [骨架空体]
int lw_00b64ad8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->playAct(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64b88  ClientToLua:3254  PlayerControl::revive  [骨架空体]
int lw_00b64b88(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  uint r = self->revive(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64cb8  ClientToLua:3214  PlayerControl::tryShapeShift  [骨架空体]
int lw_00b64cb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  short a2 = (short)::LuaWrap::Num(L, 2);
  undefined4 r = self->tryShapeShift(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b663f8  ClientToLua:3307  PlayerControl::setItemWithoutLimit  [骨架空体]
int lw_00b663f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  char *a6 = ::LuaWrap::Str(L, 6);
  self->setItemWithoutLimit(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00b66530  ClientToLua:3306  PlayerControl::setItem  [骨架空体]
int lw_00b66530(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  self->setItem(a2, a3, a4, a5);
  return 0;
}

// 0x00b66650  ClientToLua:3293  PlayerControl::setContainerText  [骨架空体]
int lw_00b66650(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->setContainerText(a2, a3);
  return 0;
}

// 0x00bca0c8  ClientToLua:3322  PlayerControl::PickMobBackpack  [骨架空体]
int lw_00bca0c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->PickMobBackpack(a2, a3);
  return 0;
}

// 0x00bca190  ClientToLua:3319  PlayerControl::reqBuyNpcShopSku  [骨架空体]
int lw_00bca190(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->reqBuyNpcShopSku(a2, a3, a4);
  return 0;
}

// 0x00bca278  ClientToLua:3318  PlayerControl::reqGetNpcShopInfo  [骨架空体]
int lw_00bca278(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->reqGetNpcShopInfo(a2);
  return 0;
}

// 0x00bca318  ClientToLua:3316  PlayerControl::isUnlockItemById  [骨架空体]
int lw_00bca318(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->isUnlockItemById(a2);
  return 0;
}

// 0x00bca3c0  ClientToLua:3313  PlayerControl::setToSpectatorPlayerUin  [骨架空体]
int lw_00bca3c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setToSpectatorPlayerUin(a2);
  return 0;
}

// 0x00bca460  ClientToLua:3302  PlayerControl::enchant  [骨架空体]
int lw_00bca460(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int t4 = (int)::LuaWrap::Num(L, 4);
  int *a4 = &t4;
  int r = self->enchant(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcaa18  ClientToLua:3291  PlayerControl::spawnItem  [骨架空体]
int lw_00bcaa18(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int r = self->spawnItem(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcab60  ClientToLua:3290  PlayerControl::getAngleToScreen  [骨架空体]
int lw_00bcab60(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->getAngleToScreen(a2, a3, a4);
  return 0;
}

// 0x00bcac58  ClientToLua:3288  PlayerControl::getPointToScreen  [骨架空体]
int lw_00bcac58(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  ClientActor *a5 = (ClientActor *)::LuaWrap::Self(L, 5, "ClientActor");
  if (!a5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->getPointToScreen(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bcadb8  ClientToLua:3289  PlayerControl::getPointToScreen  [骨架空体]
int lw_00bcadb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->getPointToScreen(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bcaef8  ClientToLua:3286  PlayerControl::setOneKeyBindState  [骨架空体]
int lw_00bcaef8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setOneKeyBindState(a2, a3);
  return 0;
}

// 0x00bcafb8  ClientToLua:3285  PlayerControl::setAllKeyBindState  [骨架空体]
int lw_00bcafb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setAllKeyBindState(a2);
  return 0;
}

// 0x00bcb044  ClientToLua:3281  PlayerControl::changeGameMode  [骨架空体]
int lw_00bcb044(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->changeGameMode(a2);
  return 0;
}

// 0x00bcb0d0  ClientToLua:3279  PlayerControl::doPick  [骨架空体]
int lw_00bcb0d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->doPick((undefined4 *)(uintptr_t)a2, (undefined4 *)(uintptr_t)a3);
  return 0;
}

// 0x00bcb190  ClientToLua:3278  PlayerControl::setMoveInputActive  [骨架空体]
int lw_00bcb190(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setMoveInputActive(a2);
  return 0;
}

// 0x00bcb21c  ClientToLua:3277  PlayerControl::setActionInputActive  [骨架空体]
int lw_00bcb21c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setActionInputActive(a2);
  return 0;
}

// 0x00bcb2a8  ClientToLua:3276  PlayerControl::setInputActive  [骨架空体]
int lw_00bcb2a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setInputActive(a2);
  return 0;
}

// 0x00bcb338  ClientToLua:3275  PlayerControl::pickLiquid  [骨架空体]
int lw_00bcb338(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->pickLiquid(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcb458  ClientToLua:3270  PlayerControl::setTraceBlockState  [骨架空体]
int lw_00bcb458(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setTraceBlockState(a2);
  return 0;
}

// 0x00bcb4e8  ClientToLua:3269  PlayerControl::beginTraceBlock  [骨架空体]
int lw_00bcb4e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->beginTraceBlock(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcb5c0  ClientToLua:3260  PlayerControl::setUIHide  [骨架空体]
int lw_00bcb5c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setUIHide(a2, a3);
  return 0;
}

// 0x00bcb670  ClientToLua:3259  PlayerControl::cancelMoveUp  [骨架空体]
int lw_00bcb670(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->cancelMoveUp(a2);
  return 0;
}

// 0x00bcb710  ClientToLua:3258  PlayerControl::setMoveUp  [骨架空体]
int lw_00bcb710(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setMoveUp(a2);
  return 0;
}

// 0x00bcb7b0  ClientToLua:3255  PlayerControl::playGuideSound2D  [骨架空体]
int lw_00bcb7b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->playGuideSound2D(a2);
  return 0;
}

// 0x00bcb838  ClientToLua:3252  PlayerControl::setBasketBallLockState  [骨架空体]
int lw_00bcb838(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setBasketBallLockState(a2, a3, a4);
  return 0;
}

// 0x00bcb918  ClientToLua:3251  PlayerControl::setAccumulatorState  [骨架空体]
int lw_00bcb918(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setAccumulatorState(a2);
  return 0;
}

// 0x00bcb9b8  ClientToLua:3245  PlayerControl::showUI  [骨架空体]
int lw_00bcb9b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->showUI(a2);
  return 0;
}

// 0x00bcba48  ClientToLua:3243  PlayerControl::setCameraFov  [骨架空体]
int lw_00bcba48(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setCameraFov(a2);
  return 0;
}

// 0x00bcbae8  ClientToLua:3242  PlayerControl::setCameraConfigLookDirEx  [骨架空体]
int lw_00bcbae8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setCameraConfigLookDirEx(a2, a3);
  return 0;
}

// 0x00bcbba8  ClientToLua:3239  PlayerControl::setCameraConfigPositionEx  [骨架空体]
int lw_00bcbba8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setCameraConfigPositionEx(a2, a3, a4);
  return 0;
}

// 0x00bcbc90  ClientToLua:3237  PlayerControl::getCameraConfigPosition  [骨架空体]
int lw_00bcbc90(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->getCameraConfigPosition(a2, a3);
  return 0;
}

// 0x00bcbd88  ClientToLua:3236  PlayerControl::setCameraConfigFov  [骨架空体]
int lw_00bcbd88(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setCameraConfigFov(a2);
  return 0;
}

// 0x00bcbe28  ClientToLua:3234  PlayerControl::setCameraConfigOption  [骨架空体]
int lw_00bcbe28(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned char a2 = (unsigned char)::LuaWrap::Num(L, 2);
  unsigned char a3 = (unsigned char)::LuaWrap::Num(L, 3);
  self->setCameraConfigOption(a2, a3);
  return 0;
}

// 0x00bcbef0  ClientToLua:3233  PlayerControl::getCameraConfigOption  [骨架空体]
int lw_00bcbef0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned char a2 = (unsigned char)::LuaWrap::Num(L, 2);
  self->getCameraConfigOption(a2);
  return 0;
}

// 0x00bcbfa0  ClientToLua:3231  PlayerControl::resetCurCameraConfig  [骨架空体]
int lw_00bcbfa0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->resetCurCameraConfig(a2);
  return 0;
}

// 0x00bcc030  ClientToLua:3230  PlayerControl::setCameraRotate  [骨架空体]
int lw_00bcc030(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setCameraRotate(a2, a3, a4);
  return 0;
}

// 0x00bcc220  ClientToLua:3227  PlayerControl::setBobbingByRocket  [骨架空体]
int lw_00bcc220(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setBobbingByRocket(a2);
  return 0;
}

// 0x00bcc350  ClientToLua:3221  PlayerControl::setViewMode  [骨架空体]
int lw_00bcc350(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setViewMode(a2, a3);
  return 0;
}

// 0x00bcc410  ClientToLua:3220  PlayerControl::findNearOneClientItemPos  [骨架空体]
int lw_00bcc410(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  bool r = self->findNearOneClientItemPos(a2, a3, a4, a5);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bcc558  ClientToLua:3219  PlayerControl::lerpRotationTo  [骨架空体]
int lw_00bcc558(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->lerpRotationTo(a2, a3);
  return 0;
}

// 0x00bcc618  ClientToLua:3217  PlayerControl::setSightMode  [骨架空体]
int lw_00bcc618(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setSightMode(a2);
  return 0;
}

// 0x00be7918  ClientToLua:3323  PlayerControl::resetActorBody  [骨架空体]
int lw_00be7918(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetActorBody();
  return 0;
}

// 0x00be7988  ClientToLua:3300  PlayerControl::sortStorageBox  [骨架空体]
int lw_00be7988(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->sortStorageBox();
  return 0;
}

// 0x00be79f8  ClientToLua:3294  PlayerControl::closePlotDialogue  [骨架空体]
int lw_00be79f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->closePlotDialogue();
  return 0;
}

// 0x00be7a68  ClientToLua:3292  PlayerControl::closeContainer  [骨架空体]
int lw_00be7a68(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->closeContainer();
  return 0;
}

// 0x00c0d8b0  ClientToLua:3213  PlayerControl::doSpecialSkill  [骨架空体]
int lw_00c0d8b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->doSpecialSkill(0, 0, 0, 0);
  return 0;
}

// 0x00c27474  ClientToLua:3315  PlayerControl::CheckSpectatorPlayerShow  [骨架空体]
int lw_00c27474(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->CheckSpectatorPlayerShow();
  return 0;
}

// 0x00c274dc  ClientToLua:3287  PlayerControl::getOverLookAngleToScreen  [骨架空体]
int lw_00c274dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getOverLookAngleToScreen();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27558  ClientToLua:3284  PlayerControl::triggerVehicleshotTip  [骨架空体]
int lw_00c27558(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->triggerVehicleshotTip();
  return 0;
}

// 0x00c275c0  ClientToLua:3283  PlayerControl::triggerNormalshotTip  [骨架空体]
int lw_00c275c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->triggerNormalshotTip();
  return 0;
}

// 0x00c27628  ClientToLua:3282  PlayerControl::triggerHeadshotTip  [骨架空体]
int lw_00c27628(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->triggerHeadshotTip();
  return 0;
}

// 0x00c27690  ClientToLua:3280  PlayerControl::getExtraPickRange  [骨架空体]
int lw_00c27690(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getExtraPickRange();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2770c  ClientToLua:3274  PlayerControl::getCollideInFaceZ  [骨架空体]
int lw_00c2770c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCollideInFaceZ();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27788  ClientToLua:3273  PlayerControl::getCollideInFaceY  [骨架空体]
int lw_00c27788(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCollideInFaceY();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27804  ClientToLua:3272  PlayerControl::getCollideInFaceX  [骨架空体]
int lw_00c27804(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCollideInFaceX();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27880  ClientToLua:3271  PlayerControl::isShowMoveDir  [骨架空体]
int lw_00c27880(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->isShowMoveDir();
  return 0;
}

// 0x00c278f4  ClientToLua:3268  PlayerControl::getBlockLight  [骨架空体]
int lw_00c278f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBlockLight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27970  ClientToLua:3267  PlayerControl::getBlockZ  [骨架空体]
int lw_00c27970(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBlockZ();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c279ec  ClientToLua:3266  PlayerControl::getBlockY  [骨架空体]
int lw_00c279ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBlockY();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27ae4  ClientToLua:3265  PlayerControl::hasSightingTelescope  [骨架空体]
int lw_00c27ae4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->hasSightingTelescope();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27b58  ClientToLua:3264  PlayerControl::setSightingTelescope  [骨架空体]
int lw_00c27b58(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->setSightingTelescope();
  return 0;
}

// 0x00c27bc0  ClientToLua:3257  PlayerControl::OnPlayerEyeOutOfWater  [骨架空体]
int lw_00c27bc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->OnPlayerEyeOutOfWater();
  return 0;
}

// 0x00c27c28  ClientToLua:3256  PlayerControl::OnPlayerEyeEnterWater  [骨架空体]
int lw_00c27c28(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->OnPlayerEyeEnterWater();
  return 0;
}

// 0x00c27c90  ClientToLua:3250  PlayerControl::getDrivingVehicle  [骨架空体]
int lw_00c27c90(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getDrivingVehicle();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27d0c  ClientToLua:3249  PlayerControl::getRidingRocket  [骨架空体]
int lw_00c27d0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRidingRocket();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27d88  ClientToLua:3248  PlayerControl::getRidingHorse  [骨架空体]
int lw_00c27d88(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRidingHorse();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27e04  ClientToLua:3247  PlayerControl::getMountType  [骨架空体]
int lw_00c27e04(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getMountType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c27e80  ClientToLua:3246  PlayerControl::dismountActor  [骨架空体]
int lw_00c27e80(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->dismountActor();
  return 0;
}

// 0x00c27ee8  ClientToLua:3244  PlayerControl::clearAllInputState  [骨架空体]
int lw_00c27ee8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearAllInputState();
  return 0;
}

// 0x00c27f50  ClientToLua:3241  PlayerControl::setCameraConfigLookDir  [骨架空体]
int lw_00c27f50(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->setCameraConfigLookDir();
  return 0;
}

// 0x00c27fb8  ClientToLua:3238  PlayerControl::setCameraConfigPosition  [骨架空体]
int lw_00c27fb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->setCameraConfigPosition();
  return 0;
}

// 0x00c28020  ClientToLua:3235  PlayerControl::getCameraConfigFov  [骨架空体]
int lw_00c28020(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCameraConfigFov();
  return 0;
}

// 0x00c2809c  ClientToLua:3232  PlayerControl::applyCurCameraConfig  [骨架空体]
int lw_00c2809c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->applyCurCameraConfig();
  return 0;
}

// 0x00c28104  ClientToLua:3229  PlayerControl::resetCameraPos  [骨架空体]
int lw_00c28104(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetCameraPos();
  return 0;
}

// 0x00c2816c  ClientToLua:3228  PlayerControl::getCurCameraConfig  [骨架空体]
int lw_00c2816c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCurCameraConfig();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c281e8  ClientToLua:3226  PlayerControl::getBobbingByRocket  [骨架空体]
int lw_00c281e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->getBobbingByRocket();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2825c  ClientToLua:3225  PlayerControl::getViewModeNum  [骨架空体]
int lw_00c2825c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getViewModeNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c282d8  ClientToLua:3218  PlayerControl::resetInput  [骨架空体]
int lw_00c282d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetInput();
  return 0;
}

// 0x00c28340  ClientToLua:3216  PlayerControl::isSightMode  [骨架空体]
int lw_00c28340(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isSightMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c283b4  ClientToLua:3215  PlayerControl::isInsideNoOxygenBlock  [骨架空体]
int lw_00c283b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isInsideNoOxygenBlock();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2c1f8  ClientToLua:3240  PlayerControl::getCameraConfigLookDir  [骨架空体]
int lw_00c2c1f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->getCameraConfigLookDir();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c38288  ClientToLua:3310  PlayerControl::takeAccountItemsToHost  [骨架空体]
int lw_00c38288(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerControl *self = (PlayerControl *)::LuaWrap::Self(L, 1, "PlayerControl");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->takeAccountItemsToHost(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

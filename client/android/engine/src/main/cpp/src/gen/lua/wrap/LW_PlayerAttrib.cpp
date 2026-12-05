// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_PlayerAttrib: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/PlayerAttrib.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b5a4d0  ClientToLua:2393  PlayerAttrib::ApplyWeaponEnchantEffect  [骨架空体]
int lw_00b5a4d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  self->ApplyWeaponEnchantEffect(a2);
  return 0;
}

// 0x00b62700  ClientToLua:2396  PlayerAttrib::getMoveSpeed  [骨架空体]
int lw_00b62700(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMoveSpeed(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdce48  ClientToLua:2399  PlayerAttrib::setFoodMaxLevel  [骨架空体]
int lw_00bdce48(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setFoodMaxLevel(a2);
  return 0;
}

// 0x00bdcee8  ClientToLua:2398  PlayerAttrib::setItemAttAction  [骨架空体]
int lw_00bdcee8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->setItemAttAction(a2, a3, a4);
  return 0;
}

// 0x00bdcfc8  ClientToLua:2397  PlayerAttrib::onCurToolUsed  [骨架空体]
int lw_00bdcfc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->onCurToolUsed(a2, a3);
  return 0;
}

// 0x00bdd128  ClientToLua:2395  PlayerAttrib::setMoveSpeed  [骨架空体]
int lw_00bdd128(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setMoveSpeed(a2);
  return 0;
}

// 0x00bdd1c8  ClientToLua:2391  PlayerAttrib::getPlayerBaseAttr  [骨架空体]
int lw_00bdd1c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getPlayerBaseAttr(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdd278  ClientToLua:2390  PlayerAttrib::initPlayerBaseAttr  [骨架空体]
int lw_00bdd278(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->initPlayerBaseAttr(a2);
  return 0;
}

// 0x00bdd318  ClientToLua:2389  PlayerAttrib::getLevelSumExp  [骨架空体]
int lw_00bdd318(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getLevelSumExp(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdd3c8  ClientToLua:2388  PlayerAttrib::getLevelExp  [骨架空体]
int lw_00bdd3c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getLevelExp(a2);
  return 0;
}

// 0x00bdd478  ClientToLua:2386  PlayerAttrib::setCurLevelExp  [骨架空体]
int lw_00bdd478(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurLevelExp(a2);
  return 0;
}

// 0x00bdd518  ClientToLua:2385  PlayerAttrib::setCurLevel  [骨架空体]
int lw_00bdd518(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurLevel(a2);
  return 0;
}

// 0x00bdd5b8  ClientToLua:2382  PlayerAttrib::addLevelModelExp  [骨架空体]
int lw_00bdd5b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addLevelModelExp(a2);
  return 0;
}

// 0x00bdd658  ClientToLua:2381  PlayerAttrib::addExp  [骨架空体]
int lw_00bdd658(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addExp(a2);
  return 0;
}

// 0x00bdd6f8  ClientToLua:2380  PlayerAttrib::setExp  [骨架空体]
int lw_00bdd6f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setExp(a2);
  return 0;
}

// 0x00bdd798  ClientToLua:2378  PlayerAttrib::useStamina  [骨架空体]
int lw_00bdd798(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  STAMINA_METHOD *p2 = (STAMINA_METHOD *)::LuaWrap::Self(L, 2, "STAMINA_METHOD");
  if (!p2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->useStamina(*p2, a3);
  return 0;
}

// 0x00bdd868  ClientToLua:2377  PlayerAttrib::eatFood  [骨架空体]
int lw_00bdd868(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->eatFood(a2, a3);
  return 0;
}

// 0x00be8248  ClientToLua:2394  PlayerAttrib::SyncWeaponEnchantEffect  [骨架空体]
int lw_00be8248(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  self->SyncWeaponEnchantEffect();
  return 0;
}

// 0x00c2a1d0  ClientToLua:2400  PlayerAttrib::getFoodMaxLevel  [骨架空体]
int lw_00c2a1d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  self->getFoodMaxLevel();
  return 0;
}

// 0x00c2a24c  ClientToLua:2387  PlayerAttrib::getMaxLevel  [骨架空体]
int lw_00c2a24c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMaxLevel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a2c8  ClientToLua:2384  PlayerAttrib::getCurLevelExp  [骨架空体]
int lw_00c2a2c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurLevelExp();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a344  ClientToLua:2383  PlayerAttrib::getCurLevel  [骨架空体]
int lw_00c2a344(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurLevel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a3c0  ClientToLua:2379  PlayerAttrib::getExp  [骨架空体]
int lw_00c2a3c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getExp();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a43c  ClientToLua:2376  PlayerAttrib::getFoodSatLevel  [骨架空体]
int lw_00c2a43c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t const r = self->getFoodSatLevel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a4b8  ClientToLua:2375  PlayerAttrib::getFoodLevel  [骨架空体]
int lw_00c2a4b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PlayerAttrib *self = (PlayerAttrib *)::LuaWrap::Self(L, 1, "PlayerAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  self->getFoodLevel();
  return 0;
}

}  // namespace LuaWrapFn

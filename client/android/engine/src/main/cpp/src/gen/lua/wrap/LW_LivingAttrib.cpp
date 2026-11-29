// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_LivingAttrib: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/LivingAttrib.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b5a628  ClientToLua:2350  LivingAttrib::staminaUsed  [骨架空体]
int lw_00b5a628(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->staminaUsed(a2);
  return 0;
}

// 0x00bdd928  ClientToLua:2359  LivingAttrib::getAromrPointWithStatus  [骨架空体]
int lw_00bdd928(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  ATTACK_TYPE *p2 = (ATTACK_TYPE *)::LuaWrap::Self(L, 2, "ATTACK_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->getAromrPointWithStatus(*p2, a3);
  return 0;
}

// 0x00bdd9f8  ClientToLua:2358  LivingAttrib::getAttackPointWithStatus  [骨架空体]
int lw_00bdd9f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  ATTACK_TYPE *p2 = (ATTACK_TYPE *)::LuaWrap::Self(L, 2, "ATTACK_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->getAttackPointWithStatus(*p2, a3);
  return 0;
}

// 0x00bddac8  ClientToLua:2357  LivingAttrib::getHurtPointWithStatus  [骨架空体]
int lw_00bddac8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  ATTACK_TYPE *p2 = (ATTACK_TYPE *)::LuaWrap::Self(L, 2, "ATTACK_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  ClientActor *a4 = (ClientActor *)::LuaWrap::Self(L, 4, "ClientActor");
  if (!a4) return ::LuaWrap::MissArg();
  self->getHurtPointWithStatus(*p2, a3, a4);
  return 0;
}

// 0x00bddbc0  ClientToLua:2356  LivingAttrib::getArmorPoint  [骨架空体]
int lw_00bddbc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  ATTACK_TYPE *p2 = (ATTACK_TYPE *)::LuaWrap::Self(L, 2, "ATTACK_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  self->getArmorPoint(*p2);
  return 0;
}

// 0x00bddc70  ClientToLua:2355  LivingAttrib::getAttackPoint  [骨架空体]
int lw_00bddc70(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  ATTACK_TYPE *p2 = (ATTACK_TYPE *)::LuaWrap::Self(L, 2, "ATTACK_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->getAttackPoint(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bddd20  ClientToLua:2354  LivingAttrib::setArmorBaseLua  [骨架空体]
int lw_00bddd20(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setArmorBaseLua(a2, a3);
  return 0;
}

// 0x00bddde0  ClientToLua:2353  LivingAttrib::getArmorBaseLua  [骨架空体]
int lw_00bddde0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getArmorBaseLua(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdde90  ClientToLua:2352  LivingAttrib::setAttackBaseLua  [骨架空体]
int lw_00bdde90(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setAttackBaseLua(a2, a3);
  return 0;
}

// 0x00bddf50  ClientToLua:2351  LivingAttrib::getAttackBaseLua  [骨架空体]
int lw_00bddf50(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getAttackBaseLua(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bde000  ClientToLua:2349  LivingAttrib::getArmorPointLua  [骨架空体]
int lw_00bde000(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getArmorPointLua(a2);
  return 0;
}

// 0x00bde0b0  ClientToLua:2347  LivingAttrib::attackedByBuff  [骨架空体]
int lw_00bde0b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->attackedByBuff(a2, a3);
  return 0;
}

// 0x00bde170  ClientToLua:2346  LivingAttrib::removeEnchant  [骨架空体]
int lw_00bde170(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->removeEnchant(a2, a3);
  return 0;
}

// 0x00bde240  ClientToLua:2345  LivingAttrib::addEnchant  [骨架空体]
int lw_00bde240(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->addEnchant(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bde330  ClientToLua:2344  LivingAttrib::getModAttrib  [骨架空体]
int lw_00bde330(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getModAttrib(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bde3e0  ClientToLua:2343  LivingAttrib::addModAttrib  [骨架空体]
int lw_00bde3e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->addModAttrib(a2, a3);
  return 0;
}

// 0x00bde4a0  ClientToLua:2341  LivingAttrib::SetBuffTick  [骨架空体]
int lw_00bde4a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetBuffTick(a2, a3, a4);
  return 0;
}

// 0x00bde588  ClientToLua:2340  LivingAttrib::getBuffInfo  [骨架空体]
int lw_00bde588(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getBuffInfo(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bde658  ClientToLua:2339  LivingAttrib::getBuffNumById  [骨架空体]
int lw_00bde658(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBuffNumById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bde708  ClientToLua:2335  LivingAttrib::clearBuff  [骨架空体]
int lw_00bde708(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->clearBuff(a2);
  return 0;
}

// 0x00bde798  ClientToLua:2334  LivingAttrib::hasBuffByNature  [骨架空体]
int lw_00bde798(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->hasBuffByNature(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bde840  ClientToLua:2333  LivingAttrib::getBuffIndex  [骨架空体]
int lw_00bde840(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBuffIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bde8f0  ClientToLua:2332  LivingAttrib::hasBuff  [骨架空体]
int lw_00bde8f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->hasBuff(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bde9c8  ClientToLua:2331  LivingAttrib::removeBuffByNature  [骨架空体]
int lw_00bde9c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removeBuffByNature(a2);
  return 0;
}

// 0x00bdea68  ClientToLua:2330  LivingAttrib::removeBuffByIndex  [骨架空体]
int lw_00bdea68(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removeBuffByIndex(a2);
  return 0;
}

// 0x00bdeb08  ClientToLua:2329  LivingAttrib::removeBuff  [骨架空体]
int lw_00bdeb08(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->removeBuff(a2, a3, a4);
  return 0;
}

// 0x00bdebe8  ClientToLua:2328  LivingAttrib::addBuffOnLoad  [骨架空体]
int lw_00bdebe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addBuffOnLoad(a2, a3, a4);
  return 0;
}

// 0x00bdecd0  ClientToLua:2327  LivingAttrib::addBuff  [骨架空体]
int lw_00bdecd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addBuff(a2, a3, a4, a5);
  return 0;
}

// 0x00bdede8  ClientToLua:2326  LivingAttrib::addBuffTimeExtended  [骨架空体]
int lw_00bdede8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->addBuffTimeExtended(a2, a3, a4);
  return 0;
}

// 0x00bdeed0  ClientToLua:2325  LivingAttrib::addOxygen  [骨架空体]
int lw_00bdeed0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  void *r = (void *)self->addOxygen(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c2a5b0  ClientToLua:2348  LivingAttrib::hasNeedSwitchTPSBuff  [骨架空体]
int lw_00c2a5b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  char r = self->hasNeedSwitchTPSBuff();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a624  ClientToLua:2342  LivingAttrib::isActionDisabled  [骨架空体]
int lw_00c2a624(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  char r = self->isActionDisabled();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a714  ClientToLua:2338  LivingAttrib::clearAllBadBuff  [骨架空体]
int lw_00c2a714(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearAllBadBuff();
  return 0;
}

// 0x00c2a77c  ClientToLua:2337  LivingAttrib::clearRandomBadBuff  [骨架空体]
int lw_00c2a77c(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearRandomBadBuff();
  return 0;
}

// 0x00c2a7e4  ClientToLua:2336  LivingAttrib::clearRandomBuff  [骨架空体]
int lw_00c2a7e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  LivingAttrib *self = (LivingAttrib *)::LuaWrap::Self(L, 1, "LivingAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearRandomBuff();
  return 0;
}

}  // namespace LuaWrapFn

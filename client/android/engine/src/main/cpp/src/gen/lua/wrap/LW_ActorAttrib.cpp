// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorAttrib: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorAttrib.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b5a6c8  ClientToLua:2303  ActorAttrib::addHP  [骨架空体]
int lw_00b5a6c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorAttrib *self = (ActorAttrib *)::LuaWrap::Self(L, 1, "ActorAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->addHP(a2);
  return 0;
}

// 0x00bdef70  ClientToLua:2318  ActorAttrib::getSpeedAtt  [骨架空体]
int lw_00bdef70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorAttrib *self = (ActorAttrib *)::LuaWrap::Self(L, 1, "ActorAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getSpeedAtt(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdf020  ClientToLua:2317  ActorAttrib::setSpeedAtt  [骨架空体]
int lw_00bdf020(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorAttrib *self = (ActorAttrib *)::LuaWrap::Self(L, 1, "ActorAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setSpeedAtt(a2, a3);
  return 0;
}

// 0x00bdf0e0  ClientToLua:2316  ActorAttrib::setImmuneType  [骨架空体]
int lw_00bdf0e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorAttrib *self = (ActorAttrib *)::LuaWrap::Self(L, 1, "ActorAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setImmuneType(a2, a3);
  return 0;
}

// 0x00bdf1a0  ClientToLua:2314  ActorAttrib::getImmuneTypeByAttackType  [骨架空体]
int lw_00bdf1a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorAttrib *self = (ActorAttrib *)::LuaWrap::Self(L, 1, "ActorAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getImmuneTypeByAttackType(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdf250  ClientToLua:2306  ActorAttrib::setMaxHP  [骨架空体]
int lw_00bdf250(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorAttrib *self = (ActorAttrib *)::LuaWrap::Self(L, 1, "ActorAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setMaxHP(a2);
  return 0;
}

// 0x00bdf2f0  ClientToLua:2302  ActorAttrib::setHpForTrigger  [骨架空体]
int lw_00bdf2f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorAttrib *self = (ActorAttrib *)::LuaWrap::Self(L, 1, "ActorAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setHpForTrigger(a2);
  return 0;
}

// 0x00c2a84c  ClientToLua:2307  ActorAttrib::getMaxHP  [骨架空体]
int lw_00c2a84c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorAttrib *self = (ActorAttrib *)::LuaWrap::Self(L, 1, "ActorAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMaxHP();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

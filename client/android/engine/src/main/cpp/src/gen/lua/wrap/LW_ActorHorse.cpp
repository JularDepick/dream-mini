// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorHorse: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorHorse.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bab4f8  ClientToLua:7147  ActorHorse::getHorseSkillList  [骨架空体]
int lw_00bab4f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorHorse *self = (ActorHorse *)::LuaWrap::Self(L, 1, "ActorHorse");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->getHorseSkillList(a2, a3, a4, a5);
  return 0;
}

// 0x00bab6f0  ClientToLua:7140  ActorHorse::setShieldCoolingTicks  [骨架空体]
int lw_00bab6f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorHorse *self = (ActorHorse *)::LuaWrap::Self(L, 1, "ActorHorse");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setShieldCoolingTicks(a2);
  return 0;
}

// 0x00c1cf28  ClientToLua:7149  ActorHorse::isTriggerSkillCharge  [骨架空体]
int lw_00c1cf28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorHorse *self = (ActorHorse *)::LuaWrap::Self(L, 1, "ActorHorse");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isTriggerSkillCharge();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c1cf9c  ClientToLua:7148  ActorHorse::getHorseCanAgeTick  [骨架空体]
int lw_00c1cf9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorHorse *self = (ActorHorse *)::LuaWrap::Self(L, 1, "ActorHorse");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getHorseCanAgeTick();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d018  ClientToLua:7139  ActorHorse::getShieldCoolingTicks  [骨架空体]
int lw_00c1d018(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorHorse *self = (ActorHorse *)::LuaWrap::Self(L, 1, "ActorHorse");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getShieldCoolingTicks();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

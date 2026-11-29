// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorLiving: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorLiving.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b597f0  ClientToLua:2779  ActorLiving::setTeam  [骨架空体]
int lw_00b597f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setTeam(a2);
  return 0;
}

// 0x00b59890  ClientToLua:2777  ActorLiving::setCustomScale  [骨架空体]
int lw_00b59890(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setCustomScale(a2);
  return 0;
}

// 0x00b59930  ClientToLua:2774  ActorLiving::setScale  [骨架空体]
int lw_00b59930(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setScale(a2);
  return 0;
}

// 0x00bd9038  ClientToLua:2783  ActorLiving::detachUIModelView  [骨架空体]
int lw_00bd9038(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->detachUIModelView(a2);
  return 0;
}

// 0x00bd90d8  ClientToLua:2782  ActorLiving::attachUIModelView  [骨架空体]
int lw_00bd90d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  ModelView *a2 = (ModelView *)::LuaWrap::Self(L, 2, "ModelView");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->attachUIModelView(a2, a3);
  return 0;
}

// 0x00be8088  ClientToLua:2776  ActorLiving::updateScale  [骨架空体]
int lw_00be8088(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  self->updateScale();
  return 0;
}

// 0x00c059b8  ClientToLua:2775  ActorLiving::getScale  [骨架空体]
int lw_00c059b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getScale();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29908  ClientToLua:2784  ActorLiving::getUIViewBody  [骨架空体]
int lw_00c29908(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getUIViewBody();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c38e08  ClientToLua:2778  ActorLiving::getCustomScale  [骨架空体]
int lw_00c38e08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorLiving *self = (ActorLiving *)::LuaWrap::Self(L, 1, "ActorLiving");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomScale();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

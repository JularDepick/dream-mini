// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_MobAttrib: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/MobAttrib.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b5a568  ClientToLua:2365  MobAttrib::setMoveBaseSpeed  [骨架空体]
int lw_00b5a568(lua_State *L) {
  ++::LuaWrap::g_calls;
  MobAttrib *self = (MobAttrib *)::LuaWrap::Self(L, 1, "MobAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setMoveBaseSpeed(a2, a3);
  return 0;
}

// 0x00b627b0  ClientToLua:2364  MobAttrib::getMoveBaseSpeed  [骨架空体]
int lw_00b627b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MobAttrib *self = (MobAttrib *)::LuaWrap::Self(L, 1, "MobAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMoveBaseSpeed(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b62860  ClientToLua:2363  MobAttrib::getMoveSpeed  [骨架空体]
int lw_00b62860(lua_State *L) {
  ++::LuaWrap::g_calls;
  MobAttrib *self = (MobAttrib *)::LuaWrap::Self(L, 1, "MobAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMoveSpeed(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a534  ClientToLua:2368  MobAttrib::getMaxFood  [骨架空体]
int lw_00c2a534(lua_State *L) {
  ++::LuaWrap::g_calls;
  MobAttrib *self = (MobAttrib *)::LuaWrap::Self(L, 1, "MobAttrib");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMaxFood();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

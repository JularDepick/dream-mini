// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorBall: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorBall.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bab360  ClientToLua:7153  ActorBall::create  [骨架空体]
int lw_00bab360(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBall *self = (ActorBall *)::LuaWrap::Self(L, 1, "ActorBall");
  if (!self) return ::LuaWrap::MissSelf();
  World *a2 = (World *)::LuaWrap::Self(L, 2, "World");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int r = self->create(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

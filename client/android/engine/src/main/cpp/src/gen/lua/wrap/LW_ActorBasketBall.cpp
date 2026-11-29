// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorBasketBall: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorBasketBall.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b8b138  ClientToLua:9537  ActorBasketBall::create  [骨架空体]
int lw_00b8b138(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorBasketBall *self = (ActorBasketBall *)::LuaWrap::Self(L, 1, "ActorBasketBall");
  if (!self) return ::LuaWrap::MissSelf();
  World *a2 = (World *)::LuaWrap::Self(L, 2, "World");
  if (!a2) return ::LuaWrap::MissArg();
  ClientPlayer *a3 = (ClientPlayer *)::LuaWrap::Self(L, 3, "ClientPlayer");
  if (!a3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  int r = self->create(a2, a3, a4, a5, a6, a7, a8, a9);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

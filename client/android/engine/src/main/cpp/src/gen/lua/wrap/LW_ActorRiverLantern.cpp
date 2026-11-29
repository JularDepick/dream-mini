// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorRiverLantern: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorRiverLantern.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bab790  ClientToLua:7071  ActorRiverLantern::create  [骨架空体]
int lw_00bab790(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorRiverLantern *self = (ActorRiverLantern *)::LuaWrap::Self(L, 1, "ActorRiverLantern");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  World *a3 = (World *)::LuaWrap::Self(L, 3, "World");
  if (!a3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->create(a2, a3, a4, a5, a6);
  return 0;
}

}  // namespace LuaWrapFn

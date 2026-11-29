// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorEventListen: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorEventListen.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b8b0b0  ClientToLua:9542  ActorEventListen::RegEvent  [骨架空体]
int lw_00b8b0b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorEventListen *self = (ActorEventListen *)::LuaWrap::Self(L, 1, "ActorEventListen");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->RegEvent(a2);
  return 0;
}

}  // namespace LuaWrapFn

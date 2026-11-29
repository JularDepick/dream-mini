// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorHomeNpc: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorHomeNpc.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7ec30  ClientToLua:10003  ActorHomeNpc::refreshHomeFruitEffect  [骨架空体]
int lw_00b7ec30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorHomeNpc *self = (ActorHomeNpc *)::LuaWrap::Self(L, 1, "ActorHomeNpc");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->refreshHomeFruitEffect(a2, a3);
  return 0;
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ActorGiant: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ActorGiant.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b60ee8  ClientToLua:9108  ActorGiant::setTransformState  [骨架空体]
int lw_00b60ee8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ActorGiant *self = (ActorGiant *)::LuaWrap::Self(L, 1, "ActorGiant");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_ns_ActorGiant_TransformState *p2 = (_cg_ns_ActorGiant_TransformState *)::LuaWrap::Self(L, 2, "_cg_ns_ActorGiant_TransformState");
  if (!p2) return ::LuaWrap::MissArg();
  self->setTransformState((uintptr_t)p2);
  return 0;
}

}  // namespace LuaWrapFn

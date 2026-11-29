// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BaseContainer: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BaseContainer.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b63998  ClientToLua:1887  BaseContainer::index2Grid  [骨架空体]
int lw_00b63998(lua_State *L) {
  ++::LuaWrap::g_calls;
  BaseContainer *self = (BaseContainer *)::LuaWrap::Self(L, 1, "BaseContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->index2Grid(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

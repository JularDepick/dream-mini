// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_HollowShade: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/HollowShade.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5c2f0  UITolua:555  HollowShade::SetShadeRect  [骨架空体]
int lw_00f5c2f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  HollowShade *self = (HollowShade *)::LuaWrap::Self(L, 1, "HollowShade");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->SetShadeRect(a2, a3, a4, a5, a6);
  return 0;
}

}  // namespace LuaWrapFn

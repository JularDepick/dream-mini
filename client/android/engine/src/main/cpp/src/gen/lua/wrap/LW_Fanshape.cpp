// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_Fanshape: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/Fanshape.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5ba08  UITolua:602  Fanshape::SetFanColor  [骨架空体]
int lw_00f5ba08(lua_State *L) {
  ++::LuaWrap::g_calls;
  Fanshape *self = (Fanshape *)::LuaWrap::Self(L, 1, "Fanshape");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetFanColor(a2, a3, a4);
  return 0;
}

// 0x00f5baf0  UITolua:601  Fanshape::SetFanShape  [骨架空体]
int lw_00f5baf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Fanshape *self = (Fanshape *)::LuaWrap::Self(L, 1, "Fanshape");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetFanShape(a2, a3, a4);
  return 0;
}

// 0x00f5bbd8  UITolua:600  Fanshape::SetAngles  [骨架空体]
int lw_00f5bbd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Fanshape *self = (Fanshape *)::LuaWrap::Self(L, 1, "Fanshape");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->SetAngles(a2, a3);
  return 0;
}

// 0x00f5bc98  UITolua:599  Fanshape::SetRadius  [骨架空体]
int lw_00f5bc98(lua_State *L) {
  ++::LuaWrap::g_calls;
  Fanshape *self = (Fanshape *)::LuaWrap::Self(L, 1, "Fanshape");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetRadius(a2);
  return 0;
}

}  // namespace LuaWrapFn

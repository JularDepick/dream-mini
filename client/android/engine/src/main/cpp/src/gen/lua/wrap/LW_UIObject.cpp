// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_UIObject: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/UIObject.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f67d70  UITolua:55  UIObject::SetName  [已实现]
int lw_00f67d70(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIObject *self = (UIObject *)::LuaWrap::Self(L, 1, "UIObject");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetName(a2);
  return 0;
}

// 0x00f6d8d0  UITolua:56  UIObject::GetName  [骨架空体]
int lw_00f6d8d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  UIObject *self = (UIObject *)::LuaWrap::Self(L, 1, "UIObject");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetName();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

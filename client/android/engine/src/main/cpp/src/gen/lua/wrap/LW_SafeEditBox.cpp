// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SafeEditBox: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SafeEditBox.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f67e64  UITolua:716  SafeEditBox::onLostFocus  [骨架空体]
int lw_00f67e64(lua_State *L) {
  ++::LuaWrap::g_calls;
  SafeEditBox *self = (SafeEditBox *)::LuaWrap::Self(L, 1, "SafeEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->onLostFocus();
  return 0;
}

// 0x00f6837c  UITolua:717  SafeEditBox::GetPassWord  [已实现]
int lw_00f6837c(lua_State *L) {
  ++::LuaWrap::g_calls;
  SafeEditBox *self = (SafeEditBox *)::LuaWrap::Self(L, 1, "SafeEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetPassWord();
  return 0;
}

}  // namespace LuaWrapFn

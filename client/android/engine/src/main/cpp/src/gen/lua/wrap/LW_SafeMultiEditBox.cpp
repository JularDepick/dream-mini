// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SafeMultiEditBox: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SafeMultiEditBox.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f67df8  UITolua:721  SafeMultiEditBox::onLostFocus  [骨架空体]
int lw_00f67df8(lua_State *L) {
  ++::LuaWrap::g_calls;
  SafeMultiEditBox *self = (SafeMultiEditBox *)::LuaWrap::Self(L, 1, "SafeMultiEditBox");
  if (!self) return ::LuaWrap::MissSelf();
  self->onLostFocus();
  return 0;
}

}  // namespace LuaWrapFn

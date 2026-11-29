// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_TreeFrame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/TreeFrame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f59f40  UITolua:687  TreeFrame::SetOffsetTree  [已实现]
int lw_00f59f40(lua_State *L) {
  ++::LuaWrap::g_calls;
  TreeFrame *self = (TreeFrame *)::LuaWrap::Self(L, 1, "TreeFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->SetOffsetTree(a2, a3);
  return 0;
}

// 0x00f68564  UITolua:684  TreeFrame::ClearNodes  [已实现]
int lw_00f68564(lua_State *L) {
  ++::LuaWrap::g_calls;
  TreeFrame *self = (TreeFrame *)::LuaWrap::Self(L, 1, "TreeFrame");
  if (!self) return ::LuaWrap::MissSelf();
  self->ClearNodes();
  return 0;
}

}  // namespace LuaWrapFn

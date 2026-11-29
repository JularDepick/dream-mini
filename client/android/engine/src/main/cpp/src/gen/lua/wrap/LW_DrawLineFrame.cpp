// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_DrawLineFrame: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/DrawLineFrame.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f5dd18  UITolua:479  DrawLineFrame::AddPoint  [已实现]
int lw_00f5dd18(lua_State *L) {
  ++::LuaWrap::g_calls;
  DrawLineFrame *self = (DrawLineFrame *)::LuaWrap::Self(L, 1, "DrawLineFrame");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->AddPoint(a2, a3);
  return 0;
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_HonorFrameContainer: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/HonorFrameContainer.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b61738  ClientToLua:10860  HonorFrameContainer::setHonorIdAndLevel  [已实现]
int lw_00b61738(lua_State *L) {
  ++::LuaWrap::g_calls;
  HonorFrameContainer *self = (HonorFrameContainer *)::LuaWrap::Self(L, 1, "HonorFrameContainer");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned short a2 = (unsigned short)::LuaWrap::Num(L, 2);
  unsigned char a3 = (unsigned char)::LuaWrap::Num(L, 3);
  self->setHonorIdAndLevel(a2, a3);
  return 0;
}

}  // namespace LuaWrapFn

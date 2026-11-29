// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SandBoxManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SandBoxManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b808e0  ClientToLua:9872  SandBoxManager::DoEvent  [骨架空体]
int lw_00b808e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SandBoxManager *self = (SandBoxManager *)::LuaWrap::Self(L, 1, "SandBoxManager");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned short a2 = (unsigned short)::LuaWrap::Num(L, 2);
  unsigned char a3 = (unsigned char)::LuaWrap::Num(L, 3);
  unsigned long a4 = (unsigned long)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->DoEvent(a2, a3, a4, a5, a6);
  return 0;
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_AndroidClientManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "platform/AndroidClientManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00be9738  ClientToLua:10011  AndroidClientManager::getPlatform  [已实现]
int lw_00be9738(lua_State *L) {
  ++::LuaWrap::g_calls;
  AndroidClientManager *self = (AndroidClientManager *)::LuaWrap::Self(L, 1, "AndroidClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getPlatform();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0c15c  ClientToLua:10012  AndroidClientManager::isAndroid  [已实现]
int lw_00c0c15c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AndroidClientManager *self = (AndroidClientManager *)::LuaWrap::Self(L, 1, "AndroidClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isAndroid();
  return ::LuaWrap::PushBool(L, r);
}

}  // namespace LuaWrapFn

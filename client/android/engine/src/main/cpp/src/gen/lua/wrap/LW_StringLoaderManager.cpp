// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_StringLoaderManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/StringLoaderManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b720b8  ClientToLua:10649  StringLoaderManager::getDownloadServer  [骨架空体]
int lw_00b720b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  StringLoaderManager *self = (StringLoaderManager *)::LuaWrap::Self(L, 1, "StringLoaderManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getDownloadServer(a2, a3);
  return 0;
}

// 0x00b72180  ClientToLua:10648  StringLoaderManager::updateFailedList  [骨架空体]
int lw_00b72180(lua_State *L) {
  ++::LuaWrap::g_calls;
  StringLoaderManager *self = (StringLoaderManager *)::LuaWrap::Self(L, 1, "StringLoaderManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->updateFailedList(a2, a3);
  return 0;
}

// 0x00b72248  ClientToLua:10647  StringLoaderManager::updateLoadedList  [骨架空体]
int lw_00b72248(lua_State *L) {
  ++::LuaWrap::g_calls;
  StringLoaderManager *self = (StringLoaderManager *)::LuaWrap::Self(L, 1, "StringLoaderManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  self->updateLoadedList(a2, a3);
  return 0;
}

// 0x00b72308  ClientToLua:10646  StringLoaderManager::nextDownloadMap  [骨架空体]
int lw_00b72308(lua_State *L) {
  ++::LuaWrap::g_calls;
  StringLoaderManager *self = (StringLoaderManager *)::LuaWrap::Self(L, 1, "StringLoaderManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->nextDownloadMap(a2);
  return 0;
}

}  // namespace LuaWrapFn

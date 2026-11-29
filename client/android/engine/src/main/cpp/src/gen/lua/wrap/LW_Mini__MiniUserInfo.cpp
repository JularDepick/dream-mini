// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_Mini__MiniUserInfo: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/net/Mini_MiniUserInfo.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f9ef18  ReportToLua:59  MiniUserInfo 构造器 (new, 无 collector)
int lw_00f9ef18(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<Mini::MiniUserInfo>(L, "MiniUserInfo");
}

// 0x00f9ef94  ReportToLua:58  MiniUserInfo 构造器 (new, 无 collector)
int lw_00f9ef94(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<Mini::MiniUserInfo>(L, "MiniUserInfo");
}

}  // namespace LuaWrapFn

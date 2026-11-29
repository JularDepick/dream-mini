// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_Mini__MiniDeviceInfo: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/net/Mini_MiniDeviceInfo.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f9ed34  ReportToLua:38  MiniDeviceInfo 构造器 (new, 无 collector)
int lw_00f9ed34(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<Mini::MiniDeviceInfo>(L, "MiniDeviceInfo");
}

// 0x00f9edb4  ReportToLua:37  MiniDeviceInfo 构造器 (new, 无 collector)
int lw_00f9edb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<Mini::MiniDeviceInfo>(L, "MiniDeviceInfo");
}

}  // namespace LuaWrapFn

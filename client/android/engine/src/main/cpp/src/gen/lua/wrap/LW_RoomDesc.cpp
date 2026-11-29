// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_RoomDesc: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/net/RoomDesc.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c791e8  ClientToLua:3824  RoomDesc 构造器 (new, 无 collector)
int lw_00c791e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<RoomDesc>(L, "RoomDesc");
}

// 0x00c79264  ClientToLua:3823  RoomDesc 构造器 (new, 无 collector)
int lw_00c79264(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<RoomDesc>(L, "RoomDesc");
}

}  // namespace LuaWrapFn

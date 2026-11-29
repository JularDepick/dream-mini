// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_TransferDef: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/TransferDef.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c369c8  ClientToLua:5939  TransferDef 构造器 (new, 无 collector)
int lw_00c369c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<TransferDef>(L, "TransferDef");
}

// 0x00c36a64  ClientToLua:5938  TransferDef 构造器 (new, 无 collector)
int lw_00c36a64(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<TransferDef>(L, "TransferDef");
}

}  // namespace LuaWrapFn

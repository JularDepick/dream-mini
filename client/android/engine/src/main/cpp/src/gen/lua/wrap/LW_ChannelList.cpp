// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ChannelList: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ChannelList.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00c168c8  ClientToLua:10016  ChannelList::isCollapsableDevice  [骨架空体]
int lw_00c168c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ChannelList *self = (ChannelList *)::LuaWrap::Self(L, 1, "ChannelList");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isCollapsableDevice();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

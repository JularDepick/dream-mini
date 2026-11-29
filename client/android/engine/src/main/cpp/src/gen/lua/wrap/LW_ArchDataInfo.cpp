// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ArchDataInfo: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/data/jsonxx_Object.h"
#include "gen/game/ArchDataInfo.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b72de8  ClientToLua:10614  ArchDataInfo::resetByJson  [骨架空体]
int lw_00b72de8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchDataInfo *self = (ArchDataInfo *)::LuaWrap::Self(L, 1, "ArchDataInfo");
  if (!self) return ::LuaWrap::MissSelf();
  jsonxx::Object *p2 = (jsonxx::Object *)::LuaWrap::Self(L, 2, "Object");
  if (!p2) return ::LuaWrap::MissArg();
  self->resetByJson(*p2);
  return 0;
}

// 0x00b72e88  ClientToLua:10613  ArchDataInfo::getInfoJson  [骨架空体]
int lw_00b72e88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchDataInfo *self = (ArchDataInfo *)::LuaWrap::Self(L, 1, "ArchDataInfo");
  if (!self) return ::LuaWrap::MissSelf();
  jsonxx::Object *p2 = (jsonxx::Object *)::LuaWrap::Self(L, 2, "Object");
  if (!p2) return ::LuaWrap::MissArg();
  self->getInfoJson(*p2);
  return 0;
}

// 0x00c35a84  ClientToLua:10610  ArchDataInfo 构造器 (new, 无 collector)
int lw_00c35a84(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<ArchDataInfo>(L, "ArchDataInfo");
}

// 0x00c35b1c  ClientToLua:10612  ArchDataInfo 构造器 (new, 无 collector)
int lw_00c35b1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<ArchDataInfo>(L, "ArchDataInfo");
}

// 0x00c35bc0  ClientToLua:10609  ArchDataInfo 构造器 (new, 无 collector)
int lw_00c35bc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<ArchDataInfo>(L, "ArchDataInfo");
}

// 0x00c35c48  ClientToLua:10611  ArchDataInfo 构造器 (new, 无 collector)
int lw_00c35c48(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<ArchDataInfo>(L, "ArchDataInfo");
}

}  // namespace LuaWrapFn

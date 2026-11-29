// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ImportCustomModelMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ImportCustomModelMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b80a28  ClientToLua:9840  ImportCustomModelMgr::onSwitchAccountSucceed  [骨架空体]
int lw_00b80a28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ImportCustomModelMgr *self = (ImportCustomModelMgr *)::LuaWrap::Self(L, 1, "ImportCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->onSwitchAccountSucceed(a2);
  return 0;
}

// 0x00c172a0  ClientToLua:9839  ImportCustomModelMgr::loadResImportCustomModelData  [骨架空体]
int lw_00c172a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ImportCustomModelMgr *self = (ImportCustomModelMgr *)::LuaWrap::Self(L, 1, "ImportCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadResImportCustomModelData();
  return 0;
}

// 0x00c40f9c  ClientToLua:9848  ImportCustomModelMgr::copyModelZipFromStudioToRes  [骨架空体]
int lw_00c40f9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ImportCustomModelMgr *self = (ImportCustomModelMgr *)::LuaWrap::Self(L, 1, "ImportCustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->copyModelZipFromStudioToRes(a2);
  return 0;
}

}  // namespace LuaWrapFn

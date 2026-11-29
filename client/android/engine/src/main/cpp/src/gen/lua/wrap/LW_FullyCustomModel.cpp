// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_FullyCustomModel: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/FullyCustomModel.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7e038  ClientToLua:10060  FullyCustomModel::getBoneDataByIndex  [骨架空体]
int lw_00b7e038(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModel *self = (FullyCustomModel *)::LuaWrap::Self(L, 1, "FullyCustomModel");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBoneDataByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7e0e8  ClientToLua:10058  FullyCustomModel::checkEditUseCMIsDownloaded  [骨架空体]
int lw_00b7e0e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModel *self = (FullyCustomModel *)::LuaWrap::Self(L, 1, "FullyCustomModel");
  if (!self) return ::LuaWrap::MissSelf();
  FullyCustomBoneData *a2 = (FullyCustomBoneData *)::LuaWrap::Self(L, 2, "FullyCustomBoneData");
  if (!a2) return ::LuaWrap::MissArg();
  self->checkEditUseCMIsDownloaded(a2);
  return 0;
}

// 0x00b7e178  ClientToLua:10057  FullyCustomModel::convert2SmallRoutine  [骨架空体]
int lw_00b7e178(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModel *self = (FullyCustomModel *)::LuaWrap::Self(L, 1, "FullyCustomModel");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->convert2SmallRoutine(a2);
  return 0;
}

// 0x00c16464  ClientToLua:10068  FullyCustomModel::isDownload  [骨架空体]
int lw_00c16464(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModel *self = (FullyCustomModel *)::LuaWrap::Self(L, 1, "FullyCustomModel");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isDownload();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c164d8  ClientToLua:10059  FullyCustomModel::getBoneDataNum  [骨架空体]
int lw_00c164d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  FullyCustomModel *self = (FullyCustomModel *)::LuaWrap::Self(L, 1, "FullyCustomModel");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBoneDataNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_TransferMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/TransferMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b90348  ClientToLua:9290  TransferMgr::useItemForTransfer  [骨架空体]
int lw_00b90348(lua_State *L) {
  ++::LuaWrap::g_calls;
  TransferMgr *self = (TransferMgr *)::LuaWrap::Self(L, 1, "TransferMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientPlayer *a2 = (ClientPlayer *)::LuaWrap::Self(L, 2, "ClientPlayer");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->useItemForTransfer(a2, a3, a4);
  return 0;
}

// 0x00b90428  ClientToLua:9289  TransferMgr::writeToJsonFile  [骨架空体]
int lw_00b90428(lua_State *L) {
  ++::LuaWrap::g_calls;
  TransferMgr *self = (TransferMgr *)::LuaWrap::Self(L, 1, "TransferMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->writeToJsonFile(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b904f0  ClientToLua:9287  TransferMgr::showBlockTransferCoreName  [骨架空体]
int lw_00b904f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  TransferMgr *self = (TransferMgr *)::LuaWrap::Self(L, 1, "TransferMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->showBlockTransferCoreName(a2, a3);
  return 0;
}

// 0x00b905b0  ClientToLua:9286  TransferMgr::transferToTargetPos  [骨架空体]
int lw_00b905b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  TransferMgr *self = (TransferMgr *)::LuaWrap::Self(L, 1, "TransferMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->transferToTargetPos(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b90680  ClientToLua:9285  TransferMgr::deleteTransferRecord  [骨架空体]
int lw_00b90680(lua_State *L) {
  ++::LuaWrap::g_calls;
  TransferMgr *self = (TransferMgr *)::LuaWrap::Self(L, 1, "TransferMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->deleteTransferRecord(a2, a3);
  return 0;
}

// 0x00b90740  ClientToLua:9284  TransferMgr::updateTransferRecord  [骨架空体]
int lw_00b90740(lua_State *L) {
  ++::LuaWrap::g_calls;
  TransferMgr *self = (TransferMgr *)::LuaWrap::Self(L, 1, "TransferMgr");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool r = self->updateTransferRecord(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b907d8  ClientToLua:9283  TransferMgr::getTransferDef  [骨架空体]
int lw_00b907d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  TransferMgr *self = (TransferMgr *)::LuaWrap::Self(L, 1, "TransferMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  void *r = (void *)self->getTransferDef(a2, a3);
  return ::LuaWrap::PushLight(L, r);
}

}  // namespace LuaWrapFn

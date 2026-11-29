// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_CustomModelPacking: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/CustomModelPacking.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b908a8  ClientToLua:9279  CustomModelPacking::lineFrameModelShow  [骨架空体]
int lw_00b908a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->lineFrameModelShow(a2);
  return 0;
}

// 0x00b90938  ClientToLua:9276  CustomModelPacking::getOffsetRange  [骨架空体]
int lw_00b90938(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->getOffsetRange(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b90af8  ClientToLua:9275  CustomModelPacking::setEditData  [骨架空体]
int lw_00b90af8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  PACKING_CM_RORATE_MODE *p5 = (PACKING_CM_RORATE_MODE *)::LuaWrap::Self(L, 5, "PACKING_CM_RORATE_MODE");
  if (!p5) return ::LuaWrap::MissArg();
  self->setEditData(a2, a3, a4, *p5);
  return 0;
}

// 0x00b90c08  ClientToLua:9273  CustomModelPacking::setOperateMode  [骨架空体]
int lw_00b90c08(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  PACKING_CM_MODE *p2 = (PACKING_CM_MODE *)::LuaWrap::Self(L, 2, "PACKING_CM_MODE");
  if (!p2) return ::LuaWrap::MissArg();
  self->setOperateMode(*p2);
  return 0;
}

// 0x00b90ca8  ClientToLua:9272  CustomModelPacking::setOperateDistance  [骨架空体]
int lw_00b90ca8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setOperateDistance(a2);
  return 0;
}

// 0x00c18224  ClientToLua:9274  CustomModelPacking::getEditActorBody  [骨架空体]
int lw_00c18224(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getEditActorBody();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c182a0  ClientToLua:9271  CustomModelPacking::excuteCmdWithRBClicked  [骨架空体]
int lw_00c182a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  self->excuteCmdWithRBClicked();
  return 0;
}

// 0x00c18308  ClientToLua:9270  CustomModelPacking::endPacking  [骨架空体]
int lw_00c18308(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  self->endPacking();
  return 0;
}

// 0x00c18370  ClientToLua:9269  CustomModelPacking::startPacking  [骨架空体]
int lw_00c18370(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  self->startPacking();
  return 0;
}

// 0x00c183d8  ClientToLua:9268  CustomModelPacking::isStartPacking  [骨架空体]
int lw_00c183d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelPacking *self = (CustomModelPacking *)::LuaWrap::Self(L, 1, "CustomModelPacking");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isStartPacking();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

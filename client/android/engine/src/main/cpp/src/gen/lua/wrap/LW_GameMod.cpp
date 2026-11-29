// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_GameMod: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/data/jsonxx_Object.h"
#include "gen/game/GameMod.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bb82d8  ClientToLua:4361  GameMod::getIsCCModType  [骨架空体]
int lw_00bb82d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  CCModType *p2 = (CCModType *)::LuaWrap::Self(L, 2, "CCModType");
  if (!p2) return ::LuaWrap::MissArg();
  bool r = self->getIsCCModType(*p2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bb8380  ClientToLua:4360  GameMod::getShowCellAcceSign  [骨架空体]
int lw_00bb8380(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  AcceSignType *p2 = (AcceSignType *)::LuaWrap::Self(L, 2, "AcceSignType");
  if (!p2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint r = self->getShowCellAcceSign(*p2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb8468  ClientToLua:4359  GameMod::setShowCellAcceSign  [骨架空体]
int lw_00bb8468(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  AcceSignType *p2 = (AcceSignType *)::LuaWrap::Self(L, 2, "AcceSignType");
  if (!p2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->setShowCellAcceSign(*p2, a3, a4, a5);
  return 0;
}

// 0x00bb8578  ClientToLua:4358  GameMod::getShowTabsAcceSign  [骨架空体]
int lw_00bb8578(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  AcceSignType *p2 = (AcceSignType *)::LuaWrap::Self(L, 2, "AcceSignType");
  if (!p2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->getShowTabsAcceSign(*p2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb8640  ClientToLua:4357  GameMod::getShowMainAcceSign  [骨架空体]
int lw_00bb8640(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  AcceSignType *p2 = (AcceSignType *)::LuaWrap::Self(L, 2, "AcceSignType");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->getShowMainAcceSign(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb8798  ClientToLua:4356  GameMod::getIsDefDiscard  [骨架空体]
int lw_00bb8798(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  SubModType *p2 = (SubModType *)::LuaWrap::Self(L, 2, "SubModType");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  DefDisCardType *p4 = (DefDisCardType *)::LuaWrap::Self(L, 4, "DefDisCardType");
  if (!p4) return ::LuaWrap::MissArg();
  bool r = self->getIsDefDiscard(*p2, a3, *p4);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bb8888  ClientToLua:4355  GameMod::resetEnableMod  [骨架空体]
int lw_00bb8888(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  DefDisCardType *p2 = (DefDisCardType *)::LuaWrap::Self(L, 2, "DefDisCardType");
  if (!p2) return ::LuaWrap::MissArg();
  self->resetEnableMod(*p2);
  return 0;
}

// 0x00bb8928  ClientToLua:4354  GameMod::setDefDiscard  [骨架空体]
int lw_00bb8928(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  SubModType *p2 = (SubModType *)::LuaWrap::Self(L, 2, "SubModType");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  DefDisCardType *p4 = (DefDisCardType *)::LuaWrap::Self(L, 4, "DefDisCardType");
  if (!p4) return ::LuaWrap::MissArg();
  self->setDefDiscard(*p2, a3, *p4);
  return 0;
}

// 0x00bb8a10  ClientToLua:4353  GameMod::parseDiscards  [骨架空体]
int lw_00bb8a10(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  jsonxx::Object *p2 = (jsonxx::Object *)::LuaWrap::Self(L, 2, "Object");
  if (!p2) return ::LuaWrap::MissArg();
  uint r = self->parseDiscards(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb8abc  ClientToLua:4350  GameMod::resetEnableFlag  [骨架空体]
int lw_00bb8abc(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->resetEnableFlag(a2);
  return 0;
}

// 0x00bb8b48  ClientToLua:4346  GameMod::getMonsterDef  [骨架空体]
int lw_00bb8b48(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getMonsterDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb8bf8  ClientToLua:4343  GameMod::setModAvatarInfo  [骨架空体]
int lw_00bb8bf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->setModAvatarInfo(a2, a3);
  return 0;
}

// 0x00c2135c  ClientToLua:4367  GameMod::saveCusomModelRef  [骨架空体]
int lw_00c2135c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->saveCusomModelRef();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c213d0  ClientToLua:4364  GameMod::getIsBlockIdBeyond  [骨架空体]
int lw_00c213d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->getIsBlockIdBeyond();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c42898  ClientToLua:4342  GameMod::getModAvatarInfo  [骨架空体]
int lw_00c42898(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameMod *self = (GameMod *)::LuaWrap::Self(L, 1, "GameMod");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getModAvatarInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

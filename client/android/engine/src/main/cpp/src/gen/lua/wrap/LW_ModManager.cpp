// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ModManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ModManager.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b9fec4  ClientToLua:7813  ModManager::getModNumByUUID  [骨架空体]
int lw_00b9fec4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->getModNumByUUID((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9ff60  ClientToLua:7812  ModManager::addMapModByUUID  [骨架空体]
int lw_00b9ff60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->addMapModByUUID((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00ba0058  ClientToLua:7809  ModManager::createGameModByUUID  [骨架空体]
int lw_00ba0058(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->createGameModByUUID((uintptr_t)a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba0120  ClientToLua:7808  ModManager::loadWorldModsFromPkg  [骨架空体]
int lw_00ba0120(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  LoadModFlags *p3 = (LoadModFlags *)::LuaWrap::Self(L, 3, "LoadModFlags");
  if (!p3) return ::LuaWrap::MissArg();
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  long long a5 = (long long)::LuaWrap::Num(L, 5);
  self->loadWorldModsFromPkg((uintptr_t)a2, *p3, a4, a5);
  return 0;
}

// 0x00ba0240  ClientToLua:7807  ModManager::reloadCustomMods  [骨架空体]
int lw_00ba0240(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->reloadCustomMods((uintptr_t)a2);
  return 0;
}

// 0x00ba02c8  ClientToLua:7805  ModManager::SetBiomeMonsterValByID  [骨架空体]
int lw_00ba02c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  BiomeDef *a4 = (BiomeDef *)::LuaWrap::Self(L, 4, "BiomeDef");
  if (!a4) return ::LuaWrap::MissArg();
  self->SetBiomeMonsterValByID(a2, a3, (uintptr_t)a4);
  return 0;
}

// 0x00ba04b0  ClientToLua:7804  ModManager::idValidate  [骨架空体]
int lw_00ba04b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  GameMod *a4 = (GameMod *)::LuaWrap::Self(L, 4, "GameMod");
  if (!a4) return ::LuaWrap::MissArg();
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->idValidate(a2, a3, (uintptr_t)a4, a5);
  return 0;
}

// 0x00ba05d8  ClientToLua:7801  ModManager::foreignStatusId2InnerId  [骨架空体]
int lw_00ba05d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  BuffDef *a2 = (BuffDef *)::LuaWrap::Self(L, 2, "BuffDef");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  GameMod *a5 = (GameMod *)::LuaWrap::Self(L, 5, "GameMod");
  if (!a5) return ::LuaWrap::MissArg();
  self->foreignStatusId2InnerId((uintptr_t)a2, a3, a4, (uintptr_t)a5);
  return 0;
}

// 0x00ba0708  ClientToLua:7800  ModManager::foreignNpcTaskId2InnerId  [骨架空体]
int lw_00ba0708(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  NpcTaskDef *a2 = (NpcTaskDef *)::LuaWrap::Self(L, 2, "NpcTaskDef");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  GameMod *a5 = (GameMod *)::LuaWrap::Self(L, 5, "GameMod");
  if (!a5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->foreignNpcTaskId2InnerId((uintptr_t)a2, a3, a4, (uintptr_t)a5, a6);
  return 0;
}

// 0x00ba0860  ClientToLua:7799  ModManager::foreignNpcPlotId2InnerId  [骨架空体]
int lw_00ba0860(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  NpcPlotDef *a2 = (NpcPlotDef *)::LuaWrap::Self(L, 2, "NpcPlotDef");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  GameMod *a5 = (GameMod *)::LuaWrap::Self(L, 5, "GameMod");
  if (!a5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->foreignNpcPlotId2InnerId((uintptr_t)a2, a3, a4, (uintptr_t)a5, a6);
  return 0;
}

// 0x00ba09b8  ClientToLua:7798  ModManager::foreignFurnaceId2InnerId  [骨架空体]
int lw_00ba09b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  FurnaceDef *a2 = (FurnaceDef *)::LuaWrap::Self(L, 2, "FurnaceDef");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  GameMod *a5 = (GameMod *)::LuaWrap::Self(L, 5, "GameMod");
  if (!a5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->foreignFurnaceId2InnerId((uintptr_t)a2, a3, a4, (uintptr_t)a5, a6);
  return 0;
}

// 0x00ba0b10  ClientToLua:7797  ModManager::foreignCraftingId2InnerId  [骨架空体]
int lw_00ba0b10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  CraftingDef *a2 = (CraftingDef *)::LuaWrap::Self(L, 2, "CraftingDef");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  GameMod *a5 = (GameMod *)::LuaWrap::Self(L, 5, "GameMod");
  if (!a5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->foreignCraftingId2InnerId((uintptr_t)a2, a3, a4, (uintptr_t)a5, a6);
  return 0;
}

// 0x00ba0c68  ClientToLua:7796  ModManager::foreignActorId2InnerId  [骨架空体]
int lw_00ba0c68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  MonsterDef *a2 = (MonsterDef *)::LuaWrap::Self(L, 2, "MonsterDef");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  GameMod *a5 = (GameMod *)::LuaWrap::Self(L, 5, "GameMod");
  if (!a5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->foreignActorId2InnerId((uintptr_t)a2, a3, a4, (uintptr_t)a5, a6);
  return 0;
}

// 0x00ba0dc0  ClientToLua:7795  ModManager::foreignBlockId2InnerId  [骨架空体]
int lw_00ba0dc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  BlockDef *a2 = (BlockDef *)::LuaWrap::Self(L, 2, "BlockDef");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  GameMod *a5 = (GameMod *)::LuaWrap::Self(L, 5, "GameMod");
  if (!a5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->foreignBlockId2InnerId((uintptr_t)a2, a3, a4, (uintptr_t)a5, a6);
  return 0;
}

// 0x00ba0f18  ClientToLua:7794  ModManager::foreignItemId2InnerId  [骨架空体]
int lw_00ba0f18(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  ItemDef *a2 = (ItemDef *)::LuaWrap::Self(L, 2, "ItemDef");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  GameMod *a5 = (GameMod *)::LuaWrap::Self(L, 5, "GameMod");
  if (!a5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->foreignItemId2InnerId((uintptr_t)a2, a3, a4, (uintptr_t)a5, a6);
  return 0;
}

// 0x00ba1070  ClientToLua:7791  ModManager::getGameModStatusCount  [骨架空体]
int lw_00ba1070(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModStatusCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1114  ClientToLua:7790  ModManager::getGameModNpcShopCount  [骨架空体]
int lw_00ba1114(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModNpcShopCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba11b8  ClientToLua:7789  ModManager::getGameModBiomeCount  [骨架空体]
int lw_00ba11b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModBiomeCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba125c  ClientToLua:7788  ModManager::getGameModNpcTaskCount  [骨架空体]
int lw_00ba125c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModNpcTaskCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1300  ClientToLua:7787  ModManager::getGameModNpcPlotCount  [骨架空体]
int lw_00ba1300(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModNpcPlotCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba13a4  ClientToLua:7786  ModManager::getGameModFurnaceCount  [骨架空体]
int lw_00ba13a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModFurnaceCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1448  ClientToLua:7785  ModManager::getGameModCraftCount  [骨架空体]
int lw_00ba1448(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModCraftCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba14ec  ClientToLua:7784  ModManager::getGameModItemCount  [骨架空体]
int lw_00ba14ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModItemCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1590  ClientToLua:7783  ModManager::getGameModActorCount  [骨架空体]
int lw_00ba1590(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModActorCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1634  ClientToLua:7782  ModManager::getGameModBlockCount  [骨架空体]
int lw_00ba1634(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getGameModBlockCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba16d8  ClientToLua:7781  ModManager::getMapModDescByUUID  [骨架空体]
int lw_00ba16d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->getMapModDescByUUID((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1774  ClientToLua:7780  ModManager::getMapModByUUID  [骨架空体]
int lw_00ba1774(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->getMapModByUUID((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1810  ClientToLua:7779  ModManager::getMapModDescByIndex  [骨架空体]
int lw_00ba1810(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMapModDescByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba18c0  ClientToLua:7778  ModManager::getMapModByIndex  [骨架空体]
int lw_00ba18c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMapModByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1970  ClientToLua:7773  ModManager::requestDeleteModByPath  [骨架空体]
int lw_00ba1970(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->requestDeleteModByPath((uintptr_t)a2);
  return 0;
}

// 0x00ba19f8  ClientToLua:7772  ModManager::deleteModByPath  [骨架空体]
int lw_00ba19f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->deleteModByPath((uintptr_t)a2);
  return 0;
}

// 0x00ba1a80  ClientToLua:7771  ModManager::getModDescByUUID  [骨架空体]
int lw_00ba1a80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  void *r = (void *)self->getModDescByUUID((uintptr_t)a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00ba1b1c  ClientToLua:7770  ModManager::getModByUUID  [骨架空体]
int lw_00ba1b1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->getModByUUID((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1bb8  ClientToLua:7769  ModManager::getModDesc  [骨架空体]
int lw_00ba1bb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getModDesc(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1c68  ClientToLua:7768  ModManager::getMod  [骨架空体]
int lw_00ba1c68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMod(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1d18  ClientToLua:7756  ModManager::updateModList  [骨架空体]
int lw_00ba1d18(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->updateModList(a2);
  return 0;
}

// 0x00ba1da8  ClientToLua:7755  ModManager::tryGetItemEquipDef  [骨架空体]
int lw_00ba1da8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->tryGetItemEquipDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1e58  ClientToLua:7754  ModManager::tryGetStatusDefEx  [骨架空体]
int lw_00ba1e58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->tryGetStatusDefEx(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba1f08  ClientToLua:7753  ModManager::tryGetStatusDefByIndexEx  [骨架空体]
int lw_00ba1f08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->tryGetStatusDefByIndexEx(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00ba1fb8  ClientToLua:7752  ModManager::tryGetStatusDefByIndex  [骨架空体]
int lw_00ba1fb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->tryGetStatusDefByIndex(a2);
  return 0;
}

// 0x00ba2068  ClientToLua:7751  ModManager::tryGetMonsterDefByIndexEx  [骨架空体]
int lw_00ba2068(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->tryGetMonsterDefByIndexEx(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2118  ClientToLua:7750  ModManager::tryGetMonsterDefByIndex  [骨架空体]
int lw_00ba2118(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->tryGetMonsterDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2278  ClientToLua:7749  ModManager::tryGetBlockDefByIndexEx  [骨架空体]
int lw_00ba2278(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->tryGetBlockDefByIndexEx(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2328  ClientToLua:7748  ModManager::tryGetBlockDefByIndex  [骨架空体]
int lw_00ba2328(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->tryGetBlockDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba23d8  ClientToLua:7747  ModManager::tryGetBlockDef  [骨架空体]
int lw_00ba23d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->tryGetBlockDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2488  ClientToLua:7746  ModManager::tryGetItemDefByIndexEx  [骨架空体]
int lw_00ba2488(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->tryGetItemDefByIndexEx(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2538  ClientToLua:7745  ModManager::tryGetItemDefByIndex  [骨架空体]
int lw_00ba2538(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->tryGetItemDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba25e8  ClientToLua:7744  ModManager::tryGetItemDef  [骨架空体]
int lw_00ba25e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->tryGetItemDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2698  ClientToLua:7743  ModManager::getMonsterIdByName  [骨架空体]
int lw_00ba2698(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->getMonsterIdByName((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2734  ClientToLua:7742  ModManager::isLoadCompleted  [骨架空体]
int lw_00ba2734(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->isLoadCompleted((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba27d0  ClientToLua:7741  ModManager::downLoadModFile  [骨架空体]
int lw_00ba27d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->downLoadModFile((uintptr_t)a2);
  return 0;
}

// 0x00ba2858  ClientToLua:7740  ModManager::isModExisted  [骨架空体]
int lw_00ba2858(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->isModExisted((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba28f8  ClientToLua:7739  ModManager::modIsImportInMap  [骨架空体]
int lw_00ba28f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  undefined4 r = self->modIsImportInMap(a2, (uintptr_t)a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2a18  ClientToLua:7738  ModManager::getMapHadLoadModNum  [骨架空体]
int lw_00ba2a18(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getMapHadLoadModNum(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba2af0  ClientToLua:7735  ModManager::restoreOfficalMod  [骨架空体]
int lw_00ba2af0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool r = self->restoreOfficalMod((uintptr_t)a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00ba2b88  ClientToLua:7733  ModManager::saveModPreview  [骨架空体]
int lw_00ba2b88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->saveModPreview((uintptr_t)a2, a3);
  return 0;
}

// 0x00ba2c50  ClientToLua:7732  ModManager::parseMod  [骨架空体]
int lw_00ba2c50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameMod *a2 = (GameMod *)::LuaWrap::Self(L, 2, "GameMod");
  if (!a2) return ::LuaWrap::MissArg();
  ParseModType *p3 = (ParseModType *)::LuaWrap::Self(L, 3, "ParseModType");
  if (!p3) return ::LuaWrap::MissArg();
  LoadModFlags *p4 = (LoadModFlags *)::LuaWrap::Self(L, 4, "LoadModFlags");
  if (!p4) return ::LuaWrap::MissArg();
  self->parseMod((uintptr_t)a2, *p3, *p4);
  return 0;
}

// 0x00ba2d48  ClientToLua:7731  ModManager::flushModsWithType  [骨架空体]
int lw_00ba2d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->flushModsWithType(a2);
  return 0;
}

// 0x00ba2dd8  ClientToLua:7725  ModManager::GetTxtDescInModsOfMapAndSave  [骨架空体]
int lw_00ba2dd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->GetTxtDescInModsOfMapAndSave(a2, a3, a4);
  return 0;
}

// 0x00ba2ec8  ClientToLua:7723  ModManager::isExistMod  [骨架空体]
int lw_00ba2ec8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->isExistMod(a2, a3);
  return 0;
}

// 0x00ba2f98  ClientToLua:7721  ModManager::unLoadCurMods  [骨架空体]
int lw_00ba2f98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->unLoadCurMods(a2);
  return 0;
}

// 0x00ba3030  ClientToLua:7722  ModManager::unLoadCurMods  [骨架空体]
int lw_00ba3030(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->unLoadCurMods(a2, a3);
  return 0;
}

// 0x00ba30f0  ClientToLua:7720  ModManager::loadSelectModsFromLib  [骨架空体]
int lw_00ba30f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char_const *p2 = (_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char_const *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char_const");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->loadSelectModsFromLib((uintptr_t)p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba31a0  ClientToLua:7719  ModManager::loadWorldModsFromDir  [骨架空体]
int lw_00ba31a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  LoadModFlags *p3 = (LoadModFlags *)::LuaWrap::Self(L, 3, "LoadModFlags");
  if (!p3) return ::LuaWrap::MissArg();
  long long a4 = (long long)::LuaWrap::Num(L, 4);
  self->loadWorldModsFromDir((uintptr_t)a2, *p3, a4);
  return 0;
}

// 0x00ba3298  ClientToLua:7718  ModManager::loadWorldMods  [骨架空体]
int lw_00ba3298(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  LoadModFlags *p3 = (LoadModFlags *)::LuaWrap::Self(L, 3, "LoadModFlags");
  if (!p3) return ::LuaWrap::MissArg();
  self->loadWorldMods(a2, *p3);
  return 0;
}

// 0x00ba3370  ClientToLua:7717  ModManager::copyModFromWroldToLibrary  [骨架空体]
int lw_00ba3370(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  self->copyModFromWroldToLibrary((uintptr_t)a2, a3);
  return 0;
}

// 0x00ba3430  ClientToLua:7716  ModManager::copyModFromLibraryToWorld  [骨架空体]
int lw_00ba3430(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->copyModFromLibraryToWorld((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00ba3528  ClientToLua:7715  ModManager::findModDescFromLibrary  [骨架空体]
int lw_00ba3528(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  void *r = (void *)self->findModDescFromLibrary((uintptr_t)a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00ba35c4  ClientToLua:7714  ModManager::findModFromLibrary  [骨架空体]
int lw_00ba35c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->findModFromLibrary((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba3660  ClientToLua:7713  ModManager::modifyModTimeStamp  [骨架空体]
int lw_00ba3660(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  long a4 = (long)::LuaWrap::Num(L, 4);
  self->modifyModTimeStamp((uintptr_t)a2, (uintptr_t)a3, a4);
  return 0;
}

// 0x00c1aad8  ClientToLua:7810  ModManager::clearModsPkgData  [骨架空体]
int lw_00c1aad8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearModsPkgData();
  return 0;
}

// 0x00c1ab40  ClientToLua:7806  ModManager::enableClearMapDefaultOreWorld  [骨架空体]
int lw_00c1ab40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->enableClearMapDefaultOreWorld();
  return 0;
}

// 0x00c1aba8  ClientToLua:7793  ModManager::getSelecedMods  [骨架空体]
int lw_00c1aba8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSelecedMods();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ac24  ClientToLua:7777  ModManager::getMapModCount  [骨架空体]
int lw_00c1ac24(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMapModCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1aca0  ClientToLua:7776  ModManager::getSurvivalMapDefaultModUUID  [骨架空体]
int lw_00c1aca0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSurvivalMapDefaultModUUID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ad14  ClientToLua:7775  ModManager::getMapDefaultModUUID  [骨架空体]
int lw_00c1ad14(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMapDefaultModUUID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ad88  ClientToLua:7774  ModManager::getUserDefaultModUUID  [骨架空体]
int lw_00c1ad88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getUserDefaultModUUID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1adfc  ClientToLua:7767  ModManager::getStatusCountEx  [骨架空体]
int lw_00c1adfc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getStatusCountEx();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ae78  ClientToLua:7766  ModManager::getStatusCount  [骨架空体]
int lw_00c1ae78(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getStatusCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1aef4  ClientToLua:7765  ModManager::getBlockCountEx  [骨架空体]
int lw_00c1aef4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBlockCountEx();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1af70  ClientToLua:7764  ModManager::getBlockCount  [骨架空体]
int lw_00c1af70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBlockCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1afec  ClientToLua:7763  ModManager::getItemCountEx  [骨架空体]
int lw_00c1afec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getItemCountEx();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b068  ClientToLua:7762  ModManager::getItemCount  [骨架空体]
int lw_00c1b068(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getItemCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b0e4  ClientToLua:7761  ModManager::getMonsterCountEx  [骨架空体]
int lw_00c1b0e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMonsterCountEx();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b160  ClientToLua:7760  ModManager::getMonsterCount  [骨架空体]
int lw_00c1b160(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMonsterCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b1dc  ClientToLua:7759  ModManager::getOreModCount  [骨架空体]
int lw_00c1b1dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getOreModCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b258  ClientToLua:7758  ModManager::getBiomeModCount  [骨架空体]
int lw_00c1b258(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBiomeModCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b2d4  ClientToLua:7757  ModManager::getAllModCount  [骨架空体]
int lw_00c1b2d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAllModCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b350  ClientToLua:7737  ModManager::IsCurrentBlockBeyondLimit  [骨架空体]
int lw_00c1b350(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->IsCurrentBlockBeyondLimit();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c1b3c4  ClientToLua:7736  ModManager::checkUserModDir  [骨架空体]
int lw_00c1b3c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->checkUserModDir();
  return 0;
}

// 0x00c1b42c  ClientToLua:7730  ModManager::flushMods  [骨架空体]
int lw_00c1b42c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->flushMods();
  return 0;
}

// 0x00c1b494  ClientToLua:7729  ModManager::resetAllocatedIdBase  [骨架空体]
int lw_00c1b494(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetAllocatedIdBase();
  return 0;
}

// 0x00c1b4fc  ClientToLua:7727  ModManager::clearDisableWorldMods  [骨架空体]
int lw_00c1b4fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModManager *self = (ModManager *)::LuaWrap::Self(L, 1, "ModManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearDisableWorldMods();
  return 0;
}

}  // namespace LuaWrapFn

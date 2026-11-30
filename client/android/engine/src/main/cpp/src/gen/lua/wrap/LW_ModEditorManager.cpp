// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ModEditorManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/data/jsonxx_Object.h"
#include "gen/game/ModEditorManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b97960  ClientToLua:8065  ModEditorManager::isModSetting  [骨架空体]
int lw_00b97960(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  bool r = self->isModSetting((uintptr_t)a2, (uintptr_t)a3, a4, a5, a6, (uintptr_t)a7);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b97ab8  ClientToLua:8064  ModEditorManager::fwriteJsonToFile  [骨架空体]
int lw_00b97ab8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  jsonxx::Object *p2 = (jsonxx::Object *)::LuaWrap::Self(L, 2, "Object");
  if (!p2) return ::LuaWrap::MissArg();
  _cg_ph_sFILE *a3 = (_cg_ph_sFILE *)::LuaWrap::Self(L, 3, "_cg_ph_sFILE");
  if (!a3) return ::LuaWrap::MissArg();
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  bool r = self->fwriteJsonToFile((uintptr_t)p2, (uintptr_t)a3, a4);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b97bb4  ClientToLua:8063  ModEditorManager::resetAcceSignListFile  [骨架空体]
int lw_00b97bb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->resetAcceSignListFile((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b97c68  ClientToLua:8062  ModEditorManager::gensAcceSignListFile  [骨架空体]
int lw_00b97c68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->gensAcceSignListFile((uintptr_t)a2, a3, (uintptr_t)a4);
  return 0;
}

// 0x00b97d58  ClientToLua:8061  ModEditorManager::resetDisableIDListFile  [骨架空体]
int lw_00b97d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  undefined4 r = self->resetDisableIDListFile((uintptr_t)a2, (uintptr_t)a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b97e2c  ClientToLua:8060  ModEditorManager::resetUserModListFile  [骨架空体]
int lw_00b97e2c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  self->resetUserModListFile((uintptr_t)a2, (uintptr_t)a3, a4, (uintptr_t)a5, a6);
  return 0;
}

// 0x00b97f54  ClientToLua:8059  ModEditorManager::saveAllocatedIds  [骨架空体]
int lw_00b97f54(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->saveAllocatedIds((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b97fe8  ClientToLua:8058  ModEditorManager::newRequestParseData  [骨架空体]
int lw_00b97fe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->newRequestParseData((uintptr_t)a2, (uintptr_t)a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b980d0  ClientToLua:8057  ModEditorManager::newRequestCreateMod  [骨架空体]
int lw_00b980d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->newRequestCreateMod((uintptr_t)a2);
  return 0;
}

// 0x00b98168  ClientToLua:8033  ModEditorManager::delModSlotFileById  [骨架空体]
int lw_00b98168(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  long long a4 = (long long)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int r = self->delModSlotFileById(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98290  ClientToLua:8032  ModEditorManager::delModSlotFile  [骨架空体]
int lw_00b98290(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->delModSlotFile(a2, a3);
  return 0;
}

// 0x00b98360  ClientToLua:8031  ModEditorManager::getItemEquipDefById  [骨架空体]
int lw_00b98360(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getItemEquipDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98410  ClientToLua:8030  ModEditorManager::addItemEquipDef  [骨架空体]
int lw_00b98410(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addItemEquipDef(a2, a3);
  return 0;
}

// 0x00b984d0  ClientToLua:8029  ModEditorManager::getGunDefById  [骨架空体]
int lw_00b984d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getGunDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98580  ClientToLua:8028  ModEditorManager::addGunDef  [骨架空体]
int lw_00b98580(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addGunDef(a2, a3);
  return 0;
}

// 0x00b98640  ClientToLua:8027  ModEditorManager::getFoodDefById  [骨架空体]
int lw_00b98640(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getFoodDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b986f0  ClientToLua:8026  ModEditorManager::addFoodDef  [骨架空体]
int lw_00b986f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addFoodDef(a2, a3);
  return 0;
}

// 0x00b987b0  ClientToLua:8025  ModEditorManager::getProjectileDefById  [骨架空体]
int lw_00b987b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getProjectileDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98860  ClientToLua:8024  ModEditorManager::addProjectileDef  [骨架空体]
int lw_00b98860(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addProjectileDef(a2, a3);
  return 0;
}

// 0x00b98920  ClientToLua:8023  ModEditorManager::getToolDefById  [骨架空体]
int lw_00b98920(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getToolDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b989d0  ClientToLua:8022  ModEditorManager::addToolDef  [骨架空体]
int lw_00b989d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addToolDef(a2, a3);
  return 0;
}

// 0x00b98a90  ClientToLua:8017  ModEditorManager::getPhysicsActorDef  [骨架空体]
int lw_00b98a90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPhysicsActorDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98b40  ClientToLua:8016  ModEditorManager::addPhysicsActorDef  [骨架空体]
int lw_00b98b40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addPhysicsActorDef(a2, a3);
  return 0;
}

// 0x00b98c00  ClientToLua:8015  ModEditorManager::getPhysicsActorDefById  [骨架空体]
int lw_00b98c00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPhysicsActorDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98cb0  ClientToLua:8014  ModEditorManager::getPhysicsMaterialDefById  [骨架空体]
int lw_00b98cb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPhysicsMaterialDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98d60  ClientToLua:8013  ModEditorManager::getPhysicsMaterialDef  [骨架空体]
int lw_00b98d60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPhysicsMaterialDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98e10  ClientToLua:8012  ModEditorManager::addPhysicsMaterialDef  [骨架空体]
int lw_00b98e10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->addPhysicsMaterialDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98ee0  ClientToLua:8010  ModEditorManager::getNpcShopDefById  [骨架空体]
int lw_00b98ee0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getNpcShopDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b98f90  ClientToLua:8009  ModEditorManager::getNpcShopDef  [骨架空体]
int lw_00b98f90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getNpcShopDef(a2);
  return 0;
}

// 0x00b99040  ClientToLua:8006  ModEditorManager::getStatusDefById  [骨架空体]
int lw_00b99040(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getStatusDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b990f0  ClientToLua:8005  ModEditorManager::getStatusDef  [骨架空体]
int lw_00b990f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getStatusDef(a2);
  return 0;
}

// 0x00b991a0  ClientToLua:8002  ModEditorManager::getNpcTaskDefById  [骨架空体]
int lw_00b991a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getNpcTaskDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99250  ClientToLua:8001  ModEditorManager::getNpcTaskDef  [骨架空体]
int lw_00b99250(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getNpcTaskDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99300  ClientToLua:7999  ModEditorManager::getNpcPlotDefById  [骨架空体]
int lw_00b99300(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getNpcPlotDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99460  ClientToLua:7998  ModEditorManager::addNpcPlotDef  [骨架空体]
int lw_00b99460(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->addNpcPlotDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99530  ClientToLua:7997  ModEditorManager::getFurnaceDefById  [骨架空体]
int lw_00b99530(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getFurnaceDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b995e0  ClientToLua:7996  ModEditorManager::getFurnaceDef  [骨架空体]
int lw_00b995e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getFurnaceDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99690  ClientToLua:7995  ModEditorManager::addFurnaceDef  [骨架空体]
int lw_00b99690(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->addFurnaceDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99760  ClientToLua:7994  ModEditorManager::getCraftingDefById  [骨架空体]
int lw_00b99760(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getCraftingDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99810  ClientToLua:7993  ModEditorManager::getCraftingDef  [骨架空体]
int lw_00b99810(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getCraftingDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b998c0  ClientToLua:7992  ModEditorManager::addCraftingDef  [骨架空体]
int lw_00b998c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->addCraftingDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99990  ClientToLua:7989  ModEditorManager::removePackGiftDefByItemID  [骨架空体]
int lw_00b99990(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removePackGiftDefByItemID(a2);
  return 0;
}

// 0x00b99a30  ClientToLua:7988  ModEditorManager::removePackGiftDef  [骨架空体]
int lw_00b99a30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removePackGiftDef(a2);
  return 0;
}

// 0x00b99ad0  ClientToLua:7987  ModEditorManager::getPackGiftDefByItemID  [骨架空体]
int lw_00b99ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPackGiftDefByItemID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99b80  ClientToLua:7986  ModEditorManager::getPackGiftDef  [骨架空体]
int lw_00b99b80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPackGiftDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99c30  ClientToLua:7985  ModEditorManager::getItemSkillDefById  [骨架空体]
int lw_00b99c30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getItemSkillDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99ce0  ClientToLua:7984  ModEditorManager::getItemDefById  [骨架空体]
int lw_00b99ce0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getItemDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99d90  ClientToLua:7983  ModEditorManager::getItemDef  [骨架空体]
int lw_00b99d90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getItemDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99e40  ClientToLua:7982  ModEditorManager::addItemDef  [骨架空体]
int lw_00b99e40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->addItemDef(a2, a3);
  return 0;
}

// 0x00b99f10  ClientToLua:7981  ModEditorManager::getMonsterDefById  [骨架空体]
int lw_00b99f10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getMonsterDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b99fc0  ClientToLua:7980  ModEditorManager::getMonsterDef  [骨架空体]
int lw_00b99fc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getMonsterDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a070  ClientToLua:7979  ModEditorManager::addMonsterDef  [骨架空体]
int lw_00b9a070(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->addMonsterDef(a2, a3);
  return 0;
}

// 0x00b9a140  ClientToLua:7977  ModEditorManager::getOreDef  [骨架空体]
int lw_00b9a140(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getOreDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a1f0  ClientToLua:7976  ModEditorManager::getOreDefByID  [骨架空体]
int lw_00b9a1f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getOreDefByID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a2a0  ClientToLua:7975  ModEditorManager::retriveTempOreDef  [骨架空体]
int lw_00b9a2a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->retriveTempOreDef(a2);
  return 0;
}

// 0x00b9a350  ClientToLua:7971  ModEditorManager::getBiomeDef  [骨架空体]
int lw_00b9a350(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBiomeDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a400  ClientToLua:7970  ModEditorManager::getBiomeDefByID  [骨架空体]
int lw_00b9a400(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBiomeDefByID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a4b0  ClientToLua:7969  ModEditorManager::retriveTempBiomeDef  [骨架空体]
int lw_00b9a4b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->retriveTempBiomeDef(a2, a3);
  return 0;
}

// 0x00b9a580  ClientToLua:7968  ModEditorManager::addBlockItemDef  [骨架空体]
int lw_00b9a580(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addBlockItemDef(a2, a3);
  return 0;
}

// 0x00b9a650  ClientToLua:7967  ModEditorManager::getBlockItemDefById  [骨架空体]
int lw_00b9a650(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBlockItemDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a700  ClientToLua:7966  ModEditorManager::getBlockDefById  [骨架空体]
int lw_00b9a700(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBlockDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a7b0  ClientToLua:7965  ModEditorManager::getBlockDef  [骨架空体]
int lw_00b9a7b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBlockDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a860  ClientToLua:7964  ModEditorManager::addBlockDef  [骨架空体]
int lw_00b9a860(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->addBlockDef(a2, a3);
  return 0;
}

// 0x00b9a930  ClientToLua:7962  ModEditorManager::getModModelDef  [骨架空体]
int lw_00b9a930(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getModModelDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9a9e0  ClientToLua:7960  ModEditorManager::getEntryDef  [骨架空体]
int lw_00b9a9e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getEntryDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9aa90  ClientToLua:7959  ModEditorManager::onImagePicked  [骨架空体]
int lw_00b9aa90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->onImagePicked(a2);
  return 0;
}

// 0x00b9aaf8  ClientToLua:7954  ModEditorManager::clearItemSkillID  [骨架空体]
int lw_00b9aaf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->clearItemSkillID(a2);
  return 0;
}

// 0x00b9ab98  ClientToLua:7951  ModEditorManager::clearMonsterAIID  [骨架空体]
int lw_00b9ab98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->clearMonsterAIID(a2);
  return 0;
}

// 0x00b9ac38  ClientToLua:7948  ModEditorManager::getMonsterAINum  [骨架空体]
int lw_00b9ac38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMonsterAINum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9ace8  ClientToLua:7930  ModEditorManager::modVersionToStr  [骨架空体]
int lw_00b9ace8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->modVersionToStr(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9ad90  ClientToLua:7929  ModEditorManager::checkFileExit  [骨架空体]
int lw_00b9ad90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->checkFileExit((uintptr_t)a2);
  return 0;
}

// 0x00b9ae28  ClientToLua:7927  ModEditorManager::requestSaveModSetting  [骨架空体]
int lw_00b9ae28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  char *a8 = ::LuaWrap::Str(L, 8);
  self->requestSaveModSetting((uintptr_t)a2, (uintptr_t)a3, (uintptr_t)a4, a5, a6, a7, (uintptr_t)a8);
  return 0;
}

// 0x00b9afa8  ClientToLua:7926  ModEditorManager::requestEditMod  [骨架空体]
int lw_00b9afa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  GameModDesc *a2 = (GameModDesc *)::LuaWrap::Self(L, 2, "GameModDesc");
  if (!a2) return ::LuaWrap::MissArg();
  GameMod *a3 = (GameMod *)::LuaWrap::Self(L, 3, "GameMod");
  if (!a3) return ::LuaWrap::MissArg();
  self->requestEditMod((uintptr_t)a2, (uintptr_t)a3);
  return 0;
}

// 0x00b9b070  ClientToLua:7925  ModEditorManager::requestModifyActor  [骨架空体]
int lw_00b9b070(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->requestModifyActor(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9b118  ClientToLua:7924  ModEditorManager::requestModifyBlock  [骨架空体]
int lw_00b9b118(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->requestModifyBlock(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9b1c0  ClientToLua:7922  ModEditorManager::copyPhyMaterial  [骨架空体]
int lw_00b9b1c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  GameModDesc *a3 = (GameModDesc *)::LuaWrap::Self(L, 3, "GameModDesc");
  if (!a3) return ::LuaWrap::MissArg();
  GameMod *a4 = (GameMod *)::LuaWrap::Self(L, 4, "GameMod");
  if (!a4) return ::LuaWrap::MissArg();
  GameModDesc *a5 = (GameModDesc *)::LuaWrap::Self(L, 5, "GameModDesc");
  if (!a5) return ::LuaWrap::MissArg();
  self->copyPhyMaterial(a2, (uintptr_t)a3, (uintptr_t)a4, (uintptr_t)a5);
  return 0;
}

// 0x00b9b2e0  ClientToLua:7913  ModEditorManager::copyPlugin  [骨架空体]
int lw_00b9b2e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  GameModDesc *a4 = (GameModDesc *)::LuaWrap::Self(L, 4, "GameModDesc");
  if (!a4) return ::LuaWrap::MissArg();
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->copyPlugin((uintptr_t)a2, (uintptr_t)a3, (uintptr_t)a4, a5);
  return 0;
}

// 0x00b9b3f0  ClientToLua:7912  ModEditorManager::ensureMapHasDefualtMod  [骨架空体]
int lw_00b9b3f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->ensureMapHasDefualtMod(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9b4c0  ClientToLua:7911  ModEditorManager::requestCreateStatus  [骨架空体]
int lw_00b9b4c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->requestCreateStatus((uintptr_t)a2, (uintptr_t)a3);
  return 0;
}

// 0x00b9b574  ClientToLua:7909  ModEditorManager::requestCreatePhysicsMaterial  [骨架空体]
int lw_00b9b574(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->requestCreatePhysicsMaterial((uintptr_t)a2);
  return 0;
}

// 0x00b9b608  ClientToLua:7908  ModEditorManager::requestCreateOre  [骨架空体]
int lw_00b9b608(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->requestCreateOre((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9b6bc  ClientToLua:7907  ModEditorManager::requestCreateBiome  [骨架空体]
int lw_00b9b6bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->requestCreateBiome((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9b770  ClientToLua:7906  ModEditorManager::requestCreateShop  [骨架空体]
int lw_00b9b770(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->requestCreateShop((uintptr_t)a2, (uintptr_t)a3);
  return 0;
}

// 0x00b9b824  ClientToLua:7905  ModEditorManager::requestCreateTask  [骨架空体]
int lw_00b9b824(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->requestCreateTask((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9b8d8  ClientToLua:7904  ModEditorManager::requestCreatePlot  [骨架空体]
int lw_00b9b8d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->requestCreatePlot((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9b98c  ClientToLua:7903  ModEditorManager::requestCreateFurnace  [骨架空体]
int lw_00b9b98c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->requestCreateFurnace((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9ba40  ClientToLua:7902  ModEditorManager::requestCreateCrafting  [骨架空体]
int lw_00b9ba40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->requestCreateCrafting((uintptr_t)a2, (uintptr_t)a3);
  return 0;
}

// 0x00b9baf4  ClientToLua:7901  ModEditorManager::requestCreateItem  [骨架空体]
int lw_00b9baf4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->requestCreateItem((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9bba8  ClientToLua:7900  ModEditorManager::requestCreateActor  [骨架空体]
int lw_00b9bba8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->requestCreateActor((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9bc5c  ClientToLua:7899  ModEditorManager::requestCreateBlock  [骨架空体]
int lw_00b9bc5c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->requestCreateBlock((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b9bd10  ClientToLua:7898  ModEditorManager::requestCreateMod  [骨架空体]
int lw_00b9bd10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->requestCreateMod((uintptr_t)a2, (uintptr_t)a3, (uintptr_t)a4, a5, a6, a7);
  return 0;
}

// 0x00b9be70  ClientToLua:7897  ModEditorManager::getEditorEntryDefByID  [骨架空体]
int lw_00b9be70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getEditorEntryDefByID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19df8  ClientToLua:8021  ModEditorManager::ReLoadNpcShopMod  [骨架空体]
int lw_00c19df8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ReLoadNpcShopMod();
  return 0;
}

// 0x00c19e60  ClientToLua:8020  ModEditorManager::ReLoadNpcPlotMod  [骨架空体]
int lw_00c19e60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ReLoadNpcPlotMod();
  return 0;
}

// 0x00c19ec8  ClientToLua:8019  ModEditorManager::ReLoadNpcTaskMod  [骨架空体]
int lw_00c19ec8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ReLoadNpcTaskMod();
  return 0;
}

// 0x00c19f30  ClientToLua:8018  ModEditorManager::getPhysicsActorCount  [骨架空体]
int lw_00c19f30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPhysicsActorCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19fac  ClientToLua:7990  ModEditorManager::createPackGift  [骨架空体]
int lw_00c19fac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->createPackGift();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a028  ClientToLua:7978  ModEditorManager::clearOreDef  [骨架空体]
int lw_00c1a028(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearOreDef();
  return 0;
}

// 0x00c1a090  ClientToLua:7974  ModEditorManager::resetCurrentEditMod  [骨架空体]
int lw_00c1a090(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetCurrentEditMod();
  return 0;
}

// 0x00c1a0f8  ClientToLua:7973  ModEditorManager::clearBiomeDef  [骨架空体]
int lw_00c1a0f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearBiomeDef();
  return 0;
}

// 0x00c1a160  ClientToLua:7972  ModEditorManager::requestSaveTempMapModSetting  [骨架空体]
int lw_00c1a160(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->requestSaveTempMapModSetting();
  return 0;
}

// 0x00c1a1c8  ClientToLua:7963  ModEditorManager::getModModelDefCount  [骨架空体]
int lw_00c1a1c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getModModelDefCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a244  ClientToLua:7961  ModEditorManager::getEntryCount  [骨架空体]
int lw_00c1a244(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getEntryCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a2c0  ClientToLua:7947  ModEditorManager::getCustomStatusCount  [骨架空体]
int lw_00c1a2c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomStatusCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a33c  ClientToLua:7946  ModEditorManager::getCustomPhysicsMaterialCount  [骨架空体]
int lw_00c1a33c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomPhysicsMaterialCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a3b8  ClientToLua:7945  ModEditorManager::getCustomOreCount  [骨架空体]
int lw_00c1a3b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomOreCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a434  ClientToLua:7944  ModEditorManager::getCustomBioemCount  [骨架空体]
int lw_00c1a434(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomBioemCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a52c  ClientToLua:7943  ModEditorManager::getCustomNpcTaskCount  [骨架空体]
int lw_00c1a52c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomNpcTaskCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a5a8  ClientToLua:7942  ModEditorManager::getCustomNpcPlotCount  [骨架空体]
int lw_00c1a5a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomNpcPlotCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a624  ClientToLua:7941  ModEditorManager::getCustomFurnaceCount  [骨架空体]
int lw_00c1a624(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomFurnaceCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a6a0  ClientToLua:7940  ModEditorManager::getCustomCraftingCount  [骨架空体]
int lw_00c1a6a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomCraftingCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a71c  ClientToLua:7939  ModEditorManager::getCustomItemCount  [骨架空体]
int lw_00c1a71c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomItemCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a798  ClientToLua:7938  ModEditorManager::getCustomMonsterCount  [骨架空体]
int lw_00c1a798(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomMonsterCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a814  ClientToLua:7937  ModEditorManager::getCustomBlockCount  [骨架空体]
int lw_00c1a814(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCustomBlockCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a890  ClientToLua:7936  ModEditorManager::onleaveEditCurrentMod  [骨架空体]
int lw_00c1a890(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->onleaveEditCurrentMod();
  return 0;
}

// 0x00c1a8f8  ClientToLua:7933  ModEditorManager::getCurrentEditModDesc  [骨架空体]
int lw_00c1a8f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurrentEditModDesc();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a974  ClientToLua:7932  ModEditorManager::getCurrentEditMod  [骨架空体]
int lw_00c1a974(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurrentEditMod();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1a9f0  ClientToLua:7928  ModEditorManager::requestSaveUserModAllocatedId  [骨架空体]
int lw_00c1a9f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->requestSaveUserModAllocatedId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1aa64  ClientToLua:7910  ModEditorManager::requestCreateTempMapMod  [骨架空体]
int lw_00c1aa64(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->requestCreateTempMapMod();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3d0a4  ClientToLua:7956  ModEditorManager::requestChooseModIcon  [骨架空体]
int lw_00c3d0a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->requestChooseModIcon();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3d164  ClientToLua:7957  ModEditorManager::requestReplaceModIcon  [骨架空体]
int lw_00c3d164(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->requestReplaceModIcon();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3d3d4  ClientToLua:7934  ModEditorManager::getCurrentEditModPath  [骨架空体]
int lw_00c3d3d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurrentEditModPath();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3d494  ClientToLua:7935  ModEditorManager::getCurrentEditModUuid  [骨架空体]
int lw_00c3d494(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurrentEditModUuid();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40110  ClientToLua:8055  ModEditorManager::getNpcTaskKey  [骨架空体]
int lw_00c40110(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  NpcTaskDef *a2 = (NpcTaskDef *)::LuaWrap::Self(L, 2, "NpcTaskDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getNpcTaskKey((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c401f8  ClientToLua:8056  ModEditorManager::getStatusKey  [骨架空体]
int lw_00c401f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  BuffDef *a2 = (BuffDef *)::LuaWrap::Self(L, 2, "BuffDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getStatusKey((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c402e0  ClientToLua:8052  ModEditorManager::getActorKey  [骨架空体]
int lw_00c402e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  MonsterDef *a2 = (MonsterDef *)::LuaWrap::Self(L, 2, "MonsterDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getActorKey((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c403c8  ClientToLua:8053  ModEditorManager::getCraftingKey  [骨架空体]
int lw_00c403c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  CraftingDef *a2 = (CraftingDef *)::LuaWrap::Self(L, 2, "CraftingDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getCraftingKey((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40598  ClientToLua:8054  ModEditorManager::getNpcPlotKey  [骨架空体]
int lw_00c40598(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  NpcPlotDef *a2 = (NpcPlotDef *)::LuaWrap::Self(L, 2, "NpcPlotDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getNpcPlotKey((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40680  ClientToLua:8050  ModEditorManager::getItemKey  [骨架空体]
int lw_00c40680(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  ItemDef *a2 = (ItemDef *)::LuaWrap::Self(L, 2, "ItemDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getItemKey((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40768  ClientToLua:8051  ModEditorManager::getBlockKey  [骨架空体]
int lw_00c40768(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  BlockDef *a2 = (BlockDef *)::LuaWrap::Self(L, 2, "BlockDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getBlockKey((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40850  ClientToLua:7958  ModEditorManager::requestImportPngTexture  [骨架空体]
int lw_00c40850(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->requestImportPngTexture((uintptr_t)a2);
  return 0;
}

// 0x00c40ce0  ClientToLua:8034  ModEditorManager::getItemForeignIds  [骨架空体]
int lw_00c40ce0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  ItemDef *a2 = (ItemDef *)::LuaWrap::Self(L, 2, "ItemDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getItemForeignIds((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40dc8  ClientToLua:8035  ModEditorManager::getBlockForeignIds  [骨架空体]
int lw_00c40dc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  BlockDef *a2 = (BlockDef *)::LuaWrap::Self(L, 2, "BlockDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getBlockForeignIds((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c4107c  ClientToLua:8036  ModEditorManager::getActorForeignIds  [骨架空体]
int lw_00c4107c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  MonsterDef *a2 = (MonsterDef *)::LuaWrap::Self(L, 2, "MonsterDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getActorForeignIds((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c41164  ClientToLua:8037  ModEditorManager::getCraftingForeignIds  [骨架空体]
int lw_00c41164(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  CraftingDef *a2 = (CraftingDef *)::LuaWrap::Self(L, 2, "CraftingDef");
  if (!a2) return ::LuaWrap::MissArg();
  self->getCraftingForeignIds((uintptr_t)a2);
  return 0;
}

// 0x00c4124c  ClientToLua:8038  ModEditorManager::getFurnaceForeignIds  [骨架空体]
int lw_00c4124c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  FurnaceDef *a2 = (FurnaceDef *)::LuaWrap::Self(L, 2, "FurnaceDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getFurnaceForeignIds((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c41334  ClientToLua:8039  ModEditorManager::getNpcPlotForeignIds  [骨架空体]
int lw_00c41334(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  NpcPlotDef *a2 = (NpcPlotDef *)::LuaWrap::Self(L, 2, "NpcPlotDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getNpcPlotForeignIds((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c4141c  ClientToLua:8040  ModEditorManager::getNpcTaskForeignIds  [骨架空体]
int lw_00c4141c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  NpcTaskDef *a2 = (NpcTaskDef *)::LuaWrap::Self(L, 2, "NpcTaskDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getNpcTaskForeignIds((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c41504  ClientToLua:8041  ModEditorManager::getStatusForeignIds  [骨架空体]
int lw_00c41504(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  BuffDef *a2 = (BuffDef *)::LuaWrap::Self(L, 2, "BuffDef");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getStatusForeignIds((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c41ac0  ClientToLua:8011  ModEditorManager::getNpcShopKeys  [骨架空体]
int lw_00c41ac0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getNpcShopKeys(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c421a8  ClientToLua:7950  ModEditorManager::getMonsterAllAIString  [骨架空体]
int lw_00c421a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMonsterAllAIString(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c422a0  ClientToLua:7953  ModEditorManager::getItemAllSkillString  [骨架空体]
int lw_00c422a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ModEditorManager *self = (ModEditorManager *)::LuaWrap::Self(L, 1, "ModEditorManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getItemAllSkillString(a2);
  return 0;
}

}  // namespace LuaWrapFn

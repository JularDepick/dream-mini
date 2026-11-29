// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_DefManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/data/jsonxx_Object.h"
#include "gen/game/DefManager.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bafbc0  ClientToLua:6819  DefManager::getHomeMystiaclDef  [骨架空体]
int lw_00bafbc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeMystiaclDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bafc70  ClientToLua:6818  DefManager::getHomeRanchDef  [骨架空体]
int lw_00bafc70(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeRanchDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bafd20  ClientToLua:6817  DefManager::getPetSkillPackDefById  [骨架空体]
int lw_00bafd20(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getPetSkillPackDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bafdd0  ClientToLua:6814  DefManager::getHomeAnimalDef  [骨架空体]
int lw_00bafdd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeAnimalDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bafe80  ClientToLua:6813  DefManager::getHomeCropsSeedDef  [骨架空体]
int lw_00bafe80(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeCropsSeedDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baff30  ClientToLua:6812  DefManager::getFarmInfoDef  [骨架空体]
int lw_00baff30(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getFarmInfoDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baffe0  ClientToLua:6811  DefManager::getHomeItemUnlockDefById  [骨架空体]
int lw_00baffe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getHomeItemUnlockDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0090  ClientToLua:6810  DefManager::getHomeItemUnlockDefByIndex  [骨架空体]
int lw_00bb0090(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getHomeItemUnlockDefByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb0140  ClientToLua:6808  DefManager::getHomeTraderDefById  [骨架空体]
int lw_00bb0140(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getHomeTraderDefById(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb02a0  ClientToLua:6806  DefManager::getHomeBuildDefById  [骨架空体]
int lw_00bb02a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeBuildDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0350  ClientToLua:6805  DefManager::getHomeBuildDefByIndex  [骨架空体]
int lw_00bb0350(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeBuildDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0400  ClientToLua:6803  DefManager::getHomeDrawDefById  [骨架空体]
int lw_00bb0400(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeDrawDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb04b0  ClientToLua:6802  DefManager::getHomeDrawDefByIndex  [骨架空体]
int lw_00bb04b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeDrawDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0560  ClientToLua:6798  DefManager::getHomePackAwardDefByIndex  [骨架空体]
int lw_00bb0560(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getHomePackAwardDefByIndex(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0630  ClientToLua:6797  DefManager::getHomePackDef  [骨架空体]
int lw_00bb0630(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getHomePackDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb06e0  ClientToLua:6795  DefManager::getHomeLvDef  [骨架空体]
int lw_00bb06e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getHomeLvDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0790  ClientToLua:6794  DefManager::getPetEventDef  [骨架空体]
int lw_00bb0790(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getPetEventDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0840  ClientToLua:6793  DefManager::getPetExploreDefByIndex  [骨架空体]
int lw_00bb0840(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPetExploreDefByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb08f0  ClientToLua:6792  DefManager::getPetExploreDef  [骨架空体]
int lw_00bb08f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getPetExploreDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb09a0  ClientToLua:6790  DefManager::getPetSkillsDefByIndex  [骨架空体]
int lw_00bb09a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPetSkillsDefByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb0a50  ClientToLua:6789  DefManager::getPetSkillsDef  [骨架空体]
int lw_00bb0a50(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getPetSkillsDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0b00  ClientToLua:6787  DefManager::getPetDefByIndex  [骨架空体]
int lw_00bb0b00(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  void *r = (void *)self->getPetDefByIndex(a2, a3, a4);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb0bf8  ClientToLua:6786  DefManager::getPetDef  [骨架空体]
int lw_00bb0bf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->getPetDef(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0cf0  ClientToLua:6784  DefManager::getHomeNpcDefByIndex  [骨架空体]
int lw_00bb0cf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getHomeNpcDefByIndex(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0dc0  ClientToLua:6782  DefManager::getHomeNpcDef  [骨架空体]
int lw_00bb0dc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getHomeNpcDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb0e98  ClientToLua:6783  DefManager::getHomeNpcDef  [骨架空体]
int lw_00bb0e98(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_vector_HomeNpcInfo_std_allocator_HomeNpcInfo *p2 = (_cg_tmpl_std_vector_HomeNpcInfo_std_allocator_HomeNpcInfo *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_vector_HomeNpcInfo_std_allocator_HomeNpcInfo");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool r = self->getHomeNpcDef(*p2, a3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bb0f60  ClientToLua:6780  DefManager::findHomeItemDefFunctionId  [骨架空体]
int lw_00bb0f60(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool r = self->findHomeItemDefFunctionId(a2, a3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bb1030  ClientToLua:6779  DefManager::getHomeItemDefByIndex  [骨架空体]
int lw_00bb1030(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getHomeItemDefByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb10e0  ClientToLua:6778  DefManager::getHomeItemDef  [骨架空体]
int lw_00bb10e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getHomeItemDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb1190  ClientToLua:6776  DefManager::getHomeTabDefById  [骨架空体]
int lw_00bb1190(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getHomeTabDefById(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb1240  ClientToLua:6775  DefManager::getHomeTabDefByIndex  [骨架空体]
int lw_00bb1240(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHomeTabDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb12f0  ClientToLua:6773  DefManager::getHomeProducerDefByIndex  [骨架空体]
int lw_00bb12f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getHomeProducerDefByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb13a0  ClientToLua:6772  DefManager::getHomeProducerDef  [骨架空体]
int lw_00bb13a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getHomeProducerDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb1450  ClientToLua:6770  DefManager::setCannotReadPathReady  [骨架空体]
int lw_00bb1450(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setCannotReadPathReady(a2);
  return 0;
}

// 0x00bb14e0  ClientToLua:6767  DefManager::getWildmanNameDef  [骨架空体]
int lw_00bb14e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getWildmanNameDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb1588  ClientToLua:6766  DefManager::getTriggerResourceTypeDefByIndex  [骨架空体]
int lw_00bb1588(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getTriggerResourceTypeDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb1638  ClientToLua:6764  DefManager::getSoundDefByIndex  [骨架空体]
int lw_00bb1638(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getSoundDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb16e8  ClientToLua:6763  DefManager::getSoundDef  [骨架空体]
int lw_00bb16e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getSoundDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb1798  ClientToLua:6761  DefManager::getParticleDefByPath  [骨架空体]
int lw_00bb1798(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->getParticleDefByPath(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb1838  ClientToLua:6760  DefManager::getParticleDefByIndex  [骨架空体]
int lw_00bb1838(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getParticleDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb18e8  ClientToLua:6759  DefManager::getParticleDef  [骨架空体]
int lw_00bb18e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getParticleDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb1998  ClientToLua:6757  DefManager::getScriptAPIDef  [骨架空体]
int lw_00bb1998(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getScriptAPIDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb1a48  ClientToLua:6756  DefManager::getTriggerActBySrcAct  [骨架空体]
int lw_00bb1a48(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTriggerActBySrcAct(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb1af8  ClientToLua:6755  DefManager::getTriggerActDefByIndex  [骨架空体]
int lw_00bb1af8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getTriggerActDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb1ba8  ClientToLua:6754  DefManager::getTriggerActDef  [骨架空体]
int lw_00bb1ba8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getTriggerActDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb1c58  ClientToLua:6753  DefManager::getTriggerParamDef  [骨架空体]
int lw_00bb1c58(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getTriggerParamDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb1db8  ClientToLua:6752  DefManager::getTriggerEnumDef  [骨架空体]
int lw_00bb1db8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getTriggerEnumDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb1e68  ClientToLua:6751  DefManager::getTriggerItemDef  [骨架空体]
int lw_00bb1e68(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getTriggerItemDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb1f18  ClientToLua:6749  DefManager::removeCustomItemDef  [骨架空体]
int lw_00bb1f18(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->removeCustomItemDef(a2, a3, a4, a5);
  return 0;
}

// 0x00bb2028  ClientToLua:6748  DefManager::getARStyleDef  [骨架空体]
int lw_00bb2028(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getARStyleDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb20d8  ClientToLua:6746  DefManager::getARGradeDef  [骨架空体]
int lw_00bb20d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getARGradeDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb2188  ClientToLua:6744  DefManager::getRecordEffectDefByIndex  [骨架空体]
int lw_00bb2188(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getRecordEffectDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2238  ClientToLua:6742  DefManager::getRecordEffectDef  [骨架空体]
int lw_00bb2238(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getRecordEffectDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb22e8  ClientToLua:6741  DefManager::getPhysicsPartsConnectDefByIndex  [骨架空体]
int lw_00bb22e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getPhysicsPartsConnectDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2398  ClientToLua:6740  DefManager::getPhysicsPartsConnectDef  [骨架空体]
int lw_00bb2398(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int r = self->getPhysicsPartsConnectDef(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb24b8  ClientToLua:6738  DefManager::getPhysicsPartKeyDefByIndex  [骨架空体]
int lw_00bb24b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getPhysicsPartKeyDefByIndex(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2588  ClientToLua:6737  DefManager::getPhysicsPartKeysNum  [骨架空体]
int lw_00bb2588(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPhysicsPartKeysNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2638  ClientToLua:6736  DefManager::getPhysicsPartsTypeDefWithPartsId  [骨架空体]
int lw_00bb2638(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getPhysicsPartsTypeDefWithPartsId(a2);
  return 0;
}

// 0x00bb26e8  ClientToLua:6735  DefManager::getPhysicsPartsTypeDef  [骨架空体]
int lw_00bb26e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getPhysicsPartsTypeDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb27b8  ClientToLua:6734  DefManager::reloadPhysicsPartsTypeCSV  [骨架空体]
int lw_00bb27b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->reloadPhysicsPartsTypeCSV(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb284c  ClientToLua:6733  DefManager::AddPhysicsPartKeyDefFromFunc  [骨架空体]
int lw_00bb284c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_vector_PhysicsPartKeyDef_std_allocator_PhysicsPartKeyDef *p2 = (_cg_tmpl_std_vector_PhysicsPartKeyDef_std_allocator_PhysicsPartKeyDef *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_vector_PhysicsPartKeyDef_std_allocator_PhysicsPartKeyDef");
  if (!p2) return ::LuaWrap::MissArg();
  jsonxx::Object *p3 = (jsonxx::Object *)::LuaWrap::Self(L, 3, "Object");
  if (!p3) return ::LuaWrap::MissArg();
  self->AddPhysicsPartKeyDefFromFunc(*p2, *p3);
  return 0;
}

// 0x00bb2950  ClientToLua:6732  DefManager::getPhysicsPartsDefByIndex  [骨架空体]
int lw_00bb2950(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getPhysicsPartsDefByIndex(a2);
  return 0;
}

// 0x00bb2a00  ClientToLua:6730  DefManager::getPhysicsPartsDef  [骨架空体]
int lw_00bb2a00(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPhysicsPartsDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2ab0  ClientToLua:6728  DefManager::reloadPhysicsPartsCSV  [骨架空体]
int lw_00bb2ab0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->reloadPhysicsPartsCSV(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2b48  ClientToLua:6727  DefManager::getPhysicsMaterialDefByIndex  [骨架空体]
int lw_00bb2b48(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPhysicsMaterialDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2bf8  ClientToLua:6725  DefManager::getPhysicsMaterialDef  [骨架空体]
int lw_00bb2bf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPhysicsMaterialDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb2ca8  ClientToLua:6724  DefManager::reloadPhysicsMaterialCSV  [骨架空体]
int lw_00bb2ca8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->reloadPhysicsMaterialCSV(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2d40  ClientToLua:6723  DefManager::getPhysicsActorDefByIndex  [骨架空体]
int lw_00bb2d40(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPhysicsActorDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2df0  ClientToLua:6721  DefManager::getPhysicsActorDef  [骨架空体]
int lw_00bb2df0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPhysicsActorDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb2ea0  ClientToLua:6720  DefManager::reloadPhysicsActorCSV  [骨架空体]
int lw_00bb2ea0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->reloadPhysicsActorCSV(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2f38  ClientToLua:6719  DefManager::getPlayActDefByIndex  [骨架空体]
int lw_00bb2f38(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPlayActDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb2fe8  ClientToLua:6717  DefManager::getPlayActDef  [骨架空体]
int lw_00bb2fe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getPlayActDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb3098  ClientToLua:6716  DefManager::getAnswerDefByDialogue  [骨架空体]
int lw_00bb3098(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  DialogueDef *a2 = (DialogueDef *)::LuaWrap::Self(L, 2, "DialogueDef");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getAnswerDefByDialogue(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3170  ClientToLua:6715  DefManager::getDialogueDef  [骨架空体]
int lw_00bb3170(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int r = self->getDialogueDef(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3290  ClientToLua:6714  DefManager::getDialogueNum  [骨架空体]
int lw_00bb3290(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->getDialogueNum(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3388  ClientToLua:6711  DefManager::getNpcShopDefByIndex  [骨架空体]
int lw_00bb3388(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getNpcShopDefByIndex(a2);
  return 0;
}

// 0x00bb3438  ClientToLua:6710  DefManager::getNpcShopDef  [骨架空体]
int lw_00bb3438(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getNpcShopDef(a2);
  return 0;
}

// 0x00bb34e8  ClientToLua:6707  DefManager::getNpcTaskDefByIndexAnyway  [骨架空体]
int lw_00bb34e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getNpcTaskDefByIndexAnyway(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3598  ClientToLua:6706  DefManager::getNpcTaskDefByIndex  [骨架空体]
int lw_00bb3598(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getNpcTaskDefByIndex(a2);
  return 0;
}

// 0x00bb3648  ClientToLua:6705  DefManager::getNpcTaskDef  [骨架空体]
int lw_00bb3648(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getNpcTaskDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb36f8  ClientToLua:6702  DefManager::getNpcPlotDefByIndex  [骨架空体]
int lw_00bb36f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getNpcPlotDefByIndex(a2);
  return 0;
}

// 0x00bb37a8  ClientToLua:6701  DefManager::getNpcPlotDef  [骨架空体]
int lw_00bb37a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getNpcPlotDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3858  ClientToLua:6698  DefManager::getAntiCrackToLoadDef  [骨架空体]
int lw_00bb3858(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getAntiCrackToLoadDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3908  ClientToLua:6697  DefManager::getModsToLoadDef  [骨架空体]
int lw_00bb3908(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getModsToLoadDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb39b8  ClientToLua:6692  DefManager::getFileToLoadDef  [骨架空体]
int lw_00bb39b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getFileToLoadDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3a68  ClientToLua:6690  DefManager::getRandomDungeonSpawner  [骨架空体]
int lw_00bb3a68(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  ChunkRandGen *a2 = (ChunkRandGen *)::LuaWrap::Self(L, 2, "ChunkRandGen");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getRandomDungeonSpawner(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3b10  ClientToLua:6687  DefManager::getBiomeDefId  [骨架空体]
int lw_00bb3b10(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->getBiomeDefId(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3c08  ClientToLua:6686  DefManager::getBiomeDefNum  [骨架空体]
int lw_00bb3c08(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint r = self->getBiomeDefNum(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3d00  ClientToLua:6685  DefManager::Name2ModAttrib  [骨架空体]
int lw_00bb3d00(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->Name2ModAttrib(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3d90  ClientToLua:6684  DefManager::getKeyName  [骨架空体]
int lw_00bb3d90(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getKeyName(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3e38  ClientToLua:6683  DefManager::getBPSettingMission  [骨架空体]
int lw_00bb3e38(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getBPSettingMission(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3f08  ClientToLua:6682  DefManager::getBPSettingMissionNum  [骨架空体]
int lw_00bb3f08(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBPSettingMissionNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb3fb8  ClientToLua:6681  DefManager::getBPSettingMaxIntegral  [骨架空体]
int lw_00bb3fb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getBPSettingMaxIntegral(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4088  ClientToLua:6676  DefManager::getBPSettingReward  [骨架空体]
int lw_00bb4088(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->getBPSettingReward(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4180  ClientToLua:6675  DefManager::getBPDrawDef  [骨架空体]
int lw_00bb4180(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBPDrawDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4230  ClientToLua:6674  DefManager::getBPRewardDef  [骨架空体]
int lw_00bb4230(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBPRewardDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb42e0  ClientToLua:6673  DefManager::getBPMissionDef  [骨架空体]
int lw_00bb42e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBPMissionDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4390  ClientToLua:6672  DefManager::getBPSettingDef  [骨架空体]
int lw_00bb4390(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBPSettingDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4440  ClientToLua:6671  DefManager::getRoleActionDef  [骨架空体]
int lw_00bb4440(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRoleActionDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb44f0  ClientToLua:6669  DefManager::getItemSkillDef  [骨架空体]
int lw_00bb44f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getItemSkillDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb45a0  ClientToLua:6668  DefManager::getPlantTreesDef  [骨架空体]
int lw_00bb45a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getPlantTreesDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4650  ClientToLua:6666  DefManager::getHotkeyDefByKey  [骨架空体]
int lw_00bb4650(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int r = self->getHotkeyDefByKey(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb46f0  ClientToLua:6665  DefManager::getHotkeyDef  [骨架空体]
int lw_00bb46f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getHotkeyDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb47a0  ClientToLua:6663  DefManager::getPlotDef  [骨架空体]
int lw_00bb47a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getPlotDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4850  ClientToLua:6662  DefManager::getTaskDef  [骨架空体]
int lw_00bb4850(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getTaskDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4900  ClientToLua:6661  DefManager::getFuncSwitchDef  [骨架空体]
int lw_00bb4900(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getFuncSwitchDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb49b0  ClientToLua:6660  DefManager::getRuleOptionDef  [骨架空体]
int lw_00bb49b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getRuleOptionDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4a60  ClientToLua:6659  DefManager::getGameRuleDef  [骨架空体]
int lw_00bb4a60(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGameRuleDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4b10  ClientToLua:6656  DefManager::getRecycleDef  [骨架空体]
int lw_00bb4b10(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getRecycleDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4bc0  ClientToLua:6655  DefManager::getBookSeriesDef  [骨架空体]
int lw_00bb4bc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getBookSeriesDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4c70  ClientToLua:6653  DefManager::getBookDefByItemID  [骨架空体]
int lw_00bb4c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBookDefByItemID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4d20  ClientToLua:6652  DefManager::getBookDefByID  [骨架空体]
int lw_00bb4d20(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBookDefByID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4dd0  ClientToLua:6651  DefManager::getFruitDef  [骨架空体]
int lw_00bb4dd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getFruitDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4e80  ClientToLua:6650  DefManager::getPlantDef  [骨架空体]
int lw_00bb4e80(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getPlantDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4f30  ClientToLua:6649  DefManager::getChestDef  [骨架空体]
int lw_00bb4f30(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getChestDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb4fe0  ClientToLua:6646  DefManager::getHeadIconDef  [骨架空体]
int lw_00bb4fe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getHeadIconDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5090  ClientToLua:6645  DefManager::getExtremityScoreDef  [骨架空体]
int lw_00bb5090(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->getExtremityScoreDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5160  ClientToLua:6644  DefManager::getSignInDef  [骨架空体]
int lw_00bb5160(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->getSignInDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5230  ClientToLua:6643  DefManager::isNpcTrade  [骨架空体]
int lw_00bb5230(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->isNpcTrade(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb52d8  ClientToLua:6642  DefManager::getNpcTradeDef  [骨架空体]
int lw_00bb52d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getNpcTradeDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5388  ClientToLua:6641  DefManager::getHorseAbilityDef  [骨架空体]
int lw_00bb5388(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getHorseAbilityDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5438  ClientToLua:6639  DefManager::getStoreHorseByID  [骨架空体]
int lw_00bb5438(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getStoreHorseByID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb54e8  ClientToLua:6638  DefManager::getStoreHorseByIndex  [骨架空体]
int lw_00bb54e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getStoreHorseByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5598  ClientToLua:6636  DefManager::getMiniCoinDef  [骨架空体]
int lw_00bb5598(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getMiniCoinDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5648  ClientToLua:6634  DefManager::getStorePropByID  [骨架空体]
int lw_00bb5648(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getStorePropByID(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb56f8  ClientToLua:6633  DefManager::getStorePropByIndex  [骨架空体]
int lw_00bb56f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getStorePropByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb57a8  ClientToLua:6631  DefManager::getAvatarSkinByIndex  [骨架空体]
int lw_00bb57a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getAvatarSkinByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5858  ClientToLua:6630  DefManager::getAvatarSkinDef  [骨架空体]
int lw_00bb5858(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getAvatarSkinDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5920  ClientToLua:6628  DefManager::getRoleSkinByIndex  [骨架空体]
int lw_00bb5920(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRoleSkinByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb59d0  ClientToLua:6627  DefManager::getRoleSkinDef  [骨架空体]
int lw_00bb59d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getRoleSkinDef(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb5a80  ClientToLua:6625  DefManager::getRoleDef  [骨架空体]
int lw_00bb5a80(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char a2 = (char)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getRoleDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5b58  ClientToLua:6624  DefManager::getStringDef  [骨架空体]
int lw_00bb5b58(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getStringDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5c00  ClientToLua:6623  DefManager::getHorseDef  [骨架空体]
int lw_00bb5c00(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getHorseDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5cb0  ClientToLua:6620  DefManager::getMonsterDefByIndex  [骨架空体]
int lw_00bb5cb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getMonsterDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5d60  ClientToLua:6619  DefManager::getOriginalMonsterDef  [骨架空体]
int lw_00bb5d60(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getOriginalMonsterDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5e10  ClientToLua:6618  DefManager::getMonsterDef  [骨架空体]
int lw_00bb5e10(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getMonsterDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5ee0  ClientToLua:6615  DefManager::getProjectileDefByIndex  [骨架空体]
int lw_00bb5ee0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getProjectileDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb5f90  ClientToLua:6614  DefManager::getProjectileDef  [骨架空体]
int lw_00bb5f90(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getProjectileDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6060  ClientToLua:6612  DefManager::getToolDefByIndex  [骨架空体]
int lw_00bb6060(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getToolDefByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb6110  ClientToLua:6611  DefManager::getToolDef  [骨架空体]
int lw_00bb6110(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getToolDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb61c0  ClientToLua:6607  DefManager::getCraftingDefByIndex  [骨架空体]
int lw_00bb61c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getCraftingDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6270  ClientToLua:6606  DefManager::getCraftingDef  [骨架空体]
int lw_00bb6270(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getCraftingDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6340  ClientToLua:6605  DefManager::findCrafting  [骨架空体]
int lw_00bb6340(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->findCrafting(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb63f0  ClientToLua:6603  DefManager::getFurnaceDefByMaterialID  [骨架空体]
int lw_00bb63f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getFurnaceDefByMaterialID(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb64c0  ClientToLua:6602  DefManager::getFurnaceDefByIndex  [骨架空体]
int lw_00bb64c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getFurnaceDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6570  ClientToLua:6601  DefManager::getFurnaceDef  [骨架空体]
int lw_00bb6570(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getFurnaceDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6620  ClientToLua:6598  DefManager::getGunDef  [骨架空体]
int lw_00bb6620(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getGunDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb66d0  ClientToLua:6597  DefManager::getIconLibDefByIndex  [骨架空体]
int lw_00bb66d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getIconLibDefByIndex(a2);
  return 0;
}

// 0x00bb6780  ClientToLua:6596  DefManager::getIconLibDef  [骨架空体]
int lw_00bb6780(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getIconLibDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6830  ClientToLua:6594  DefManager::getBuffEffectSliderDef  [骨架空体]
int lw_00bb6830(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getBuffEffectSliderDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb68e0  ClientToLua:6593  DefManager::getBuffEffectEnumDefByIndex  [骨架空体]
int lw_00bb68e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getBuffEffectEnumDefByIndex(a2);
  return 0;
}

// 0x00bb6990  ClientToLua:6592  DefManager::getBuffEffectEnumDef  [骨架空体]
int lw_00bb6990(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getBuffEffectEnumDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6a40  ClientToLua:6590  DefManager::getBuffEffectDefByIndex  [骨架空体]
int lw_00bb6a40(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getBuffEffectDefByIndex(a2);
  return 0;
}

// 0x00bb6af0  ClientToLua:6589  DefManager::getBuffEffectDef  [骨架空体]
int lw_00bb6af0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getBuffEffectDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6c50  ClientToLua:6587  DefManager::getStatusDef  [骨架空体]
int lw_00bb6c50(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getStatusDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6d00  ClientToLua:6586  DefManager::isEquipStatus  [骨架空体]
int lw_00bb6d00(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->isEquipStatus(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bb6da8  ClientToLua:6585  DefManager::isCustomStatus  [骨架空体]
int lw_00bb6da8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->isCustomStatus(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bb6e50  ClientToLua:6584  DefManager::getRealStatusId  [骨架空体]
int lw_00bb6e50(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getRealStatusId(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6f20  ClientToLua:6582  DefManager::getBuffDefByIndex  [骨架空体]
int lw_00bb6f20(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBuffDefByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb6fd0  ClientToLua:6580  DefManager::getBuffDef  [骨架空体]
int lw_00bb6fd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getBuffDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb70a0  ClientToLua:6581  DefManager::getBuffDef  [骨架空体]
int lw_00bb70a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->getBuffDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7148  ClientToLua:6578  DefManager::getEnchantMentDef  [骨架空体]
int lw_00bb7148(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getEnchantMentDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb71f8  ClientToLua:6577  DefManager::getCurAccordEnchantDef  [骨架空体]
int lw_00bb71f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getCurAccordEnchantDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb72a8  ClientToLua:6575  DefManager::setCurAccordEnchants  [骨架空体]
int lw_00bb72a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurAccordEnchants(a2);
  return 0;
}

// 0x00bb7348  ClientToLua:6574  DefManager::getEnchantDef  [骨架空体]
int lw_00bb7348(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getEnchantDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb73f8  ClientToLua:6573  DefManager::getEnchantDefByIndex  [骨架空体]
int lw_00bb73f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getEnchantDefByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb74a8  ClientToLua:6571  DefManager::getAchievementDef  [骨架空体]
int lw_00bb74a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getAchievementDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7558  ClientToLua:6569  DefManager::getFoodDefByIndex  [骨架空体]
int lw_00bb7558(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getFoodDefByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bb7608  ClientToLua:6567  DefManager::getFoodDef  [骨架空体]
int lw_00bb7608(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->getFoodDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb76b8  ClientToLua:6564  DefManager::getOriginBlockDef  [骨架空体]
int lw_00bb76b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getOriginBlockDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7768  ClientToLua:6563  DefManager::getBlockDef  [骨架空体]
int lw_00bb7768(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getBlockDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7838  ClientToLua:6559  DefManager::getOriginalOreDefById  [骨架空体]
int lw_00bb7838(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getOriginalOreDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb78e8  ClientToLua:6556  DefManager::getOriginalBiomeArrayVal  [骨架空体]
int lw_00bb78e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  uint r = self->getOriginalBiomeArrayVal(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb79d8  ClientToLua:6555  DefManager::getOriginalBiomeDefById  [骨架空体]
int lw_00bb79d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getOriginalBiomeDefById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7a88  ClientToLua:6554  DefManager::getBiomeDef  [骨架空体]
int lw_00bb7a88(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBiomeDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7b38  ClientToLua:6553  DefManager::getItemDefAutoUseForeignID  [骨架空体]
int lw_00bb7b38(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getItemDefAutoUseForeignID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7be8  ClientToLua:6552  DefManager::getPackGiftDefByItemID  [骨架空体]
int lw_00bb7be8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getPackGiftDefByItemID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7c98  ClientToLua:6551  DefManager::getPackGiftDef  [骨架空体]
int lw_00bb7c98(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getPackGiftDef(a2);
  return 0;
}

// 0x00bb7d48  ClientToLua:6548  DefManager::getOriginItemDef  [骨架空体]
int lw_00bb7d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getOriginItemDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7df8  ClientToLua:6547  DefManager::getItemsByGroup  [骨架空体]
int lw_00bb7df8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  _cg_tmpl_std_vector_int_std_allocator_int *p3 = (_cg_tmpl_std_vector_int_std_allocator_int *)::LuaWrap::Self(L, 3, "_cg_tmpl_std_vector_int_std_allocator_int");
  if (!p3) return ::LuaWrap::MissArg();
  bool r = self->getItemsByGroup(a2, *p3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bb7ed0  ClientToLua:6546  DefManager::getItemDef  [骨架空体]
int lw_00bb7ed0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getItemDef(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb7fa0  ClientToLua:6545  DefManager::addInvalidCode  [骨架空体]
int lw_00bb7fa0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->addInvalidCode(a2);
  return 0;
}

// 0x00bb8028  ClientToLua:6544  DefManager::delFilterString  [骨架空体]
int lw_00bb8028(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->delFilterString(a2);
  return 0;
}

// 0x00bb80b0  ClientToLua:6543  DefManager::addFilterString  [骨架空体]
int lw_00bb80b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  unsigned int a4 = (unsigned int)::LuaWrap::Num(L, 4);
  unsigned int a5 = (unsigned int)::LuaWrap::Num(L, 5);
  self->addFilterString(a2, a3, a4, a5);
  return 0;
}

// 0x00bb81b8  ClientToLua:6542  DefManager::checkFilterString  [骨架空体]
int lw_00bb81b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->checkFilterString(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb824c  ClientToLua:6541  DefManager::filterStringDirect  [骨架空体]
int lw_00bb824c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->filterStringDirect(a2);
  return 0;
}

// 0x00c1eb28  ClientToLua:6816  DefManager::getPetSkillPackDefNum  [骨架空体]
int lw_00c1eb28(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPetSkillPackDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1eba4  ClientToLua:6815  DefManager::getFamrInfoDefNum  [骨架空体]
int lw_00c1eba4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFamrInfoDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ec20  ClientToLua:6809  DefManager::getHomeItemUnlockDefNum  [骨架空体]
int lw_00c1ec20(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHomeItemUnlockDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ec9c  ClientToLua:6807  DefManager::getHomeTraderDefNum  [骨架空体]
int lw_00c1ec9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getHomeTraderDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ed18  ClientToLua:6804  DefManager::getHomeBuildDefNum  [骨架空体]
int lw_00c1ed18(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHomeBuildDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ed94  ClientToLua:6801  DefManager::getHomeDrawDefNum  [骨架空体]
int lw_00c1ed94(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHomeDrawDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ee10  ClientToLua:6796  DefManager::getHomeLevelDefNum  [骨架空体]
int lw_00c1ee10(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHomeLevelDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ee8c  ClientToLua:6791  DefManager::getPetExploreDefNum  [骨架空体]
int lw_00c1ee8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPetExploreDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ef08  ClientToLua:6788  DefManager::getPetSkillsDefNum  [骨架空体]
int lw_00c1ef08(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPetSkillsDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ef84  ClientToLua:6785  DefManager::getPetDefNum  [骨架空体]
int lw_00c1ef84(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPetDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f000  ClientToLua:6781  DefManager::getHomeNpcDefNum  [骨架空体]
int lw_00c1f000(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHomeNpcDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f07c  ClientToLua:6777  DefManager::getHomeItemDefDefNum  [骨架空体]
int lw_00c1f07c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHomeItemDefDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f0f8  ClientToLua:6774  DefManager::getHomeTabDefNum  [骨架空体]
int lw_00c1f0f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getHomeTabDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f174  ClientToLua:6771  DefManager::getHomeProducerDefNum  [骨架空体]
int lw_00c1f174(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHomeProducerDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f1f0  ClientToLua:6768  DefManager::getWildmanNameDefNum  [骨架空体]
int lw_00c1f1f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getWildmanNameDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f26c  ClientToLua:6765  DefManager::getTriggerResourceTypeDefNum  [骨架空体]
int lw_00c1f26c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getTriggerResourceTypeDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f2e8  ClientToLua:6762  DefManager::getSoundDefNum  [骨架空体]
int lw_00c1f2e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSoundDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f364  ClientToLua:6758  DefManager::getParticleDefNum  [骨架空体]
int lw_00c1f364(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getParticleDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f3e0  ClientToLua:6750  DefManager::getTriggerActDefNum  [骨架空体]
int lw_00c1f3e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getTriggerActDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f45c  ClientToLua:6747  DefManager::getARStyleDefSize  [骨架空体]
int lw_00c1f45c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getARStyleDefSize();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f4d8  ClientToLua:6745  DefManager::getARGradeDefSize  [骨架空体]
int lw_00c1f4d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getARGradeDefSize();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f554  ClientToLua:6743  DefManager::getRecordEffectDefNum  [骨架空体]
int lw_00c1f554(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getRecordEffectDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f5d0  ClientToLua:6739  DefManager::getPhysicsPartsConnectDefNum  [骨架空体]
int lw_00c1f5d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPhysicsPartsConnectDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f64c  ClientToLua:6731  DefManager::getPhysicsPartsDefNum  [骨架空体]
int lw_00c1f64c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getPhysicsPartsDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f6c8  ClientToLua:6729  DefManager::getPhysicsPartIds  [骨架空体]
int lw_00c1f6c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getPhysicsPartIds();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f744  ClientToLua:6726  DefManager::getPhysicsMaterialDefNum  [骨架空体]
int lw_00c1f744(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getPhysicsMaterialDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f7c0  ClientToLua:6722  DefManager::getPhysicsActorDefNum  [骨架空体]
int lw_00c1f7c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getPhysicsActorDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f83c  ClientToLua:6718  DefManager::getPlayActDefNum  [骨架空体]
int lw_00c1f83c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getPlayActDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f8b8  ClientToLua:6709  DefManager::getNpcShopDefNum  [骨架空体]
int lw_00c1f8b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNpcShopDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f934  ClientToLua:6704  DefManager::getNpcTaskDefNum  [骨架空体]
int lw_00c1f934(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNpcTaskDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1f9b0  ClientToLua:6703  DefManager::getNpcTaskIds  [骨架空体]
int lw_00c1f9b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNpcTaskIds();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fa2c  ClientToLua:6700  DefManager::getNpcPlotDefNum  [骨架空体]
int lw_00c1fa2c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNpcPlotDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1faa8  ClientToLua:6699  DefManager::getNpcPlotIds  [骨架空体]
int lw_00c1faa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNpcPlotIds();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fba0  ClientToLua:6696  DefManager::getModsToLoadNum  [骨架空体]
int lw_00c1fba0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getModsToLoadNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fc1c  ClientToLua:6695  DefManager::getModsToLoadDefTable  [骨架空体]
int lw_00c1fc1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getModsToLoadDefTable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fc98  ClientToLua:6693  DefManager::getFileNoToLoadNum  [骨架空体]
int lw_00c1fc98(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getFileNoToLoadNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fd14  ClientToLua:6691  DefManager::getFileToLoadNum  [骨架空体]
int lw_00c1fd14(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getFileToLoadNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fd90  ClientToLua:6689  DefManager::getMobSpawnerTable  [骨架空体]
int lw_00c1fd90(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMobSpawnerTable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fe0c  ClientToLua:6680  DefManager::getBPDrawDefNum  [骨架空体]
int lw_00c1fe0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBPDrawDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fe88  ClientToLua:6679  DefManager::getBPRewardDefNum  [骨架空体]
int lw_00c1fe88(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBPRewardDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ff04  ClientToLua:6678  DefManager::getBPMissionDefNum  [骨架空体]
int lw_00c1ff04(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBPMissionDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1ff80  ClientToLua:6677  DefManager::getBPSettingDefNum  [骨架空体]
int lw_00c1ff80(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBPSettingDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1fffc  ClientToLua:6670  DefManager::getRoleActionNum  [骨架空体]
int lw_00c1fffc(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getRoleActionNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20078  ClientToLua:6667  DefManager::getPlantTreesNum  [骨架空体]
int lw_00c20078(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getPlantTreesNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c200f4  ClientToLua:6664  DefManager::getHotkeyNum  [骨架空体]
int lw_00c200f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHotkeyNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20170  ClientToLua:6658  DefManager::getGameRuleNum  [骨架空体]
int lw_00c20170(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getGameRuleNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c201ec  ClientToLua:6657  DefManager::getGameRuleTable  [骨架空体]
int lw_00c201ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getGameRuleTable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20268  ClientToLua:6654  DefManager::getBookNum  [骨架空体]
int lw_00c20268(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBookNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c202e4  ClientToLua:6648  DefManager::getChestDefTable  [骨架空体]
int lw_00c202e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getChestDefTable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20360  ClientToLua:6647  DefManager::getHeadIconNum  [骨架空体]
int lw_00c20360(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getHeadIconNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20458  ClientToLua:6640  DefManager::getStoreHorseNum  [骨架空体]
int lw_00c20458(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getStoreHorseNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c204d4  ClientToLua:6637  DefManager::getMiniCoinNum  [骨架空体]
int lw_00c204d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMiniCoinNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20550  ClientToLua:6635  DefManager::getStorePropNum  [骨架空体]
int lw_00c20550(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getStorePropNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c205cc  ClientToLua:6632  DefManager::getAvatarSkinNum  [骨架空体]
int lw_00c205cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAvatarSkinNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20648  ClientToLua:6629  DefManager::getRoleSkinNum  [骨架空体]
int lw_00c20648(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getRoleSkinNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c206c4  ClientToLua:6626  DefManager::getRoleDefNum  [骨架空体]
int lw_00c206c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRoleDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20740  ClientToLua:6621  DefManager::getHorseEggTable  [骨架空体]
int lw_00c20740(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getHorseEggTable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c207bc  ClientToLua:6617  DefManager::getMonsters  [骨架空体]
int lw_00c207bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMonsters();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20838  ClientToLua:6616  DefManager::getMonsterDefNum  [骨架空体]
int lw_00c20838(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMonsterDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c208b4  ClientToLua:6613  DefManager::getProjectileDefNum  [骨架空体]
int lw_00c208b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getProjectileDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20930  ClientToLua:6610  DefManager::getToolNum  [骨架空体]
int lw_00c20930(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getToolNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c209ac  ClientToLua:6609  DefManager::getToolTable  [骨架空体]
int lw_00c209ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getToolTable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20a28  ClientToLua:6608  DefManager::getMineToolIcon  [骨架空体]
int lw_00c20a28(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMineToolIcon();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20aa4  ClientToLua:6604  DefManager::getCraftingDefNum  [骨架空体]
int lw_00c20aa4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCraftingDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20b20  ClientToLua:6600  DefManager::getFurnaceDefNum  [骨架空体]
int lw_00c20b20(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getFurnaceDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20b9c  ClientToLua:6599  DefManager::getAchievementDefNum  [骨架空体]
int lw_00c20b9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getAchievementDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20c18  ClientToLua:6595  DefManager::getIconLibDefNum  [骨架空体]
int lw_00c20c18(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getIconLibDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20c94  ClientToLua:6591  DefManager::getBuffEffectEnumDefNum  [骨架空体]
int lw_00c20c94(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBuffEffectEnumDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20d10  ClientToLua:6588  DefManager::getBuffEffectDefNum  [骨架空体]
int lw_00c20d10(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBuffEffectDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20d8c  ClientToLua:6583  DefManager::getStatusNum  [骨架空体]
int lw_00c20d8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getStatusNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20e08  ClientToLua:6579  DefManager::getBuffDefNum  [骨架空体]
int lw_00c20e08(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBuffDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20e84  ClientToLua:6576  DefManager::getCurAccordEnchantsNum  [骨架空体]
int lw_00c20e84(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCurAccordEnchantsNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20f00  ClientToLua:6572  DefManager::getEnchantNum  [骨架空体]
int lw_00c20f00(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getEnchantNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20f7c  ClientToLua:6570  DefManager::getAchievementTable  [骨架空体]
int lw_00c20f7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAchievementTable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c20ff8  ClientToLua:6568  DefManager::getFoodNum  [骨架空体]
int lw_00c20ff8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFoodNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21074  ClientToLua:6562  DefManager::getBlockDefNum  [骨架空体]
int lw_00c21074(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBlockDefNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c210f0  ClientToLua:6561  DefManager::getMaxBlockID  [骨架空体]
int lw_00c210f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMaxBlockID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2116c  ClientToLua:6560  DefManager::getPlanetBoimeGeneDef  [骨架空体]
int lw_00c2116c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPlanetBoimeGeneDef();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c211e8  ClientToLua:6558  DefManager::getOriginalOreTable  [骨架空体]
int lw_00c211e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getOriginalOreTable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21264  ClientToLua:6557  DefManager::getBiomeDefCount  [骨架空体]
int lw_00c21264(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBiomeDefCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c212e0  ClientToLua:6549  DefManager::getItemNum  [骨架空体]
int lw_00c212e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getItemNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3b52c  ClientToLua:6708  DefManager::getNpcShopIds  [骨架空体]
int lw_00c3b52c(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getNpcShopIds();
  return 0;
}

// 0x00c426a8  ClientToLua:6539  DefManager::getRandomName  [骨架空体]
int lw_00c426a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getRandomName(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c42fc4  ClientToLua:6540  DefManager::filterString  [骨架空体]
int lw_00c42fc4(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->filterString(a2, a3);
  return 0;
}

// 0x00c432b0  ClientToLua:6694  DefManager::getFileNoToLoadDef  [骨架空体]
int lw_00c432b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getFileNoToLoadDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00cbb080  ClientToLua:6622  DefManager::getHorses  [骨架空体]
int lw_00cbb080(lua_State *L) {
  ++::LuaWrap::g_calls;
  DefManager *self = (DefManager *)::LuaWrap::Self(L, 1, "DefManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getHorses();
  return 0;
}

}  // namespace LuaWrapFn

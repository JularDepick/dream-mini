// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_CustomModelMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/CustomModelMgr.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b90d48  ClientToLua:9253  CustomModelMgr::syncCustomItemIDs  [骨架空体]
int lw_00b90d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->syncCustomItemIDs(a2, a3, a4);
  return 0;
}

// 0x00b90e28  ClientToLua:9252  CustomModelMgr::checkSyncCustomModelData  [骨架空体]
int lw_00b90e28(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->checkSyncCustomModelData(a2, a3, a4, a5);
  return 0;
}

// 0x00b90f38  ClientToLua:9251  CustomModelMgr::getCustomActorModelNum  [骨架空体]
int lw_00b90f38(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getCustomActorModelNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b90fe8  ClientToLua:9249  CustomModelMgr::getCustomActorSubModelCostomModelNum  [骨架空体]
int lw_00b90fe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  CustomActorModelData *a2 = (CustomActorModelData *)::LuaWrap::Self(L, 2, "CustomActorModelData");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getCustomActorSubModelCostomModelNum(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b910b8  ClientToLua:9248  CustomModelMgr::getCustomActorSubModelNum  [骨架空体]
int lw_00b910b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  CustomActorModelData *a2 = (CustomActorModelData *)::LuaWrap::Self(L, 2, "CustomActorModelData");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getCustomActorSubModelNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b91160  ClientToLua:9247  CustomModelMgr::getCustomActorModelData  [骨架空体]
int lw_00b91160(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getCustomActorModelData(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b91230  ClientToLua:9241  CustomModelMgr::setCurEditActorSkinDisplay  [骨架空体]
int lw_00b91230(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setCurEditActorSkinDisplay(a2);
  return 0;
}

// 0x00b912c0  ClientToLua:9235  CustomModelMgr::getOrCreateCurEditActorBody  [骨架空体]
int lw_00b912c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ACTOR_MODEL_TYPE *p2 = (ACTOR_MODEL_TYPE *)::LuaWrap::Self(L, 2, "ACTOR_MODEL_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  int r = self->getOrCreateCurEditActorBody(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b91370  ClientToLua:9234  CustomModelMgr::getCurEditActorTemplateInfo  [骨架空体]
int lw_00b91370(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getCurEditActorTemplateInfo(a2, a3);
  return 0;
}

// 0x00b91450  ClientToLua:9229  CustomModelMgr::getCustomModelByIndex  [骨架空体]
int lw_00b91450(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getCustomModelByIndex(a2, a3);
  return 0;
}

// 0x00b91520  ClientToLua:9227  CustomModelMgr::getCustomModel  [骨架空体]
int lw_00b91520(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->getCustomModel(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b915f0  ClientToLua:9226  CustomModelMgr::getCustomModelNum  [骨架空体]
int lw_00b915f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getCustomModelNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b916a0  ClientToLua:9225  CustomModelMgr::getFreeId  [骨架空体]
int lw_00b916a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getFreeId(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b91750  ClientToLua:9224  CustomModelMgr::onSwitchAccountSucceed  [骨架空体]
int lw_00b91750(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->onSwitchAccountSucceed(a2);
  return 0;
}

// 0x00b917f0  ClientToLua:9222  CustomModelMgr::loadEquipCustomModel  [骨架空体]
int lw_00b917f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->loadEquipCustomModel(a2);
  return 0;
}

// 0x00b91880  ClientToLua:9221  CustomModelMgr::loadResCustomModel  [骨架空体]
int lw_00b91880(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  ResourceDefineType *p3 = (ResourceDefineType *)::LuaWrap::Self(L, 3, "ResourceDefineType");
  if (!p3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->loadResCustomModel(a2, *p3, a4, a5);
  return 0;
}

// 0x00c1844c  ClientToLua:9258  CustomModelMgr::getCustomItemNum  [骨架空体]
int lw_00c1844c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCustomItemNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c184c8  ClientToLua:9244  CustomModelMgr::isSecondaryCreationByEditActor  [骨架空体]
int lw_00c184c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->isSecondaryCreationByEditActor();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1853c  ClientToLua:9243  CustomModelMgr::getCurEditActorSkinDisplay  [骨架空体]
int lw_00c1853c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->getCurEditActorSkinDisplay();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c185b0  ClientToLua:9242  CustomModelMgr::getCurEditActorModelType  [骨架空体]
int lw_00c185b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurEditActorModelType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1862c  ClientToLua:9236  CustomModelMgr::getActorBody  [骨架空体]
int lw_00c1862c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getActorBody();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c186a8  ClientToLua:9223  CustomModelMgr::copyEquipCustomModel2StudioPath  [骨架空体]
int lw_00c186a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->copyEquipCustomModel2StudioPath();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c43938  ClientToLua:9250  CustomModelMgr::getCustomActorSubModelCostomModelNameByIndex  [骨架空体]
int lw_00c43938(lua_State *L) {
  ++::LuaWrap::g_calls;
  CustomModelMgr *self = (CustomModelMgr *)::LuaWrap::Self(L, 1, "CustomModelMgr");
  if (!self) return ::LuaWrap::MissSelf();
  CustomActorModelData *a2 = (CustomActorModelData *)::LuaWrap::Self(L, 2, "CustomActorModelData");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  void *r = (void *)self->getCustomActorSubModelCostomModelNameByIndex(a2, a3, a4);
  return ::LuaWrap::PushLight(L, r);
}

}  // namespace LuaWrapFn

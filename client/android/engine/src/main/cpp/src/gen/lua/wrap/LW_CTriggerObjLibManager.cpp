// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_CTriggerObjLibManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/CTriggerObjLibManager.h"
#include "gen/game/WCoord.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b8e0a8  ClientToLua:9435  CTriggerObjLibManager::getActorByIndex  [骨架空体]
int lw_00b8e0a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getActorByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8e150  ClientToLua:9433  CTriggerObjLibManager::ModefyActorName  [骨架空体]
int lw_00b8e150(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->ModefyActorName(a2, a3);
  return 0;
}

// 0x00b8e208  ClientToLua:9432  CTriggerObjLibManager::DeleteActor  [骨架空体]
int lw_00b8e208(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->DeleteActor(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8e2b0  ClientToLua:9431  CTriggerObjLibManager::CreateActor  [骨架空体]
int lw_00b8e2b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->CreateActor(*p2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8e388  ClientToLua:9430  CTriggerObjLibManager::setShowEffectState  [骨架空体]
int lw_00b8e388(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setShowEffectState(a2);
  return 0;
}

// 0x00b8e418  ClientToLua:9427  CTriggerObjLibManager::getXYZByUUID  [骨架空体]
int lw_00b8e418(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  bool r = self->getXYZByUUID(a2, a3, a4, a5);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b8e560  ClientToLua:9426  CTriggerObjLibManager::getPositionByUUID  [骨架空体]
int lw_00b8e560(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getPositionByUUID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8e610  ClientToLua:9425  CTriggerObjLibManager::getPositionByIndex  [骨架空体]
int lw_00b8e610(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getPositionByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8e6c0  ClientToLua:9423  CTriggerObjLibManager::ModifyPositionNameByUUID  [骨架空体]
int lw_00b8e6c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->ModifyPositionNameByUUID(a2, a3);
  return 0;
}

// 0x00b8e778  ClientToLua:9422  CTriggerObjLibManager::DeletePosition  [骨架空体]
int lw_00b8e778(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->DeletePosition(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8e820  ClientToLua:9421  CTriggerObjLibManager::CreatePosition  [骨架空体]
int lw_00b8e820(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  int r = self->CreatePosition(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8e8d0  ClientToLua:9418  CTriggerObjLibManager::GetAreaUUIDByIndex  [骨架空体]
int lw_00b8e8d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->GetAreaUUIDByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8e980  ClientToLua:9417  CTriggerObjLibManager::LockAreaUUIDs  [骨架空体]
int lw_00b8e980(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->LockAreaUUIDs(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8ea30  ClientToLua:9416  CTriggerObjLibManager::getRangeByUUID  [骨架空体]
int lw_00b8ea30(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  bool r = self->getRangeByUUID(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b8ec18  ClientToLua:9415  CTriggerObjLibManager::getAreaDataByUUID  [骨架空体]
int lw_00b8ec18(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getAreaDataByUUID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8ecc8  ClientToLua:9414  CTriggerObjLibManager::getAreaDataByIndex  [骨架空体]
int lw_00b8ecc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getAreaDataByIndex(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00b8ed78  ClientToLua:9412  CTriggerObjLibManager::AreaReplace  [骨架空体]
int lw_00b8ed78(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->AreaReplace(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8ee20  ClientToLua:9411  CTriggerObjLibManager::ModifyAreaNameByUUID  [骨架空体]
int lw_00b8ee20(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->ModifyAreaNameByUUID(a2, a3);
  return 0;
}

// 0x00b8eed8  ClientToLua:9410  CTriggerObjLibManager::DeleteArea  [骨架空体]
int lw_00b8eed8(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->DeleteArea(a2);
  return 0;
}

// 0x00b8ef80  ClientToLua:9408  CTriggerObjLibManager::CreateAreaPoint  [骨架空体]
int lw_00b8ef80(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->CreateAreaPoint(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8f030  ClientToLua:9406  CTriggerObjLibManager::SetAreaColorId  [骨架空体]
int lw_00b8f030(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->SetAreaColorId(a2, a3);
  return 0;
}

// 0x00c17730  ClientToLua:9434  CTriggerObjLibManager::getActorCount  [骨架空体]
int lw_00c17730(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getActorCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c177ac  ClientToLua:9429  CTriggerObjLibManager::getShowEffectState  [骨架空体]
int lw_00c177ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->getShowEffectState();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17820  ClientToLua:9428  CTriggerObjLibManager::getPositionNameIndex  [骨架空体]
int lw_00c17820(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPositionNameIndex();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1789c  ClientToLua:9424  CTriggerObjLibManager::getPositionCount  [骨架空体]
int lw_00c1789c(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPositionCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17918  ClientToLua:9420  CTriggerObjLibManager::getAreaNameIndex  [骨架空体]
int lw_00c17918(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getAreaNameIndex();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17994  ClientToLua:9419  CTriggerObjLibManager::UnlockAreaUUIDs  [骨架空体]
int lw_00c17994(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->UnlockAreaUUIDs();
  return 0;
}

// 0x00c179fc  ClientToLua:9413  CTriggerObjLibManager::getAreaCount  [骨架空体]
int lw_00c179fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAreaCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17a78  ClientToLua:9409  CTriggerObjLibManager::AreaRevert  [骨架空体]
int lw_00c17a78(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->AreaRevert();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17aec  ClientToLua:9407  CTriggerObjLibManager::getAreaState  [骨架空体]
int lw_00c17aec(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getAreaState();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c17b68  ClientToLua:9405  CTriggerObjLibManager::RefreshAreaLib  [骨架空体]
int lw_00c17b68(lua_State *L) {
  ++::LuaWrap::g_calls;
  CTriggerObjLibManager *self = (CTriggerObjLibManager *)::LuaWrap::Self(L, 1, "CTriggerObjLibManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->RefreshAreaLib();
  return 0;
}

}  // namespace LuaWrapFn

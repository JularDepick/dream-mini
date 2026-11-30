// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_AIFunctionMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/AIFunctionMgr.h"
#include "gen/game/ClientActor.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b80c58  ClientToLua:9800  AIFunctionMgr::discardEquipItem  [骨架空体]
int lw_00b80c58(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  ClientActor *a4 = (ClientActor *)::LuaWrap::Self(L, 4, "ClientActor");
  if (!a4) return ::LuaWrap::MissArg();
  self->discardEquipItem((uintptr_t)a2, a3, (uintptr_t)a4);
  return 0;
}

// 0x00b80d38  ClientToLua:9799  AIFunctionMgr::stealItem  [骨架空体]
int lw_00b80d38(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  self->stealItem((uintptr_t)a2, (uintptr_t)a3);
  return 0;
}

// 0x00b80dec  ClientToLua:9798  AIFunctionMgr::getHurtType  [骨架空体]
int lw_00b80dec(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getHurtType((uintptr_t)a2);
  return 0;
}

// 0x00b80e90  ClientToLua:9797  AIFunctionMgr::getTamedId  [骨架空体]
int lw_00b80e90(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getTamedId((uintptr_t)a2);
  return 0;
}

// 0x00b80f34  ClientToLua:9796  AIFunctionMgr::GetItemUseBuffer  [骨架空体]
int lw_00b80f34(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->GetItemUseBuffer((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b80fd0  ClientToLua:9795  AIFunctionMgr::FindBlockUseBuffer  [骨架空体]
int lw_00b80fd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->FindBlockUseBuffer((uintptr_t)a2);
  return 0;
}

// 0x00b8106c  ClientToLua:9794  AIFunctionMgr::FindItemsFromBoxUseBuffer  [骨架空体]
int lw_00b8106c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->FindItemsFromBoxUseBuffer((uintptr_t)a2);
  return 0;
}

// 0x00b81108  ClientToLua:9789  AIFunctionMgr::isCarried  [骨架空体]
int lw_00b81108(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  bool r = self->isCarried((uintptr_t)a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b811a8  ClientToLua:9788  AIFunctionMgr::GetSurvivableStorePosInRange  [骨架空体]
int lw_00b811a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  uint r = self->GetSurvivableStorePosInRange((uintptr_t)a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b813c0  ClientToLua:9786  AIFunctionMgr::GenRandomIntAi  [骨架空体]
int lw_00b813c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->GenRandomIntAi(a2);
  return 0;
}

// 0x00b81470  ClientToLua:9785  AIFunctionMgr::GetOneOfBlockPosInRange  [骨架空体]
int lw_00b81470(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  char *a9 = ::LuaWrap::Str(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  int a12 = (int)::LuaWrap::Num(L, 12);
  self->GetOneOfBlockPosInRange((uintptr_t)a2, a3, a4, a5, a6, a7, a8, (uintptr_t)a9, a10, a11, a12);
  return 0;
}

// 0x00b816d0  ClientToLua:9784  AIFunctionMgr::GetMobAttackedType  [骨架空体]
int lw_00b816d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->GetMobAttackedType((uintptr_t)a2);
  return 0;
}

// 0x00b81778  ClientToLua:9783  AIFunctionMgr::GetPlantWorkRange  [骨架空体]
int lw_00b81778(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  PLANT_WORK_RANGE *p2 = (PLANT_WORK_RANGE *)::LuaWrap::Self(L, 2, "PLANT_WORK_RANGE");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->GetPlantWorkRange(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b81828  ClientToLua:9782  AIFunctionMgr::GetWorkRange  [骨架空体]
int lw_00b81828(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  AI_BINDPOINT_TYPE *p2 = (AI_BINDPOINT_TYPE *)::LuaWrap::Self(L, 2, "AI_BINDPOINT_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->GetWorkRange(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b818d8  ClientToLua:9779  AIFunctionMgr::IsBedCanBeBind  [骨架空体]
int lw_00b818d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->IsBedCanBeBind(a2, a3, a4);
  return 0;
}

// 0x00b819c8  ClientToLua:9778  AIFunctionMgr::GetBlockOccupieState  [骨架空体]
int lw_00b819c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->GetBlockOccupieState(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b81ab8  ClientToLua:9777  AIFunctionMgr::IsPlayerHaveBindPoint  [骨架空体]
int lw_00b81ab8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientPlayer *a2 = (ClientPlayer *)::LuaWrap::Self(L, 2, "ClientPlayer");
  if (!a2) return ::LuaWrap::MissArg();
  bool r = self->IsPlayerHaveBindPoint((uintptr_t)a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b81b58  ClientToLua:9776  AIFunctionMgr::GetPlayerSavageCount  [骨架空体]
int lw_00b81b58(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientPlayer *a2 = (ClientPlayer *)::LuaWrap::Self(L, 2, "ClientPlayer");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->GetPlayerSavageCount((uintptr_t)a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b81c28  ClientToLua:9775  AIFunctionMgr::GetPlayerPos  [骨架空体]
int lw_00b81c28(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientPlayer *a2 = (ClientPlayer *)::LuaWrap::Self(L, 2, "ClientPlayer");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->GetPlayerPos((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b81d68  ClientToLua:9774  AIFunctionMgr::GetIsInWater  [骨架空体]
int lw_00b81d68(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->GetIsInWater((uintptr_t)a2);
  return 0;
}

// 0x00b81e04  ClientToLua:9773  AIFunctionMgr::GetViewDis  [骨架空体]
int lw_00b81e04(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->GetViewDis((uintptr_t)a2);
  return 0;
}

// 0x00b81ea8  ClientToLua:9772  AIFunctionMgr::CancelVillageHelperTask  [骨架空体]
int lw_00b81ea8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->CancelVillageHelperTask((uintptr_t)a2);
  return 0;
}

// 0x00b81f38  ClientToLua:9771  AIFunctionMgr::AskForVillageHelper  [骨架空体]
int lw_00b81f38(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->AskForVillageHelper((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b82030  ClientToLua:9770  AIFunctionMgr::IsVillagerHasHelper  [骨架空体]
int lw_00b82030(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->IsVillagerHasHelper((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b820cc  ClientToLua:9769  AIFunctionMgr::RemoveHelperRelationship  [骨架空体]
int lw_00b820cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->RemoveHelperRelationship((uintptr_t)a2);
  return 0;
}

// 0x00b82160  ClientToLua:9768  AIFunctionMgr::IsHelperHasWorkTarget  [骨架空体]
int lw_00b82160(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->IsHelperHasWorkTarget((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b822a8  ClientToLua:9767  AIFunctionMgr::setWorkBindPos  [骨架空体]
int lw_00b822a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setWorkBindPos((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b823b8  ClientToLua:9766  AIFunctionMgr::getScale  [骨架空体]
int lw_00b823b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getScale((uintptr_t)a2);
  return 0;
}

// 0x00b82460  ClientToLua:9765  AIFunctionMgr::setScale  [骨架空体]
int lw_00b82460(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setScale((uintptr_t)a2, a3);
  return 0;
}

// 0x00b82520  ClientToLua:9764  AIFunctionMgr::GetDefenseBase  [骨架空体]
int lw_00b82520(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->GetDefenseBase((uintptr_t)a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b825f0  ClientToLua:9763  AIFunctionMgr::SetDefenseBase  [骨架空体]
int lw_00b825f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetDefenseBase((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b826d0  ClientToLua:9762  AIFunctionMgr::getHp  [骨架空体]
int lw_00b826d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getHp((uintptr_t)a2);
  return 0;
}

// 0x00b82778  ClientToLua:9761  AIFunctionMgr::setHp  [骨架空体]
int lw_00b82778(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setHp((uintptr_t)a2, a3);
  return 0;
}

// 0x00b82838  ClientToLua:9760  AIFunctionMgr::getMaxHp  [骨架空体]
int lw_00b82838(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getMaxHp((uintptr_t)a2);
  return 0;
}

// 0x00b828e0  ClientToLua:9759  AIFunctionMgr::setMaxHp  [骨架空体]
int lw_00b828e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setMaxHp((uintptr_t)a2, a3);
  return 0;
}

// 0x00b829a0  ClientToLua:9758  AIFunctionMgr::getSpeedOfBreakingBlock  [骨架空体]
int lw_00b829a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getSpeedOfBreakingBlock((uintptr_t)a2);
  return 0;
}

// 0x00b82a48  ClientToLua:9757  AIFunctionMgr::setSpeedOfBreakingBlock  [骨架空体]
int lw_00b82a48(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setSpeedOfBreakingBlock((uintptr_t)a2, a3);
  return 0;
}

// 0x00b82b08  ClientToLua:9756  AIFunctionMgr::getFoodByTamed  [骨架空体]
int lw_00b82b08(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->getFoodByTamed((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b82c80  ClientToLua:9755  AIFunctionMgr::setCoolingTime  [骨架空体]
int lw_00b82c80(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setCoolingTime((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b82d60  ClientToLua:9754  AIFunctionMgr::eatHandFood  [骨架空体]
int lw_00b82d60(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->eatHandFood((uintptr_t)a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b82e40  ClientToLua:9753  AIFunctionMgr::CraftingItemMaterials  [骨架空体]
int lw_00b82e40(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->CraftingItemMaterials((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b82f38  ClientToLua:9752  AIFunctionMgr::CraftingItemRecursion  [骨架空体]
int lw_00b82f38(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->CraftingItemRecursion((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b83068  ClientToLua:9751  AIFunctionMgr::CraftingCondation  [骨架空体]
int lw_00b83068(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->CraftingCondation((uintptr_t)a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b83168  ClientToLua:9750  AIFunctionMgr::NewCraftingItem  [骨架空体]
int lw_00b83168(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int r = self->NewCraftingItem((uintptr_t)a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b832d0  ClientToLua:9749  AIFunctionMgr::CraftingItem  [骨架空体]
int lw_00b832d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int r = self->CraftingItem((uintptr_t)a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b83410  ClientToLua:9748  AIFunctionMgr::getActorDefId  [骨架空体]
int lw_00b83410(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->getActorDefId((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b834b4  ClientToLua:9747  AIFunctionMgr::getActorObjId  [骨架空体]
int lw_00b834b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  undefined8 r = self->getActorObjId((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b83558  ClientToLua:9746  AIFunctionMgr::getActorByObjId  [骨架空体]
int lw_00b83558(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  self->getActorByObjId((uintptr_t)a2, a3);
  return 0;
}

// 0x00b83628  ClientToLua:9745  AIFunctionMgr::stopLookAt  [骨架空体]
int lw_00b83628(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->stopLookAt((uintptr_t)a2);
  return 0;
}

// 0x00b836b8  ClientToLua:9743  AIFunctionMgr::keepLookAt  [骨架空体]
int lw_00b836b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->keepLookAt((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b83778  ClientToLua:9744  AIFunctionMgr::keepLookAt  [骨架空体]
int lw_00b83778(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  self->keepLookAt((uintptr_t)a2, a3);
  return 0;
}

// 0x00b83858  ClientToLua:9742  AIFunctionMgr::setStayingUp  [骨架空体]
int lw_00b83858(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setStayingUp((uintptr_t)a2, a3);
  return 0;
}

// 0x00b8390c  ClientToLua:9741  AIFunctionMgr::isStayingUp  [骨架空体]
int lw_00b8390c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->isStayingUp((uintptr_t)a2);
  return 0;
}

// 0x00b839a8  ClientToLua:9740  AIFunctionMgr::getFaceId  [骨架空体]
int lw_00b839a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getFaceId((uintptr_t)a2);
  return 0;
}

// 0x00b83a50  ClientToLua:9739  AIFunctionMgr::setFaceId  [骨架空体]
int lw_00b83a50(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setFaceId((uintptr_t)a2, a3);
  return 0;
}

// 0x00b83b10  ClientToLua:9738  AIFunctionMgr::getHairId  [骨架空体]
int lw_00b83b10(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getHairId((uintptr_t)a2);
  return 0;
}

// 0x00b83bb8  ClientToLua:9737  AIFunctionMgr::setHairId  [骨架空体]
int lw_00b83bb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setHairId((uintptr_t)a2, a3);
  return 0;
}

// 0x00b83c78  ClientToLua:9736  AIFunctionMgr::setRandHair  [骨架空体]
int lw_00b83c78(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setRandHair((uintptr_t)a2, a3);
  return 0;
}

// 0x00b83d38  ClientToLua:9735  AIFunctionMgr::getHairColor  [骨架空体]
int lw_00b83d38(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getHairColor((uintptr_t)a2);
  return 0;
}

// 0x00b83de0  ClientToLua:9734  AIFunctionMgr::setHairColor  [骨架空体]
int lw_00b83de0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setHairColor((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b83ec0  ClientToLua:9733  AIFunctionMgr::isSleeping  [骨架空体]
int lw_00b83ec0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  uint r = self->isSleeping((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b83f60  ClientToLua:9732  AIFunctionMgr::setStayupTime  [骨架空体]
int lw_00b83f60(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setStayupTime((uintptr_t)a2, a3);
  return 0;
}

// 0x00b84020  ClientToLua:9731  AIFunctionMgr::getStayupTime  [骨架空体]
int lw_00b84020(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getStayupTime((uintptr_t)a2);
  return 0;
}

// 0x00b840c8  ClientToLua:9730  AIFunctionMgr::setSleepTime  [骨架空体]
int lw_00b840c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setSleepTime((uintptr_t)a2, a3);
  return 0;
}

// 0x00b84188  ClientToLua:9729  AIFunctionMgr::getSleepTime  [骨架空体]
int lw_00b84188(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getSleepTime((uintptr_t)a2);
  return 0;
}

// 0x00b84230  ClientToLua:9728  AIFunctionMgr::setWakeupTime  [骨架空体]
int lw_00b84230(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setWakeupTime((uintptr_t)a2, a3);
  return 0;
}

// 0x00b842f0  ClientToLua:9727  AIFunctionMgr::getWakeupTime  [骨架空体]
int lw_00b842f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getWakeupTime((uintptr_t)a2);
  return 0;
}

// 0x00b84398  ClientToLua:9726  AIFunctionMgr::SetHeadDisplayIcon  [骨架空体]
int lw_00b84398(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetHeadDisplayIcon((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b84480  ClientToLua:9725  AIFunctionMgr::placeBlock  [骨架空体]
int lw_00b84480(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->placeBlock((uintptr_t)a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b845e0  ClientToLua:9724  AIFunctionMgr::SetAttackBase  [骨架空体]
int lw_00b845e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetAttackBase((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b846c0  ClientToLua:9723  AIFunctionMgr::SetMoveBaseSpeed  [骨架空体]
int lw_00b846c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetMoveBaseSpeed((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b847a0  ClientToLua:9722  AIFunctionMgr::TryMoveToPos  [骨架空体]
int lw_00b847a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  self->TryMoveToPos((uintptr_t)a2, a3, a4, a5, a6);
  return 0;
}

// 0x00b848d8  ClientToLua:9721  AIFunctionMgr::addItemToBags  [骨架空体]
int lw_00b848d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addItemToBags((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b849b8  ClientToLua:9720  AIFunctionMgr::AttackWithProjectile  [骨架空体]
int lw_00b849b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->AttackWithProjectile((uintptr_t)a2, (uintptr_t)a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b84b20  ClientToLua:9719  AIFunctionMgr::setDisposition  [骨架空体]
int lw_00b84b20(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setDisposition((uintptr_t)a2, a3);
  return 0;
}

// 0x00b84be8  ClientToLua:9718  AIFunctionMgr::setProfession  [骨架空体]
int lw_00b84be8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setProfession((uintptr_t)a2, a3);
  return 0;
}

// 0x00b84cb0  ClientToLua:9717  AIFunctionMgr::setFoodByTamed  [骨架空体]
int lw_00b84cb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setFoodByTamed((uintptr_t)a2, a3);
  return 0;
}

// 0x00b84d78  ClientToLua:9716  AIFunctionMgr::setDemand  [骨架空体]
int lw_00b84d78(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setDemand((uintptr_t)a2, a3);
  return 0;
}

// 0x00b84e40  ClientToLua:9715  AIFunctionMgr::setFavor  [骨架空体]
int lw_00b84e40(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setFavor((uintptr_t)a2, a3);
  return 0;
}

// 0x00b84f08  ClientToLua:9714  AIFunctionMgr::setHuggerStatus  [骨架空体]
int lw_00b84f08(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setHuggerStatus((uintptr_t)a2, a3);
  return 0;
}

// 0x00b84fd0  ClientToLua:9713  AIFunctionMgr::setHugger  [骨架空体]
int lw_00b84fd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setHugger((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85098  ClientToLua:9712  AIFunctionMgr::setExtremisVal  [骨架空体]
int lw_00b85098(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setExtremisVal((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85160  ClientToLua:9711  AIFunctionMgr::setFatigue  [骨架空体]
int lw_00b85160(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->setFatigue((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85228  ClientToLua:9710  AIFunctionMgr::setFullUp  [骨架空体]
int lw_00b85228(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setFullUp((uintptr_t)a2, a3);
  return 0;
}

// 0x00b852e8  ClientToLua:9709  AIFunctionMgr::addHP  [骨架空体]
int lw_00b852e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->addHP((uintptr_t)a2, a3);
  return 0;
}

// 0x00b853b0  ClientToLua:9708  AIFunctionMgr::addFavor  [骨架空体]
int lw_00b853b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->addFavor((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85478  ClientToLua:9707  AIFunctionMgr::addHuggerStatus  [骨架空体]
int lw_00b85478(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->addHuggerStatus((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85540  ClientToLua:9706  AIFunctionMgr::addHugger  [骨架空体]
int lw_00b85540(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->addHugger((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85608  ClientToLua:9705  AIFunctionMgr::addExtremisVal  [骨架空体]
int lw_00b85608(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->addExtremisVal((uintptr_t)a2, a3);
  return 0;
}

// 0x00b856d0  ClientToLua:9704  AIFunctionMgr::addFatigue  [骨架空体]
int lw_00b856d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  short a3 = (short)::LuaWrap::Num(L, 3);
  self->addFatigue((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85798  ClientToLua:9703  AIFunctionMgr::addFullUp  [骨架空体]
int lw_00b85798(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->addFullUp((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85858  ClientToLua:9702  AIFunctionMgr::setBedBindPos  [骨架空体]
int lw_00b85858(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setBedBindPos((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b85968  ClientToLua:9701  AIFunctionMgr::addBufferByType  [骨架空体]
int lw_00b85968(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->addBufferByType((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b85bc8  ClientToLua:9700  AIFunctionMgr::PutCrops  [骨架空体]
int lw_00b85bc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  uint r = self->PutCrops((uintptr_t)a2, a3, a4, a5, a6, a7);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b85d38  ClientToLua:9699  AIFunctionMgr::spwanActor  [骨架空体]
int lw_00b85d38(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->spwanActor(a2, a3, a4, a5);
  return 0;
}

// 0x00b85e48  ClientToLua:9698  AIFunctionMgr::findFoodByBags  [骨架空体]
int lw_00b85e48(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->findFoodByBags((uintptr_t)a2);
  return 0;
}

// 0x00b85eec  ClientToLua:9697  AIFunctionMgr::setSleeping  [骨架空体]
int lw_00b85eec(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setSleeping((uintptr_t)a2, a3);
  return 0;
}

// 0x00b85fa0  ClientToLua:9696  AIFunctionMgr::setSitting  [骨架空体]
int lw_00b85fa0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setSitting((uintptr_t)a2, a3);
  return 0;
}

// 0x00b86054  ClientToLua:9695  AIFunctionMgr::standUp  [骨架空体]
int lw_00b86054(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->standUp((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b860f8  ClientToLua:9693  AIFunctionMgr::sitDown  [骨架空体]
int lw_00b860f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  undefined4 r = self->sitDown((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b86218  ClientToLua:9694  AIFunctionMgr::sitDown  [骨架空体]
int lw_00b86218(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->sitDown((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b862b0  ClientToLua:9692  AIFunctionMgr::wakeUp  [骨架空体]
int lw_00b862b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->wakeUp((uintptr_t)a2);
  return 0;
}

// 0x00b86340  ClientToLua:9691  AIFunctionMgr::sleepInBed  [骨架空体]
int lw_00b86340(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->sleepInBed((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b86460  ClientToLua:9690  AIFunctionMgr::putHandItemInBags  [骨架空体]
int lw_00b86460(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->putHandItemInBags((uintptr_t)a2);
  return 0;
}

// 0x00b864f0  ClientToLua:9689  AIFunctionMgr::equipWeapon  [骨架空体]
int lw_00b864f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->equipWeapon((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b865d0  ClientToLua:9688  AIFunctionMgr::removeItem  [骨架空体]
int lw_00b865d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->removeItem((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b866e0  ClientToLua:9687  AIFunctionMgr::dropItem  [骨架空体]
int lw_00b866e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->dropItem((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b867c0  ClientToLua:9686  AIFunctionMgr::discardItem  [骨架空体]
int lw_00b867c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->discardItem((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b868a0  ClientToLua:9685  AIFunctionMgr::pickItem  [骨架空体]
int lw_00b868a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  self->pickItem((uintptr_t)a2, (uintptr_t)a3);
  return 0;
}

// 0x00b86958  ClientToLua:9684  AIFunctionMgr::checkPutItem  [骨架空体]
int lw_00b86958(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->checkPutItem((uintptr_t)a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b86a48  ClientToLua:9683  AIFunctionMgr::giveAllItem  [骨架空体]
int lw_00b86a48(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  self->giveAllItem((uintptr_t)a2, (uintptr_t)a3);
  return 0;
}

// 0x00b86b00  ClientToLua:9682  AIFunctionMgr::giveItem  [骨架空体]
int lw_00b86b00(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  ClientActor *a4 = (ClientActor *)::LuaWrap::Self(L, 4, "ClientActor");
  if (!a4) return ::LuaWrap::MissArg();
  ClientActor *a5 = (ClientActor *)::LuaWrap::Self(L, 5, "ClientActor");
  if (!a5) return ::LuaWrap::MissArg();
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  int r = self->giveItem(a2, a3, (uintptr_t)a4, (uintptr_t)a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b86c48  ClientToLua:9681  AIFunctionMgr::attackActor  [骨架空体]
int lw_00b86c48(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  self->attackActor((uintptr_t)a2, (uintptr_t)a3);
  return 0;
}

// 0x00b86d00  ClientToLua:9680  AIFunctionMgr::findNearPlayer  [骨架空体]
int lw_00b86d00(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined8 r = self->findNearPlayer((uintptr_t)a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b86dd0  ClientToLua:9679  AIFunctionMgr::findNearestActor  [骨架空体]
int lw_00b86dd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->findNearestActor((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b86ef0  ClientToLua:9678  AIFunctionMgr::playSound  [骨架空体]
int lw_00b86ef0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->playSound((uintptr_t)a2, (uintptr_t)a3, a4, a5, a6);
  return 0;
}

// 0x00b87020  ClientToLua:9676  AIFunctionMgr::stopEffect  [骨架空体]
int lw_00b87020(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ACTORBODY_EFFECT *p3 = (ACTORBODY_EFFECT *)::LuaWrap::Self(L, 3, "ACTORBODY_EFFECT");
  if (!p3) return ::LuaWrap::MissArg();
  self->stopEffect((uintptr_t)a2, (uintptr_t)p3);
  return 0;
}

// 0x00b870e0  ClientToLua:9677  AIFunctionMgr::stopEffect  [骨架空体]
int lw_00b870e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->stopEffect((uintptr_t)a2, (uintptr_t)a3, a4);
  return 0;
}

// 0x00b871a8  ClientToLua:9674  AIFunctionMgr::playEffect  [骨架空体]
int lw_00b871a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ACTORBODY_EFFECT *p3 = (ACTORBODY_EFFECT *)::LuaWrap::Self(L, 3, "ACTORBODY_EFFECT");
  if (!p3) return ::LuaWrap::MissArg();
  self->playEffect((uintptr_t)a2, (uintptr_t)p3);
  return 0;
}

// 0x00b87268  ClientToLua:9675  AIFunctionMgr::playEffect  [骨架空体]
int lw_00b87268(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->playEffect((uintptr_t)a2, (uintptr_t)a3, a4);
  return 0;
}

// 0x00b87330  ClientToLua:9673  AIFunctionMgr::playAnimToTarget  [骨架空体]
int lw_00b87330(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  bool r = self->playAnimToTarget((uintptr_t)a2, (uintptr_t)a3, a4, a5);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b87450  ClientToLua:9672  AIFunctionMgr::clearFlagBit  [骨架空体]
int lw_00b87450(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->clearFlagBit((uintptr_t)a2);
  return 0;
}

// 0x00b874e0  ClientToLua:9671  AIFunctionMgr::setFlagBit  [骨架空体]
int lw_00b874e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  uint r = self->setFlagBit((uintptr_t)a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b87600  ClientToLua:9670  AIFunctionMgr::playAnimBySeqId  [骨架空体]
int lw_00b87600(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->playAnimBySeqId((uintptr_t)a2, a3);
  return 0;
}

// 0x00b876c8  ClientToLua:9669  AIFunctionMgr::playAnim  [骨架空体]
int lw_00b876c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  undefined4 r = self->playAnim((uintptr_t)a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b877b8  ClientToLua:9668  AIFunctionMgr::rotateBodyToActor  [骨架空体]
int lw_00b877b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  bool r = self->rotateBodyToActor((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b87878  ClientToLua:9667  AIFunctionMgr::rotateFaceToActor  [骨架空体]
int lw_00b87878(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  bool r = self->rotateFaceToActor((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b87938  ClientToLua:9666  AIFunctionMgr::hideSkinByName  [骨架空体]
int lw_00b87938(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->hideSkinByName((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b879f4  ClientToLua:9665  AIFunctionMgr::showSkinByName  [骨架空体]
int lw_00b879f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  char *a3 = ::LuaWrap::Str(L, 3);
  undefined4 r = self->showSkinByName((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b87ab0  ClientToLua:9664  AIFunctionMgr::isWalkOrRun  [骨架空体]
int lw_00b87ab0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->isWalkOrRun((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b87b58  ClientToLua:9663  AIFunctionMgr::getEscapePos  [骨架空体]
int lw_00b87b58(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  bool r = self->getEscapePos((uintptr_t)a2, (uintptr_t)a3, a4, a5, a6, a7);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b87cf0  ClientToLua:9662  AIFunctionMgr::DigBlock  [骨架空体]
int lw_00b87cf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->DigBlock((uintptr_t)a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b87de0  ClientToLua:9661  AIFunctionMgr::StoreAllItem  [骨架空体]
int lw_00b87de0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->StoreAllItem((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b87ef8  ClientToLua:9660  AIFunctionMgr::StoreItem  [骨架空体]
int lw_00b87ef8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->StoreItem((uintptr_t)a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b88060  ClientToLua:9659  AIFunctionMgr::TakeItem  [骨架空体]
int lw_00b88060(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  bool a8 = (bool)::LuaWrap::Num(L, 8);
  int r = self->TakeItem((uintptr_t)a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b881f8  ClientToLua:9658  AIFunctionMgr::getItemCountByBags  [骨架空体]
int lw_00b881f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->getItemCountByBags((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b882e8  ClientToLua:9657  AIFunctionMgr::GetTamedStatus  [骨架空体]
int lw_00b882e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  bool r = self->GetTamedStatus((uintptr_t)a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b88388  ClientToLua:9656  AIFunctionMgr::GetAttackBase  [骨架空体]
int lw_00b88388(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->GetAttackBase((uintptr_t)a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b88458  ClientToLua:9655  AIFunctionMgr::GetBlockId  [骨架空体]
int lw_00b88458(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->GetBlockId(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b88550  ClientToLua:9654  AIFunctionMgr::getSitState  [骨架空体]
int lw_00b88550(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  uint r = self->getSitState((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b885ec  ClientToLua:9653  AIFunctionMgr::getDemand  [骨架空体]
int lw_00b885ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->getDemand((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b88690  ClientToLua:9652  AIFunctionMgr::getFavor  [骨架空体]
int lw_00b88690(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->getFavor((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b88734  ClientToLua:9651  AIFunctionMgr::GetAttackTarget  [骨架空体]
int lw_00b88734(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  undefined8 r = self->GetAttackTarget((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b887d8  ClientToLua:9650  AIFunctionMgr::canSeeInAICache  [骨架空体]
int lw_00b887d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  self->canSeeInAICache((uintptr_t)a2, a3);
  return 0;
}

// 0x00b888a8  ClientToLua:9649  AIFunctionMgr::GetRandStrollPosBySelf  [骨架空体]
int lw_00b888a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->GetRandStrollPosBySelf((uintptr_t)a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b88a30  ClientToLua:9648  AIFunctionMgr::GetRandStrollPos  [骨架空体]
int lw_00b88a30(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->GetRandStrollPos((uintptr_t)a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00b88c38  ClientToLua:9647  AIFunctionMgr::GetNearestPlayerPos  [骨架空体]
int lw_00b88c38(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->GetNearestPlayerPos((uintptr_t)a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b88de0  ClientToLua:9646  AIFunctionMgr::GetNearBlockPosByType  [骨架空体]
int lw_00b88de0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  bool a7 = (bool)::LuaWrap::Num(L, 7);
  uint r = self->GetNearBlockPosByType((uintptr_t)a2, a3, a4, a5, a6, a7);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b89110  ClientToLua:9645  AIFunctionMgr::GetNearestActorPos  [骨架空体]
int lw_00b89110(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  long long a4 = (long long)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  self->GetNearestActorPos((uintptr_t)a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00b89308  ClientToLua:9644  AIFunctionMgr::getDisposition  [骨架空体]
int lw_00b89308(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->getDisposition((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b893ac  ClientToLua:9643  AIFunctionMgr::getProfession  [骨架空体]
int lw_00b893ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->getProfession((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b89450  ClientToLua:9642  AIFunctionMgr::getMonsterId  [骨架空体]
int lw_00b89450(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->getMonsterId((uintptr_t)a2);
  return 0;
}

// 0x00b894f4  ClientToLua:9641  AIFunctionMgr::getHuggerStatus  [骨架空体]
int lw_00b894f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->getHuggerStatus((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b89598  ClientToLua:9640  AIFunctionMgr::getHugger  [骨架空体]
int lw_00b89598(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->getHugger((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b89640  ClientToLua:9639  AIFunctionMgr::GetMoveBaseSpeed  [骨架空体]
int lw_00b89640(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->GetMoveBaseSpeed((uintptr_t)a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b89710  ClientToLua:9638  AIFunctionMgr::SetMoveSpeed  [骨架空体]
int lw_00b89710(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->SetMoveSpeed((uintptr_t)a2, a3, a4);
  return 0;
}

// 0x00b897f0  ClientToLua:9637  AIFunctionMgr::GetMoveSpeed  [骨架空体]
int lw_00b897f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->GetMoveSpeed((uintptr_t)a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b898c0  ClientToLua:9636  AIFunctionMgr::getMeleeAttackDist  [骨架空体]
int lw_00b898c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  undefined8 r = self->getMeleeAttackDist((uintptr_t)a2, (uintptr_t)a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b89980  ClientToLua:9635  AIFunctionMgr::IsBindWithPoint  [骨架空体]
int lw_00b89980(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  AI_BINDPOINT_TYPE *p3 = (AI_BINDPOINT_TYPE *)::LuaWrap::Self(L, 3, "AI_BINDPOINT_TYPE");
  if (!p3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  bool r = self->IsBindWithPoint((uintptr_t)a2, *p3, a4, a5, a6);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b89ac0  ClientToLua:9634  AIFunctionMgr::IsCooling  [骨架空体]
int lw_00b89ac0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool r = self->IsCooling((uintptr_t)a2, a3, a4);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b89bb0  ClientToLua:9633  AIFunctionMgr::SetIsDefection  [骨架空体]
int lw_00b89bb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->SetIsDefection((uintptr_t)a2, a3);
  return 0;
}

// 0x00b89c64  ClientToLua:9632  AIFunctionMgr::IsDefection  [骨架空体]
int lw_00b89c64(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->IsDefection((uintptr_t)a2);
  return 0;
}

// 0x00b89d00  ClientToLua:9631  AIFunctionMgr::getWorkBindPos  [骨架空体]
int lw_00b89d00(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->getWorkBindPos((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b89e40  ClientToLua:9630  AIFunctionMgr::GetVillagePoint  [骨架空体]
int lw_00b89e40(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->GetVillagePoint((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b89f80  ClientToLua:9629  AIFunctionMgr::getBedBindPos  [骨架空体]
int lw_00b89f80(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->getBedBindPos((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b8a0c0  ClientToLua:9628  AIFunctionMgr::hasitemByType  [骨架空体]
int lw_00b8a0c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int r = self->hasitemByType((uintptr_t)a2, a3, a4, a5, a6, a7);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8a260  ClientToLua:9627  AIFunctionMgr::hasProp  [骨架空体]
int lw_00b8a260(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  bool a7 = (bool)::LuaWrap::Num(L, 7);
  self->hasProp((uintptr_t)a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b8a3f8  ClientToLua:9626  AIFunctionMgr::getExtremisVal  [骨架空体]
int lw_00b8a3f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->getExtremisVal((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8a49c  ClientToLua:9625  AIFunctionMgr::findEnemyAttacked  [骨架空体]
int lw_00b8a49c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->findEnemyAttacked((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8a540  ClientToLua:9624  AIFunctionMgr::GetActorInFrontPos  [骨架空体]
int lw_00b8a540(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->GetActorInFrontPos((uintptr_t)a2, a3, a4, a5, a6);
  return 0;
}

// 0x00b8a6a8  ClientToLua:9623  AIFunctionMgr::GetFatigue  [骨架空体]
int lw_00b8a6a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->GetFatigue((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8a74c  ClientToLua:9622  AIFunctionMgr::GetFullUp  [骨架空体]
int lw_00b8a74c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->GetFullUp((uintptr_t)a2);
  return 0;
}

// 0x00b8a7f0  ClientToLua:9621  AIFunctionMgr::GetOwnerRevivePos  [骨架空体]
int lw_00b8a7f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->GetOwnerRevivePos((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b8a930  ClientToLua:9620  AIFunctionMgr::GetOwner  [骨架空体]
int lw_00b8a930(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->GetOwner((uintptr_t)a2);
  return 0;
}

// 0x00b8a9d8  ClientToLua:9619  AIFunctionMgr::GetActorPos  [骨架空体]
int lw_00b8a9d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->GetActorPos((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b8ab18  ClientToLua:9618  AIFunctionMgr::GetOwnedFoodCount  [骨架空体]
int lw_00b8ab18(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->GetOwnedFoodCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8abbc  ClientToLua:9617  AIFunctionMgr::GetEmptyGridCount  [骨架空体]
int lw_00b8abbc(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->GetEmptyGridCount((uintptr_t)a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8ac60  ClientToLua:9616  AIFunctionMgr::GetItemOwnedCount  [骨架空体]
int lw_00b8ac60(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  int r = self->GetItemOwnedCount((uintptr_t)a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8ad50  ClientToLua:9615  AIFunctionMgr::GetTargetDis  [骨架空体]
int lw_00b8ad50(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->GetTargetDis((uintptr_t)a2, a3, a4, a5);
  return 0;
}

// 0x00b8ae70  ClientToLua:9614  AIFunctionMgr::GetInteractDis  [骨架空体]
int lw_00b8ae70(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->GetInteractDis(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b8af20  ClientToLua:9613  AIFunctionMgr::GetHoldItemId  [骨架空体]
int lw_00b8af20(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->GetHoldItemId((uintptr_t)a2);
  return 0;
}

// 0x00c17370  ClientToLua:9781  AIFunctionMgr::GetSearchRange  [骨架空体]
int lw_00c17370(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetSearchRange();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c173ec  ClientToLua:9780  AIFunctionMgr::GetTime  [骨架空体]
int lw_00c173ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  AIFunctionMgr *self = (AIFunctionMgr *)::LuaWrap::Self(L, 1, "AIFunctionMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_HomeLandMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/HomeLandMgr.h"
#include "gen/game/WCoord.h"
#include "gen/types.h"
#include "pb/generated/game_hc_pb.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b63550  ClientToLua:10854  HomeLandMgr::getNpcActor  [骨架空体]
int lw_00b63550(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  HomeLandNpcType *p2 = (HomeLandNpcType *)::LuaWrap::Self(L, 2, "HomeLandNpcType");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->getNpcActor(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64598  ClientToLua:10852  HomeLandMgr::IsSelfInChunkOfType  [骨架空体]
int lw_00b64598(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  HomeLandRegionType *p2 = (HomeLandRegionType *)::LuaWrap::Self(L, 2, "HomeLandRegionType");
  if (!p2) return ::LuaWrap::MissArg();
  self->IsSelfInChunkOfType(*p2);
  return 0;
}

// 0x00b70730  ClientToLua:10848  HomeLandMgr::checkEditBlock  [骨架空体]
int lw_00b70730(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  World *a2 = (World *)::LuaWrap::Self(L, 2, "World");
  if (!a2) return ::LuaWrap::MissArg();
  WCoord *p3 = (WCoord *)::LuaWrap::Self(L, 3, "WCoord");
  if (!p3) return ::LuaWrap::MissArg();
  self->checkEditBlock(a2, *p3);
  return 0;
}

// 0x00b70808  ClientToLua:10847  HomeLandMgr::showUnEditTip  [骨架空体]
int lw_00b70808(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  World *a2 = (World *)::LuaWrap::Self(L, 2, "World");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->showUnEditTip(a2, a3);
  return 0;
}

// 0x00b70a28  ClientToLua:10826  HomeLandMgr::setTranverseChunkSwitch  [骨架空体]
int lw_00b70a28(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setTranverseChunkSwitch(a2);
  return 0;
}

// 0x00b70ab8  ClientToLua:10822  HomeLandMgr::setRegionConfig  [骨架空体]
int lw_00b70ab8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  HomeLandRegionType *p2 = (HomeLandRegionType *)::LuaWrap::Self(L, 2, "HomeLandRegionType");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setRegionConfig(*p2, a3);
  return 0;
}

// 0x00b70b78  ClientToLua:10820  HomeLandMgr::unLockFarmLand  [骨架空体]
int lw_00b70b78(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->unLockFarmLand(a2);
  return 0;
}

// 0x00b70c18  ClientToLua:10817  HomeLandMgr::setIsUpdatedByServer  [骨架空体]
int lw_00b70c18(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setIsUpdatedByServer(a2);
  return 0;
}

// 0x00b70ca8  ClientToLua:10811  HomeLandMgr::SyncEnterWorldHost  [骨架空体]
int lw_00b70ca8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SyncEnterWorldHost(a2);
  return 0;
}

// 0x00b70d48  ClientToLua:10809  HomeLandMgr::SyncPrayErrorToClinet  [骨架空体]
int lw_00b70d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SyncPrayErrorToClinet(a2);
  return 0;
}

// 0x00b70de8  ClientToLua:10807  HomeLandMgr::SyncPrayStageToClient  [骨架空体]
int lw_00b70de8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SyncPrayStageToClient(a2);
  return 0;
}

// 0x00b70e88  ClientToLua:10805  HomeLandMgr::CheckItemCanUseInMode  [骨架空体]
int lw_00b70e88(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->CheckItemCanUseInMode(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b70f30  ClientToLua:10802  HomeLandMgr::getSpawnBlockPos  [骨架空体]
int lw_00b70f30(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  HomeLandSpawnPosType *p2 = (HomeLandSpawnPosType *)::LuaWrap::Self(L, 2, "HomeLandSpawnPosType");
  if (!p2) return ::LuaWrap::MissArg();
  void *r = (void *)self->getSpawnBlockPos(*p2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c0bfcc  ClientToLua:10853  HomeLandMgr::updateHomeChestNpcModel  [骨架空体]
int lw_00c0bfcc(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->updateHomeChestNpcModel();
  return 0;
}

// 0x00c0dfb8  ClientToLua:10851  HomeLandMgr::isLv1SelfBuildLoadFinish  [骨架空体]
int lw_00c0dfb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isLv1SelfBuildLoadFinish();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c0e02c  ClientToLua:10846  HomeLandMgr::clearSummonPet  [骨架空体]
int lw_00c0e02c(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearSummonPet();
  return 0;
}

// 0x00c14054  ClientToLua:10839  HomeLandMgr::saveHomeLandFBS  [骨架空体]
int lw_00c14054(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->saveHomeLandFBS();
  return 0;
}

// 0x00c140bc  ClientToLua:10838  HomeLandMgr::loadHomeLandFBS  [骨架空体]
int lw_00c140bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadHomeLandFBS();
  return 0;
}

// 0x00c14124  ClientToLua:10837  HomeLandMgr::ClearHomeLandRanch  [骨架空体]
int lw_00c14124(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->ClearHomeLandRanch();
  return 0;
}

// 0x00c1418c  ClientToLua:10834  HomeLandMgr::leaveHomeland  [骨架空体]
int lw_00c1418c(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->leaveHomeland();
  return 0;
}

// 0x00c141f4  ClientToLua:10819  HomeLandMgr::initFarm  [骨架空体]
int lw_00c141f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->initFarm();
  return 0;
}

// 0x00c1425c  ClientToLua:10812  HomeLandMgr::CleanPrayData  [骨架空体]
int lw_00c1425c(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->CleanPrayData();
  return 0;
}

// 0x00c142c4  ClientToLua:10810  HomeLandMgr::GetPrayStage  [骨架空体]
int lw_00c142c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetPrayStage();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14340  ClientToLua:10804  HomeLandMgr::IsHomeLandWorld  [骨架空体]
int lw_00c14340(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->IsHomeLandWorld();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c143b4  ClientToLua:10803  HomeLandMgr::getSpawnRotateRaw  [骨架空体]
int lw_00c143b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSpawnRotateRaw();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c5c7c8  ClientToLua:10840  HomeLandMgr::initHomelandPetInfo  [骨架空体]
int lw_00c5c7c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  HomelandPetData *p2 = (HomelandPetData *)::LuaWrap::Self(L, 2, "HomelandPetData");
  if (!p2) return ::LuaWrap::MissArg();
  self->initHomelandPetInfo(*p2);
  return 0;
}

// 0x00c5d3cc  ClientToLua:10821  HomeLandMgr::updateFarmLand  [骨架空体]
int lw_00c5d3cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  FarmLandData *p2 = (FarmLandData *)::LuaWrap::Self(L, 2, "FarmLandData");
  if (!p2) return ::LuaWrap::MissArg();
  self->updateFarmLand(*p2);
  return 0;
}

// 0x00c76588  ClientToLua:10843  HomeLandMgr::setSummonPet  [骨架空体]
int lw_00c76588(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->setSummonPet();
  return 0;
}

// 0x00cbda30  ClientToLua:10814  HomeLandMgr::UpdateHomeLandRanchInfosFromHost  [骨架空体]
int lw_00cbda30(lua_State *L) {
  ++::LuaWrap::g_calls;
  HomeLandMgr *self = (HomeLandMgr *)::LuaWrap::Self(L, 1, "HomeLandMgr");
  if (!self) return ::LuaWrap::MissSelf();
  game::hc::PB_HomelandRanchInfoHC *p2 = (game::hc::PB_HomelandRanchInfoHC *)::LuaWrap::Self(L, 2, "PB_HomelandRanchInfoHC");
  if (!p2) return ::LuaWrap::MissArg();
  self->UpdateHomeLandRanchInfosFromHost(*p2);
  return 0;
}

}  // namespace LuaWrapFn

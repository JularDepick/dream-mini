// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_VehicleMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/VehicleMgr.h"
#include "gen/game/WCoord.h"
#include "gen/types.h"
#include "pb/generated/game_hc_pb.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b8fd80  ClientToLua:9300  VehicleMgr::VehicleCentroidDisplay  [骨架空体]
int lw_00b8fd80(lua_State *L) {
  ++::LuaWrap::g_calls;
  VehicleMgr *self = (VehicleMgr *)::LuaWrap::Self(L, 1, "VehicleMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->VehicleCentroidDisplay(a2);
  return 0;
}

// 0x00b8fe10  ClientToLua:9299  VehicleMgr::sendBuildInfoToClient  [骨架空体]
int lw_00b8fe10(lua_State *L) {
  ++::LuaWrap::g_calls;
  VehicleMgr *self = (VehicleMgr *)::LuaWrap::Self(L, 1, "VehicleMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  WCoord *p4 = (WCoord *)::LuaWrap::Self(L, 4, "WCoord");
  if (!p4) return ::LuaWrap::MissArg();
  self->sendBuildInfoToClient(a2, a3, *p4);
  return 0;
}

// 0x00b8ff00  ClientToLua:9298  VehicleMgr::setWorkShopItemInfoByHost  [骨架空体]
int lw_00b8ff00(lua_State *L) {
  ++::LuaWrap::g_calls;
  VehicleMgr *self = (VehicleMgr *)::LuaWrap::Self(L, 1, "VehicleMgr");
  if (!self) return ::LuaWrap::MissSelf();
  game::hc::PB_WorkshopItemInfoHC *p2 = (game::hc::PB_WorkshopItemInfoHC *)::LuaWrap::Self(L, 2, "PB_WorkshopItemInfoHC");
  if (!p2) return ::LuaWrap::MissArg();
  self->setWorkShopItemInfoByHost(*p2);
  return 0;
}

// 0x00b8ffa0  ClientToLua:9297  VehicleMgr::checkIfSpecialBlockCanPlace  [骨架空体]
int lw_00b8ffa0(lua_State *L) {
  ++::LuaWrap::g_calls;
  VehicleMgr *self = (VehicleMgr *)::LuaWrap::Self(L, 1, "VehicleMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientPlayer *a2 = (ClientPlayer *)::LuaWrap::Self(L, 2, "ClientPlayer");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  bool a7 = (bool)::LuaWrap::Num(L, 7);
  undefined4 r = self->checkIfSpecialBlockCanPlace(a2, a3, a4, a5, a6, a7);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b90118  ClientToLua:9296  VehicleMgr::createVehicleWithItem  [骨架空体]
int lw_00b90118(lua_State *L) {
  ++::LuaWrap::g_calls;
  VehicleMgr *self = (VehicleMgr *)::LuaWrap::Self(L, 1, "VehicleMgr");
  if (!self) return ::LuaWrap::MissSelf();
  ClientPlayer *a2 = (ClientPlayer *)::LuaWrap::Self(L, 2, "ClientPlayer");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->createVehicleWithItem(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00b90278  ClientToLua:9295  VehicleMgr::getMachineAttribute  [骨架空体]
int lw_00b90278(lua_State *L) {
  ++::LuaWrap::g_calls;
  VehicleMgr *self = (VehicleMgr *)::LuaWrap::Self(L, 1, "VehicleMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->getMachineAttribute(a2, a3);
  return 0;
}

// 0x00c18154  ClientToLua:9302  VehicleMgr::caculateConnectByLua  [骨架空体]
int lw_00c18154(lua_State *L) {
  ++::LuaWrap::g_calls;
  VehicleMgr *self = (VehicleMgr *)::LuaWrap::Self(L, 1, "VehicleMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->caculateConnectByLua();
  return 0;
}

// 0x00c181bc  ClientToLua:9301  VehicleMgr::loadPhysicsPartsConnectInfo  [骨架空体]
int lw_00c181bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  VehicleMgr *self = (VehicleMgr *)::LuaWrap::Self(L, 1, "VehicleMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadPhysicsPartsConnectInfo();
  return 0;
}

}  // namespace LuaWrapFn

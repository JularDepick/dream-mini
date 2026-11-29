// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientWorldContainer: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ClientWorldContainer.h"
#include "gen/game/WCoord.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b5ae10  ClientToLua:1914  ClientWorldContainer::setSensorValue  [骨架空体]
int lw_00b5ae10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSensorValue(a2);
  return 0;
}

// 0x00b66c50  ClientToLua:1909  ClientWorldContainer::updateActionerData  [骨架空体]
int lw_00b66c50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  WCoord *p3 = (WCoord *)::LuaWrap::Self(L, 3, "WCoord");
  if (!p3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->updateActionerData(a2, *p3, a4);
  return 0;
}

// 0x00b69fb8  ClientToLua:1917  ClientWorldContainer::setSensorValueAndIsRever  [骨架空体]
int lw_00b69fb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setSensorValueAndIsRever(a2, a3);
  return 0;
}

// 0x00b702b0  ClientToLua:1910  ClientWorldContainer::updateActionerData  [骨架空体]
int lw_00b702b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  WCoord *p3 = (WCoord *)::LuaWrap::Self(L, 3, "WCoord");
  if (!p3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->updateActionerData(a2, *p3, a4);
  return 0;
}

// 0x00be2558  ClientToLua:1903  ClientWorldContainer::getMachineAttribute  [骨架空体]
int lw_00be2558(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->getMachineAttribute(a2, a3);
  return 0;
}

// 0x00be2628  ClientToLua:1901  ClientWorldContainer::setBrushMonsterAttr  [骨架空体]
int lw_00be2628(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  bool a8 = (bool)::LuaWrap::Num(L, 8);
  bool a9 = (bool)::LuaWrap::Num(L, 9);
  self->setBrushMonsterAttr(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00be27d8  ClientToLua:1900  ClientWorldContainer::MakeCustoModel  [骨架空体]
int lw_00be27d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->MakeCustoModel(a2, a3, a4, a5);
  return 0;
}

// 0x00be28e0  ClientToLua:1899  ClientWorldContainer::StartWorking  [骨架空体]
int lw_00be28e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->StartWorking(a2, a3);
  return 0;
}

// 0x00be2988  ClientToLua:1898  ClientWorldContainer::setPassword  [骨架空体]
int lw_00be2988(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setPassword(a2);
  return 0;
}

// 0x00be2a28  ClientToLua:1895  ClientWorldContainer::getAttrib  [骨架空体]
int lw_00be2a28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getAttrib(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be84d4  ClientToLua:1922  ClientWorldContainer::doLuckyDraw  [骨架空体]
int lw_00be84d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  self->doLuckyDraw();
  return 0;
}

// 0x00be8540  ClientToLua:1907  ClientWorldContainer::buildVehicleBlock  [骨架空体]
int lw_00be8540(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  self->buildVehicleBlock();
  return 0;
}

// 0x00be85ac  ClientToLua:1906  ClientWorldContainer::preVehicleBlock  [骨架空体]
int lw_00be85ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  self->preVehicleBlock();
  return 0;
}

// 0x00c06254  ClientToLua:1921  ClientWorldContainer::getMobGiftNum  [骨架空体]
int lw_00c06254(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->getMobGiftNum();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c062d0  ClientToLua:1913  ClientWorldContainer::getSensorValue  [骨架空体]
int lw_00c062d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSensorValue();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0dd14  ClientToLua:1916  ClientWorldContainer::getIsSensorRever  [骨架空体]
int lw_00c0dd14(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getIsSensorRever();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0dd8c  ClientToLua:1908  ClientWorldContainer::getVehicleBuildInfo  [骨架空体]
int lw_00c0dd8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getVehicleBuildInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2ade4  ClientToLua:1918  ClientWorldContainer::getEditFlag  [骨架空体]
int lw_00c2ade4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->getEditFlag();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c2ae58  ClientToLua:1904  ClientWorldContainer::checkIfCanGenVehicle  [骨架空体]
int lw_00c2ae58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->checkIfCanGenVehicle();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2aed4  ClientToLua:1902  ClientWorldContainer::getBrushMonsterAttr  [骨架空体]
int lw_00c2aed4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->getBrushMonsterAttr();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c38980  ClientToLua:1915  ClientWorldContainer::setIsSensorRever  [骨架空体]
int lw_00c38980(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setIsSensorRever(a2);
  return 0;
}

// 0x00c3f9dc  ClientToLua:1919  ClientWorldContainer::getTombStoneContent  [骨架空体]
int lw_00c3f9dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getTombStoneContent();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c42da8  ClientToLua:1911  ClientWorldContainer::getActionerDataStr  [骨架空体]
int lw_00c42da8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  WCoord *p3 = (WCoord *)::LuaWrap::Self(L, 3, "WCoord");
  if (!p3) return ::LuaWrap::MissArg();
  self->getActionerDataStr(a2, *p3);
  return 0;
}

// 0x00c43808  ClientToLua:1912  ClientWorldContainer::getActionerDataStr  [骨架空体]
int lw_00c43808(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientWorldContainer *self = (ClientWorldContainer *)::LuaWrap::Self(L, 1, "ClientWorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  WCoord *p3 = (WCoord *)::LuaWrap::Self(L, 3, "WCoord");
  if (!p3) return ::LuaWrap::MissArg();
  self->getActionerDataStr(a2, *p3);
  return 0;
}

}  // namespace LuaWrapFn

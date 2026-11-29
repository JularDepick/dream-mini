// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_WorldContainer: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/WorldContainer.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b5aa38  ClientToLua:1968  WorldContainer::removeItemByCount  [骨架空体]
int lw_00b5aa38(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->removeItemByCount(a2, a3);
  return 0;
}

// 0x00b5ab00  ClientToLua:1949  WorldContainer::setPassword  [骨架空体]
int lw_00b5ab00(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setPassword(a2);
  return 0;
}

// 0x00b629e8  ClientToLua:1967  WorldContainer::addItemByCount  [骨架空体]
int lw_00b629e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->addItemByCount(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b62ac0  ClientToLua:1947  WorldContainer::getAttrib  [骨架空体]
int lw_00b62ac0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getAttrib(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b66a10  ClientToLua:1954  WorldContainer::MakeCustoModel  [骨架空体]
int lw_00b66a10(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->MakeCustoModel(a2, a3, a4, a5);
  return 0;
}

// 0x00b66b18  ClientToLua:1953  WorldContainer::StartWorking  [骨架空体]
int lw_00b66b18(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->StartWorking(a2, a3);
  return 0;
}

// 0x00b66bc4  ClientToLua:1946  WorldContainer::setText  [骨架空体]
int lw_00b66bc4(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setText(a2);
  return 0;
}

// 0x00b69be0  ClientToLua:1965  WorldContainer::VehicleCentroidDisplay  [骨架空体]
int lw_00b69be0(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->VehicleCentroidDisplay(a2);
  return 0;
}

// 0x00b69c70  ClientToLua:1960  WorldContainer::getMachineAttribute  [骨架空体]
int lw_00b69c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->getMachineAttribute(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b69d48  ClientToLua:1955  WorldContainer::setBrushMonsterAttr  [骨架空体]
int lw_00b69d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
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

// 0x00be8390  ClientToLua:1966  WorldContainer::clear  [骨架空体]
int lw_00be8390(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  self->clear();
  return 0;
}

// 0x00be83fc  ClientToLua:1963  WorldContainer::buildVehicleBlock  [骨架空体]
int lw_00be83fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  self->buildVehicleBlock();
  return 0;
}

// 0x00be8468  ClientToLua:1962  WorldContainer::preVehicleBlock  [骨架空体]
int lw_00be8468(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  self->preVehicleBlock();
  return 0;
}

// 0x00c06004  ClientToLua:1961  WorldContainer::checkIfCanGenVehicle  [骨架空体]
int lw_00c06004(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->checkIfCanGenVehicle();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c06084  ClientToLua:1950  WorldContainer::getPassword  [骨架空体]
int lw_00c06084(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getPassword();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0dbc4  ClientToLua:1964  WorldContainer::getVehicleBuildInfo  [骨架空体]
int lw_00c0dbc4(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getVehicleBuildInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0dc3c  ClientToLua:1948  WorldContainer::needSetPassword  [骨架空体]
int lw_00c0dc3c(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->needSetPassword();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c13a60  ClientToLua:1945  WorldContainer::getText  [骨架空体]
int lw_00c13a60(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getText();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c144d8  ClientToLua:1956  WorldContainer::getBrushMonsterAttr  [骨架空体]
int lw_00c144d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  self->getBrushMonsterAttr();
  return 0;
}

// 0x00c385b8  ClientToLua:1958  WorldContainer::setRateByPower  [骨架空体]
int lw_00c385b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setRateByPower(a2);
  return 0;
}

// 0x00c38840  ClientToLua:1969  WorldContainer::getLootResultInfoSize  [骨架空体]
int lw_00c38840(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getLootResultInfoSize();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c38aa8  ClientToLua:1959  WorldContainer::outsideWorkArea  [骨架空体]
int lw_00c38aa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->outsideWorkArea();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3ff88  ClientToLua:1951  WorldContainer::getBPFileName  [骨架空体]
int lw_00c3ff88(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBPFileName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c4004c  ClientToLua:1952  WorldContainer::getBPDataStr  [骨架空体]
int lw_00c4004c(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBPDataStr();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c42588  ClientToLua:1970  WorldContainer::getLootResultInfoByType  [骨架空体]
int lw_00c42588(lua_State *L) {
  ++::LuaWrap::g_calls;
  WorldContainer *self = (WorldContainer *)::LuaWrap::Self(L, 1, "WorldContainer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getLootResultInfoByType(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BackPack: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BackPack.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bdf390  ClientToLua:2087  BackPack::afterChangeGrid  [骨架空体]
int lw_00bdf390(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->afterChangeGrid(a2);
  return 0;
}

// 0x00bdf430  ClientToLua:2086  BackPack::getItemCountInNormalPack  [骨架空体]
int lw_00bdf430(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getItemCountInNormalPack(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdf4e0  ClientToLua:2085  BackPack::index2Grid  [骨架空体]
int lw_00bdf4e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->index2Grid(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdf590  ClientToLua:2083  BackPack::enoughGridForItemMaxNum  [骨架空体]
int lw_00bdf590(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->enoughGridForItemMaxNum(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdf660  ClientToLua:2082  BackPack::enoughGridForItem  [骨架空体]
int lw_00bdf660(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->enoughGridForItem(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdf730  ClientToLua:2080  BackPack::canPutItem  [骨架空体]
int lw_00bdf730(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->canPutItem(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdf898  ClientToLua:2079  BackPack::moveItem  [骨架空体]
int lw_00bdf898(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  BackPackGrid *a2 = (BackPackGrid *)::LuaWrap::Self(L, 2, "BackPackGrid");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  undefined4 r = self->moveItem(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdf988  ClientToLua:2078  BackPack::shiftMoveItem  [骨架空体]
int lw_00bdf988(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->shiftMoveItem(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdfa58  ClientToLua:2076  BackPack::clearPackByType  [骨架空体]
int lw_00bdfa58(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->clearPackByType(a2);
  return 0;
}

// 0x00bdfaf8  ClientToLua:2075  BackPack::removeItemInNormalPack  [骨架空体]
int lw_00bdfaf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->removeItemInNormalPack(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdfbc8  ClientToLua:2074  BackPack::removeItem  [骨架空体]
int lw_00bdfbc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->removeItem(a2, a3);
  return 0;
}

// 0x00bdfc88  ClientToLua:2073  BackPack::replaceItem  [骨架空体]
int lw_00bdfc88(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int t7 = (int)::LuaWrap::Num(L, 7);
  int *a7 = &t7;
  void *a8 = ::LuaWrap::UserData(L, 8);
  char *a9 = ::LuaWrap::Str(L, 9);
  self->replaceItem(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bdfe40  ClientToLua:2072  BackPack::addItem  [骨架空体]
int lw_00bdfe40(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addItem(a2, a3, a4);
  return 0;
}

// 0x00bdff40  ClientToLua:2071  BackPack::updateCraftContainer  [骨架空体]
int lw_00bdff40(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->updateCraftContainer(a2, a3, a4);
  return 0;
}

// 0x00be0038  ClientToLua:2070  BackPack::addCraftProduct  [骨架空体]
int lw_00be0038(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  CraftingDef *a2 = (CraftingDef *)::LuaWrap::Self(L, 2, "CraftingDef");
  if (!a2) return ::LuaWrap::MissArg();
  PackContainer *a3 = (PackContainer *)::LuaWrap::Self(L, 3, "PackContainer");
  if (!a3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->addCraftProduct(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be0130  ClientToLua:2069  BackPack::updateProductContainer  [骨架空体]
int lw_00be0130(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->updateProductContainer(a2);
  return 0;
}

// 0x00be01d0  ClientToLua:2067  BackPack::getCurCraftId  [骨架空体]
int lw_00be01d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getCurCraftId(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be0280  ClientToLua:2065  BackPack::consumeOneMaterial  [骨架空体]
int lw_00be0280(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *p4 = (_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *)::LuaWrap::Self(L, 4, "_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int");
  if (!p4) return ::LuaWrap::MissArg();
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->consumeOneMaterial(a2, a3, *p4, a5);
  return 0;
}

// 0x00be03a0  ClientToLua:2064  BackPack::simulationDoCrafting  [骨架空体]
int lw_00be03a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *p3 = (_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *)::LuaWrap::Self(L, 3, "_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int");
  if (!p3) return ::LuaWrap::MissArg();
  _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *p4 = (_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *)::LuaWrap::Self(L, 4, "_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int");
  if (!p4) return ::LuaWrap::MissArg();
  _cg_tmpl_std_vector_int_std_allocator_int *p5 = (_cg_tmpl_std_vector_int_std_allocator_int *)::LuaWrap::Self(L, 5, "_cg_tmpl_std_vector_int_std_allocator_int");
  if (!p5) return ::LuaWrap::MissArg();
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->simulationDoCrafting(a2, *p3, *p4, *p5, a6, a7);
  return 0;
}

// 0x00be0550  ClientToLua:2063  BackPack::checkOneMaterialCraftNum  [骨架空体]
int lw_00be0550(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *p4 = (_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *)::LuaWrap::Self(L, 4, "_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int");
  if (!p4) return ::LuaWrap::MissArg();
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->checkOneMaterialCraftNum(a2, a3, *p4, a5);
  return 0;
}

// 0x00be0688  ClientToLua:2062  BackPack::checkCanCraftNum  [骨架空体]
int lw_00be0688(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *p3 = (_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *)::LuaWrap::Self(L, 3, "_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int");
  if (!p3) return ::LuaWrap::MissArg();
  self->checkCanCraftNum(a2, *p3);
  return 0;
}

// 0x00be0768  ClientToLua:2061  BackPack::addBackPackData  [骨架空体]
int lw_00be0768(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *p4 = (_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *)::LuaWrap::Self(L, 4, "_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int");
  if (!p4) return ::LuaWrap::MissArg();
  self->addBackPackData(a2, a3, *p4);
  return 0;
}

// 0x00be0858  ClientToLua:2060  BackPack::setBackPackData  [骨架空体]
int lw_00be0858(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *p2 = (_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int");
  if (!p2) return ::LuaWrap::MissArg();
  self->setBackPackData(*p2);
  return 0;
}

// 0x00be08f8  ClientToLua:2059  BackPack::doRepair  [骨架空体]
int lw_00be08f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->doRepair(a2);
  return 0;
}

// 0x00be0998  ClientToLua:2058  BackPack::setItemWithoutLimit  [骨架空体]
int lw_00be0998(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  char *a6 = ::LuaWrap::Str(L, 6);
  self->setItemWithoutLimit(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00be0ac8  ClientToLua:2057  BackPack::removeItemFromEquip  [骨架空体]
int lw_00be0ac8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->removeItemFromEquip(a2, a3);
  return 0;
}

// 0x00be0b90  ClientToLua:2056  BackPack::addItemToEquip  [骨架空体]
int lw_00be0b90(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addItemToEquip(a2, a3, a4);
  return 0;
}

// 0x00be0d98  ClientToLua:2055  BackPack::getGridMaxStack  [骨架空体]
int lw_00be0d98(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridMaxStack(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be0e48  ClientToLua:2054  BackPack::getGridItemName  [骨架空体]
int lw_00be0e48(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getGridItemName(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be0ef0  ClientToLua:2053  BackPack::getGridCount  [骨架空体]
int lw_00be0ef0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridCount(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be0fa0  ClientToLua:2052  BackPack::getGridSortId  [骨架空体]
int lw_00be0fa0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridSortId(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1050  ClientToLua:2051  BackPack::getGridSidStr  [骨架空体]
int lw_00be1050(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getGridSidStr(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be10f8  ClientToLua:2050  BackPack::getGridUserdataStr  [骨架空体]
int lw_00be10f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getGridUserdataStr(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be11a0  ClientToLua:2049  BackPack::getGridUserdata  [骨架空体]
int lw_00be11a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridUserdata(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1250  ClientToLua:2048  BackPack::getGridEnough  [骨架空体]
int lw_00be1250(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridEnough(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1300  ClientToLua:2047  BackPack::getGridToolType  [骨架空体]
int lw_00be1300(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridToolType(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be13b0  ClientToLua:2046  BackPack::getGridEnchantColor  [骨架空体]
int lw_00be13b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridEnchantColor(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1460  ClientToLua:2045  BackPack::getGridEnchantId  [骨架空体]
int lw_00be1460(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->getGridEnchantId(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1530  ClientToLua:2044  BackPack::getGridEnchantNum  [骨架空体]
int lw_00be1530(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridEnchantNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be15e0  ClientToLua:2043  BackPack::getGridMaxDuration  [骨架空体]
int lw_00be15e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridMaxDuration(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1690  ClientToLua:2042  BackPack::getGridDuration  [骨架空体]
int lw_00be1690(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridDuration(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1740  ClientToLua:2041  BackPack::getGridNum  [骨架空体]
int lw_00be1740(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be17f0  ClientToLua:2040  BackPack::getGridItem  [骨架空体]
int lw_00be17f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGridItem(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be18a0  ClientToLua:2039  BackPack::enchant  [骨架空体]
int lw_00be18a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->enchant(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be1970  ClientToLua:2038  BackPack::discardItem  [骨架空体]
int lw_00be1970(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->discardItem(a2, a3);
  return 0;
}

// 0x00c2a8c8  ClientToLua:2089  BackPack::getShortcutStartIndex  [骨架空体]
int lw_00c2a8c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getShortcutStartIndex();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a944  ClientToLua:2088  BackPack::isHomeLandGameMakerMode  [骨架空体]
int lw_00c2a944(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isHomeLandGameMakerMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2a9b8  ClientToLua:2084  BackPack::getShorCutEmptyGridNum  [骨架空体]
int lw_00c2a9b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getShorCutEmptyGridNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2aa34  ClientToLua:2081  BackPack::setCreateModeShortCut  [骨架空体]
int lw_00c2aa34(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  self->setCreateModeShortCut();
  return 0;
}

// 0x00c2aa9c  ClientToLua:2077  BackPack::clearPack  [骨架空体]
int lw_00c2aa9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearPack();
  return 0;
}

// 0x00c2ab04  ClientToLua:2068  BackPack::showRecipeProduct  [骨架空体]
int lw_00c2ab04(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->showRecipeProduct();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2ab78  ClientToLua:2066  BackPack::getCurCraftIdsNum  [骨架空体]
int lw_00c2ab78(lua_State *L) {
  ++::LuaWrap::g_calls;
  BackPack *self = (BackPack *)::LuaWrap::Self(L, 1, "BackPack");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCurCraftIdsNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

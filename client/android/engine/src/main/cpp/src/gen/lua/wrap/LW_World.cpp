// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_World: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "game/World.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b5fb98  ClientToLua:4229  World::setBlockAll  [已实现]
int lw_00b5fb98(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  int r = self->setBlockAll(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b5fce0  ClientToLua:4230  World::setBlockAll  [已实现]
int lw_00b5fce0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  int r = self->setBlockAll(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b5fe40  ClientToLua:4233  World::setBlockData  [已实现]
int lw_00b5fe40(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setBlockData(a2, a3, a4);
  return 0;
}

// 0x00b61800  ClientToLua:4286  World::getBlockDataByDir  [已实现]
int lw_00b61800(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getBlockDataByDir(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b618d8  ClientToLua:4267  World::createProjectileWithShooter  [已实现]
int lw_00b618d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  uintptr_t a10 = (uintptr_t)::LuaWrap::Num(L, 10);
  uint64_t r = self->createProjectileWithShooter(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b61ac0  ClientToLua:4232  World::getBlockData  [已实现]
int lw_00b61ac0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int r = self->getBlockData(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b61bc0  ClientToLua:4228  World::getBlockID  [已实现]
int lw_00b61bc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getBlockID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b62e28  ClientToLua:4284  World::getSpecialBlockPower  [已实现]
int lw_00b62e28(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int r = self->getSpecialBlockPower(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64640  ClientToLua:4287  World::replaceBlock  [已实现]
int lw_00b64640(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  uint32_t r = self->replaceBlock(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64788  ClientToLua:4246  World::isBlockSolid  [已实现]
int lw_00b64788(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->isBlockSolid(a2, a3, a4);
  return 0;
}

// 0x00b6aad0  ClientToLua:4231  World::destroyBlock  [已实现]
int lw_00b6aad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint32_t r = self->destroyBlock(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb8cb0  ClientToLua:4312  World::updateGraphicsProgressById  [已实现]
int lw_00bb8cb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->updateGraphicsProgressById(a2, a3, a4, a5);
  return 0;
}

// 0x00bb8dc0  ClientToLua:4311  World::updateGraphicsTextById  [已实现]
int lw_00bb8dc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->updateGraphicsTextById(a2, a3, a4, a5);
  return 0;
}

// 0x00bb8ec8  ClientToLua:4310  World::removeGraphicsByObjID  [已实现]
int lw_00bb8ec8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int64_t a2 = (int64_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uintptr_t a6 = (uintptr_t)::LuaWrap::Num(L, 6);
  self->removeGraphicsByObjID(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bb90f0  ClientToLua:4309  World::createFloatingTextByObj  [已实现]
int lw_00bb90f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int64_t a2 = (int64_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  uintptr_t a12 = (uintptr_t)::LuaWrap::Num(L, 12);
  uintptr_t a13 = (uintptr_t)::LuaWrap::Num(L, 13);
  self->createFloatingTextByObj(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
  return 0;
}

// 0x00bb9300  ClientToLua:4308  World::createFloatingTextByPos  [已实现]
int lw_00bb9300(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  self->createFloatingTextByPos(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bb94c0  ClientToLua:4307  World::createGraphicsTextByObjId  [已实现]
int lw_00bb94c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int64_t a2 = (int64_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  int a12 = (int)::LuaWrap::Num(L, 12);
  uintptr_t a13 = (uintptr_t)::LuaWrap::Num(L, 13);
  uintptr_t a14 = (uintptr_t)::LuaWrap::Num(L, 14);
  self->createGraphicsTextByObjId(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
  return 0;
}

// 0x00bb96f8  ClientToLua:4306  World::createGraphicsTextByPos  [已实现]
int lw_00bb96f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->createGraphicsTextByPos(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bb98d8  ClientToLua:4305  World::createGraphicsProgressByObjId  [已实现]
int lw_00bb98d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int64_t a2 = (int64_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint32_t a5 = (uint32_t)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  int a12 = (int)::LuaWrap::Num(L, 12);
  uintptr_t a13 = (uintptr_t)::LuaWrap::Num(L, 13);
  uintptr_t a14 = (uintptr_t)::LuaWrap::Num(L, 14);
  self->createGraphicsProgressByObjId(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
  return 0;
}

// 0x00bb9b18  ClientToLua:4304  World::createGraphicsProgressByPos  [已实现]
int lw_00bb9b18(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  uint32_t a7 = (uint32_t)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->createGraphicsProgressByPos(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bb9d00  ClientToLua:4303  World::getBiomeType  [已实现]
int lw_00bb9d00(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint32_t r = self->getBiomeType(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb9dd0  ClientToLua:4301  World::getBlockLightEx  [已实现]
int lw_00bb9dd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->getBlockLightEx(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bb9ec8  ClientToLua:4300  World::setBlockLightEx  [已实现]
int lw_00bb9ec8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  self->setBlockLightEx(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bba008  ClientToLua:4299  World::IsBlockInPowered  [已实现]
int lw_00bba008(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->IsBlockInPowered(a2, a3, a4);
  return 0;
}

// 0x00bba0f8  ClientToLua:4297  World::calcProjectileSpeed  [已实现]
int lw_00bba0f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->calcProjectileSpeed(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bba1a8  ClientToLua:4296  World::canPlace  [已实现]
int lw_00bba1a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->canPlace(a2, a3, a4);
  return 0;
}

// 0x00bba2a0  ClientToLua:4294  World::stopSoundEffect  [已实现]
int lw_00bba2a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  self->stopSoundEffect(a2, a3, a4, a5);
  return 0;
}

// 0x00bba3a8  ClientToLua:4293  World::playSoundEffect  [已实现]
int lw_00bba3a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  bool a8 = (bool)::LuaWrap::Num(L, 8);
  self->playSoundEffect(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00bba528  ClientToLua:4292  World::setParticleEffectScale  [已实现]
int lw_00bba528(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  self->setParticleEffectScale(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bba658  ClientToLua:4291  World::stopParticleEffectOnPos  [已实现]
int lw_00bba658(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  self->stopParticleEffectOnPos(a2, a3, a4, a5);
  return 0;
}

// 0x00bba760  ClientToLua:4290  World::playParticleEffectForCostomVisibleBlock  [已实现]
int lw_00bba760(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  self->playParticleEffectForCostomVisibleBlock(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bba8c0  ClientToLua:4289  World::playParticleEffect  [已实现]
int lw_00bba8c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->playParticleEffect(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bbaa20  ClientToLua:4288  World::setBlockEx  [已实现]
int lw_00bbaa20(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  uint r = self->setBlockEx(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbab68  ClientToLua:4285  World::convertDirToData  [已实现]
int lw_00bbab68(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->convertDirToData(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbac60  ClientToLua:4283  World::setSpecialBlockPower  [已实现]
int lw_00bbac60(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setSpecialBlockPower(a2, a3);
  return 0;
}

// 0x00bbad78  ClientToLua:4282  World::getFuncBlockTrigger  [已实现]
int lw_00bbad78(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint32_t r = self->getFuncBlockTrigger(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbae68  ClientToLua:4281  World::setFuncBlockTrigger  [已实现]
int lw_00bbae68(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->setFuncBlockTrigger(a2, a3, a4, a5);
  return 0;
}

// 0x00bbaf80  ClientToLua:4280  World::getRayBlock  [已实现]
int lw_00bbaf80(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  uint32_t r = self->getRayBlock(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbb0c8  ClientToLua:4279  World::getRayLength  [已实现]
int lw_00bbb0c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  uint32_t r = self->getRayLength(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbb268  ClientToLua:4276  World::gotoToolMode  [已实现]
int lw_00bbb268(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->gotoToolMode(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbb310  ClientToLua:4273  World::coordDivBlock  [已实现]
int lw_00bbb310(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->coordDivBlock(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbb3c0  ClientToLua:4272  World::createActorFirework  [已实现]
int lw_00bbb3c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  self->createActorFirework(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bbb570  ClientToLua:4271  World::shootImpulseAuto  [已实现]
int lw_00bbb570(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->shootImpulseAuto(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bbb748  ClientToLua:4270  World::throwItemAuto  [已实现]
int lw_00bbb748(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->throwItemAuto(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bbb920  ClientToLua:4269  World::shootProjectileAuto  [已实现]
int lw_00bbb920(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->shootProjectileAuto(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bbbaf8  ClientToLua:4268  World::shootArrowAuto  [已实现]
int lw_00bbbaf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  self->shootArrowAuto(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bbbca8  ClientToLua:4266  World::getIthActorInArray  [已实现]
int lw_00bbbca8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->getIthActorInArray(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbbd58  ClientToLua:4265  World::requireArrayOfActors  [已实现]
int lw_00bbbd58(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int r = self->requireArrayOfActors(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbbef8  ClientToLua:4264  World::despawnItem  [已实现]
int lw_00bbbef8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->despawnItem(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bbc058  ClientToLua:4263  World::despawnActor  [已实现]
int lw_00bbc058(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int64_t a2 = (int64_t)::LuaWrap::Num(L, 2);
  self->despawnActor(a2);
  return 0;
}

// 0x00bbc0f8  ClientToLua:4262  World::spawnItem  [已实现]
int lw_00bbc0f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  uint64_t r = self->spawnItem(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbc240  ClientToLua:4260  World::getBGMusicMode  [已实现]
int lw_00bbc240(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getBGMusicMode(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbc300  ClientToLua:4259  World::getReviveMode  [已实现]
int lw_00bbc300(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool r = self->getReviveMode(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bbc3c0  ClientToLua:4258  World::resetGameRuleOptions  [已实现]
int lw_00bbc3c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->resetGameRuleOptions(a2);
  return 0;
}

// 0x00bbc460  ClientToLua:4257  World::setGameRule  [已实现]
int lw_00bbc460(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setGameRule(a2, a3, a4);
  return 0;
}

// 0x00bbc548  ClientToLua:4256  World::getRuleOptionID  [已实现]
int lw_00bbc548(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->getRuleOptionID(a2, a3, a4);
  return 0;
}

// 0x00bbc650  ClientToLua:4255  World::getRuleOptionVal  [已实现]
int lw_00bbc650(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->getRuleOptionVal(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbc700  ClientToLua:4254  World::tryCreatePortal  [已实现]
int lw_00bbc700(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->tryCreatePortal(a2, a3, a4, a5);
  return 0;
}

// 0x00bbca60  ClientToLua:4252  World::canPlaceBlockAt  [已实现]
int lw_00bbca60(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  uintptr_t a6 = (uintptr_t)::LuaWrap::Num(L, 6);
  uint32_t r = self->canPlaceBlockAt(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbcba0  ClientToLua:4251  World::placeTree  [已实现]
int lw_00bbcba0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->placeTree(a2, a3, a4, a5);
  return 0;
}

// 0x00bbccb0  ClientToLua:4250  World::isBlockOpaqueCube  [已实现]
int lw_00bbccb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->isBlockOpaqueCube(a2, a3, a4);
  return 0;
}

// 0x00bbcda0  ClientToLua:4249  World::isBlockNormalCube  [已实现]
int lw_00bbcda0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->isBlockNormalCube(a2);
  return 0;
}

// 0x00bbce90  ClientToLua:4248  World::isBlockAir  [已实现]
int lw_00bbce90(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->isBlockAir(a2, a3, a4);
  return 0;
}

// 0x00bbcf80  ClientToLua:4247  World::isBlockLiquid  [已实现]
int lw_00bbcf80(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->isBlockLiquid(a2);
  return 0;
}

// 0x00bbd070  ClientToLua:4245  World::findAllBlock  [已实现]
int lw_00bbd070(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  bool a8 = (bool)::LuaWrap::Num(L, 8);
  uint32_t r = self->findAllBlock(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbd240  ClientToLua:4244  World::findBlockFast  [已实现]
int lw_00bbd240(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  bool a8 = (bool)::LuaWrap::Num(L, 8);
  uint32_t r = self->findBlockFast(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbd410  ClientToLua:4243  World::getBlockNumInRange  [已实现]
int lw_00bbd410(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int r = self->getBlockNumInRange(a2, a3, a4, a5, a6, a7, a8);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbd5b0  ClientToLua:4242  World::hasBlockInRange  [已实现]
int lw_00bbd5b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  uint32_t r = self->hasBlockInRange(a2, a3, a4, a5, a6, a7);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbd748  ClientToLua:4241  World::getBlockTorchIllum  [已实现]
int lw_00bbd748(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->getBlockTorchIllum(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbd840  ClientToLua:4240  World::getBlockSunIllum  [已实现]
int lw_00bbd840(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getBlockSunIllum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbd938  ClientToLua:4239  World::getBlockLightValue  [已实现]
int lw_00bbd938(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int r = self->getBlockLightValue(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbda30  ClientToLua:4238  World::getFullBlockLightValue  [已实现]
int lw_00bbda30(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getFullBlockLightValue(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbdb28  ClientToLua:4237  World::getHeat  [已实现]
int lw_00bbdb28(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getHeat(a2, a3);
  return 0;
}

// 0x00bbdbf8  ClientToLua:4236  World::getHumidity  [已实现]
int lw_00bbdbf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getHumidity(a2, a3);
  return 0;
}

// 0x00bbdcc8  ClientToLua:4235  World::getBlockSettingAttStatus  [已实现]
int lw_00bbdcc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->getBlockSettingAttStatus(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbdd98  ClientToLua:4234  World::setBlockSettingAtt  [已实现]
int lw_00bbdd98(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->setBlockSettingAtt(a2, a3, a4);
  return 0;
}

// 0x00bbde78  ClientToLua:4226  World::genRandomInt  [已实现]
int lw_00bbde78(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->genRandomInt(a2, a3, a4);
  return 0;
}

// 0x00bbdf48  ClientToLua:4227  World::genRandomInt  [已实现]
int lw_00bbdf48(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->genRandomInt(a2, a3, a4);
  return 0;
}

// 0x00bbdfe8  ClientToLua:4225  World::getChunkProperSpawnPos  [已实现]
int lw_00bbdfe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->getChunkProperSpawnPos(a2, a3, a4, a5);
  return 0;
}

// 0x00bbe128  ClientToLua:4224  World::getRangeXZ  [已实现]
int lw_00bbe128(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  self->getRangeXZ(a2, a3, a4, a5);
  return 0;
}

// 0x00bbe278  ClientToLua:4223  World::getGravity  [已实现]
int lw_00bbe278(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->getGravity(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbe328  ClientToLua:4213  World::setCustomCameraLookDir  [已实现]
int lw_00bbe328(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->setCustomCameraLookDir(a2);
  return 0;
}

// 0x00bbe3c8  ClientToLua:4211  World::setCustomCameraPosition  [已实现]
int lw_00bbe3c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->setCustomCameraPosition(a2);
  return 0;
}

// 0x00bbe468  ClientToLua:4209  World::setCustomCameraFov  [已实现]
int lw_00bbe468(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setCustomCameraFov(a2);
  return 0;
}

// 0x00bbe508  ClientToLua:4207  World::setCustomCameraOption  [已实现]
int lw_00bbe508(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t a2 = (uint8_t)::LuaWrap::Num(L, 2);
  uint8_t a3 = (uint8_t)::LuaWrap::Num(L, 3);
  self->setCustomCameraOption(a2, a3);
  return 0;
}

// 0x00bbe5d0  ClientToLua:4206  World::getCustomCameraOption  [已实现]
int lw_00bbe5d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t a2 = (uint8_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getCustomCameraOption(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbe680  ClientToLua:4205  World::setCameraEditState  [已实现]
int lw_00bbe680(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCameraEditState(a2);
  return 0;
}

// 0x00bbe720  ClientToLua:4203  World::isUnlockItem  [已实现]
int lw_00bbe720(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->isUnlockItem(a2);
  return 0;
}

// 0x00bbe7c8  ClientToLua:4191  World::setHours  [已实现]
int lw_00bbe7c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setHours(a2);
  return 0;
}

// 0x00c030b0  ClientToLua:4298  World::getDeveloperFlag  [已实现]
int lw_00c030b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getDeveloperFlag();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c03130  ClientToLua:4218  World::getCurMapID  [骨架空体]
int lw_00c03130(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCurMapID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0a768  ClientToLua:4219  World::getWorldProxy  [骨架空体]
int lw_00c0a768(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getWorldProxy();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0a7e8  ClientToLua:4216  World::getActorMgr  [骨架空体]
int lw_00c0a7e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getActorMgr();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0a868  ClientToLua:4215  World::getContainerMgr  [骨架空体]
int lw_00c0a868(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getContainerMgr();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d0ec  ClientToLua:4201  World::isGameMakerRunMode  [已实现]
int lw_00c0d0ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isGameMakerRunMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d164  ClientToLua:4200  World::isGameMakerMode  [已实现]
int lw_00c0d164(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isGameMakerMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d1dc  ClientToLua:4196  World::isGodMode  [已实现]
int lw_00c0d1dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isGodMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21444  ClientToLua:4313  World::SnycGraphicsData  [已实现]
int lw_00c21444(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  self->SnycGraphicsData();
  return 0;
}

// 0x00c214ac  ClientToLua:4302  World::clearBlockLightEx  [已实现]
int lw_00c214ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearBlockLightEx();
  return 0;
}

// 0x00c21514  ClientToLua:4295  World::stopAllSoundEffect  [已实现]
int lw_00c21514(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  self->stopAllSoundEffect();
  return 0;
}

// 0x00c2157c  ClientToLua:4278  World::getToolModeCurType  [已实现]
int lw_00c2157c(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getToolModeCurType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c215f8  ClientToLua:4277  World::quitToolMode  [已实现]
int lw_00c215f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  self->quitToolMode();
  return 0;
}

// 0x00c21660  ClientToLua:4275  World::getTerrainType  [骨架空体]
int lw_00c21660(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getTerrainType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c216dc  ClientToLua:4274  World::ignoreSave  [已实现]
int lw_00c216dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->ignoreSave();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21750  ClientToLua:4261  World::clearGmaeMakerEventScripts  [已实现]
int lw_00c21750(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearGmaeMakerEventScripts();
  return 0;
}

// 0x00c217b8  ClientToLua:4214  World::getCustomCameraConfig  [骨架空体]
int lw_00c217b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCustomCameraConfig();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21834  ClientToLua:4210  World::getCustomCameraPosition  [已实现]
int lw_00c21834(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->getCustomCameraPosition();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c218d4  ClientToLua:4208  World::getCustomCameraFov  [已实现]
int lw_00c218d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCustomCameraFov();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21950  ClientToLua:4204  World::getCameraEditState  [已实现]
int lw_00c21950(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCameraEditState();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c219cc  ClientToLua:4202  World::isGameMakerToolMode  [已实现]
int lw_00c219cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isGameMakerToolMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21a40  ClientToLua:4199  World::isCreateRunMode  [已实现]
int lw_00c21a40(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isCreateRunMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21b28  ClientToLua:4198  World::isFreeMode  [已实现]
int lw_00c21b28(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isFreeMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21b9c  ClientToLua:4197  World::isExtremityMode  [已实现]
int lw_00c21b9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isExtremityMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21c10  ClientToLua:4195  World::isCreativeMode  [已实现]
int lw_00c21c10(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isCreativeMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21c84  ClientToLua:4194  World::isCustomGame  [已实现]
int lw_00c21c84(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isCustomGame();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21cf8  ClientToLua:4193  World::getCustonGameTime  [已实现]
int lw_00c21cf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCustonGameTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21d74  ClientToLua:4192  World::getWorldHour  [骨架空体]
int lw_00c21d74(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getWorldHour();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21df0  ClientToLua:4188  World::getTimeInDay  [已实现]
int lw_00c21df0(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getTimeInDay();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2c158  ClientToLua:4212  World::getCustomCameraLookDir  [已实现]
int lw_00c2c158(lua_State *L) {
  ++::LuaWrap::g_calls;
  World *self = (World *)::LuaWrap::Self(L, 1, "World");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCustomCameraLookDir();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

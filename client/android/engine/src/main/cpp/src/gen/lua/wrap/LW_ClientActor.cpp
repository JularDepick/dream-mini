// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientActor: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "game/ClientActor.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b59a38  ClientToLua:2736  ClientActor::walkRight  [骨架空体]
int lw_00b59a38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->walkRight(a2, a3);
  return 0;
}

// 0x00b59b00  ClientToLua:2735  ClientActor::walkUp  [骨架空体]
int lw_00b59b00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->walkUp(a2, a3);
  return 0;
}

// 0x00b59bc8  ClientToLua:2734  ClientActor::walkStrafing  [骨架空体]
int lw_00b59bc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->walkStrafing(a2, a3);
  return 0;
}

// 0x00b59c90  ClientToLua:2733  ClientActor::walkForward  [骨架空体]
int lw_00b59c90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->walkForward(a2, a3);
  return 0;
}

// 0x00b59d58  ClientToLua:2731  ClientActor::setMoveStrafing  [已实现]
int lw_00b59d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setMoveStrafing(a2);
  return 0;
}

// 0x00b59df8  ClientToLua:2730  ClientActor::setMoveForward  [已实现]
int lw_00b59df8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setMoveForward(a2);
  return 0;
}

// 0x00b59e98  ClientToLua:2728  ClientActor::tryMoveToPos  [已实现]
int lw_00b59e98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->tryMoveToPos(a2, a3, a4, a5);
  return 0;
}

// 0x00b59fb0  ClientToLua:2727  ClientActor::tryMoveToActor  [已实现]
int lw_00b59fb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int64_t a2 = (int64_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  self->tryMoveToActor(a2, a3, a4, a5);
  return 0;
}

// 0x00b5a078  ClientToLua:2726  ClientActor::setPosition  [已实现]
int lw_00b5a078(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setPosition(a2, a3, a4);
  return 0;
}

// 0x00b5a160  ClientToLua:2659  ClientActor::setFire  [骨架空体]
int lw_00b5a160(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setFire(a2, a3, a4);
  return 0;
}

// 0x00b5a250  ClientToLua:2646  ClientActor::stopBodyEffect  [已实现]
int lw_00b5a250(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->stopBodyEffect(a2);
  return 0;
}

// 0x00b5a2f0  ClientToLua:2645  ClientActor::playBodyEffect  [已实现]
int lw_00b5a2f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->playBodyEffect(a2);
  return 0;
}

// 0x00b5a390  ClientToLua:2640  ClientActor::setCustomScale  [已实现]
int lw_00b5a390(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setCustomScale(a2);
  return 0;
}

// 0x00b5a430  ClientToLua:2637  ClientActor::setScale  [已实现]
int lw_00b5a430(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setScale(a2);
  return 0;
}

// 0x00b65588  ClientToLua:2742  ClientActor::checkActionAttrState  [已实现]
int lw_00b65588(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->checkActionAttrState(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b65638  ClientToLua:2674  ClientActor::playAnimById  [已实现]
int lw_00b65638(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->playAnimById(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b668e0  ClientToLua:2769  ClientActor::changeCustomModel  [已实现]
int lw_00b668e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->changeCustomModel(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b6697c  ClientToLua:2766  ClientActor::setNickName  [已实现]
int lw_00b6697c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->setNickName(a2, a3, a4);
  return 0;
}

// 0x00b69488  ClientToLua:2765  ClientActor::showNickName  [已实现]
int lw_00b69488(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->showNickName(a2);
  return 0;
}

// 0x00b69520  ClientToLua:2746  ClientActor::tryMoveTo  [已实现]
int lw_00b69520(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  bool a7 = (bool)::LuaWrap::Num(L, 7);
  bool a8 = (bool)::LuaWrap::Num(L, 8);
  self->tryMoveTo(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00b696a8  ClientToLua:2743  ClientActor::setActionAttrState  [已实现]
int lw_00b696a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setActionAttrState(a2, a3);
  return 0;
}

// 0x00b69804  ClientToLua:2710  ClientActor::setSneaking  [已实现]
int lw_00b69804(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setSneaking(a2);
  return 0;
}

// 0x00b69898  ClientToLua:2673  ClientActor::playAnim  [已实现]
int lw_00b69898(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->playAnim(a2, a3);
  return 0;
}

// 0x00b69960  ClientToLua:2649  ClientActor::changeBodyTex  [已实现]
int lw_00b69960(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->changeBodyTex(a2, a3, a4);
  return 0;
}

// 0x00b6a990  ClientToLua:2758  ClientActor::setMotionChange  [已实现]
int lw_00b6a990(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->setMotionChange(a2, a3, a4);
  return 0;
}

// 0x00b6d8c8  ClientToLua:2732  ClientActor::onMotionCtrlOver  [已实现]
int lw_00b6d8c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->onMotionCtrlOver(a2);
  return 0;
}

// 0x00bd9198  ClientToLua:2767  ClientActor::addIdleAnimal  [已实现]
int lw_00bd9198(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addIdleAnimal(a2, a3);
  return 0;
}

// 0x00bd9258  ClientToLua:2762  ClientActor::getWorldDirectionByYawAngle  [已实现]
int lw_00bd9258(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uintptr_t a6 = (uintptr_t)::LuaWrap::Num(L, 6);
  uint32_t r = self->getWorldDirectionByYawAngle(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd93c8  ClientToLua:2761  ClientActor::getWorldDirectionByYawDir  [已实现]
int lw_00bd93c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->getWorldDirectionByYawDir(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd94e8  ClientToLua:2760  ClientActor::getWorldDirectionByAngle  [已实现]
int lw_00bd94e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uintptr_t a6 = (uintptr_t)::LuaWrap::Num(L, 6);
  uint32_t r = self->getWorldDirectionByAngle(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd9658  ClientToLua:2759  ClientActor::getWorldDirectionByDir  [已实现]
int lw_00bd9658(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->getWorldDirectionByDir(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd9778  ClientToLua:2755  ClientActor::isTriggerCreatureType  [已实现]
int lw_00bd9778(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->isTriggerCreatureType(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd97f8  ClientToLua:2754  ClientActor::isTriggerProjectileType  [已实现]
int lw_00bd97f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->isTriggerProjectileType(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd9878  ClientToLua:2744  ClientActor::setAllActionAttrState  [已实现]
int lw_00bd9878(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t a2 = (uint32_t)::LuaWrap::Num(L, 2);
  self->setAllActionAttrState(a2);
  return 0;
}

// 0x00bd9918  ClientToLua:2741  ClientActor::mountActor  [已实现]
int lw_00bd9918(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->mountActor(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd99e8  ClientToLua:2729  ClientActor::setMoveDir  [已实现]
int lw_00bd99e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->setMoveDir(a2, a3, a4);
  return 0;
}

// 0x00bd9ad0  ClientToLua:2725  ClientActor::setDodge  [已实现]
int lw_00bd9ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setDodge(a2);
  return 0;
}

// 0x00bd9b70  ClientToLua:2721  ClientActor::setFacePitch  [已实现]
int lw_00bd9b70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setFacePitch(a2);
  return 0;
}

// 0x00bd9c10  ClientToLua:2719  ClientActor::setFaceYaw  [已实现]
int lw_00bd9c10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setFaceYaw(a2, a3);
  return 0;
}

// 0x00bd9cd0  ClientToLua:2718  ClientActor::getFaceDir  [已实现]
int lw_00bd9cd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->getFaceDir(a2, a3, a4);
  return 0;
}

// 0x00bd9de8  ClientToLua:2681  ClientActor::dropItemToward  [已实现]
int lw_00bd9de8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  self->dropItemToward(a2, a3);
  return 0;
}

// 0x00bd9ea0  ClientToLua:2678  ClientActor::dropItem  [已实现]
int lw_00bd9ea0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->dropItem(a2, a3);
  return 0;
}

// 0x00bd9f60  ClientToLua:2680  ClientActor::dropItem  [已实现]
int lw_00bd9f60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->dropItem(a2);
  return 0;
}

// 0x00bd9fe8  ClientToLua:2676  ClientActor::notifyPlayAnim2Tracking  [已实现]
int lw_00bd9fe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->notifyPlayAnim2Tracking(a2, a3);
  return 0;
}

// 0x00bda0a8  ClientToLua:2675  ClientActor::setHeadDisplayIcon  [已实现]
int lw_00bda0a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setHeadDisplayIcon(a2, a3);
  return 0;
}

// 0x00bda170  ClientToLua:2672  ClientActor::playAvatarParticles  [已实现]
int lw_00bda170(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  uintptr_t a6 = (uintptr_t)::LuaWrap::Num(L, 6);
  uintptr_t a7 = (uintptr_t)::LuaWrap::Num(L, 7);
  uintptr_t a8 = (uintptr_t)::LuaWrap::Num(L, 8);
  self->playAvatarParticles(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00bda218  ClientToLua:2671  ClientActor::playParticles  [已实现]
int lw_00bda218(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->playParticles(a2, a3, a4, a5);
  return 0;
}

// 0x00bda2a8  ClientToLua:2667  ClientActor::stopSoundByTrigger  [已实现]
int lw_00bda2a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->stopSoundByTrigger(a2, a3);
  return 0;
}

// 0x00bda358  ClientToLua:2666  ClientActor::playSoundByTrigger  [已实现]
int lw_00bda358(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->playSoundByTrigger(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bda4b8  ClientToLua:2665  ClientActor::playLoopSound  [已实现]
int lw_00bda4b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->playLoopSound(a2, a3, a4);
  return 0;
}

// 0x00bda658  ClientToLua:2663  ClientActor::playSound  [已实现]
int lw_00bda658(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->playSound(a2, a3, a4, a5);
  return 0;
}

// 0x00bda768  ClientToLua:2658  ClientActor::findNearestBlock  [已实现]
int lw_00bda768(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint64_t a5 = (uint64_t)::LuaWrap::Num(L, 5);
  uint64_t a6 = (uint64_t)::LuaWrap::Num(L, 6);
  bool a7 = (bool)::LuaWrap::Num(L, 7);
  int r = self->findNearestBlock(a2, a3, a4, a5, a6, a7);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bda8d0  ClientToLua:2657  ClientActor::findNearestBlockFast  [已实现]
int lw_00bda8d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint32_t r = self->findNearestBlockFast(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdaae0  ClientToLua:2656  ClientActor::getPosition  [已实现]
int lw_00bdaae0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->getPosition(a2, a3, a4);
  return 0;
}

// 0x00bdabf8  ClientToLua:2654  ClientActor::getBofyEffectScale  [已实现]
int lw_00bdabf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getBofyEffectScale(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bdac98  ClientToLua:2653  ClientActor::setBodyEffectScale  [已实现]
int lw_00bdac98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setBodyEffectScale(a2, a3);
  return 0;
}

// 0x00bdad50  ClientToLua:2652  ClientActor::playBodyEffectForTrigger  [已实现]
int lw_00bdad50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->playBodyEffectForTrigger(a2, a3, a4);
  return 0;
}

// 0x00bdae30  ClientToLua:2651  ClientActor::stopBodyEffectForTrigger  [已实现]
int lw_00bdae30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->stopBodyEffectForTrigger(a2, a3, a4);
  return 0;
}

// 0x00be80f8  ClientToLua:2750  ClientActor::updateBodyByImportModel  [骨架空体]
int lw_00be80f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  self->updateBodyByImportModel();
  return 0;
}

// 0x00be8168  ClientToLua:2749  ClientActor::updateBodyByFullyCustomModel  [骨架空体]
int lw_00be8168(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  self->updateBodyByFullyCustomModel();
  return 0;
}

// 0x00be81d8  ClientToLua:2639  ClientActor::updateScale  [骨架空体]
int lw_00be81d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  self->updateScale();
  return 0;
}

// 0x00c05a38  ClientToLua:2753  ClientActor::getMass  [已实现]
int lw_00c05a38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getMass();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05ab8  ClientToLua:2747  ClientActor::GetItemId  [骨架空体]
int lw_00c05ab8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->GetItemId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05b70  ClientToLua:2655  ClientActor::getEyeHeight  [已实现]
int lw_00c05b70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getEyeHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05bf0  ClientToLua:2643  ClientActor::getObjType  [骨架空体]
int lw_00c05bf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getObjType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05c70  ClientToLua:2641  ClientActor::getCustomScale  [骨架空体]
int lw_00c05c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCustomScale();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05cf0  ClientToLua:2638  ClientActor::getScale  [骨架空体]
int lw_00c05cf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getScale();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0abc8  ClientToLua:2764  ClientActor::getBags  [骨架空体]
int lw_00c0abc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getBags();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0da50  ClientToLua:2770  ClientActor::recoverinitialModel  [已实现]
int lw_00c0da50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->recoverinitialModel(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0dacc  ClientToLua:2712  ClientActor::isExtremis  [骨架空体]
int lw_00c0dacc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isExtremis();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0db48  ClientToLua:2644  ClientActor::isBurning  [骨架空体]
int lw_00c0db48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isBurning();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29984  ClientToLua:2768  ClientActor::getActorFacade  [骨架空体]
int lw_00c29984(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getActorFacade();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c299f8  ClientToLua:2745  ClientActor::getAllActionAttrState  [骨架空体]
int lw_00c299f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getAllActionAttrState();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29a74  ClientToLua:2740  ClientActor::isVehicleDriver  [已实现]
int lw_00c29a74(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t r = self->isVehicleDriver();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29ae8  ClientToLua:2739  ClientActor::isVehiclePassenger  [已实现]
int lw_00c29ae8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isVehiclePassenger();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c29b5c  ClientToLua:2738  ClientActor::isVehicleController  [已实现]
int lw_00c29b5c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t r = self->isVehicleController();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29bd0  ClientToLua:2722  ClientActor::getFacePitch  [已实现]
int lw_00c29bd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getFacePitch();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29c4c  ClientToLua:2720  ClientActor::getFaceYaw  [已实现]
int lw_00c29c4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getFaceYaw();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29cc8  ClientToLua:2717  ClientActor::getCurPlaceDir  [已实现]
int lw_00c29cc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCurPlaceDir();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29d44  ClientToLua:2670  ClientActor::soundEffectsFollowActorUpdate  [已实现]
int lw_00c29d44(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  self->soundEffectsFollowActorUpdate();
  return 0;
}

// 0x00c29dac  ClientToLua:2662  ClientActor::kill  [已实现]
int lw_00c29dac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->kill(a2, a3, a4);
  return 0;
}

// 0x00c29e14  ClientToLua:2661  ClientActor::syncJump  [已实现]
int lw_00c29e14(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  self->syncJump();
  return 0;
}

// 0x00c29e7c  ClientToLua:2660  ClientActor::jumpOnce  [已实现]
int lw_00c29e7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  self->jumpOnce();
  return 0;
}

// 0x00c29ee4  ClientToLua:2650  ClientActor::clearEffectForTrigger  [已实现]
int lw_00c29ee4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->clearEffectForTrigger(a2, a3, a4);
  return 0;
}

// 0x00c38660  ClientToLua:2751  ClientActor::getDropItemNum  [骨架空体]
int lw_00c38660(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getDropItemNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c39260  ClientToLua:2763  ClientActor::getBodySize  [已实现]
int lw_00c39260(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  self->getBodySize(a2, a3);
  return 0;
}

// 0x00c39c70  ClientToLua:2714  ClientActor::setRun  [已实现]
int lw_00c39c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setRun(a2);
  return 0;
}

// 0x00c39e48  ClientToLua:2647  ClientActor::playBodyEffectByName  [已实现]
int lw_00c39e48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->playBodyEffectByName(a2, a3);
  return 0;
}

// 0x00c39f14  ClientToLua:2648  ClientActor::stopBodyEffectByName  [已实现]
int lw_00c39f14(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->stopBodyEffectByName(a2, a3);
  return 0;
}

// 0x00c3fb5c  ClientToLua:2748  ClientActor::getFullyCustomModelKey  [已实现]
int lw_00c3fb5c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getFullyCustomModelKey();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c62998  ClientToLua:2669  ClientActor::stopSoundFollowActor  [已实现]
int lw_00c62998(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint64_t a3 = (uint64_t)::LuaWrap::Num(L, 3);
  self->stopSoundFollowActor(a2, a3);
  return 0;
}

// 0x00c6acc8  ClientToLua:2668  ClientActor::playSoundFollowActor  [已实现]
int lw_00c6acc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  uint64_t a7 = (uint64_t)::LuaWrap::Num(L, 7);
  self->playSoundFollowActor(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00c72320  ClientToLua:2679  ClientActor::dropSpecialLetterItem  [已实现]
int lw_00c72320(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientActor *self = (ClientActor *)::LuaWrap::Self(L, 1, "ClientActor");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint64_t a4 = (uint64_t)::LuaWrap::Num(L, 4);
  self->dropSpecialLetterItem(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn

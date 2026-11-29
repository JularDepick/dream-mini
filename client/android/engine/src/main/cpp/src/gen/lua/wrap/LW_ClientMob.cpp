// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientMob: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ClientMob.h"
#include "gen/game/WCoord.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b58990  ClientToLua:2997  ClientMob::setScale  [骨架空体]
int lw_00b58990(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->setScale(a2);
  return 0;
}

// 0x00b64d68  ClientToLua:3170  ClientMob::isSameTeam  [骨架空体]
int lw_00b64d68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  ActorLiving *a2 = (ActorLiving *)::LuaWrap::Self(L, 2, "ActorLiving");
  if (!a2) return ::LuaWrap::MissArg();
  uint r = self->isSameTeam(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b6d674  ClientToLua:2988  ClientMob::sleepInBed  [骨架空体]
int lw_00b6d674(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->sleepInBed(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcc930  ClientToLua:3190  ClientMob::getInteractDef  [骨架空体]
int lw_00bcc930(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getInteractDef(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcc9e0  ClientToLua:3188  ClientMob::shortcutItemUsed  [骨架空体]
int lw_00bcc9e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->shortcutItemUsed(a2);
  return 0;
}

// 0x00bcca70  ClientToLua:3187  ClientMob::removeItemInNormalPack  [骨架空体]
int lw_00bcca70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->removeItemInNormalPack(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bccb40  ClientToLua:3186  ClientMob::addCurToolDuration  [骨架空体]
int lw_00bccb40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addCurToolDuration(a2);
  return 0;
}

// 0x00bccbe0  ClientToLua:3185  ClientMob::playBlockDigSound  [骨架空体]
int lw_00bccbe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->playBlockDigSound(a2, a3, a4, a5);
  return 0;
}

// 0x00bcccf0  ClientToLua:3184  ClientMob::playBlockPlaceSound  [骨架空体]
int lw_00bcccf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->playBlockPlaceSound(a2, a3, a4, a5);
  return 0;
}

// 0x00bcce00  ClientToLua:3182  ClientMob::addBagsItem  [骨架空体]
int lw_00bcce00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->addBagsItem(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcced0  ClientToLua:3181  ClientMob::showSkin  [骨架空体]
int lw_00bcced0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->showSkin(a2, a3);
  return 0;
}

// 0x00bccf7c  ClientToLua:3180  ClientMob::calUnmountPos  [骨架空体]
int lw_00bccf7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  self->calUnmountPos(a2);
  return 0;
}

// 0x00bcd00c  ClientToLua:3179  ClientMob::mountActor  [骨架空体]
int lw_00bcd00c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  int r = self->mountActor(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcd0a8  ClientToLua:3178  ClientMob::tryMoveToXYZ  [骨架空体]
int lw_00bcd0a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->tryMoveToXYZ(a2, a3, a4, a5);
  return 0;
}

// 0x00bcd1c8  ClientToLua:3169  ClientMob::selectNearMob  [骨架空体]
int lw_00bcd1c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->selectNearMob(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcd2c8  ClientToLua:3166  ClientMob::getNearbyMobForCombine  [骨架空体]
int lw_00bcd2c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_vector_int_std_allocator_int_const *p2 = (_cg_tmpl_std_vector_int_std_allocator_int_const *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_vector_int_std_allocator_int_const");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getNearbyMobForCombine(*p2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcd3b0  ClientToLua:3165  ClientMob::getNearbyItem  [骨架空体]
int lw_00bcd3b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_vector_int_std_allocator_int_const *p2 = (_cg_tmpl_std_vector_int_std_allocator_int_const *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_vector_int_std_allocator_int_const");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->getNearbyItem(*p2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bcd498  ClientToLua:3164  ClientMob::addAIHomeRankWander  [骨架空体]
int lw_00bcd498(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAIHomeRankWander(a2, a3, a4);
  return 0;
}

// 0x00bcd588  ClientToLua:3163  ClientMob::addAIPosWander  [骨架空体]
int lw_00bcd588(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->addAIPosWander(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bcd6e8  ClientToLua:3162  ClientMob::addAIEvade  [骨架空体]
int lw_00bcd6e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAIEvade(a2, a3, a4, a5);
  return 0;
}

// 0x00bcd7f8  ClientToLua:3161  ClientMob::addAILeopardAtk  [骨架空体]
int lw_00bcd7f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  self->addAILeopardAtk(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bcd9a8  ClientToLua:3160  ClientMob::addAIClimbTree  [骨架空体]
int lw_00bcd9a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAIClimbTree(a2, a3, a4);
  return 0;
}

// 0x00bcda90  ClientToLua:3159  ClientMob::addAIBananaFanTamed  [骨架空体]
int lw_00bcda90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAIBananaFanTamed(a2, a3, a4);
  return 0;
}

// 0x00bcdb78  ClientToLua:3158  ClientMob::addAIBananaFan  [骨架空体]
int lw_00bcdb78(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAIBananaFan(a2, a3, a4);
  return 0;
}

// 0x00bcdc60  ClientToLua:3157  ClientMob::addAIThief  [骨架空体]
int lw_00bcdc60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAIThief(a2, a3, a4);
  return 0;
}

// 0x00bcdd48  ClientToLua:3156  ClientMob::addAIWarning  [骨架空体]
int lw_00bcdd48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAIWarning(a2, a3, a4, a5);
  return 0;
}

// 0x00bcde58  ClientToLua:3155  ClientMob::addAISavageSleep  [骨架空体]
int lw_00bcde58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAISavageSleep(a2);
  return 0;
}

// 0x00bce030  ClientToLua:3154  ClientMob::addAiTaskGhostBumpAttack  [骨架空体]
int lw_00bce030(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->addAiTaskGhostBumpAttack(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bce208  ClientToLua:3153  ClientMob::addAiTaskGhostIceAttack  [骨架空体]
int lw_00bce208(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->addAiTaskGhostIceAttack(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bce3e0  ClientToLua:3152  ClientMob::addAiTaskGhostBombAttack  [骨架空体]
int lw_00bce3e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->addAiTaskGhostBombAttack(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bce5b8  ClientToLua:3151  ClientMob::addAITargetPanicBuff  [骨架空体]
int lw_00bce5b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAITargetPanicBuff(a2, a3, a4);
  return 0;
}

// 0x00bce6a0  ClientToLua:3150  ClientMob::addAITargetScream  [骨架空体]
int lw_00bce6a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAITargetScream(a2, a3);
  return 0;
}

// 0x00bce760  ClientToLua:3149  ClientMob::addAIPlant  [骨架空体]
int lw_00bce760(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  float a10 = (float)::LuaWrap::Num(L, 10);
  self->addAIPlant(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bce938  ClientToLua:3148  ClientMob::addAIPatrolOnBlock  [骨架空体]
int lw_00bce938(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->addAIPatrolOnBlock(a2, a3, a4, a5);
  return 0;
}

// 0x00bcea48  ClientToLua:3147  ClientMob::addAIMutateFly  [骨架空体]
int lw_00bcea48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->addAIMutateFly(a2, a3, a4, a5);
  return 0;
}

// 0x00bceb58  ClientToLua:3146  ClientMob::addAIEatThenMutate  [骨架空体]
int lw_00bceb58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  self->addAIEatThenMutate(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bced08  ClientToLua:3145  ClientMob::addAIEatFood  [骨架空体]
int lw_00bced08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->addAIEatFood(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bcee68  ClientToLua:3144  ClientMob::addAIHunger  [骨架空体]
int lw_00bcee68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->addAIHunger(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bcefc8  ClientToLua:3143  ClientMob::addAINpcSleep  [骨架空体]
int lw_00bcefc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  self->addAINpcSleep(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00bcf150  ClientToLua:3142  ClientMob::addAICraftItem  [骨架空体]
int lw_00bcf150(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  self->addAICraftItem(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bcf2b0  ClientToLua:3141  ClientMob::addAITakeItem  [骨架空体]
int lw_00bcf2b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  float a12 = (float)::LuaWrap::Num(L, 12);
  self->addAITakeItem(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
  return 0;
}

// 0x00bcf4d0  ClientToLua:3140  ClientMob::addAIStoreItem  [骨架空体]
int lw_00bcf4d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  float a12 = (float)::LuaWrap::Num(L, 12);
  self->addAIStoreItem(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
  return 0;
}

// 0x00bcf6f0  ClientToLua:3139  ClientMob::addAIPickupItem  [骨架空体]
int lw_00bcf6f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  float a10 = (float)::LuaWrap::Num(L, 10);
  self->addAIPickupItem(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bcf8c8  ClientToLua:3138  ClientMob::addAIDigBlock  [骨架空体]
int lw_00bcf8c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  self->addAIDigBlock(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bcfa78  ClientToLua:3137  ClientMob::addAITaskBumpAttack  [骨架空体]
int lw_00bcfa78(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->addAITaskBumpAttack(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bcfc50  ClientToLua:3136  ClientMob::addAiTaskWizardProjectileAttack  [骨架空体]
int lw_00bcfc50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->addAiTaskWizardProjectileAttack(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bcfe28  ClientToLua:3135  ClientMob::addAiTaskWizardAttack  [骨架空体]
int lw_00bcfe28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  int a11 = (int)::LuaWrap::Num(L, 11);
  self->addAiTaskWizardAttack(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  return 0;
}

// 0x00bd0068  ClientToLua:3134  ClientMob::addAiTaskWizardFly  [骨架空体]
int lw_00bd0068(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->addAiTaskWizardFly(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bd01a0  ClientToLua:3133  ClientMob::addAiTaskCombine  [骨架空体]
int lw_00bd01a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  self->addAiTaskCombine(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00bd0350  ClientToLua:3132  ClientMob::addAiTaskSeparatePanic  [骨架空体]
int lw_00bd0350(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskSeparatePanic(a2, a3, a4);
  return 0;
}

// 0x00bd0448  ClientToLua:3131  ClientMob::addAiTaskSeparate  [骨架空体]
int lw_00bd0448(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAiTaskSeparate(a2, a3);
  return 0;
}

// 0x00bd0510  ClientToLua:3130  ClientMob::addAiTaskPlayerPanic  [骨架空体]
int lw_00bd0510(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->addAiTaskPlayerPanic(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bd0660  ClientToLua:3129  ClientMob::addAiTaskItemPanic  [骨架空体]
int lw_00bd0660(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  self->addAiTaskItemPanic(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00bd0800  ClientToLua:3128  ClientMob::addAITaskDissolvedByItem  [骨架空体]
int lw_00bd0800(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAITaskDissolvedByItem(a2, a3, a4);
  return 0;
}

// 0x00bd08e8  ClientToLua:3127  ClientMob::addAITaskFearItem  [骨架空体]
int lw_00bd08e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAITaskFearItem(a2, a3, a4, a5);
  return 0;
}

// 0x00bd09f8  ClientToLua:3126  ClientMob::addAiTaskFlyLoveBlock  [骨架空体]
int lw_00bd09f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->addAiTaskFlyLoveBlock(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bd0b30  ClientToLua:3125  ClientMob::addAiTaskFlyBeg  [骨架空体]
int lw_00bd0b30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->addAiTaskFlyBeg(a2, a3, a4, a5);
  return 0;
}

// 0x00bd0c48  ClientToLua:3124  ClientMob::addAiTaskRandFly  [骨架空体]
int lw_00bd0c48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAiTaskRandFly(a2, a3, a4, a5);
  return 0;
}

// 0x00bd0d58  ClientToLua:3123  ClientMob::addAiTaskFlyAttack  [骨架空体]
int lw_00bd0d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->addAiTaskFlyAttack(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bd0e98  ClientToLua:3122  ClientMob::addAITaskHungry  [骨架空体]
int lw_00bd0e98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAITaskHungry(a2, a3);
  return 0;
}

// 0x00bd0f58  ClientToLua:3121  ClientMob::addAITaskSpecialAct  [骨架空体]
int lw_00bd0f58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->addAITaskSpecialAct(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bd1098  ClientToLua:3120  ClientMob::addAiTaskPetDanceToPlayer  [骨架空体]
int lw_00bd1098(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  self->addAiTaskPetDanceToPlayer(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bd11f8  ClientToLua:3119  ClientMob::addAiTaskPetPlayToPlayer  [骨架空体]
int lw_00bd11f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  char *a9 = ::LuaWrap::Str(L, 9);
  self->addAiTaskPetPlayToPlayer(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bd13a8  ClientToLua:3118  ClientMob::addAiTaskMilking  [骨架空体]
int lw_00bd13a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskMilking(a2);
  return 0;
}

// 0x00bd1448  ClientToLua:3117  ClientMob::addAiTaskEatFeedBlock  [骨架空体]
int lw_00bd1448(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskEatFeedBlock(a2, a3, a4);
  return 0;
}

// 0x00bd1530  ClientToLua:3116  ClientMob::addAiTaskHatch  [骨架空体]
int lw_00bd1530(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskHatch(a2, a3, a4);
  return 0;
}

// 0x00bd1618  ClientToLua:3115  ClientMob::addAiTaskLayEggInNest  [骨架空体]
int lw_00bd1618(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAiTaskLayEggInNest(a2, a3, a4, a5);
  return 0;
}

// 0x00bd1728  ClientToLua:3114  ClientMob::addAiTaskLayEggs  [骨架空体]
int lw_00bd1728(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->addAiTaskLayEggs(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bd1900  ClientToLua:3113  ClientMob::addAiLoggerHeads  [骨架空体]
int lw_00bd1900(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiLoggerHeads(a2, a3, a4);
  return 0;
}

// 0x00bd19e8  ClientToLua:3112  ClientMob::addAiTaskSleep  [骨架空体]
int lw_00bd19e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskSleep(a2, a3, a4);
  return 0;
}

// 0x00bd1ad0  ClientToLua:3111  ClientMob::addAIGoCeiling  [骨架空体]
int lw_00bd1ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAIGoCeiling(a2, a3);
  return 0;
}

// 0x00bd1b90  ClientToLua:3110  ClientMob::addAICeilingAtk  [骨架空体]
int lw_00bd1b90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAICeilingAtk(a2, a3);
  return 0;
}

// 0x00bd1c50  ClientToLua:3109  ClientMob::addAIHoldMonster  [骨架空体]
int lw_00bd1c50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAIHoldMonster(a2, a3, a4);
  return 0;
}

// 0x00bd1d38  ClientToLua:3108  ClientMob::addAITargetFollowingPlayer  [骨架空体]
int lw_00bd1d38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAITargetFollowingPlayer(a2, a3, a4, a5);
  return 0;
}

// 0x00bd1e48  ClientToLua:3107  ClientMob::addAILoveBlock  [骨架空体]
int lw_00bd1e48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->addAILoveBlock(a2, a3, a4, a5);
  return 0;
}

// 0x00bd1f58  ClientToLua:3106  ClientMob::addAISitBlock  [骨架空体]
int lw_00bd1f58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->addAISitBlock(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bd2090  ClientToLua:3105  ClientMob::addAIGetSpecialAttackattr  [骨架空体]
int lw_00bd2090(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->addAIGetSpecialAttackattr(a2, a3, a4, a5);
  return 0;
}

// 0x00bd21a0  ClientToLua:3104  ClientMob::addAiTaskMakeTrouble  [骨架空体]
int lw_00bd21a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  bool a7 = (bool)::LuaWrap::Num(L, 7);
  self->addAiTaskMakeTrouble(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bd2308  ClientToLua:3103  ClientMob::addAiTaskKickAway  [骨架空体]
int lw_00bd2308(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAiTaskKickAway(a2, a3, a4, a5);
  return 0;
}

// 0x00bd2418  ClientToLua:3102  ClientMob::addAiTaskRide  [骨架空体]
int lw_00bd2418(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskRide(a2, a3, a4);
  return 0;
}

// 0x00bd2500  ClientToLua:3101  ClientMob::addAITaskEatFlower  [骨架空体]
int lw_00bd2500(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAITaskEatFlower(a2, a3, a4);
  return 0;
}

// 0x00bd25e8  ClientToLua:3100  ClientMob::addAiTaskEatLeaf  [骨架空体]
int lw_00bd25e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskEatLeaf(a2, a3, a4);
  return 0;
}

// 0x00bd2790  ClientToLua:3099  ClientMob::addAITaskToppleOver  [骨架空体]
int lw_00bd2790(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAITaskToppleOver(a2);
  return 0;
}

// 0x00bd2830  ClientToLua:3098  ClientMob::addAiTargetMutate  [骨架空体]
int lw_00bd2830(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  bool a6 = (bool)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->addAiTargetMutate(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bd2998  ClientToLua:3097  ClientMob::addAiTaskClosestDance  [骨架空体]
int lw_00bd2998(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  self->addAiTaskClosestDance(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bd2b50  ClientToLua:3096  ClientMob::addAiTaskFollowDirection  [骨架空体]
int lw_00bd2b50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->addAiTaskFollowDirection(a2, a3);
  return 0;
}

// 0x00bd2c10  ClientToLua:3095  ClientMob::addAiTaskEatGrass  [骨架空体]
int lw_00bd2c10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskEatGrass(a2);
  return 0;
}

// 0x00bd2cb0  ClientToLua:3094  ClientMob::addAiTaskBoomAtk  [骨架空体]
int lw_00bd2cb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskBoomAtk(a2);
  return 0;
}

// 0x00bd2d50  ClientToLua:3093  ClientMob::addAiTaskFollowParent  [骨架空体]
int lw_00bd2d50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->addAiTaskFollowParent(a2, a3);
  return 0;
}

// 0x00bd2e10  ClientToLua:3092  ClientMob::addAiMate  [骨架空体]
int lw_00bd2e10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAiMate(a2, a3, a4, a5);
  return 0;
}

// 0x00bd2f28  ClientToLua:3091  ClientMob::addAiLeapAtTarget  [骨架空体]
int lw_00bd2f28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAiLeapAtTarget(a2, a3, a4, a5);
  return 0;
}

// 0x00bd3038  ClientToLua:3090  ClientMob::removeAiTaskTempt  [骨架空体]
int lw_00bd3038(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  AIBase *a2 = (AIBase *)::LuaWrap::Self(L, 2, "AIBase");
  if (!a2) return ::LuaWrap::MissArg();
  self->removeAiTaskTempt(a2);
  return 0;
}

// 0x00bd30c8  ClientToLua:3089  ClientMob::addAiTaskTempt  [骨架空体]
int lw_00bd30c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->addAiTaskTempt(a2, a3, a4, a5);
  return 0;
}

// 0x00bd31e0  ClientToLua:3088  ClientMob::addAiTaskPanic  [骨架空体]
int lw_00bd31e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->addAiTaskPanic(a2, a3, a4);
  return 0;
}

// 0x00bd32c8  ClientToLua:3087  ClientMob::addAiTaskMoveTowardsRestriction  [骨架空体]
int lw_00bd32c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->addAiTaskMoveTowardsRestriction(a2, a3);
  return 0;
}

// 0x00bd3388  ClientToLua:3086  ClientMob::addAiTaskBreakDoor  [骨架空体]
int lw_00bd3388(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskBreakDoor(a2);
  return 0;
}

// 0x00bd3428  ClientToLua:3085  ClientMob::addAiTaskTargetNearest  [骨架空体]
int lw_00bd3428(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  self->addAiTaskTargetNearest(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bd3560  ClientToLua:3084  ClientMob::addAiTaskFleeSun  [骨架空体]
int lw_00bd3560(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->addAiTaskFleeSun(a2, a3);
  return 0;
}

// 0x00bd3620  ClientToLua:3083  ClientMob::addAiTaskRestrictSun  [骨架空体]
int lw_00bd3620(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskRestrictSun(a2);
  return 0;
}

// 0x00bd36c0  ClientToLua:3082  ClientMob::addAiTaskTargetSpecificEntity  [骨架空体]
int lw_00bd36c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskTargetSpecificEntity(a2, a3, a4);
  return 0;
}

// 0x00bd37a8  ClientToLua:3081  ClientMob::addAiTaskTargetNonTamed  [骨架空体]
int lw_00bd37a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskTargetNonTamed(a2, a3, a4);
  return 0;
}

// 0x00bd3890  ClientToLua:3080  ClientMob::addAiTaskTargetHurtee  [骨架空体]
int lw_00bd3890(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->addAiTaskTargetHurtee(a2, a3, a4);
  return 0;
}

// 0x00bd3970  ClientToLua:3079  ClientMob::addAiTaskTargetOnwnerHurter  [骨架空体]
int lw_00bd3970(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskTargetOnwnerHurter(a2);
  return 0;
}

// 0x00bd3a10  ClientToLua:3078  ClientMob::addAiTaskTargetOnwnerHurtee  [骨架空体]
int lw_00bd3a10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskTargetOnwnerHurtee(a2);
  return 0;
}

// 0x00bd3ab0  ClientToLua:3077  ClientMob::addAiTaskLookIdle  [骨架空体]
int lw_00bd3ab0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAiTaskLookIdle(a2, a3);
  return 0;
}

// 0x00bd3b78  ClientToLua:3076  ClientMob::addAiTaskWatchClosest  [骨架空体]
int lw_00bd3b78(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskWatchClosest(a2, a3, a4);
  return 0;
}

// 0x00bd3c68  ClientToLua:3075  ClientMob::addAiTaskBegEx  [骨架空体]
int lw_00bd3c68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskBegEx(a2, a3, a4);
  return 0;
}

// 0x00bd3d48  ClientToLua:3074  ClientMob::addAiTaskBeg  [骨架空体]
int lw_00bd3d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskBeg(a2, a3, a4);
  return 0;
}

// 0x00bd3e30  ClientToLua:3073  ClientMob::addAiTaskPetWander  [骨架空体]
int lw_00bd3e30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskPetWander(a2, a3, a4);
  return 0;
}

// 0x00bd3f20  ClientToLua:3072  ClientMob::addAiTaskWander  [骨架空体]
int lw_00bd3f20(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->addAiTaskWander(a2, a3, a4, a5);
  return 0;
}

// 0x00bd4040  ClientToLua:3071  ClientMob::addAiTaskFollowOwner  [骨架空体]
int lw_00bd4040(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->addAiTaskFollowOwner(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00bd4178  ClientToLua:3070  ClientMob::addAiTaskPetFollowOwner  [骨架空体]
int lw_00bd4178(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->addAiTaskPetFollowOwner(a2, a3, a4, a5);
  return 0;
}

// 0x00bd4288  ClientToLua:3069  ClientMob::addAiTaskProjectileAttack  [骨架空体]
int lw_00bd4288(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  int a10 = (int)::LuaWrap::Num(L, 10);
  self->addAiTaskProjectileAttack(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00bd4460  ClientToLua:3068  ClientMob::addAiTaskArrowAttack  [骨架空体]
int lw_00bd4460(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  bool a7 = (bool)::LuaWrap::Num(L, 7);
  self->addAiTaskArrowAttack(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00bd45c8  ClientToLua:3067  ClientMob::addAiTaskAtk  [骨架空体]
int lw_00bd45c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->addAiTaskAtk(a2, a3, a4, a5);
  return 0;
}

// 0x00bd46d8  ClientToLua:3066  ClientMob::addAiTaskSit  [骨架空体]
int lw_00bd46d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskSit(a2);
  return 0;
}

// 0x00bd4778  ClientToLua:3065  ClientMob::addAiTaskTransfiguration  [骨架空体]
int lw_00bd4778(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addAiTaskTransfiguration(a2, a3, a4);
  return 0;
}

// 0x00bd4860  ClientToLua:3064  ClientMob::addAiTaskFishAttack  [骨架空体]
int lw_00bd4860(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->addAiTaskFishAttack(a2, a3, a4);
  return 0;
}

// 0x00bd4940  ClientToLua:3063  ClientMob::addAiTaskFishBeg  [骨架空体]
int lw_00bd4940(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->addAiTaskFishBeg(a2, a3, a4, a5);
  return 0;
}

// 0x00bd4a58  ClientToLua:3062  ClientMob::addAiTaskFearPlayer  [骨架空体]
int lw_00bd4a58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->addAiTaskFearPlayer(a2, a3, a4);
  return 0;
}

// 0x00bd4b40  ClientToLua:3061  ClientMob::addAiTaskRandSwim  [骨架空体]
int lw_00bd4b40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAiTaskRandSwim(a2, a3);
  return 0;
}

// 0x00bd4c00  ClientToLua:3060  ClientMob::addAiTaskSwimming  [骨架空体]
int lw_00bd4c00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addAiTaskSwimming(a2);
  return 0;
}

// 0x00bd4ca0  ClientToLua:3059  ClientMob::destroyBlock  [骨架空体]
int lw_00bd4ca0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->destroyBlock(*p2, a3);
  return 0;
}

// 0x00bd4d60  ClientToLua:3058  ClientMob::interactBlock  [骨架空体]
int lw_00bd4d60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  WCoord *p2 = (WCoord *)::LuaWrap::Self(L, 2, "WCoord");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->interactBlock(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd4e0c  ClientToLua:3057  ClientMob::followOwnerAttack  [骨架空体]
int lw_00bd4e0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  ClientActor *a2 = (ClientActor *)::LuaWrap::Self(L, 2, "ClientActor");
  if (!a2) return ::LuaWrap::MissArg();
  ClientActor *a3 = (ClientActor *)::LuaWrap::Self(L, 3, "ClientActor");
  if (!a3) return ::LuaWrap::MissArg();
  undefined4 r = self->followOwnerAttack(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd4f70  ClientToLua:3027  ClientMob::isInHomeDist  [骨架空体]
int lw_00bd4f70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool r = self->isInHomeDist(a2, a3, a4);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bd5060  ClientToLua:3025  ClientMob::setHome  [骨架空体]
int lw_00bd5060(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->setHome(a2, a3, a4, a5);
  return 0;
}

// 0x00bd5170  ClientToLua:3019  ClientMob::setTamedOwnerUin  [骨架空体]
int lw_00bd5170(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setTamedOwnerUin(a2);
  return 0;
}

// 0x00bd5210  ClientToLua:3018  ClientMob::mobTamed  [骨架空体]
int lw_00bd5210(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->mobTamed(a2, a3);
  return 0;
}

// 0x00bd52d0  ClientToLua:3012  ClientMob::isBreedItem  [骨架空体]
int lw_00bd52d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->isBreedItem(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd5380  ClientToLua:3010  ClientMob::playTameEffect  [骨架空体]
int lw_00bd5380(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->playTameEffect(a2);
  return 0;
}

// 0x00bd5410  ClientToLua:3009  ClientMob::setCollarColor  [骨架空体]
int lw_00bd5410(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCollarColor(a2);
  return 0;
}

// 0x00bd54b0  ClientToLua:3006  ClientMob::addInitEquip  [骨架空体]
int lw_00bd54b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->addInitEquip(a2, a3, a4);
  return 0;
}

// 0x00bd55a0  ClientToLua:3005  ClientMob::getEquipItem  [骨架空体]
int lw_00bd55a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getEquipItem(a2);
  return 0;
}

// 0x00bd5650  ClientToLua:3002  ClientMob::setImmuneToFire  [骨架空体]
int lw_00bd5650(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setImmuneToFire(a2);
  return 0;
}

// 0x00bd56f0  ClientToLua:2995  ClientMob::setColorEx  [骨架空体]
int lw_00bd56f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  self->setColorEx(a2);
  return 0;
}

// 0x00bd5790  ClientToLua:2994  ClientMob::setColor  [骨架空体]
int lw_00bd5790(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setColor(a2);
  return 0;
}

// 0x00bd5830  ClientToLua:2992  ClientMob::setSheared  [骨架空体]
int lw_00bd5830(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setSheared(a2);
  return 0;
}

// 0x00bd58c0  ClientToLua:2991  ClientMob::onFeed  [骨架空体]
int lw_00bd58c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->onFeed(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be7ad8  ClientToLua:3175  ClientMob::playSaySound  [骨架空体]
int lw_00be7ad8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->playSaySound();
  return 0;
}

// 0x00be7b48  ClientToLua:3174  ClientMob::playStepSound  [骨架空体]
int lw_00be7b48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->playStepSound();
  return 0;
}

// 0x00be7bb8  ClientToLua:3173  ClientMob::playDeathSound  [骨架空体]
int lw_00be7bb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->playDeathSound();
  return 0;
}

// 0x00be7c28  ClientToLua:3172  ClientMob::playHurtSound  [骨架空体]
int lw_00be7c28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->playHurtSound();
  return 0;
}

// 0x00be7c98  ClientToLua:3056  ClientMob::updateBodyByImportModel  [骨架空体]
int lw_00be7c98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->updateBodyByImportModel();
  return 0;
}

// 0x00be7d08  ClientToLua:3055  ClientMob::updateBodyByFullyCustomModel  [骨架空体]
int lw_00be7d08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->updateBodyByFullyCustomModel();
  return 0;
}

// 0x00c28428  ClientToLua:3197  ClientMob::GetBlackboardID  [骨架空体]
int lw_00c28428(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetBlackboardID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c284a4  ClientToLua:3196  ClientMob::ResetBTree  [骨架空体]
int lw_00c284a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->ResetBTree();
  return 0;
}

// 0x00c2850c  ClientToLua:3191  ClientMob::getMonsterDef  [骨架空体]
int lw_00c2850c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getMonsterDef();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28588  ClientToLua:3189  ClientMob::getInteractNum  [骨架空体]
int lw_00c28588(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getInteractNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28604  ClientToLua:3183  ClientMob::getCurToolID  [骨架空体]
int lw_00c28604(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCurToolID();
  return 0;
}

// 0x00c28680  ClientToLua:3168  ClientMob::getNearbyMate  [骨架空体]
int lw_00c28680(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->getNearbyMate();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c286f8  ClientToLua:3167  ClientMob::getNearbyMob  [骨架空体]
int lw_00c286f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNearbyMob();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28770  ClientToLua:3020  ClientMob::getTamedOwner  [骨架空体]
int lw_00c28770(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getTamedOwner();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c287ec  ClientToLua:3017  ClientMob::mobAdult  [骨架空体]
int lw_00c287ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->mobAdult();
  return 0;
}

// 0x00c28854  ClientToLua:3011  ClientMob::playInteractionEffect  [骨架空体]
int lw_00c28854(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->playInteractionEffect();
  return 0;
}

// 0x00c288bc  ClientToLua:2987  ClientMob::dropBagsAll  [骨架空体]
int lw_00c288bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  self->dropBagsAll();
  return 0;
}

// 0x00c38f40  ClientToLua:3051  ClientMob::getDefID  [骨架空体]
int lw_00c38f40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getDefID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c39fe0  ClientToLua:3171  ClientMob::selectAllMobs  [骨架空体]
int lw_00c39fe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  void *r = (void *)self->selectAllMobs(a2, a3, a4);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c3fa9c  ClientToLua:3195  ClientMob::getDisplayName  [骨架空体]
int lw_00c3fa9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getDisplayName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3fdb4  ClientToLua:3054  ClientMob::getFullyCustomModelKey  [骨架空体]
int lw_00c3fdb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientMob *self = (ClientMob *)::LuaWrap::Self(L, 1, "ClientMob");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFullyCustomModelKey();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

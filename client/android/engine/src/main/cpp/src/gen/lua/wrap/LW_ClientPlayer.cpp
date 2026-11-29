// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientPlayer: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "game/ClientPlayer.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b58b00  ClientToLua:2977  ClientPlayer::syncUseItemByHomeLand  [已实现]
int lw_00b58b00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->syncUseItemByHomeLand(a2, a3);
  return 0;
}

// 0x00b58bc8  ClientToLua:2970  ClientPlayer::DeformationSkin  [骨架空体]
int lw_00b58bc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->DeformationSkin(a2);
  return 0;
}

// 0x00b58c60  ClientToLua:2969  ClientPlayer::resetDeformation  [已实现]
int lw_00b58c60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->resetDeformation(a2);
  return 0;
}

// 0x00b58d00  ClientToLua:2933  ClientPlayer::completeTask  [已实现]
int lw_00b58d00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->completeTask(a2);
  return 0;
}

// 0x00b58e40  ClientToLua:2924  ClientPlayer::setOPWay  [骨架空体]
int lw_00b58e40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setOPWay(a2);
  return 0;
}

// 0x00b58ee0  ClientToLua:2915  ClientPlayer::setSpectatorType  [已实现]
int lw_00b58ee0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  self->setSpectatorType(a2);
  return 0;
}

// 0x00b58f80  ClientToLua:2913  ClientPlayer::setSpectatorMode  [已实现]
int lw_00b58f80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSpectatorMode(a2);
  return 0;
}

// 0x00b59020  ClientToLua:2890  ClientPlayer::summonAccountHorse  [骨架空体]
int lw_00b59020(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->summonAccountHorse(a2);
  return 0;
}

// 0x00b590c0  ClientToLua:2884  ClientPlayer::starConvert  [已实现]
int lw_00b590c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->starConvert(a2);
  return 0;
}

// 0x00b59160  ClientToLua:2864  ClientPlayer::sortPack  [已实现]
int lw_00b59160(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sortPack(a2);
  return 0;
}

// 0x00b59200  ClientToLua:2835  ClientPlayer::postInfoTips  [骨架空体]
int lw_00b59200(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->postInfoTips();
  return 0;
}

// 0x00b62260  ClientToLua:2877  ClientPlayer::calcRepairCost  [已实现]
int lw_00b62260(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->calcRepairCost(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b62360  ClientToLua:2875  ClientPlayer::repair  [已实现]
int lw_00b62360(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->repair(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b62460  ClientToLua:2874  ClientPlayer::storeItem  [已实现]
int lw_00b62460(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  int r = self->storeItem(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b62538  ClientToLua:2867  ClientPlayer::enchantRandom  [骨架空体]
int lw_00b62538(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->enchantRandom(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b625f0  ClientToLua:2820  ClientPlayer::gainItems  [已实现]
int lw_00b625f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->gainItems(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64e10  ClientToLua:2968  ClientPlayer::InteractMobItem  [骨架空体]
int lw_00b64e10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->InteractMobItem(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64ee0  ClientToLua:2943  ClientPlayer::playAct  [已实现]
int lw_00b64ee0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->playAct(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b64f90  ClientToLua:2882  ClientPlayer::useSpecialItem  [骨架空体]
int lw_00b64f90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->useSpecialItem(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b65098  ClientToLua:2876  ClientPlayer::canRepair  [已实现]
int lw_00b65098(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint r = self->canRepair(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b65248  ClientToLua:2791  ClientPlayer::revive  [骨架空体]
int lw_00b65248(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  uint r = self->revive(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b667a8  ClientToLua:2878  ClientPlayer::changePlayerModel  [已实现]
int lw_00b667a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  undefined1 a6 = (undefined1)::LuaWrap::Num(L, 6);
  undefined1 a7 = (undefined1)::LuaWrap::Num(L, 7);
  undefined1 a8 = (undefined1)::LuaWrap::Num(L, 8);
  undefined1 a9 = (undefined1)::LuaWrap::Num(L, 9);
  undefined4 a10 = (undefined4)::LuaWrap::Num(L, 10);
  undefined4 a11 = (undefined4)::LuaWrap::Num(L, 11);
  undefined1 a12 = (undefined1)::LuaWrap::Num(L, 12);
  undefined1 a13 = (undefined1)::LuaWrap::Num(L, 13);
  undefined1 a14 = (undefined1)::LuaWrap::Num(L, 14);
  undefined4 a15 = (undefined4)::LuaWrap::Num(L, 15);
  undefined1 a16 = (undefined1)::LuaWrap::Num(L, 16);
  undefined1 a17 = (undefined1)::LuaWrap::Num(L, 17);
  self->changePlayerModel(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17);
  return 0;
}

// 0x00b690a0  ClientToLua:2883  ClientPlayer::npcTrade  [已实现]
int lw_00b690a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->npcTrade(a2, a3, a4, a5);
  return 0;
}

// 0x00b691c0  ClientToLua:2821  ClientPlayer::gainItemsByIndex  [已实现]
int lw_00b691c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  int r = self->gainItemsByIndex(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b69390  ClientToLua:2799  ClientPlayer::useItem  [骨架空体]
int lw_00b69390(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  uint r = self->useItem(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b6d7d0  ClientToLua:2800  ClientPlayer::usePackingFCMItem  [已实现]
int lw_00b6d7d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  self->usePackingFCMItem(a2, a3);
  return 0;
}

// 0x00bca5d8  ClientToLua:2869  ClientPlayer::calcEnchantCost  [已实现]
int lw_00bca5d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int t3 = (int)::LuaWrap::Num(L, 3);
  int *a3 = &t3;
  int r = self->calcEnchantCost(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bca728  ClientToLua:2868  ClientPlayer::canEnchant  [已实现]
int lw_00bca728(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int t4 = (int)::LuaWrap::Num(L, 4);
  int *a4 = &t4;
  char r = self->canEnchant(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bca8a0  ClientToLua:2866  ClientPlayer::enchant  [已实现]
int lw_00bca8a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int t4 = (int)::LuaWrap::Num(L, 4);
  int *a4 = &t4;
  int r = self->enchant(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd5970  ClientToLua:2976  ClientPlayer::triggerInputEvent  [骨架空体]
int lw_00bd5970(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  uint a2 = (uint)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  self->triggerInputEvent(a2, a3);
  return 0;
}

// 0x00bd5a28  ClientToLua:2972  ClientPlayer::trySplitDisguise  [已实现]
int lw_00bd5a28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  short a2 = (short)::LuaWrap::Num(L, 2);
  undefined4 r = self->trySplitDisguise(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd5ad8  ClientToLua:2962  ClientPlayer::openDevGoodsBuyDialog  [已实现]
int lw_00bd5ad8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->openDevGoodsBuyDialog(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd5ba0  ClientToLua:2961  ClientPlayer::forceOpenBoxUI  [已实现]
int lw_00bd5ba0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->forceOpenBoxUI(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bd5c48  ClientToLua:2960  ClientPlayer::openBoxByPos  [已实现]
int lw_00bd5c48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  undefined4 r = self->openBoxByPos(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd5d38  ClientToLua:2959  ClientPlayer::setCheckBoxScale  [已实现]
int lw_00bd5d38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCheckBoxScale(a2);
  return 0;
}

// 0x00bd5dd8  ClientToLua:2952  ClientPlayer::stopMusicByTrigger  [已实现]
int lw_00bd5dd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->stopMusicByTrigger(a2);
  return 0;
}

// 0x00bd5e60  ClientToLua:2951  ClientPlayer::playMusicByTrigger  [已实现]
int lw_00bd5e60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined1 a5 = (undefined1)::LuaWrap::Num(L, 5);
  self->playMusicByTrigger(a2, a3, a4, a5);
  return 0;
}

// 0x00bd5f70  ClientToLua:2947  ClientPlayer::gotoBlockPos  [已实现]
int lw_00bd5f70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  int t3 = (int)::LuaWrap::Num(L, 3);
  int *a3 = &t3;
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->gotoBlockPos(a2, a3, a4);
  return 0;
}

// 0x00bd6010  ClientToLua:2944  ClientPlayer::onPlayActEvent  [骨架空体]
int lw_00bd6010(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->onPlayActEvent(a2);
  return 0;
}

// 0x00bd60b0  ClientToLua:2942  ClientPlayer::getTaskInfoByIndex  [已实现]
int lw_00bd60b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 t3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 *a3 = &t3;
  undefined4 r = self->getTaskInfoByIndex(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd6190  ClientToLua:2941  ClientPlayer::getTaskInfoByPlot  [已实现]
int lw_00bd6190(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 t3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 *a3 = &t3;
  undefined4 r = self->getTaskInfoByPlot(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd6270  ClientToLua:2940  ClientPlayer::getTaskInfo  [已实现]
int lw_00bd6270(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTaskInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd6320  ClientToLua:2938  ClientPlayer::getTaskState  [已实现]
int lw_00bd6320(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTaskState(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd63d0  ClientToLua:2937  ClientPlayer::updateTask  [已实现]
int lw_00bd63d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  self->updateTask(a2, a3, a4);
  return 0;
}

// 0x00bd64b8  ClientToLua:2936  ClientPlayer::hasTask  [已实现]
int lw_00bd64b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->hasTask(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd6560  ClientToLua:2935  ClientPlayer::addTask  [已实现]
int lw_00bd6560(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addTask(a2, a3);
  return 0;
}

// 0x00bd6620  ClientToLua:2934  ClientPlayer::removeTask  [已实现]
int lw_00bd6620(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removeTask(a2);
  return 0;
}

// 0x00bd66c0  ClientToLua:2911  ClientPlayer::moveItemInner  [已实现]
int lw_00bd66c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->moveItemInner(a2, a3, a4);
  return 0;
}

// 0x00bd67a8  ClientToLua:2909  ClientPlayer::setSelectedColor  [已实现]
int lw_00bd67a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSelectedColor(a2);
  return 0;
}

// 0x00bd6848  ClientToLua:2907  ClientPlayer::composePlayerIndex  [已实现]
int lw_00bd6848(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  uint r = self->composePlayerIndex(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd6940  ClientToLua:2906  ClientPlayer::getCacheMob  [已实现]
int lw_00bd6940(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 r = self->getCacheMob(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd69f0  ClientToLua:2905  ClientPlayer::selectAllCacheMobsNum  [骨架空体]
int lw_00bd69f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->selectAllCacheMobsNum(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd6ae8  ClientToLua:2904  ClientPlayer::isUnlockItem  [已实现]
int lw_00bd6ae8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->isUnlockItem(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bd6b90  ClientToLua:2903  ClientPlayer::addUnlockItem  [已实现]
int lw_00bd6b90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addUnlockItem(a2);
  return 0;
}

// 0x00bd6c30  ClientToLua:2902  ClientPlayer::syncSkillCD  [已实现]
int lw_00bd6c30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->syncSkillCD(a2, a3);
  return 0;
}

// 0x00bd6cf0  ClientToLua:2901  ClientPlayer::setSkillCD  [骨架空体]
int lw_00bd6cf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->setSkillCD(a2, a3);
  return 0;
}

// 0x00bd6db0  ClientToLua:2900  ClientPlayer::getTotalSkillCD  [已实现]
int lw_00bd6db0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getTotalSkillCD(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd6e60  ClientToLua:2899  ClientPlayer::getSkillCD  [骨架空体]
int lw_00bd6e60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getSkillCD(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd6f10  ClientToLua:2894  ClientPlayer::clearAccountHorseLiveAge  [已实现]
int lw_00bd6f10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->clearAccountHorseLiveAge(a2);
  return 0;
}

// 0x00bd6fb0  ClientToLua:2893  ClientPlayer::getAccountHorseLiveAge  [已实现]
int lw_00bd6fb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getAccountHorseLiveAge(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd7060  ClientToLua:2892  ClientPlayer::setAccountHorseEquip  [已实现]
int lw_00bd7060(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setAccountHorseEquip(a2, a3, a4);
  return 0;
}

// 0x00bd7148  ClientToLua:2891  ClientPlayer::summonShapeShiftHorse  [已实现]
int lw_00bd7148(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->summonShapeShiftHorse(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bd71f8  ClientToLua:2889  ClientPlayer::placeBlock  [已实现]
int lw_00bd71f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  float a7 = (float)::LuaWrap::Num(L, 7);
  float a8 = (float)::LuaWrap::Num(L, 8);
  float a9 = (float)::LuaWrap::Num(L, 9);
  bool a10 = (bool)::LuaWrap::Num(L, 10);
  bool a11 = (bool)::LuaWrap::Num(L, 11);
  int r = self->placeBlock(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd7400  ClientToLua:2888  ClientPlayer::playBlockDigSound  [已实现]
int lw_00bd7400(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->playBlockDigSound(a2, a3, a4, a5);
  return 0;
}

// 0x00bd7510  ClientToLua:2887  ClientPlayer::playBlockPlaceSound  [已实现]
int lw_00bd7510(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->playBlockPlaceSound(a2, a3, a4, a5);
  return 0;
}

// 0x00bd7620  ClientToLua:2886  ClientPlayer::removeBackpackItem  [已实现]
int lw_00bd7620(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->removeBackpackItem(a2, a3);
  return 0;
}

// 0x00bd76e0  ClientToLua:2885  ClientPlayer::setAchieveInfo  [已实现]
int lw_00bd76e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setAchieveInfo(a2, a3, a4);
  return 0;
}

// 0x00bd77a8  ClientToLua:2861  ClientPlayer::setWorldTime  [已实现]
int lw_00bd77a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setWorldTime(a2, a3);
  return 0;
}

// 0x00bd7868  ClientToLua:2860  ClientPlayer::getSurviveDay  [已实现]
int lw_00bd7868(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  int r = self->getSurviveDay(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd7918  ClientToLua:2858  ClientPlayer::getPlaceDirToBlock  [已实现]
int lw_00bd7918(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  undefined4 r = self->getPlaceDirToBlock(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd79c8  ClientToLua:2857  ClientPlayer::throwItem  [已实现]
int lw_00bd79c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  self->throwItem(a2);
  return 0;
}

// 0x00bd7a88  ClientToLua:2856  ClientPlayer::throwBall  [已实现]
int lw_00bd7a88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->throwBall(a2, a3, a4, a5);
  return 0;
}

// 0x00bd7b28  ClientToLua:2855  ClientPlayer::createFirework  [已实现]
int lw_00bd7b28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->createFirework(a2, a3, a4, a5);
  return 0;
}

// 0x00bd7be8  ClientToLua:2847  ClientPlayer::setUin  [已实现]
int lw_00bd7be8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->setUin(a2, a3, a4, a5);
  return 0;
}

// 0x00bd7c88  ClientToLua:2845  ClientPlayer::removeItemInNormalPack  [已实现]
int lw_00bd7c88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->removeItemInNormalPack(a2, a3);
  return 0;
}

// 0x00bd7d58  ClientToLua:2844  ClientPlayer::shortcutItemAllUsed  [骨架空体]
int lw_00bd7d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->shortcutItemAllUsed(a2);
  return 0;
}

// 0x00bd7df8  ClientToLua:2843  ClientPlayer::shortcutItemUsed  [已实现]
int lw_00bd7df8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->shortcutItemUsed(a2);
  return 0;
}

// 0x00bd7e84  ClientToLua:2839  ClientPlayer::getEquipItemDuration  [已实现]
int lw_00bd7e84(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  self->getEquipItemDuration(a2);
  return 0;
}

// 0x00bd7f38  ClientToLua:2838  ClientPlayer::addCurDorsumDuration  [已实现]
int lw_00bd7f38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->addCurDorsumDuration(a2, a3, a4, a5);
  return 0;
}

// 0x00bd7fd8  ClientToLua:2837  ClientPlayer::addCurToolDuration  [已实现]
int lw_00bd7fd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->addCurToolDuration(a2, a3, a4, a5);
  return 0;
}

// 0x00bd8078  ClientToLua:2822  ClientPlayer::throwBackpackItem  [骨架空体]
int lw_00bd8078(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->throwBackpackItem(a2, a3);
  return 0;
}

// 0x00bd8138  ClientToLua:2814  ClientPlayer::setGameResults  [已实现]
int lw_00bd8138(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->setGameResults(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd8358  ClientToLua:2808  ClientPlayer::setBaseModel  [骨架空体]
int lw_00bd8358(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setBaseModel(a2);
  return 0;
}

// 0x00bd83f8  ClientToLua:2807  ClientPlayer::GotoTeamPos  [骨架空体]
int lw_00bd83f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->GotoTeamPos(a2);
  return 0;
}

// 0x00bd8498  ClientToLua:2805  ClientPlayer::changeViewMode  [已实现]
int lw_00bd8498(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->changeViewMode(a2, a3, a4);
  return 0;
}

// 0x00bd8578  ClientToLua:2804  ClientPlayer::getAimPos  [已实现]
int lw_00bd8578(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 t2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 *a2 = &t2;
  undefined4 t3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 *a3 = &t3;
  undefined4 t4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 *a4 = &t4;
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  char a6 = (char)::LuaWrap::Num(L, 6);
  undefined4 r = self->getAimPos(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd86e8  ClientToLua:2803  ClientPlayer::isEquipByResID  [已实现]
int lw_00bd86e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  undefined4 r = self->isEquipByResID(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bd8790  ClientToLua:2801  ClientPlayer::rotateCamera  [已实现]
int lw_00bd8790(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->rotateCamera(a2, a3);
  return 0;
}

// 0x00bd8850  ClientToLua:2798  ClientPlayer::notifyGameInfo2Self  [已实现]
int lw_00bd8850(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  self->notifyGameInfo2Self(a2, a3, a4, a5);
  return 0;
}

// 0x00bd8958  ClientToLua:2797  ClientPlayer::setTriggerRevivePoint  [已实现]
int lw_00bd8958(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setTriggerRevivePoint(a2, a3, a4);
  return 0;
}

// 0x00bd8a40  ClientToLua:2796  ClientPlayer::setRevivePoint  [已实现]
int lw_00bd8a40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 t2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 *a2 = &t2;
  undefined1 a3 = (undefined1)::LuaWrap::Num(L, 3);
  self->setRevivePoint(a2, a3);
  return 0;
}

// 0x00bd8b28  ClientToLua:2795  ClientPlayer::gotoPosEx  [已实现]
int lw_00bd8b28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->gotoPosEx(a2, a3, a4, a5);
  return 0;
}

// 0x00bd8c38  ClientToLua:2794  ClientPlayer::gotoPos  [已实现]
int lw_00bd8c38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int t3 = (int)::LuaWrap::Num(L, 3);
  int *a3 = &t3;
  self->gotoPos(a2, a3);
  return 0;
}

// 0x00bd8d48  ClientToLua:2793  ClientPlayer::consumeItemOnTrigger  [已实现]
int lw_00bd8d48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->consumeItemOnTrigger(a2, a3);
  return 0;
}

// 0x00bd8e08  ClientToLua:2792  ClientPlayer::reviveEquipEffect  [已实现]
int lw_00bd8e08(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->reviveEquipEffect(a2);
  return 0;
}

// 0x00bd8ea8  ClientToLua:2790  ClientPlayer::discardItem  [骨架空体]
int lw_00bd8ea8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->discardItem(a2, a3);
  return 0;
}

// 0x00bd8f68  ClientToLua:2789  ClientPlayer::mountActorForTrigger  [已实现]
int lw_00bd8f68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  undefined4 r = self->mountActorForTrigger(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be7de8  ClientToLua:2925  ClientPlayer::changeOPWay  [已实现]
int lw_00be7de8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->changeOPWay();
  return 0;
}

// 0x00be7e58  ClientToLua:2895  ClientPlayer::accountHorseEgg  [已实现]
int lw_00be7e58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->accountHorseEgg();
  return 0;
}

// 0x00be7fa8  ClientToLua:2865  ClientPlayer::sortStorageBox  [骨架空体]
int lw_00be7fa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->sortStorageBox();
  return 0;
}

// 0x00be8018  ClientToLua:2834  ClientPlayer::jumpOnce  [骨架空体]
int lw_00be8018(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->jumpOnce();
  return 0;
}

// 0x00c05830  ClientToLua:2955  ClientPlayer::getSkinID  [已实现]
int lw_00c05830(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getSkinID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c05934  ClientToLua:2926  ClientPlayer::getCurWorldMapId  [已实现]
int lw_00c05934(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurWorldMapId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d95c  ClientToLua:2954  ClientPlayer::isShapeShift  [已实现]
int lw_00c0d95c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isShapeShift();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28924  ClientToLua:2974  ClientPlayer::OpenClosetUI  [已实现]
int lw_00c28924(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->OpenClosetUI();
  return 0;
}

// 0x00c2898c  ClientToLua:2957  ClientPlayer::isCloudRoomServerOwner  [已实现]
int lw_00c2898c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isCloudRoomServerOwner();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c28a00  ClientToLua:2956  ClientPlayer::checkCanOpenBackpack  [已实现]
int lw_00c28a00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->checkCanOpenBackpack();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28a74  ClientToLua:2953  ClientPlayer::openDevStoreByTrigger  [已实现]
int lw_00c28a74(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->openDevStoreByTrigger();
  return 0;
}

// 0x00c28adc  ClientToLua:2946  ClientPlayer::useTriggerAreaTool  [已实现]
int lw_00c28adc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->useTriggerAreaTool();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28b50  ClientToLua:2945  ClientPlayer::useMagicWand  [已实现]
int lw_00c28b50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->useMagicWand();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28bc4  ClientToLua:2939  ClientPlayer::getTaskNum  [已实现]
int lw_00c28bc4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getTaskNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28c40  ClientToLua:2932  ClientPlayer::isHorseTired  [已实现]
int lw_00c28c40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  undefined1 r = self->isHorseTired(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28cb4  ClientToLua:2931  ClientPlayer::getHorseEnergy  [已实现]
int lw_00c28cb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  undefined4 r = self->getHorseEnergy(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28d30  ClientToLua:2930  ClientPlayer::isRidingMutateFlyHorse  [已实现]
int lw_00c28d30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  undefined4 r = self->isRidingMutateFlyHorse(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28da4  ClientToLua:2929  ClientPlayer::syncCustomScale  [已实现]
int lw_00c28da4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->syncCustomScale();
  return 0;
}

// 0x00c28e0c  ClientToLua:2921  ClientPlayer::setMainPlayerAttrib  [已实现]
int lw_00c28e0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->setMainPlayerAttrib(a2, a3, a4, a5);
  return 0;
}

// 0x00c28e74  ClientToLua:2920  ClientPlayer::getToSpectatorPlayer  [已实现]
int lw_00c28e74(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getToSpectatorPlayer();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28eec  ClientToLua:2910  ClientPlayer::isPlayerControl  [已实现]
int lw_00c28eec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  bool r = self->isPlayerControl(a2, a3, a4, a5);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c28f60  ClientToLua:2898  ClientPlayer::getLeftLifeNum  [已实现]
int lw_00c28f60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getLeftLifeNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c28fdc  ClientToLua:2897  ClientPlayer::getDieTimes  [骨架空体]
int lw_00c28fdc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getDieTimes();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29058  ClientToLua:2896  ClientPlayer::isChargeWalkSlow  [已实现]
int lw_00c29058(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isChargeWalkSlow();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c29134  ClientToLua:2863  ClientPlayer::isHost  [已实现]
int lw_00c29134(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isHost();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c291a8  ClientToLua:2862  ClientPlayer::sendWorldTimesUpdate  [骨架空体]
int lw_00c291a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->sendWorldTimesUpdate();
  return 0;
}

// 0x00c29210  ClientToLua:2859  ClientPlayer::getFreeStandPlaceDir  [已实现]
int lw_00c29210(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  uint r = self->getFreeStandPlaceDir(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2928c  ClientToLua:2854  ClientPlayer::createEnderEye  [已实现]
int lw_00c2928c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->createEnderEye();
  return 0;
}

// 0x00c292f4  ClientToLua:2853  ClientPlayer::isFlying  [骨架空体]
int lw_00c292f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->isFlying();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29368  ClientToLua:2851  ClientPlayer::getCurItemSkillID  [骨架空体]
int lw_00c29368(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurItemSkillID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c293e4  ClientToLua:2850  ClientPlayer::getCurDorsumID  [已实现]
int lw_00c293e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->getCurDorsumID(a2, a3, a4, a5);
  return 0;
}

// 0x00c29460  ClientToLua:2849  ClientPlayer::getCurToolID  [骨架空体]
int lw_00c29460(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurToolID();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c294dc  ClientToLua:2848  ClientPlayer::getNickname  [骨架空体]
int lw_00c294dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNickname();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29550  ClientToLua:2846  ClientPlayer::getUin  [骨架空体]
int lw_00c29550(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getUin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c295cc  ClientToLua:2842  ClientPlayer::getShortcutStartIndex  [骨架空体]
int lw_00c295cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getShortcutStartIndex();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29648  ClientToLua:2841  ClientPlayer::getCurShortcutItemNum  [已实现]
int lw_00c29648(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCurShortcutItemNum();
  return 0;
}

// 0x00c296c4  ClientToLua:2840  ClientPlayer::getCurShortcut  [已实现]
int lw_00c296c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurShortcut();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c29740  ClientToLua:2836  ClientPlayer::getBackPack  [已实现]
int lw_00c29740(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getBackPack();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c297bc  ClientToLua:2823  ClientPlayer::teleportHome  [已实现]
int lw_00c297bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->teleportHome();
  return 0;
}

// 0x00c29824  ClientToLua:2819  ClientPlayer::playCurToolSound  [已实现]
int lw_00c29824(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  self->playCurToolSound();
  return 0;
}

// 0x00c2988c  ClientToLua:2813  ClientPlayer::getGameResults  [已实现]
int lw_00c2988c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  undefined4 r = self->getGameResults(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c38d70  ClientToLua:2923  ClientPlayer::getOPWay  [骨架空体]
int lw_00c38d70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getOPWay();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3eaec  ClientToLua:2963  ClientPlayer::getCustomModel  [已实现]
int lw_00c3eaec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  undefined4 r = self->getCustomModel(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c5a850  ClientToLua:2873  ClientPlayer::writeInstruction  [骨架空体]
int lw_00c5a850(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  int t3 = (int)::LuaWrap::Num(L, 3);
  int *a3 = &t3;
  undefined4 r = self->writeInstruction(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c5cda8  ClientToLua:2831  ClientPlayer::walkUp  [已实现]
int lw_00c5cda8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->walkUp(a2, a3, a4, a5);
  return 0;
}

// 0x00c5de88  ClientToLua:2950  ClientPlayer::closeFullyCustomModelUI  [已实现]
int lw_00c5de88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  self->closeFullyCustomModelUI(a2, a3, a4);
  return 0;
}

// 0x00c5f4d0  ClientToLua:2975  ClientPlayer::summonPet  [骨架空体]
int lw_00c5f4d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 t3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 *a3 = &t3;
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  undefined4 a6 = (undefined4)::LuaWrap::Num(L, 6);
  self->summonPet(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00c60738  ClientToLua:2958  ClientPlayer::onInputContent  [已实现]
int lw_00c60738(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  self->onInputContent(a2, a3);
  return 0;
}

// 0x00c60a30  ClientToLua:2833  ClientPlayer::walkAlongY  [已实现]
int lw_00c60a30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->walkAlongY(a2, a3, a4, a5);
  return 0;
}

// 0x00c60c20  ClientToLua:2832  ClientPlayer::walkRight  [已实现]
int lw_00c60c20(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->walkRight(a2, a3, a4, a5);
  return 0;
}

// 0x00c641c8  ClientToLua:2967  ClientPlayer::InteractMobPack  [已实现]
int lw_00c641c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  undefined4 t3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 *a3 = &t3;
  undefined4 t4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 *a4 = &t4;
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->InteractMobPack(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00c660d0  ClientToLua:2949  ClientPlayer::closeEditActorModel  [已实现]
int lw_00c660d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  self->closeEditActorModel(a2, a3);
  return 0;
}

// 0x00c6c050  ClientToLua:2870  ClientPlayer::setUserDataStr  [已实现]
int lw_00c6c050(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  self->setUserDataStr(a2, a3);
  return 0;
}

// 0x00c6c1e8  ClientToLua:2871  ClientPlayer::writeLetters  [已实现]
int lw_00c6c1e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *a3 = ::LuaWrap::UserData(L, 3);
  undefined4 r = self->writeLetters(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c6c3a8  ClientToLua:2872  ClientPlayer::writeBlueprint  [已实现]
int lw_00c6c3a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  int t3 = (int)::LuaWrap::Num(L, 3);
  int *a3 = &t3;
  undefined4 r = self->writeBlueprint(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c71810  ClientToLua:2810  ClientPlayer::parsePlayerBaseModelID  [已实现]
int lw_00c71810(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientPlayer *self = (ClientPlayer *)::LuaWrap::Self(L, 1, "ClientPlayer");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  self->parsePlayerBaseModelID(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn

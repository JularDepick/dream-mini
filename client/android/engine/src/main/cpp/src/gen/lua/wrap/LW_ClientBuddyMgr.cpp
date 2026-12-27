// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientBuddyMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ClientBuddyMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bbebc8  ClientToLua:4177  ClientBuddyMgr::addFriendChat  [骨架空体]
int lw_00bbebc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->addFriendChat(a2, a3);
  return 0;
}

// 0x00bbec80  ClientToLua:4174  ClientBuddyMgr::getBuddyFindInfo  [骨架空体]
int lw_00bbec80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int out[2] = {0, 0};
  ClientBuddyMgr::getBuddyFindInfo(out, self, a2);
  return 0;
}

// 0x00bbed50  ClientToLua:4172  ClientBuddyMgr::clearCurChatBuddyNoReadNum  [骨架空体]
int lw_00bbed50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->clearCurChatBuddyNoReadNum(a2);
  return 0;
}

// 0x00bbedf0  ClientToLua:4171  ClientBuddyMgr::clearNoReadMsgForUin  [骨架空体]
int lw_00bbedf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->clearNoReadMsgForUin(a2);
  return 0;
}

// 0x00bbee90  ClientToLua:4170  ClientBuddyMgr::getChatNoReadMsgNumForUin  [骨架空体]
int lw_00bbee90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getChatNoReadMsgNumForUin(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbef40  ClientToLua:4169  ClientBuddyMgr::getChatMsgNumForUin  [骨架空体]
int lw_00bbef40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getChatMsgNumForUin(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbeff0  ClientToLua:4164  ClientBuddyMgr::getNormalBuddy  [骨架空体]
int lw_00bbeff0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getNormalBuddy(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbf0a0  ClientToLua:4162  ClientBuddyMgr::getCloseBuddy  [骨架空体]
int lw_00bbf0a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getCloseBuddy(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbf150  ClientToLua:4160  ClientBuddyMgr::findBuddy  [骨架空体]
int lw_00bbf150(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->findBuddy(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbf200  ClientToLua:4159  ClientBuddyMgr::requestBuddyChg  [骨架空体]
int lw_00bbf200(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->requestBuddyChg(a2, a3);
  return 0;
}

// 0x00bbf2c0  ClientToLua:4158  ClientBuddyMgr::sendPrivateChat  [骨架空体]
int lw_00bbf2c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->sendPrivateChat(a2, a3);
  return 0;
}

// 0x00bbf378  ClientToLua:4157  ClientBuddyMgr::answerAddBuddy  [骨架空体]
int lw_00bbf378(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->answerAddBuddy(a2, a3, a4);
  return 0;
}

// 0x00bbf458  ClientToLua:4155  ClientBuddyMgr::isNewChatUin  [骨架空体]
int lw_00bbf458(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->isNewChatUin(a2);
  return 0;
}

// 0x00bbf500  ClientToLua:4154  ClientBuddyMgr::removeNewChatUin  [骨架空体]
int lw_00bbf500(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removeNewChatUin(a2);
  return 0;
}

// 0x00bbf5b0  ClientToLua:4153  ClientBuddyMgr::isBuddy  [骨架空体]
int lw_00bbf5b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->isBuddy(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbf658  ClientToLua:4152  ClientBuddyMgr::getBuddyDetailByYvID  [骨架空体]
int lw_00bbf658(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBuddyDetailByYvID(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbf708  ClientToLua:4151  ClientBuddyMgr::getBuddyDetailByUin  [骨架空体]
int lw_00bbf708(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getBuddyDetailByUin(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bbf7b8  ClientToLua:4150  ClientBuddyMgr::getBuddyDetail  [骨架空体]
int lw_00bbf7b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getBuddyDetail(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21e6c  ClientToLua:4175  ClientBuddyMgr::getCreditNumToday  [骨架空体]
int lw_00c21e6c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCreditNumToday();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21ee8  ClientToLua:4173  ClientBuddyMgr::getBuddyFindNum  [骨架空体]
int lw_00c21ee8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBuddyFindNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21f64  ClientToLua:4167  ClientBuddyMgr::getChatMsgNum  [骨架空体]
int lw_00c21f64(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getChatMsgNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c21fe0  ClientToLua:4166  ClientBuddyMgr::ClearWatchBuddy  [骨架空体]
int lw_00c21fe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->ClearWatchBuddy();
  return 0;
}

// 0x00c22048  ClientToLua:4165  ClientBuddyMgr::getWatchBuddyInfo  [骨架空体]
int lw_00c22048(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getWatchBuddyInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c220c4  ClientToLua:4163  ClientBuddyMgr::getNumNormalBuddy  [骨架空体]
int lw_00c220c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNumNormalBuddy();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22140  ClientToLua:4161  ClientBuddyMgr::getNumCloseBuddy  [骨架空体]
int lw_00c22140(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNumCloseBuddy();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c221bc  ClientToLua:4156  ClientBuddyMgr::getNewChatType  [骨架空体]
int lw_00c221bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->getNewChatType();
  return 0;
}

// 0x00c22238  ClientToLua:4149  ClientBuddyMgr::getBuddyNum  [骨架空体]
int lw_00c22238(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBuddyNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c41fb8  ClientToLua:4176  ClientBuddyMgr::getFriendChat  [骨架空体]
int lw_00c41fb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getFriendChat(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c48b80  ClientToLua:4168  ClientBuddyMgr::getChatMsg  [骨架空体]
int lw_00c48b80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientBuddyMgr *self = (ClientBuddyMgr *)::LuaWrap::Self(L, 1, "ClientBuddyMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getChatMsg(a2);
  return ::LuaWrap::PushLight(L, r);
}

}  // namespace LuaWrapFn

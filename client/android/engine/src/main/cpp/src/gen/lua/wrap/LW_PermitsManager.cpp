// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_PermitsManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/PermitsManager.h"
#include "gen/types.h"
#include "pb/generated/game_ch_pb.h"
#include "pb/generated/game_hc_pb.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00ba8058  ClientToLua:7435  PermitsManager::HasSetPlayerPermit  [骨架空体]
int lw_00ba8058(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->HasSetPlayerPermit(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00ba8100  ClientToLua:7434  PermitsManager::setPlayerGamePermits  [骨架空体]
int lw_00ba8100(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->setPlayerGamePermits(a2, a3, a4, a5);
  return 0;
}

// 0x00ba8220  ClientToLua:7432  PermitsManager::isHost  [骨架空体]
int lw_00ba8220(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->isHost(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00ba82c8  ClientToLua:7431  PermitsManager::changeToRealHost  [骨架空体]
int lw_00ba82c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->changeToRealHost(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba8378  ClientToLua:7430  PermitsManager::sendCSHostAutoMuteMsg  [骨架空体]
int lw_00ba8378(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sendCSHostAutoMuteMsg(a2);
  return 0;
}

// 0x00ba8418  ClientToLua:7429  PermitsManager::getBits  [骨架空体]
int lw_00ba8418(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->getBits(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba84e8  ClientToLua:7427  PermitsManager::getCSAuthority  [骨架空体]
int lw_00ba84e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getCSAuthority(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00ba85b8  ClientToLua:7426  PermitsManager::setCSPlayerPermits  [骨架空体]
int lw_00ba85b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  uint r = self->setCSPlayerPermits(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba86b0  ClientToLua:7424  PermitsManager::getCSPlayerPermits  [骨架空体]
int lw_00ba86b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getCSPlayerPermits(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba8760  ClientToLua:7425  PermitsManager::getCSPlayerPermits  [骨架空体]
int lw_00ba8760(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->getCSPlayerPermits(a2, a3);
  return 0;
}

// 0x00ba8820  ClientToLua:7423  PermitsManager::sendCSAllAuthority  [骨架空体]
int lw_00ba8820(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sendCSAllAuthority(a2);
  return 0;
}

// 0x00ba88c0  ClientToLua:7421  PermitsManager::sendCSOneAuthorityToClient  [骨架空体]
int lw_00ba88c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->sendCSOneAuthorityToClient(a2, a3, a4);
  return 0;
}

// 0x00ba89a8  ClientToLua:7420  PermitsManager::sendCSOneAuthorityToHost  [骨架空体]
int lw_00ba89a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->sendCSOneAuthorityToHost(a2, a3, a4);
  return 0;
}

// 0x00ba8bd0  ClientToLua:7419  PermitsManager::sendCSClientPermitMsg  [骨架空体]
int lw_00ba8bd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sendCSClientPermitMsg(a2);
  return 0;
}

// 0x00ba8c70  ClientToLua:7418  PermitsManager::updateCSPermitMsgByClient  [骨架空体]
int lw_00ba8c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  game::ch::PB_CSPlayerPermitCH *p3 = (game::ch::PB_CSPlayerPermitCH *)::LuaWrap::Self(L, 3, "PB_CSPlayerPermitCH");
  if (!p3) return ::LuaWrap::MissArg();
  self->updateCSPermitMsgByClient(a2, *p3);
  return 0;
}

// 0x00ba8d40  ClientToLua:7417  PermitsManager::canUseItem  [骨架空体]
int lw_00ba8d40(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->canUseItem(a2, a3);
  return 0;
}

// 0x00ba8e10  ClientToLua:7416  PermitsManager::canInteractorBlock  [骨架空体]
int lw_00ba8e10(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  _cg_tmpl_std_vector_CSPermitBitType_std_allocator_CSPermitBitType *p5 = (_cg_tmpl_std_vector_CSPermitBitType_std_allocator_CSPermitBitType *)::LuaWrap::Self(L, 5, "_cg_tmpl_std_vector_CSPermitBitType_std_allocator_CSPermitBitType");
  if (!p5) return ::LuaWrap::MissArg();
  self->canInteractorBlock(a2, a3, a4, *p5);
  return 0;
}

// 0x00ba8f40  ClientToLua:7415  PermitsManager::canInteractorActor  [骨架空体]
int lw_00ba8f40(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->canInteractorActor(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba8fe8  ClientToLua:7414  PermitsManager::getPlayerPermits  [骨架空体]
int lw_00ba8fe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getPlayerPermits(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba9158  ClientToLua:7413  PermitsManager::setPlayerPermits  [骨架空体]
int lw_00ba9158(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setPlayerPermits(a2, a3);
  return 0;
}

// 0x00ba9218  ClientToLua:7412  PermitsManager::isItemBan  [骨架空体]
int lw_00ba9218(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->isItemBan(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba92c0  ClientToLua:7411  PermitsManager::banItem  [骨架空体]
int lw_00ba92c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->banItem(a2, a3);
  return 0;
}

// 0x00ba9380  ClientToLua:7410  PermitsManager::isPlayerMute  [骨架空体]
int lw_00ba9380(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  bool r = self->isPlayerMute(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00ba9428  ClientToLua:7407  PermitsManager::setPlayerMute  [骨架空体]
int lw_00ba9428(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  self->setPlayerMute(a2);
  return 0;
}

// 0x00ba94c8  ClientToLua:7408  PermitsManager::setPlayerMute  [骨架空体]
int lw_00ba94c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setPlayerMute(a2, a3);
  return 0;
}

// 0x00ba9578  ClientToLua:7406  PermitsManager::isUinInSpeakingWhitelitst  [骨架空体]
int lw_00ba9578(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  bool r = self->isUinInSpeakingWhitelitst(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00ba9620  ClientToLua:7405  PermitsManager::setUinSpeakingWhitelist  [骨架空体]
int lw_00ba9620(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->setUinSpeakingWhitelist(a2, a3);
  return 0;
}

// 0x00ba96e0  ClientToLua:7402  PermitsManager::setSpamPreventionMinutes  [骨架空体]
int lw_00ba96e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setSpamPreventionMinutes(a2);
  return 0;
}

// 0x00ba9780  ClientToLua:7400  PermitsManager::setAllMuteMode  [骨架空体]
int lw_00ba9780(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setAllMuteMode(a2);
  return 0;
}

// 0x00ba980c  ClientToLua:7398  PermitsManager::setRandSpawnMode  [骨架空体]
int lw_00ba980c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setRandSpawnMode(a2);
  return 0;
}

// 0x00ba9898  ClientToLua:7396  PermitsManager::setBanAttackMode  [骨架空体]
int lw_00ba9898(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setBanAttackMode(a2);
  return 0;
}

// 0x00ba9924  ClientToLua:7394  PermitsManager::setBanDangerMode  [骨架空体]
int lw_00ba9924(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setBanDangerMode(a2);
  return 0;
}

// 0x00ba99b0  ClientToLua:7392  PermitsManager::setGuestMode  [骨架空体]
int lw_00ba99b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setGuestMode(a2);
  return 0;
}

// 0x00ba9a40  ClientToLua:7391  PermitsManager::sendPermitMsg  [骨架空体]
int lw_00ba9a40(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->sendPermitMsg(a2);
  return 0;
}

// 0x00c1c100  ClientToLua:7433  PermitsManager::getPlayerRoomCommonPermitsType  [骨架空体]
int lw_00c1c100(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  char r = self->getPlayerRoomCommonPermitsType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1c17c  ClientToLua:7409  PermitsManager::clearMutePlayers  [骨架空体]
int lw_00c1c17c(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearMutePlayers();
  return 0;
}

// 0x00c1c1e4  ClientToLua:7404  PermitsManager::getSpamPreventionMinutes  [骨架空体]
int lw_00c1c1e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSpamPreventionMinutes();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1c260  ClientToLua:7403  PermitsManager::getSpamPreventionMode  [骨架空体]
int lw_00c1c260(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->getSpamPreventionMode();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c1c2d4  ClientToLua:7401  PermitsManager::getAllMuteMode  [骨架空体]
int lw_00c1c2d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getAllMuteMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1c348  ClientToLua:7399  PermitsManager::getRandSpawnMode  [骨架空体]
int lw_00c1c348(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getRandSpawnMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1c3bc  ClientToLua:7397  PermitsManager::getBanAttackMode  [骨架空体]
int lw_00c1c3bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getBanAttackMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1c430  ClientToLua:7395  PermitsManager::getBanDangerMode  [骨架空体]
int lw_00c1c430(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getBanDangerMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1c4a4  ClientToLua:7393  PermitsManager::getGuestMode  [骨架空体]
int lw_00c1c4a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getGuestMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c5d274  ClientToLua:7428  PermitsManager::onCSAuthorityReset  [骨架空体]
int lw_00c5d274(lua_State *L) {
  ++::LuaWrap::g_calls;
  PermitsManager *self = (PermitsManager *)::LuaWrap::Self(L, 1, "PermitsManager");
  if (!self) return ::LuaWrap::MissSelf();
  game::hc::PB_CSAuthorityHC *p2 = (game::hc::PB_CSAuthorityHC *)::LuaWrap::Self(L, 2, "PB_CSAuthorityHC");
  if (!p2) return ::LuaWrap::MissArg();
  self->onCSAuthorityReset(*p2);
  return 0;
}

}  // namespace LuaWrapFn

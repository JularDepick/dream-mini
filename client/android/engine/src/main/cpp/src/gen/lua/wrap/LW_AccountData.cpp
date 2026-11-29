// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_AccountData: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/AccountData.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00baba20  ClientToLua:7057  AccountData::OperationVipInfo  [骨架空体]
int lw_00baba20(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->OperationVipInfo(a2, a3, a4);
  return 0;
}

// 0x00babb08  ClientToLua:7056  AccountData::OperationUnlockItemFlag  [骨架空体]
int lw_00babb08(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->OperationUnlockItemFlag(a2);
  return 0;
}

// 0x00babba8  ClientToLua:7055  AccountData::OperationUnlockHorse  [骨架空体]
int lw_00babba8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->OperationUnlockHorse(a2, a3);
  return 0;
}

// 0x00babc68  ClientToLua:7054  AccountData::OperationUnlockRole  [骨架空体]
int lw_00babc68(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  char a2 = (char)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->OperationUnlockRole(a2, a3);
  return 0;
}

// 0x00babd30  ClientToLua:7053  AccountData::OperationAccountItem  [骨架空体]
int lw_00babd30(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->OperationAccountItem(a2, a3);
  return 0;
}

// 0x00babdf0  ClientToLua:7042  AccountData::delOWScore  [骨架空体]
int lw_00babdf0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->delOWScore(a2);
  return 0;
}

// 0x00babe90  ClientToLua:7041  AccountData::addOWScore  [骨架空体]
int lw_00babe90(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->addOWScore(a2, a3);
  return 0;
}

// 0x00babf58  ClientToLua:7039  AccountData::getOWScore  [骨架空体]
int lw_00babf58(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  undefined4 r = self->getOWScore(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bac008  ClientToLua:7035  AccountData::getSkinTime  [骨架空体]
int lw_00bac008(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getSkinTime(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bac0b8  ClientToLua:7034  AccountData::buyRoleSkin  [骨架空体]
int lw_00bac0b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->buyRoleSkin(a2, a3);
  return 0;
}

// 0x00bac178  ClientToLua:7030  AccountData::getAlreadyBuyNum  [骨架空体]
int lw_00bac178(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getAlreadyBuyNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bac228  ClientToLua:7029  AccountData::addAlreadyBuyNum  [骨架空体]
int lw_00bac228(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAlreadyBuyNum(a2, a3);
  return 0;
}

// 0x00bac2e8  ClientToLua:7026  AccountData::setMiniBean  [骨架空体]
int lw_00bac2e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setMiniBean(a2);
  return 0;
}

// 0x00bac428  ClientToLua:7025  AccountData::addMiniCoin  [骨架空体]
int lw_00bac428(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addMiniCoin(a2);
  return 0;
}

// 0x00bac4c8  ClientToLua:7024  AccountData::isItemSeriesAward  [骨架空体]
int lw_00bac4c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->isItemSeriesAward(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bac570  ClientToLua:7023  AccountData::isItemUnlock  [骨架空体]
int lw_00bac570(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->isItemUnlock(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bac618  ClientToLua:7022  AccountData::isCollectUin  [骨架空体]
int lw_00bac618(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->isCollectUin(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bac6c0  ClientToLua:7021  AccountData::delCollectUin  [骨架空体]
int lw_00bac6c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->delCollectUin(a2);
  return 0;
}

// 0x00bac760  ClientToLua:7019  AccountData::addCollectUin  [骨架空体]
int lw_00bac760(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->addCollectUin(a2);
  return 0;
}

// 0x00bac800  ClientToLua:7018  AccountData::getHorse  [骨架空体]
int lw_00bac800(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHorse(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bac8b0  ClientToLua:7016  AccountData::getHorseLevel  [骨架空体]
int lw_00bac8b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getHorseLevel(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bac960  ClientToLua:7015  AccountData::getGenuisLv  [骨架空体]
int lw_00bac960(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  char a2 = (char)::LuaWrap::Num(L, 2);
  undefined4 r = self->getGenuisLv(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00baca18  ClientToLua:7014  AccountData::upgradeGenuisLv  [骨架空体]
int lw_00baca18(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  char a2 = (char)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->upgradeGenuisLv(a2, a3);
  return 0;
}

// 0x00bacae0  ClientToLua:7012  AccountData::unlockRole  [骨架空体]
int lw_00bacae0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  char a2 = (char)::LuaWrap::Num(L, 2);
  self->unlockRole(a2);
  return 0;
}

// 0x00bacb80  ClientToLua:7011  AccountData::getAccountItem  [骨架空体]
int lw_00bacb80(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getAccountItem(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bacc30  ClientToLua:7009  AccountData::getAccountItemNum  [骨架空体]
int lw_00bacc30(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getAccountItemNum(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bacce0  ClientToLua:7008  AccountData::getAccountItemById  [骨架空体]
int lw_00bacce0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  void *r = (void *)self->getAccountItemById(a2);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00bacd90  ClientToLua:7007  AccountData::addAccountItem  [骨架空体]
int lw_00bacd90(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->addAccountItem(a2, a3);
  return 0;
}

// 0x00c1d094  ClientToLua:7052  AccountData::clearAccountData  [骨架空体]
int lw_00c1d094(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearAccountData();
  return 0;
}

// 0x00c1d0fc  ClientToLua:7050  AccountData::isActivity  [骨架空体]
int lw_00c1d0fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->isActivity();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d170  ClientToLua:7049  AccountData::getQQLoginInfo  [骨架空体]
int lw_00c1d170(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getQQLoginInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d1ec  ClientToLua:7048  AccountData::getVipInfo  [骨架空体]
int lw_00c1d1ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getVipInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d268  ClientToLua:7047  AccountData::getVipLevel  [骨架空体]
int lw_00c1d268(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getVipLevel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d2e4  ClientToLua:7046  AccountData::getVipType  [骨架空体]
int lw_00c1d2e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getVipType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d360  ClientToLua:7045  AccountData::notifyServerClearCharge  [骨架空体]
int lw_00c1d360(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  self->notifyServerClearCharge();
  return 0;
}

// 0x00c1d3c8  ClientToLua:7044  AccountData::getActivityGift  [骨架空体]
int lw_00c1d3c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getActivityGift();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d444  ClientToLua:7043  AccountData::getActivityGiftTime  [骨架空体]
int lw_00c1d444(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getActivityGiftTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d4c0  ClientToLua:7040  AccountData::getOWHighestScore  [骨架空体]
int lw_00c1d4c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getOWHighestScore();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d53c  ClientToLua:7038  AccountData::getSevenDayGiftFlag  [骨架空体]
int lw_00c1d53c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getSevenDayGiftFlag();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d5b8  ClientToLua:7037  AccountData::getFirstSeventDayTimeGift  [骨架空体]
int lw_00c1d5b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFirstSeventDayTimeGift();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d634  ClientToLua:7036  AccountData::getFirstSeventDayGift  [骨架空体]
int lw_00c1d634(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFirstSeventDayGift();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d6b0  ClientToLua:7033  AccountData::getNickModifyCost  [骨架空体]
int lw_00c1d6b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNickModifyCost();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d72c  ClientToLua:7032  AccountData::getNickModify  [骨架空体]
int lw_00c1d72c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNickModify();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d7a8  ClientToLua:7031  AccountData::addNickModify  [骨架空体]
int lw_00c1d7a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  self->addNickModify();
  return 0;
}

// 0x00c1d810  ClientToLua:7028  AccountData::getMiniBean  [骨架空体]
int lw_00c1d810(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getMiniBean();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d88c  ClientToLua:7027  AccountData::getMiniCoin  [骨架空体]
int lw_00c1d88c(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->getMiniCoin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d908  ClientToLua:7020  AccountData::getCollectUinNum  [骨架空体]
int lw_00c1d908(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getCollectUinNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1d984  ClientToLua:7017  AccountData::getHorseNum  [骨架空体]
int lw_00c1d984(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getHorseNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1da00  ClientToLua:7013  AccountData::clearRole  [骨架空体]
int lw_00c1da00(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearRole();
  return 0;
}

// 0x00c1da68  ClientToLua:7010  AccountData::getBagSize  [骨架空体]
int lw_00c1da68(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getBagSize();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1dae4  ClientToLua:7006  AccountData::isPaying  [骨架空体]
int lw_00c1dae4(lua_State *L) {
  ++::LuaWrap::g_calls;
  AccountData *self = (AccountData *)::LuaWrap::Self(L, 1, "AccountData");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isPaying();
  return ::LuaWrap::PushBool(L, r);
}

}  // namespace LuaWrapFn

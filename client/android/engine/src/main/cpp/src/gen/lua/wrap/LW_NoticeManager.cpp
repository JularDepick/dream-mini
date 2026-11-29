// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_NoticeManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/NoticeManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7f398  ClientToLua:9981  NoticeManager::setCaptainCode  [骨架空体]
int lw_00b7f398(lua_State *L) {
  ++::LuaWrap::g_calls;
  NoticeManager *self = (NoticeManager *)::LuaWrap::Self(L, 1, "NoticeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCaptainCode(a2);
  return 0;
}

// 0x00b7f438  ClientToLua:9979  NoticeManager::setCode  [骨架空体]
int lw_00b7f438(lua_State *L) {
  ++::LuaWrap::g_calls;
  NoticeManager *self = (NoticeManager *)::LuaWrap::Self(L, 1, "NoticeManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCode(a2);
  return 0;
}

// 0x00c1693c  ClientToLua:9980  NoticeManager::getCaptainCode  [骨架空体]
int lw_00c1693c(lua_State *L) {
  ++::LuaWrap::g_calls;
  NoticeManager *self = (NoticeManager *)::LuaWrap::Self(L, 1, "NoticeManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCaptainCode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c169b8  ClientToLua:9978  NoticeManager::getCode  [骨架空体]
int lw_00c169b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  NoticeManager *self = (NoticeManager *)::LuaWrap::Self(L, 1, "NoticeManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c16a34  ClientToLua:9977  NoticeManager::getType  [骨架空体]
int lw_00c16a34(lua_State *L) {
  ++::LuaWrap::g_calls;
  NoticeManager *self = (NoticeManager *)::LuaWrap::Self(L, 1, "NoticeManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3d840  ClientToLua:9976  NoticeManager::getGameContent  [骨架空体]
int lw_00c3d840(lua_State *L) {
  ++::LuaWrap::g_calls;
  NoticeManager *self = (NoticeManager *)::LuaWrap::Self(L, 1, "NoticeManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getGameContent();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

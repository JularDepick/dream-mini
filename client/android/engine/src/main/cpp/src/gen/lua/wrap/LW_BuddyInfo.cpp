// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BuddyInfo: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BuddyInfo.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00bbf868  ClientToLua:4120  BuddyInfo::getBuddyOWorld  [骨架空体]
int lw_00bbf868(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  undefined4 r = self->getBuddyOWorld(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbf910  ClientToLua:4119  BuddyInfo::setBuddyWorldInfo  [骨架空体]
int lw_00bbf910(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  tagWatchOWRes *a2 = (tagWatchOWRes *)::LuaWrap::Self(L, 2, "tagWatchOWRes");
  if (!a2) return ::LuaWrap::MissArg();
  self->setBuddyWorldInfo(a2);
  return 0;
}

// 0x00bbf9a0  ClientToLua:4118  BuddyInfo::setBuddyInfo  [骨架空体]
int lw_00bbf9a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  tagAccountWatch *a2 = (tagAccountWatch *)::LuaWrap::Self(L, 2, "tagAccountWatch");
  if (!a2) return ::LuaWrap::MissArg();
  self->setBuddyInfo(a2);
  return 0;
}

// 0x00bbfa30  ClientToLua:4117  BuddyInfo::getChatInfo  [骨架空体]
int lw_00bbfa30(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getChatInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bbfae0  ClientToLua:4115  BuddyInfo::addChatInfo  [骨架空体]
int lw_00bbfae0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->addChatInfo(a2, a3);
  return 0;
}

// 0x00bbfba8  ClientToLua:4113  BuddyInfo 构造器 (new, 无 collector)
int lw_00bbfba8(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<BuddyInfo>(L, "BuddyInfo");
}

// 0x00bbfc24  ClientToLua:4112  BuddyInfo 构造器 (new, 无 collector)
int lw_00bbfc24(lua_State *L) {
  ++::LuaWrap::g_calls;
  return ::LuaWrap::New<BuddyInfo>(L, "BuddyInfo");
}

// 0x00c222b4  ClientToLua:4132  BuddyInfo::getWorldNum  [骨架空体]
int lw_00c222b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getWorldNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22330  ClientToLua:4130  BuddyInfo::getAchievementScore  [骨架空体]
int lw_00c22330(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getAchievementScore();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c223ac  ClientToLua:4129  BuddyInfo::addCredit  [骨架空体]
int lw_00c223ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  self->addCredit();
  return 0;
}

// 0x00c22414  ClientToLua:4128  BuddyInfo::getCredit  [骨架空体]
int lw_00c22414(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCredit();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22490  ClientToLua:4127  BuddyInfo::getFlower  [骨架空体]
int lw_00c22490(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getFlower();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2250c  ClientToLua:4126  BuddyInfo::getDiamond  [骨架空体]
int lw_00c2250c(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getDiamond();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22588  ClientToLua:4125  BuddyInfo::getVipLevel  [骨架空体]
int lw_00c22588(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getVipLevel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22604  ClientToLua:4123  BuddyInfo::getSkinMode  [骨架空体]
int lw_00c22604(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSkinMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22680  ClientToLua:4122  BuddyInfo::getModel  [骨架空体]
int lw_00c22680(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getModel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c226fc  ClientToLua:4121  BuddyInfo::getUin  [骨架空体]
int lw_00c226fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getUin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c22778  ClientToLua:4116  BuddyInfo::getNumChatInfo  [骨架空体]
int lw_00c22778(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNumChatInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c39d28  ClientToLua:4131  BuddyInfo::getAchievementInfo  [骨架空体]
int lw_00c39d28(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  self->getAchievementInfo();
  return 0;
}

// 0x00c3e96c  ClientToLua:4124  BuddyInfo::getNickName  [骨架空体]
int lw_00c3e96c(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getNickName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c79798  ClientToLua:4133  BuddyInfo::getWorldDesc  [骨架空体]
int lw_00c79798(lua_State *L) {
  ++::LuaWrap::g_calls;
  BuddyInfo *self = (BuddyInfo *)::LuaWrap::Self(L, 1, "BuddyInfo");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getWorldDesc(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

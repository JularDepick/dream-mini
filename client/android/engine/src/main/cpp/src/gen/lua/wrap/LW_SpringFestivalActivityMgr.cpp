// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_SpringFestivalActivityMgr: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/SpringFestivalActivityMgr.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00fa62b0  SFActivityToLua:38  SpringFestivalActivityMgr::setActivityState  [骨架空体]
int lw_00fa62b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SpringFestivalActivityMgr *self = (SpringFestivalActivityMgr *)::LuaWrap::Self(L, 1, "SpringFestivalActivityMgr");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setActivityState(a2);
  return 0;
}

// 0x00fa6478  SFActivityToLua:37  SpringFestivalActivityMgr::getSFActivityInfoListData  [骨架空体]
int lw_00fa6478(lua_State *L) {
  ++::LuaWrap::g_calls;
  SpringFestivalActivityMgr *self = (SpringFestivalActivityMgr *)::LuaWrap::Self(L, 1, "SpringFestivalActivityMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getSFActivityInfoListData(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fa65e0  SFActivityToLua:35  SpringFestivalActivityMgr::clearSpringFestivalActivityFBS  [骨架空体]
int lw_00fa65e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SpringFestivalActivityMgr *self = (SpringFestivalActivityMgr *)::LuaWrap::Self(L, 1, "SpringFestivalActivityMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->clearSpringFestivalActivityFBS(a2, a3);
  return 0;
}

// 0x00fa66b0  SFActivityToLua:33  SpringFestivalActivityMgr::enterWorld  [骨架空体]
int lw_00fa66b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SpringFestivalActivityMgr *self = (SpringFestivalActivityMgr *)::LuaWrap::Self(L, 1, "SpringFestivalActivityMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->enterWorld(a2, a3);
  return 0;
}

// 0x00fa67bc  SFActivityToLua:36  SpringFestivalActivityMgr::getSFActivityInfoListNum  [骨架空体]
int lw_00fa67bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  SpringFestivalActivityMgr *self = (SpringFestivalActivityMgr *)::LuaWrap::Self(L, 1, "SpringFestivalActivityMgr");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getSFActivityInfoListNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fa68e0  SFActivityToLua:34  SpringFestivalActivityMgr::leaveWorld  [骨架空体]
int lw_00fa68e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  SpringFestivalActivityMgr *self = (SpringFestivalActivityMgr *)::LuaWrap::Self(L, 1, "SpringFestivalActivityMgr");
  if (!self) return ::LuaWrap::MissSelf();
  self->leaveWorld();
  return 0;
}

}  // namespace LuaWrapFn

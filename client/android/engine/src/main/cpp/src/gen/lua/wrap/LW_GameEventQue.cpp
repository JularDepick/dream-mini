// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_GameEventQue: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/GameEventQue.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00be2f18  ClientToLua:1816  GameEventQue::postHomelandChangeFarmland  [骨架空体]
int lw_00be2f18(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postHomelandChangeFarmland(a2, a3);
  return 0;
}

// 0x00be2fd8  ClientToLua:1815  GameEventQue::postEnterMiniLobbyFrame  [骨架空体]
int lw_00be2fd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->postEnterMiniLobbyFrame(a2);
  return 0;
}

// 0x00be3068  ClientToLua:1814  GameEventQue::postMonsterDie  [骨架空体]
int lw_00be3068(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->postMonsterDie(a2);
  return 0;
}

// 0x00be3108  ClientToLua:1813  GameEventQue::postPlayerDigBlockEnd  [骨架空体]
int lw_00be3108(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postPlayerDigBlockEnd(a2);
  return 0;
}

// 0x00be31a8  ClientToLua:1812  GameEventQue::postCreateWorldByTmp  [骨架空体]
int lw_00be31a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->postCreateWorldByTmp(a2, a3, a4);
  return 0;
}

// 0x00be3298  ClientToLua:1811  GameEventQue::postActorBodyAnimEnd  [骨架空体]
int lw_00be3298(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postActorBodyAnimEnd(a2);
  return 0;
}

// 0x00be3338  ClientToLua:1810  GameEventQue::postEnterGame2New  [骨架空体]
int lw_00be3338(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postEnterGame2New(a2, a3);
  return 0;
}

// 0x00be33f8  ClientToLua:1809  GameEventQue::postOnCtrlCallback  [骨架空体]
int lw_00be33f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->postOnCtrlCallback(a2, a3);
  return 0;
}

// 0x00be34a0  ClientToLua:1808  GameEventQue::postPlayerGainLevelExp  [骨架空体]
int lw_00be34a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postPlayerGainLevelExp(a2, a3);
  return 0;
}

// 0x00be3560  ClientToLua:1806  GameEventQue::postShapeShiftInfo  [骨架空体]
int lw_00be3560(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->postShapeShiftInfo(a2);
  return 0;
}

// 0x00be35ec  ClientToLua:1804  GameEventQue::postOnMouseDown  [骨架空体]
int lw_00be35ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postOnMouseDown(a2);
  return 0;
}

// 0x00be3674  ClientToLua:1803  GameEventQue::postOnMouseUp  [骨架空体]
int lw_00be3674(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postOnMouseUp(a2);
  return 0;
}

// 0x00be36fc  ClientToLua:1802  GameEventQue::postOnMouseDownUpdate  [骨架空体]
int lw_00be36fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postOnMouseDownUpdate(a2);
  return 0;
}

// 0x00be3784  ClientToLua:1801  GameEventQue::postOnMouseLeave  [骨架空体]
int lw_00be3784(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postOnMouseLeave(a2);
  return 0;
}

// 0x00be380c  ClientToLua:1800  GameEventQue::postOnMouseEnter  [骨架空体]
int lw_00be380c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postOnMouseEnter(a2);
  return 0;
}

// 0x00be3894  ClientToLua:1799  GameEventQue::postOnEnterPressed  [骨架空体]
int lw_00be3894(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postOnEnterPressed(a2);
  return 0;
}

// 0x00be391c  ClientToLua:1798  GameEventQue::postOnFocusLost  [骨架空体]
int lw_00be391c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postOnFocusLost(a2);
  return 0;
}

// 0x00be39a4  ClientToLua:1797  GameEventQue::postOnCheck  [骨架空体]
int lw_00be39a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->postOnCheck(a2, a3);
  return 0;
}

// 0x00be3a50  ClientToLua:1796  GameEventQue::postOnClick  [骨架空体]
int lw_00be3a50(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postOnClick(a2);
  return 0;
}

// 0x00be3ad8  ClientToLua:1795  GameEventQue::postToolModeCommon  [骨架空体]
int lw_00be3ad8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  self->postToolModeCommon(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00be3c40  ClientToLua:1794  GameEventQue::postToolModeAreaPreviewPos  [骨架空体]
int lw_00be3c40(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->postToolModeAreaPreviewPos(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00be3d78  ClientToLua:1793  GameEventQue::postPreOpenEditFCMUI  [骨架空体]
int lw_00be3d78(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postPreOpenEditFCMUI(a2);
  return 0;
}

// 0x00be3e18  ClientToLua:1792  GameEventQue::postCloseEditFullyCustomModel  [骨架空体]
int lw_00be3e18(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postCloseEditFullyCustomModel(a2);
  return 0;
}

// 0x00be3eb8  ClientToLua:1791  GameEventQue::postOpenEditFullyCustomModel  [骨架空体]
int lw_00be3eb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->postOpenEditFullyCustomModel(a2);
  return 0;
}

// 0x00be3f48  ClientToLua:1788  GameEventQue::postArchievement_SurviveDay  [骨架空体]
int lw_00be3f48(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postArchievement_SurviveDay(a2);
  return 0;
}

// 0x00be3fe8  ClientToLua:1787  GameEventQue::postArchievement_GetTotemCore  [骨架空体]
int lw_00be3fe8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  long a5 = (long)::LuaWrap::Num(L, 5);
  self->postArchievement_GetTotemCore(a2, a3, a4, a5);
  return 0;
}

// 0x00be40f8  ClientToLua:1786  GameEventQue::postArchievement_KillDungeon  [骨架空体]
int lw_00be40f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  long a5 = (long)::LuaWrap::Num(L, 5);
  self->postArchievement_KillDungeon(a2, a3, a4, a5);
  return 0;
}

// 0x00be4208  ClientToLua:1784  GameEventQue::postOneSeatAvatarBodyColorEvent  [骨架空体]
int lw_00be4208(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  float a6 = (float)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  int a9 = (int)::LuaWrap::Num(L, 9);
  self->postOneSeatAvatarBodyColorEvent(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00be43b8  ClientToLua:1783  GameEventQue::postOneSeatAvatarEvent  [骨架空体]
int lw_00be43b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  long a4 = (long)::LuaWrap::Num(L, 4);
  self->postOneSeatAvatarEvent(a2, a3, a4);
  return 0;
}

// 0x00be4498  ClientToLua:1782  GameEventQue::postOneSeatEvent  [骨架空体]
int lw_00be4498(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  ActorBody *a2 = (ActorBody *)::LuaWrap::Self(L, 2, "ActorBody");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postOneSeatEvent(a2, a3);
  return 0;
}

// 0x00be4558  ClientToLua:1780  GameEventQue::postAddCustomModel  [骨架空体]
int lw_00be4558(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postAddCustomModel(a2);
  return 0;
}

// 0x00be45f8  ClientToLua:1779  GameEventQue::postCallLuaString  [骨架空体]
int lw_00be45f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postCallLuaString(a2);
  return 0;
}

// 0x00be4680  ClientToLua:1777  GameEventQue::postOpenMeasureDistance  [骨架空体]
int lw_00be4680(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  self->postOpenMeasureDistance(a2, a3, a4, a5, a6, a7);
  return 0;
}

// 0x00be47e0  ClientToLua:1776  GameEventQue::postAvatarInfo  [骨架空体]
int lw_00be47e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postAvatarInfo(a2, a3);
  return 0;
}

// 0x00be48a0  ClientToLua:1775  GameEventQue::postStatistic  [骨架空体]
int lw_00be48a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  char *a6 = ::LuaWrap::Str(L, 6);
  char *a7 = ::LuaWrap::Str(L, 7);
  char *a8 = ::LuaWrap::Str(L, 8);
  char *a9 = ::LuaWrap::Str(L, 9);
  char *a10 = ::LuaWrap::Str(L, 10);
  self->postStatistic(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return 0;
}

// 0x00be4a58  ClientToLua:1773  GameEventQue::postGasTimer  [骨架空体]
int lw_00be4a58(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->postGasTimer(a2, a3, a4, a5);
  return 0;
}

// 0x00be4c28  ClientToLua:1772  GameEventQue::postMapLoadedResult  [骨架空体]
int lw_00be4c28(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  long long a4 = (long long)::LuaWrap::Num(L, 4);
  self->postMapLoadedResult(a2, a3, a4);
  return 0;
}

// 0x00be4d18  ClientToLua:1771  GameEventQue::postWatchADResult  [骨架空体]
int lw_00be4d18(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postWatchADResult(a2);
  return 0;
}

// 0x00be4db8  ClientToLua:1770  GameEventQue::postSyncWorldList  [骨架空体]
int lw_00be4db8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postSyncWorldList(a2);
  return 0;
}

// 0x00be4e58  ClientToLua:1769  GameEventQue::postMapTransfer  [骨架空体]
int lw_00be4e58(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  long long a4 = (long long)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->postMapTransfer(a2, a3, a4, a5);
  return 0;
}

// 0x00be4f70  ClientToLua:1768  GameEventQue::postShareGiftInfo  [骨架空体]
int lw_00be4f70(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  int a7 = (int)::LuaWrap::Num(L, 7);
  int a8 = (int)::LuaWrap::Num(L, 8);
  self->postShareGiftInfo(a2, a3, a4, a5, a6, a7, a8);
  return 0;
}

// 0x00be50f8  ClientToLua:1766  GameEventQue::postOpenChest  [骨架空体]
int lw_00be50f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postOpenChest(a2);
  return 0;
}

// 0x00be5198  ClientToLua:1765  GameEventQue::postVisitBuddyChest  [骨架空体]
int lw_00be5198(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postVisitBuddyChest(a2, a3);
  return 0;
}

// 0x00be5258  ClientToLua:1764  GameEventQue::postUpdateChestTree  [骨架空体]
int lw_00be5258(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postUpdateChestTree(a2);
  return 0;
}

// 0x00be52f8  ClientToLua:1762  GameEventQue::postGameNotice  [骨架空体]
int lw_00be52f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->postGameNotice(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00be5430  ClientToLua:1761  GameEventQue::postCustomGameStage  [骨架空体]
int lw_00be5430(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postCustomGameStage(a2, a3);
  return 0;
}

// 0x00be54f0  ClientToLua:1760  GameEventQue::postUseStash  [骨架空体]
int lw_00be54f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int t2 = (int)::LuaWrap::Num(L, 2);
  int *a2 = &t2;
  int t3 = (int)::LuaWrap::Num(L, 3);
  int *a3 = &t3;
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->postUseStash(a2, a3, a4);
  return 0;
}

// 0x00be55f8  ClientToLua:1758  GameEventQue::postSetAccount  [骨架空体]
int lw_00be55f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->postSetAccount(a2, a3);
  return 0;
}

// 0x00be56b8  ClientToLua:1757  GameEventQue::postLastPing  [骨架空体]
int lw_00be56b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postLastPing(a2, a3);
  return 0;
}

// 0x00be5778  ClientToLua:1756  GameEventQue::postTPLoginResult  [骨架空体]
int lw_00be5778(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  char *a5 = ::LuaWrap::Str(L, 5);
  self->postTPLoginResult(a2, a3, a4, a5);
  return 0;
}

// 0x00be5878  ClientToLua:1755  GameEventQue::postPayResult  [骨架空体]
int lw_00be5878(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  self->postPayResult(a2, a3, a4);
  return 0;
}

// 0x00be5950  ClientToLua:1754  GameEventQue::postOpenHomeNpc  [骨架空体]
int lw_00be5950(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postOpenHomeNpc(a2);
  return 0;
}

// 0x00be59f0  ClientToLua:1753  GameEventQue::postRSRentConnect  [骨架空体]
int lw_00be59f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->postRSRentConnect(a2, a3);
  return 0;
}

// 0x00be5ab0  ClientToLua:1752  GameEventQue::postRSConnect  [骨架空体]
int lw_00be5ab0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postRSConnect(a2, a3);
  return 0;
}

// 0x00be5b78  ClientToLua:1749  GameEventQue::postRepairResult  [骨架空体]
int lw_00be5b78(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postRepairResult(a2);
  return 0;
}

// 0x00be5c18  ClientToLua:1748  GameEventQue::postEnchantResult  [骨架空体]
int lw_00be5c18(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postEnchantResult(a2);
  return 0;
}

// 0x00be5cb8  ClientToLua:1746  GameEventQue::postCloseContainer  [骨架空体]
int lw_00be5cb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postCloseContainer(a2);
  return 0;
}

// 0x00be5d58  ClientToLua:1745  GameEventQue::postNeedContainerPassword  [骨架空体]
int lw_00be5d58(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->postNeedContainerPassword(a2, a3, a4, a5);
  return 0;
}

// 0x00be5e68  ClientToLua:1744  GameEventQue::postOpenPlotDialogue  [骨架空体]
int lw_00be5e68(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postOpenPlotDialogue(a2);
  return 0;
}

// 0x00be5f08  ClientToLua:1743  GameEventQue::postOpenContainer  [骨架空体]
int lw_00be5f08(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->postOpenContainer(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00be6040  ClientToLua:1742  GameEventQue::postPingRoom  [骨架空体]
int lw_00be6040(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postPingRoom(a2, a3);
  return 0;
}

// 0x00be6100  ClientToLua:1741  GameEventQue::postUpdateRoom  [骨架空体]
int lw_00be6100(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postUpdateRoom(a2, a3);
  return 0;
}

// 0x00be61c8  ClientToLua:1739  GameEventQue::postAttentionOWWatchResult  [骨架空体]
int lw_00be61c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postAttentionOWWatchResult(a2);
  return 0;
}

// 0x00be6268  ClientToLua:1738  GameEventQue::postOWWatchResult  [骨架空体]
int lw_00be6268(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postOWWatchResult(a2);
  return 0;
}

// 0x00be6308  ClientToLua:1737  GameEventQue::postMissionComplete  [骨架空体]
int lw_00be6308(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postMissionComplete(a2);
  return 0;
}

// 0x00be63a8  ClientToLua:1736  GameEventQue::postBlockDialogue  [骨架空体]
int lw_00be63a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postBlockDialogue(a2, a3);
  return 0;
}

// 0x00be6468  ClientToLua:1735  GameEventQue::postGameDialogue  [骨架空体]
int lw_00be6468(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postGameDialogue(a2);
  return 0;
}

// 0x00be6508  ClientToLua:1734  GameEventQue::postBossState  [骨架空体]
int lw_00be6508(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postBossState(a2, a3);
  return 0;
}

// 0x00be65c8  ClientToLua:1733  GameEventQue::postRidingChange  [骨架空体]
int lw_00be65c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postRidingChange(a2);
  return 0;
}

// 0x00be6668  ClientToLua:1731  GameEventQue::postInfoTips  [骨架空体]
int lw_00be6668(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->postInfoTips(a2);
  return 0;
}

// 0x00be66f0  ClientToLua:1732  GameEventQue::postInfoTips  [骨架空体]
int lw_00be66f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postInfoTips(a2, a3);
  return 0;
}

// 0x00be67a8  ClientToLua:1730  GameEventQue::postWorldDownComplete  [骨架空体]
int lw_00be67a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->postWorldDownComplete(a2);
  return 0;
}

// 0x00be6848  ClientToLua:1727  GameEventQue::postNetAnomaly  [骨架空体]
int lw_00be6848(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postNetAnomaly(a2);
  return 0;
}

// 0x00be68e8  ClientToLua:1725  GameEventQue::postHideUI  [骨架空体]
int lw_00be68e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->postHideUI(a2);
  return 0;
}

// 0x00be6978  ClientToLua:1722  GameEventQue::postAddBuddySuccess  [骨架空体]
int lw_00be6978(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postAddBuddySuccess(a2, a3);
  return 0;
}

// 0x00be6a30  ClientToLua:1721  GameEventQue::postAchievementReward  [骨架空体]
int lw_00be6a30(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postAchievementReward(a2, a3);
  return 0;
}

// 0x00be6af0  ClientToLua:1720  GameEventQue::postAchievementChange  [骨架空体]
int lw_00be6af0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postAchievementChange(a2);
  return 0;
}

// 0x00be6b90  ClientToLua:1719  GameEventQue::postLoadProgress  [骨架空体]
int lw_00be6b90(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postLoadProgress(a2, a3);
  return 0;
}

// 0x00be6c50  ClientToLua:1718  GameEventQue::postRegAccount  [骨架空体]
int lw_00be6c50(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postRegAccount(a2, a3);
  return 0;
}

// 0x00be6dd0  ClientToLua:1717  GameEventQue::postBuddyChat  [骨架空体]
int lw_00be6dd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postBuddyChat(a2);
  return 0;
}

// 0x00be6e70  ClientToLua:1716  GameEventQue::postChatEvent  [骨架空体]
int lw_00be6e70(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  self->postChatEvent(a2, a3, a4, a5, a6);
  return 0;
}

// 0x00be6fa8  ClientToLua:1715  GameEventQue::postWorldChange  [骨架空体]
int lw_00be6fa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  long long a3 = (long long)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->postWorldChange(a2, a3, a4);
  return 0;
}

// 0x00be7098  ClientToLua:1714  GameEventQue::postWorldListChange  [骨架空体]
int lw_00be7098(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postWorldListChange(a2, a3);
  return 0;
}

// 0x00be7158  ClientToLua:1710  GameEventQue::postEnterWater  [骨架空体]
int lw_00be7158(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->postEnterWater(a2);
  return 0;
}

// 0x00be71e8  ClientToLua:1707  GameEventQue::postShortcutSelected  [骨架空体]
int lw_00be71e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postShortcutSelected(a2);
  return 0;
}

// 0x00be7288  ClientToLua:1706  GameEventQue::postStorageboxUpdatePoint  [骨架空体]
int lw_00be7288(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postStorageboxUpdatePoint(a2);
  return 0;
}

// 0x00be7328  ClientToLua:1705  GameEventQue::postHTTPFileDownloadProgress  [骨架空体]
int lw_00be7328(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postHTTPFileDownloadProgress(a2, a3);
  return 0;
}

// 0x00be73e8  ClientToLua:1704  GameEventQue::postHTTPFileUploadProgress  [骨架空体]
int lw_00be73e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postHTTPFileUploadProgress(a2, a3);
  return 0;
}

// 0x00be74a8  ClientToLua:1703  GameEventQue::postHttpDownloadProgress  [骨架空体]
int lw_00be74a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  void *a4 = ::LuaWrap::UserData(L, 4);
  self->postHttpDownloadProgress(a2, a3, a4);
  return 0;
}

// 0x00be7588  ClientToLua:1702  GameEventQue::postTraceRouteResult  [骨架空体]
int lw_00be7588(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->postTraceRouteResult(a2, a3);
  return 0;
}

// 0x00be7640  ClientToLua:1701  GameEventQue::postBackpackChange  [骨架空体]
int lw_00be7640(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postBackpackChange(a2);
  return 0;
}

// 0x00be76e0  ClientToLua:1700  GameEventQue::postEventResult  [骨架空体]
int lw_00be76e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->postEventResult(a2, a3);
  return 0;
}

// 0x00be77a0  ClientToLua:1699  GameEventQue::postSimpleEvent  [骨架空体]
int lw_00be77a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->postSimpleEvent(a2);
  return 0;
}

// 0x00c2b4fc  ClientToLua:1807  GameEventQue::postPlayerAttrReset  [骨架空体]
int lw_00c2b4fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postPlayerAttrReset();
  return 0;
}

// 0x00c2b564  ClientToLua:1805  GameEventQue::postFinishPlaySound  [骨架空体]
int lw_00c2b564(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postFinishPlaySound();
  return 0;
}

// 0x00c2b5cc  ClientToLua:1790  GameEventQue::postCloseEditActorModel  [骨架空体]
int lw_00c2b5cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postCloseEditActorModel();
  return 0;
}

// 0x00c2b634  ClientToLua:1789  GameEventQue::postOpenEditActorModel  [骨架空体]
int lw_00c2b634(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postOpenEditActorModel();
  return 0;
}

// 0x00c2b69c  ClientToLua:1785  GameEventQue::postLoadDeveloperInfo  [骨架空体]
int lw_00c2b69c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postLoadDeveloperInfo();
  return 0;
}

// 0x00c2b704  ClientToLua:1781  GameEventQue::postUpAvatarBody  [骨架空体]
int lw_00c2b704(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postUpAvatarBody();
  return 0;
}

// 0x00c2b76c  ClientToLua:1778  GameEventQue::postScreenImageCapturer  [骨架空体]
int lw_00c2b76c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postScreenImageCapturer();
  return 0;
}

// 0x00c2b7d4  ClientToLua:1774  GameEventQue::postGameResume  [骨架空体]
int lw_00c2b7d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postGameResume();
  return 0;
}

// 0x00c2b83c  ClientToLua:1767  GameEventQue::postPokedexChange  [骨架空体]
int lw_00c2b83c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postPokedexChange();
  return 0;
}

// 0x00c2b8a4  ClientToLua:1763  GameEventQue::postOfflineChat  [骨架空体]
int lw_00c2b8a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postOfflineChat();
  return 0;
}

// 0x00c2b90c  ClientToLua:1759  GameEventQue::postSignInChange  [骨架空体]
int lw_00c2b90c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postSignInChange();
  return 0;
}

// 0x00c2b974  ClientToLua:1751  GameEventQue::postMiniBeanChange  [骨架空体]
int lw_00c2b974(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postMiniBeanChange();
  return 0;
}

// 0x00c2b9dc  ClientToLua:1750  GameEventQue::postMiniCoinChange  [骨架空体]
int lw_00c2b9dc(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postMiniCoinChange();
  return 0;
}

// 0x00c2ba44  ClientToLua:1747  GameEventQue::postClosePlotDialogue  [骨架空体]
int lw_00c2ba44(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postClosePlotDialogue();
  return 0;
}

// 0x00c2baac  ClientToLua:1740  GameEventQue::postBuffChange  [骨架空体]
int lw_00c2baac(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postBuffChange();
  return 0;
}

// 0x00c2bb14  ClientToLua:1729  GameEventQue::postNetChange  [骨架空体]
int lw_00c2bb14(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postNetChange();
  return 0;
}

// 0x00c2bb7c  ClientToLua:1728  GameEventQue::postWorldOpenPush  [骨架空体]
int lw_00c2bb7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postWorldOpenPush();
  return 0;
}

// 0x00c2bbe4  ClientToLua:1726  GameEventQue::postBuddyFind  [骨架空体]
int lw_00c2bbe4(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postBuddyFind();
  return 0;
}

// 0x00c2bc4c  ClientToLua:1724  GameEventQue::postUpdateBuddyMsg  [骨架空体]
int lw_00c2bc4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postUpdateBuddyMsg();
  return 0;
}

// 0x00c2bcb4  ClientToLua:1723  GameEventQue::postWatchBuddySuccess  [骨架空体]
int lw_00c2bcb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postWatchBuddySuccess();
  return 0;
}

// 0x00c2bd1c  ClientToLua:1713  GameEventQue::postTcpSocketRecvMsg  [骨架空体]
int lw_00c2bd1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postTcpSocketRecvMsg();
  return 0;
}

// 0x00c2bd84  ClientToLua:1712  GameEventQue::postTcpSocketConnected  [骨架空体]
int lw_00c2bd84(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postTcpSocketConnected();
  return 0;
}

// 0x00c2bdec  ClientToLua:1711  GameEventQue::postModListChange  [骨架空体]
int lw_00c2bdec(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postModListChange();
  return 0;
}

// 0x00c2be54  ClientToLua:1709  GameEventQue::postBackPackAttribChange  [骨架空体]
int lw_00c2be54(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postBackPackAttribChange();
  return 0;
}

// 0x00c2bebc  ClientToLua:1708  GameEventQue::postPlayerAttrChange  [骨架空体]
int lw_00c2bebc(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  self->postPlayerAttrChange();
  return 0;
}

// 0x00c2bf24  ClientToLua:1698  GameEventQue::getCurEvent  [骨架空体]
int lw_00c2bf24(lua_State *L) {
  ++::LuaWrap::g_calls;
  GameEventQue *self = (GameEventQue *)::LuaWrap::Self(L, 1, "GameEventQue");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getCurEvent();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

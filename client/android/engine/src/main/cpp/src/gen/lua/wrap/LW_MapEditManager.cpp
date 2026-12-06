// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_MapEditManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/MAP_EDIT_CMD_DATA.h"
#include "gen/game/MapEditManager.h"
#include "gen/game/WCoord.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7d6b8  ClientToLua:10194  MapEditManager::GetCurAreaBlockIdByIndex  [骨架空体]
int lw_00b7d6b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->GetCurAreaBlockIdByIndex(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7d768  ClientToLua:10190  MapEditManager::GetCmd  [骨架空体]
int lw_00b7d768(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  MAP_EDIT_HANDLE_TYPE *p2 = (MAP_EDIT_HANDLE_TYPE *)::LuaWrap::Self(L, 2, "MAP_EDIT_HANDLE_TYPE");
  if (!p2) return ::LuaWrap::MissArg();
  undefined4 r = self->GetCmd(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7d818  ClientToLua:10189  MapEditManager::CheckCmd  [骨架空体]
int lw_00b7d818(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  _cg_tmpl_std_vector_MAP_EDIT_CMD_DATA_std_allocator_MAP_EDIT_CMD_DATA *p2 = (_cg_tmpl_std_vector_MAP_EDIT_CMD_DATA_std_allocator_MAP_EDIT_CMD_DATA *)::LuaWrap::Self(L, 2, "_cg_tmpl_std_vector_MAP_EDIT_CMD_DATA_std_allocator_MAP_EDIT_CMD_DATA");
  if (!p2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  MAP_EDIT_CMD_DATA *a4 = (MAP_EDIT_CMD_DATA *)::LuaWrap::Self(L, 4, "MAP_EDIT_CMD_DATA");
  if (!a4) return ::LuaWrap::MissArg();
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->CheckCmd(p2, a3, a4, a5);
  return 0;
}

// 0x00b7d938  ClientToLua:10185  MapEditManager::RecoverCmdByClient  [骨架空体]
int lw_00b7d938(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->RecoverCmdByClient(a2);
  return 0;
}

// 0x00b7d9e0  ClientToLua:10182  MapEditManager::RevokeCmdByClient  [骨架空体]
int lw_00b7d9e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->RevokeCmdByClient(a2);
  return 0;
}

// 0x00b7da88  ClientToLua:10180  MapEditManager::ExcuteCmdByClient  [骨架空体]
int lw_00b7da88(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  ClientPlayer *a2 = (ClientPlayer *)::LuaWrap::Self(L, 2, "ClientPlayer");
  if (!a2) return ::LuaWrap::MissArg();
  MAP_EDIT_PARAM *a3 = (MAP_EDIT_PARAM *)::LuaWrap::Self(L, 3, "MAP_EDIT_PARAM");
  if (!a3) return ::LuaWrap::MissArg();
  MAP_EDIT_POS *a4 = (MAP_EDIT_POS *)::LuaWrap::Self(L, 4, "MAP_EDIT_POS");
  if (!a4) return ::LuaWrap::MissArg();
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->ExcuteCmdByClient(a2, a3, a4, a5);
  return 0;
}

// 0x00b7dba0  ClientToLua:10178  MapEditManager::ExcuteCmd  [骨架空体]
int lw_00b7dba0(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->ExcuteCmd(a2);
  return 0;
}

// 0x00b7dc38  ClientToLua:10175  MapEditManager::SetIsStartEdit  [骨架空体]
int lw_00b7dc38(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->SetIsStartEdit(a2);
  return 0;
}

// 0x00c154a8  ClientToLua:10201  MapEditManager::IsPlayerCtrlExist  [骨架空体]
int lw_00c154a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->IsPlayerCtrlExist();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c1551c  ClientToLua:10200  MapEditManager::ClearCopyBlocks  [骨架空体]
int lw_00c1551c(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ClearCopyBlocks();
  return 0;
}

// 0x00c15584  ClientToLua:10199  MapEditManager::ClearBlocks  [骨架空体]
int lw_00c15584(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ClearBlocks();
  return 0;
}

// 0x00c155ec  ClientToLua:10198  MapEditManager::ClearPreview  [骨架空体]
int lw_00c155ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ClearPreview();
  return 0;
}

// 0x00c15654  ClientToLua:10197  MapEditManager::GetIsSelectArea  [骨架空体]
int lw_00c15654(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->GetIsSelectArea();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c156c8  ClientToLua:10196  MapEditManager::CancelSelectEndPos  [骨架空体]
int lw_00c156c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->CancelSelectEndPos();
  return 0;
}

// 0x00c15730  ClientToLua:10195  MapEditManager::CancelSelectArea  [骨架空体]
int lw_00c15730(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->CancelSelectArea();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c157a4  ClientToLua:10193  MapEditManager::GetCurAreaBlockNum  [骨架空体]
int lw_00c157a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetCurAreaBlockNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c15820  ClientToLua:10191  MapEditManager::ClearCmdDatas  [骨架空体]
int lw_00c15820(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ClearCmdDatas();
  return 0;
}

// 0x00c15888  ClientToLua:10186  MapEditManager::CanRecoverCmd  [骨架空体]
int lw_00c15888(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->CanRecoverCmd();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c158fc  ClientToLua:10184  MapEditManager::RecoverCmd  [骨架空体]
int lw_00c158fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->RecoverCmd();
  return 0;
}

// 0x00c15970  ClientToLua:10183  MapEditManager::CanRevokeCmd  [骨架空体]
int lw_00c15970(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->CanRevokeCmd();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c159e4  ClientToLua:10181  MapEditManager::RevokeCmd  [骨架空体]
int lw_00c159e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->RevokeCmd();
  return 0;
}

// 0x00c15a58  ClientToLua:10179  MapEditManager::ExcuteCmdWithRBClicked  [骨架空体]
int lw_00c15a58(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->ExcuteCmdWithRBClicked();
  return 0;
}

// 0x00c15acc  ClientToLua:10177  MapEditManager::GetCurEditParam  [骨架空体]
int lw_00c15acc(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetCurEditParam();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c15b48  ClientToLua:10176  MapEditManager::GetIsStartEdit  [骨架空体]
int lw_00c15b48(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->GetIsStartEdit();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c15bbc  ClientToLua:10174  MapEditManager::CopyEditParam  [骨架空体]
int lw_00c15bbc(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->CopyEditParam();
  return 0;
}

// 0x00c15c24  ClientToLua:10173  MapEditManager::GetIsCopyedArea  [骨架空体]
int lw_00c15c24(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->GetIsCopyedArea();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c15c98  ClientToLua:10172  MapEditManager::GetEndPos  [骨架空体]
int lw_00c15c98(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetEndPos();
  return 0;
}

// 0x00c15d38  ClientToLua:10171  MapEditManager::GetBeginPos  [骨架空体]
int lw_00c15d38(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetBeginPos();
  return 0;
}

// 0x00c15dd8  ClientToLua:10170  MapEditManager::GetCenterPos  [骨架空体]
int lw_00c15dd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetCenterPos();
  return 0;
}

// 0x00c15e78  ClientToLua:10169  MapEditManager::Init  [骨架空体]
int lw_00c15e78(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->Init();
  return 0;
}

// 0x00c3b63c  ClientToLua:10192  MapEditManager::GetCurAreaBlcokIds  [骨架空体]
int lw_00c3b63c(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetCurAreaBlcokIds();
  return 0;
}

// 0x00c79910  ClientToLua:10188  MapEditManager::AddCmdByClient  [骨架空体]
int lw_00c79910(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  MAP_EDIT_CMD_DATA *p3 = (MAP_EDIT_CMD_DATA *)::LuaWrap::Self(L, 3, "MAP_EDIT_CMD_DATA");
  if (!p3) return ::LuaWrap::MissArg();
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->AddCmdByClient(a2, *p3, a4);
  return 0;
}

// 0x00c79a70  ClientToLua:10187  MapEditManager::AddCmd  [骨架空体]
int lw_00c79a70(lua_State *L) {
  ++::LuaWrap::g_calls;
  MapEditManager *self = (MapEditManager *)::LuaWrap::Self(L, 1, "MapEditManager");
  if (!self) return ::LuaWrap::MissSelf();
  MAP_EDIT_CMD_DATA *p2 = (MAP_EDIT_CMD_DATA *)::LuaWrap::Self(L, 2, "MAP_EDIT_CMD_DATA");
  if (!p2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->AddCmd(*p2, a3);
  return 0;
}

}  // namespace LuaWrapFn

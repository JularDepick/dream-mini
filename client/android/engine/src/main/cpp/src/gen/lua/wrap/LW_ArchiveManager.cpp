// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ArchiveManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "game/ArchiveManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b728f8  ClientToLua:10627  ArchiveManager::mapIsUpload  [已实现]
int lw_00b728f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined1 r = self->mapIsUpload();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b729a0  ClientToLua:10626  ArchiveManager::addArchDataByJson  [已实现]
int lw_00b729a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  uint a4 = (uint)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  undefined4 a6 = (undefined4)::LuaWrap::Num(L, 6);
  int r = self->addArchDataByJson(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b72a68  ClientToLua:10625  ArchiveManager::resetArchDataInfoUploadFlag  [已实现]
int lw_00b72a68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  bool r = self->resetArchDataInfoUploadFlag(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00b72b38  ClientToLua:10624  ArchiveManager::IsUsedDownloadedCM  [已实现]
int lw_00b72b38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 a2 = (undefined4)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  undefined4 a4 = (undefined4)::LuaWrap::Num(L, 4);
  undefined4 a5 = (undefined4)::LuaWrap::Num(L, 5);
  self->IsUsedDownloadedCM(a2, a3, a4, a5);
  return 0;
}

// 0x00b72be0  ClientToLua:10623  ArchiveManager::removeArchDataInfo  [骨架空体]
int lw_00b72be0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->removeArchDataInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b72c88  ClientToLua:10621  ArchiveManager::getArchDataInfoByOwid  [已实现]
int lw_00b72c88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 a3 = (undefined4)::LuaWrap::Num(L, 3);
  uint a4 = (uint)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  undefined4 r = self->getArchDataInfoByOwid(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b72d38  ClientToLua:10620  ArchiveManager::getArchDataInfo  [已实现]
int lw_00b72d38(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  intptr_t a2 = (intptr_t)::LuaWrap::Num(L, 2);
  undefined4 r = self->getArchDataInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c14738  ClientToLua:10619  ArchiveManager::reloadArchDataInfos  [骨架空体]
int lw_00c14738(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->reloadArchDataInfos();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c147ac  ClientToLua:10618  ArchiveManager::getNeedSyncArchive  [已实现]
int lw_00c147ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ArchiveManager *self = (ArchiveManager *)::LuaWrap::Self(L, 1, "ArchiveManager");
  if (!self) return ::LuaWrap::MissSelf();
  byte r = self->getNeedSyncArchive();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

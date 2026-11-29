// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientManager: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "game/ClientManager.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b57970  ClientToLua:3649  ClientManager::setFlowLevel  [已实现]
int lw_00b57970(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setFlowLevel(a2);
  return 0;
}

// 0x00b65f40  ClientToLua:3647  ClientManager::setDataDir  [已实现]
int lw_00b65f40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->setDataDir(a2);
  return 0;
}

// 0x00b65fd0  ClientToLua:3642  ClientManager::setHashParam  [已实现]
int lw_00b65fd0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  self->setHashParam(a2, a3);
  return 0;
}

// 0x00b66080  ClientToLua:3495  ClientManager::setGameDataPath  [已实现]
int lw_00b66080(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->setGameDataPath(a2, a3, a4);
  return 0;
}

// 0x00b66160  ClientToLua:3486  ClientManager::onTakeARAvatar  [已实现]
int lw_00b66160(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->onTakeARAvatar(a2, a3);
  return 0;
}

// 0x00b66220  ClientToLua:3485  ClientManager::setGameData  [已实现]
int lw_00b66220(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setGameData(a2, a3);
  return 0;
}

// 0x00b68c80  ClientToLua:3645  ClientManager::setStartingRoom  [骨架空体]
int lw_00b68c80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setStartingRoom(a2);
  return 0;
}

// 0x00b68d14  ClientToLua:3505  ClientManager::setFullscreen  [骨架空体]
int lw_00b68d14(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setFullscreen(a2);
  return 0;
}

// 0x00b708c8  ClientToLua:3654  ClientManager::getInfostr  [已实现]
int lw_00b708c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getInfostr(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc5078  ClientToLua:3696  ClientManager::setBlockNode  [已实现]
int lw_00bc5078(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->setBlockNode(a2, a3, a4, a5);
  return 0;
}

// 0x00bc5190  ClientToLua:3685  ClientManager::ShowCefBrowser  [骨架空体]
int lw_00bc5190(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->ShowCefBrowser(a2);
  return 0;
}

// 0x00bc5220  ClientToLua:3680  ClientManager::cropARAvatarPhoto  [已实现]
int lw_00bc5220(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->cropARAvatarPhoto(a2, a3);
  return 0;
}

// 0x00bc52d8  ClientToLua:3679  ClientManager::setRentPassword  [已实现]
int lw_00bc52d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->setRentPassword(a2);
  return 0;
}

// 0x00bc5360  ClientToLua:3678  ClientManager::setCurrentRentRoomUin  [已实现]
int lw_00bc5360(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurrentRentRoomUin(a2);
  return 0;
}

// 0x00bc5400  ClientToLua:3676  ClientManager::setCurrentRentRoomId  [已实现]
int lw_00bc5400(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setCurrentRentRoomId(a2);
  return 0;
}

// 0x00bc54a0  ClientToLua:3673  ClientManager::setRoomHostType  [已实现]
int lw_00bc54a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->setRoomHostType(a2);
  return 0;
}

// 0x00bc5540  ClientToLua:3671  ClientManager::setRentLuaLogFlag  [已实现]
int lw_00bc5540(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setRentLuaLogFlag(a2);
  return 0;
}

// 0x00bc55e0  ClientToLua:3670  ClientManager::isJudgeOrSpectator  [已实现]
int lw_00bc55e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool r = self->isJudgeOrSpectator(a2, a3);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bc56b0  ClientToLua:3665  ClientManager::takeARCameraAvatar  [已实现]
int lw_00bc56b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->takeARCameraAvatar(a2, a3, a4);
  return 0;
}

// 0x00bc5790  ClientToLua:3664  ClientManager::logFabric  [已实现]
int lw_00bc5790(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->logFabric(a2);
  return 0;
}

// 0x00bc5818  ClientToLua:3658  ClientManager::DeleteMemFile  [已实现]
int lw_00bc5818(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->DeleteMemFile(a2);
  return 0;
}

// 0x00bc58a0  ClientToLua:3657  ClientManager::WriteMemFile  [已实现]
int lw_00bc58a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->WriteMemFile(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc5970  ClientToLua:3656  ClientManager::onLoadGameVersionXmlAfterDownload  [已实现]
int lw_00bc5970(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->onLoadGameVersionXmlAfterDownload(a2);
  return 0;
}

// 0x00bc59f8  ClientToLua:3652  ClientManager::saveUserAccountInfo  [已实现]
int lw_00bc59f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->saveUserAccountInfo(a2);
  return 0;
}

// 0x00bc5a80  ClientToLua:3640  ClientManager::setDownloadStop  [已实现]
int lw_00bc5a80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setDownloadStop(a2);
  return 0;
}

// 0x00bc5b0c  ClientToLua:3639  ClientManager::setDownloadOrder  [已实现]
int lw_00bc5b0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setDownloadOrder(a2);
  return 0;
}

// 0x00bc5b98  ClientToLua:3635  ClientManager::IsLoadCompletedByPath  [已实现]
int lw_00bc5b98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint r = self->IsLoadCompletedByPath(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc5c2c  ClientToLua:3634  ClientManager::DownLoadModFileByPath  [已实现]
int lw_00bc5c2c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->DownLoadModFileByPath(a2);
  return 0;
}

// 0x00bc5cb4  ClientToLua:3633  ClientManager::IsFileExistedForDownload  [已实现]
int lw_00bc5cb4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->IsFileExistedForDownload(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc5d50  ClientToLua:3632  ClientManager::IsLoadCompleted  [已实现]
int lw_00bc5d50(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->IsLoadCompleted(a2);
  return 0;
}

// 0x00bc5dec  ClientToLua:3631  ClientManager::DownLoadModFile  [已实现]
int lw_00bc5dec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->DownLoadModFile(a2);
  return 0;
}

// 0x00bc5e74  ClientToLua:3630  ClientManager::IsModExisted  [已实现]
int lw_00bc5e74(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->IsModExisted(a2);
  return 0;
}

// 0x00bc5f10  ClientToLua:3628  ClientManager::getEnterParam  [已实现]
int lw_00bc5f10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int r = self->getEnterParam(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc5fa8  ClientToLua:3624  ClientManager::setFcmRate  [已实现]
int lw_00bc5fa8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setFcmRate(a2);
  return 0;
}

// 0x00bc6048  ClientToLua:3623  ClientManager::setAdult  [已实现]
int lw_00bc6048(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setAdult(a2);
  return 0;
}

// 0x00bc60d4  ClientToLua:3620  ClientManager::onImagePicked  [已实现]
int lw_00bc60d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->onImagePicked(a2);
  return 0;
}

// 0x00bc6140  ClientToLua:3619  ClientManager::setMinimapRenderMode  [已实现]
int lw_00bc6140(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setMinimapRenderMode(a2);
  return 0;
}

// 0x00bc61e0  ClientToLua:3616  ClientManager::CheckTriggerSound2D  [已实现]
int lw_00bc61e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->CheckTriggerSound2D(a2);
  return 0;
}

// 0x00bc6280  ClientToLua:3615  ClientManager::playTriggerSound2D  [已实现]
int lw_00bc6280(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t a3 = (uint32_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  self->playTriggerSound2D(a2, a3, a4);
  return 0;
}

// 0x00bc6308  ClientToLua:3614  ClientManager::playStoreSound2D  [已实现]
int lw_00bc6308(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t a3 = (uint32_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  self->playStoreSound2D(a2, a3, a4);
  return 0;
}

// 0x00bc6390  ClientToLua:3613  ClientManager::CheckAppInstall  [已实现]
int lw_00bc6390(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->CheckAppInstall(a2);
  return 0;
}

// 0x00bc6424  ClientToLua:3612  ClientManager::CheckAppExist  [已实现]
int lw_00bc6424(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->CheckAppExist(a2);
  return 0;
}

// 0x00bc64b8  ClientToLua:3610  ClientManager::getVersionParamIntNoCheck  [已实现]
int lw_00bc64b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->getVersionParamIntNoCheck(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc6598  ClientToLua:3609  ClientManager::getVersionParamInt  [已实现]
int lw_00bc6598(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint32_t r = self->getVersionParamInt(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc6668  ClientToLua:3600  ClientManager::initGameDataStep  [已实现]
int lw_00bc6668(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->initGameDataStep(a2);
  return 0;
}

// 0x00bc6708  ClientToLua:3597  ClientManager::disableChkRoomTicks  [已实现]
int lw_00bc6708(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  uint32_t a3 = (uint32_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  self->disableChkRoomTicks(a2, a3, a4);
  return 0;
}

// 0x00bc6794  ClientToLua:3595  ClientManager::setClickEffectEnabled  [已实现]
int lw_00bc6794(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setClickEffectEnabled(a2);
  return 0;
}

// 0x00bc6820  ClientToLua:3591  ClientManager::setBlockedLogLevel  [已实现]
int lw_00bc6820(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setBlockedLogLevel(a2);
  return 0;
}

// 0x00bc68c0  ClientToLua:3590  ClientManager::clearUpdateFile  [已实现]
int lw_00bc68c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->clearUpdateFile(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc6970  ClientToLua:3589  ClientManager::clearThumbFile  [已实现]
int lw_00bc6970(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->clearThumbFile(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc6b18  ClientToLua:3581  ClientManager::clientVersionToStr  [已实现]
int lw_00bc6b18(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->clientVersionToStr(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc6bc0  ClientToLua:3580  ClientManager::clientVersionFromStr  [已实现]
int lw_00bc6bc0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->clientVersionFromStr(a2);
  return 0;
}

// 0x00bc6c5c  ClientToLua:3577  ClientManager::clientLog  [已实现]
int lw_00bc6c5c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->clientLog(a2);
  return 0;
}

// 0x00bc6ce8  ClientToLua:3575  ClientManager::changeNetState  [骨架空体]
int lw_00bc6ce8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->changeNetState(a2);
  return 0;
}

// 0x00bc6d88  ClientToLua:3574  ClientManager::setAccountEx  [已实现]
int lw_00bc6d88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  self->setAccountEx(a2, a3, a4, a5);
  return 0;
}

// 0x00bc6e88  ClientToLua:3573  ClientManager::setAccount  [已实现]
int lw_00bc6e88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  self->setAccount(a2, a3, a4, a5);
  return 0;
}

// 0x00bc6f88  ClientToLua:3571  ClientManager::isQQGamePcApi  [已实现]
int lw_00bc6f88(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool r = self->isQQGamePcApi(a2);
  return ::LuaWrap::PushBool(L, r);
}

// 0x00bc7030  ClientToLua:3568  ClientManager::hotfixCopyFile  [已实现]
int lw_00bc7030(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  self->hotfixCopyFile(a2, a3, a4);
  return 0;
}

// 0x00bc70e4  ClientToLua:3567  ClientManager::pullTPApp  [已实现]
int lw_00bc70e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  self->pullTPApp(a2, a3, a4);
  return 0;
}

// 0x00bc7198  ClientToLua:3566  ClientManager::scanImage  [已实现]
int lw_00bc7198(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->scanImage(a2);
  return 0;
}

// 0x00bc7220  ClientToLua:3557  ClientManager::setApiId  [已实现]
int lw_00bc7220(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setApiId(a2);
  return 0;
}

// 0x00bc72c0  ClientToLua:3555  ClientManager::vibrate  [已实现]
int lw_00bc72c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->vibrate(a2);
  return 0;
}

// 0x00bc7360  ClientToLua:3554  ClientManager::gameExit  [已实现]
int lw_00bc7360(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->gameExit(a2);
  return 0;
}

// 0x00bc73ec  ClientToLua:3552  ClientManager::StartTraceRouteInfo  [已实现]
int lw_00bc73ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  self->StartTraceRouteInfo(a2, a3, a4, a5);
  return 0;
}

// 0x00bc74d8  ClientToLua:3550  ClientManager::ScreenCaptureCallback  [已实现]
int lw_00bc74d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->ScreenCaptureCallback(a2);
  return 0;
}

// 0x00bc7560  ClientToLua:3549  ClientManager::setBrowserAdCanShow  [已实现]
int lw_00bc7560(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setBrowserAdCanShow(a2);
  return 0;
}

// 0x00bc75f0  ClientToLua:3548  ClientManager::AdvertisementsPreLoad  [已实现]
int lw_00bc75f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->AdvertisementsPreLoad(a2, a3);
  return 0;
}

// 0x00bc76b0  ClientToLua:3547  ClientManager::AdvertisementsLoadStatus  [已实现]
int lw_00bc76b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->AdvertisementsLoadStatus(a2, a3);
  return 0;
}

// 0x00bc7780  ClientToLua:3546  ClientManager::InitAdvertisementsSDK  [已实现]
int lw_00bc7780(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->InitAdvertisementsSDK(a2);
  return 0;
}

// 0x00bc7828  ClientToLua:3545  ClientManager::openMiniProgramWithType  [已实现]
int lw_00bc7828(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->openMiniProgramWithType(a2);
  return 0;
}

// 0x00bc78d0  ClientToLua:3537  ClientManager::clickCopy  [已实现]
int lw_00bc78d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->clickCopy(a2);
  return 0;
}

// 0x00bc7958  ClientToLua:3536  ClientManager::OpenMyie  [已实现]
int lw_00bc7958(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->OpenMyie(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc79f4  ClientToLua:3533  ClientManager::testForLogcat  [已实现]
int lw_00bc79f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->testForLogcat(a2);
  return 0;
}

// 0x00bc7a80  ClientToLua:3529  ClientManager::playSound2DControl  [已实现]
int lw_00bc7a80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uint32_t r = self->playSound2DControl(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc7b70  ClientToLua:3528  ClientManager::playSound2D  [已实现]
int lw_00bc7b70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->playSound2D(a2, a3);
  return 0;
}

// 0x00bc7c28  ClientToLua:3527  ClientManager::setMusicVolume  [已实现]
int lw_00bc7c28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  uint32_t a3 = (uint32_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  self->setMusicVolume(a2, a3, a4);
  return 0;
}

// 0x00bc7cc8  ClientToLua:3526  ClientManager::setMusicPause  [已实现]
int lw_00bc7cc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  uint32_t a3 = (uint32_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  self->setMusicPause(a2, a3, a4);
  return 0;
}

// 0x00bc7d54  ClientToLua:3524  ClientManager::playMusic  [已实现]
int lw_00bc7d54(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->playMusic(a2, a3);
  return 0;
}

// 0x00bc7e00  ClientToLua:3523  ClientManager::setPause  [已实现]
int lw_00bc7e00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->setPause(a2);
  return 0;
}

// 0x00bc7e90  ClientToLua:3522  ClientManager::resetItemIcon  [已实现]
int lw_00bc7e90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t a3 = (uint32_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  self->resetItemIcon(a2, a3, a4);
  return 0;
}

// 0x00bc7f30  ClientToLua:3520  ClientManager::getItemIcon  [已实现]
int lw_00bc7f30(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uintptr_t a6 = (uintptr_t)::LuaWrap::Num(L, 6);
  uintptr_t a7 = (uintptr_t)::LuaWrap::Num(L, 7);
  uintptr_t a8 = (uintptr_t)::LuaWrap::Num(L, 8);
  uintptr_t a9 = (uintptr_t)::LuaWrap::Num(L, 9);
  int r = self->getItemIcon(a2, a3, a4, a5, a6, a7, a8, a9);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc8170  ClientToLua:3519  ClientManager::getRealItemIcon  [已实现]
int lw_00bc8170(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uintptr_t a6 = (uintptr_t)::LuaWrap::Num(L, 6);
  uintptr_t a7 = (uintptr_t)::LuaWrap::Num(L, 7);
  uintptr_t a8 = (uintptr_t)::LuaWrap::Num(L, 8);
  uintptr_t a9 = (uintptr_t)::LuaWrap::Num(L, 9);
  self->getRealItemIcon(a2, a3, a4, a5, a6, a7, a8, a9);
  return 0;
}

// 0x00bc83b0  ClientToLua:3511  ClientManager::gotoGame  [已实现]
int lw_00bc83b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  self->gotoGame(a2, a3);
  return 0;
}

// 0x00bc8468  ClientToLua:3510  ClientManager::getGameVar  [已实现]
int lw_00bc8468(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int r = self->getGameVar(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc84fc  ClientToLua:3509  ClientManager::setGameVar  [已实现]
int lw_00bc84fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  self->setGameVar(a2, a3);
  return 0;
}

// 0x00bc85a4  ClientToLua:3507  ClientManager::checkCmd  [已实现]
int lw_00bc85a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t a3 = (uint32_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  int r = self->checkCmd(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc8638  ClientToLua:3506  ClientManager::appalyGameSetData  [已实现]
int lw_00bc8638(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->appalyGameSetData(a2);
  return 0;
}

// 0x00bc86c4  ClientToLua:3502  ClientManager::getStatistics  [已实现]
int lw_00bc86c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getStatistics(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc8760  ClientToLua:3501  ClientManager::setStatistics  [已实现]
int lw_00bc8760(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->setStatistics(a2, a3, a4);
  return 0;
}

// 0x00bc8840  ClientToLua:3500  ClientManager::setOneKeyBindCode  [已实现]
int lw_00bc8840(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setOneKeyBindCode(a2, a3);
  return 0;
}

// 0x00bc88f8  ClientToLua:3499  ClientManager::getHotkeyName  [已实现]
int lw_00bc88f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->getHotkeyName(a2);
  return 0;
}

// 0x00bc89a0  ClientToLua:3498  ClientManager::getGameHotkey  [已实现]
int lw_00bc89a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getGameHotkey(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc8a40  ClientToLua:3497  ClientManager::setGameHotkey  [已实现]
int lw_00bc8a40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->setGameHotkey(a2, a3);
  return 0;
}

// 0x00bc8af8  ClientToLua:3496  ClientManager::getGameDataPath  [已实现]
int lw_00bc8af8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t r = self->getGameDataPath(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc8bb0  ClientToLua:3493  ClientManager::getWorldidByIntentFromowid  [已实现]
int lw_00bc8bb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int r = self->getWorldidByIntentFromowid(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc8c48  ClientToLua:3491  ClientManager::setMobileLang  [已实现]
int lw_00bc8c48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setMobileLang(a2);
  return 0;
}

// 0x00bc8ce8  ClientToLua:3490  ClientManager::hasGameData  [已实现]
int lw_00bc8ce8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->hasGameData(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00bc8d7c  ClientToLua:3489  ClientManager::getGameData  [已实现]
int lw_00bc8d7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint r = self->getGameData(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00be7840  ClientToLua:3596  ClientManager::chkRoomTicks  [已实现]
int lw_00be7840(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->chkRoomTicks();
  return 0;
}

// 0x00c04d0c  ClientToLua:3648  ClientManager::getFlowLevel  [骨架空体]
int lw_00c04d0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getFlowLevel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c04d8c  ClientToLua:3646  ClientManager::getCurrentGameMapId  [骨架空体]
int lw_00c04d8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint64_t r = self->getCurrentGameMapId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c04e0c  ClientToLua:3626  ClientManager::getAudit  [已实现]
int lw_00c04e0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getAudit();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c04e8c  ClientToLua:3625  ClientManager::getFcmRate  [骨架空体]
int lw_00c04e8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getFcmRate();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c04f0c  ClientToLua:3586  ClientManager::timeAntiaddictionStartup  [骨架空体]
int lw_00c04f0c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->timeAntiaddictionStartup();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c04f8c  ClientToLua:3569  ClientManager::getPlatform  [骨架空体]
int lw_00c04f8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getPlatform();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d388  ClientToLua:3644  ClientManager::isStartingRoom  [已实现]
int lw_00c0d388(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isStartingRoom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d478  ClientToLua:3643  ClientManager::startServerRoom  [已实现]
int lw_00c0d478(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->startServerRoom();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d4f0  ClientToLua:3627  ClientManager::IsNeedAntiAddictionTip  [已实现]
int lw_00c0d4f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->IsNeedAntiAddictionTip();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c0d568  ClientToLua:3517  ClientManager::isPureServer  [骨架空体]
int lw_00c0d568(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isPureServer();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c0d5e0  ClientToLua:3516  ClientManager::isApple  [骨架空体]
int lw_00c0d5e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isApple();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c0d658  ClientToLua:3515  ClientManager::isAndroid  [骨架空体]
int lw_00c0d658(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isAndroid();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c0d6d0  ClientToLua:3514  ClientManager::isPC  [骨架空体]
int lw_00c0d6d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isPC();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c0d748  ClientToLua:3513  ClientManager::isMobile  [骨架空体]
int lw_00c0d748(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isMobile();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c13814  ClientToLua:3655  ClientManager::GetPCDesktopDir  [骨架空体]
int lw_00c13814(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetPCDesktopDir();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c13890  ClientToLua:3570  ClientManager::getPlatformStr  [骨架空体]
int lw_00c13890(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  const char *r = self->getPlatformStr();
  return ::LuaWrap::PushStr(L, r);
}

// 0x00c24da0  ClientToLua:3697  ClientManager::GetAppAbi  [已实现]
int lw_00c24da0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->GetAppAbi();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24e1c  ClientToLua:3695  ClientManager::getIsOverseasGrayVer  [骨架空体]
int lw_00c24e1c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t r = self->getIsOverseasGrayVer();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24e90  ClientToLua:3694  ClientManager::getIsOverseasVer  [骨架空体]
int lw_00c24e90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t r = self->getIsOverseasVer();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24f04  ClientToLua:3693  ClientManager::isFirstEnterGame  [骨架空体]
int lw_00c24f04(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t r = self->isFirstEnterGame();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c24f78  ClientToLua:3684  ClientManager::InitCefBrowser  [骨架空体]
int lw_00c24f78(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->InitCefBrowser();
  return 0;
}

// 0x00c24fe0  ClientToLua:3683  ClientManager::IsBrowserCanUse  [骨架空体]
int lw_00c24fe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->IsBrowserCanUse();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25054  ClientToLua:3682  ClientManager::IsCef3CanUse  [骨架空体]
int lw_00c25054(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->IsCef3CanUse();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c250c8  ClientToLua:3677  ClientManager::getCurrentRentRoomUin  [骨架空体]
int lw_00c250c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCurrentRentRoomUin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25144  ClientToLua:3675  ClientManager::getCurrentRentRoomId  [骨架空体]
int lw_00c25144(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getCurrentRentRoomId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c251c0  ClientToLua:3674  ClientManager::isSingleGame  [骨架空体]
int lw_00c251c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isSingleGame();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c25234  ClientToLua:3672  ClientManager::getRoomHostType  [骨架空体]
int lw_00c25234(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getRoomHostType();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c252b0  ClientToLua:3669  ClientManager::isEducationLiteGame  [已实现]
int lw_00c252b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  int r = self->isEducationLiteGame(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25324  ClientToLua:3668  ClientManager::loadDeveloperGame  [骨架空体]
int lw_00c25324(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadDeveloperGame();
  return 0;
}

// 0x00c2538c  ClientToLua:3667  ClientManager::loadDeveloerInfo  [已实现]
int lw_00c2538c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadDeveloerInfo();
  return 0;
}

// 0x00c253f4  ClientToLua:3666  ClientManager::diagnoseNetwork  [已实现]
int lw_00c253f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->diagnoseNetwork();
  return 0;
}

// 0x00c2545c  ClientToLua:3653  ClientManager::logout  [已实现]
int lw_00c2545c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->logout();
  return 0;
}

// 0x00c254c4  ClientToLua:3641  ClientManager::UiBreakAllLoad  [已实现]
int lw_00c254c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->UiBreakAllLoad();
  return 0;
}

// 0x00c2552c  ClientToLua:3638  ClientManager::IsAllFileDownloadComplete  [已实现]
int lw_00c2552c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->IsAllFileDownloadComplete();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c255a0  ClientToLua:3637  ClientManager::BeginDownloadAllFile  [已实现]
int lw_00c255a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->BeginDownloadAllFile();
  return 0;
}

// 0x00c25608  ClientToLua:3636  ClientManager::GetAllModFileSumSize  [已实现]
int lw_00c25608(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->GetAllModFileSumSize();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25684  ClientToLua:3629  ClientManager::getFps  [已实现]
int lw_00c25684(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getFps();
  return 0;
}

// 0x00c25700  ClientToLua:3622  ClientManager::useTpRealNameAuth  [已实现]
int lw_00c25700(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->useTpRealNameAuth();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c25774  ClientToLua:3611  ClientManager::YouMeVocieEnable  [已实现]
int lw_00c25774(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t r = self->YouMeVocieEnable();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c257e8  ClientToLua:3604  ClientManager::hasVersionParamsLoaded  [骨架空体]
int lw_00c257e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t r = self->hasVersionParamsLoaded();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2585c  ClientToLua:3603  ClientManager::getIsIpv6Env  [骨架空体]
int lw_00c2585c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t r = self->getIsIpv6Env();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c258d0  ClientToLua:3602  ClientManager::isActivationCodeRewardEnabled  [已实现]
int lw_00c258d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isActivationCodeRewardEnabled();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25944  ClientToLua:3601  ClientManager::disableVoice  [已实现]
int lw_00c25944(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint8_t r = self->disableVoice();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c259b8  ClientToLua:3599  ClientManager::reloadUI  [已实现]
int lw_00c259b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->reloadUI();
  return 0;
}

// 0x00c25a20  ClientToLua:3598  ClientManager::getImsi  [骨架空体]
int lw_00c25a20(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getImsi();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25a9c  ClientToLua:3594  ClientManager::getDataDir  [骨架空体]
int lw_00c25a9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getDataDir();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25b10  ClientToLua:3593  ClientManager::getDataTransferState  [已实现]
int lw_00c25b10(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getDataTransferState();
  return 0;
}

// 0x00c25b8c  ClientToLua:3588  ClientManager::debugBreak  [骨架空体]
int lw_00c25b8c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->debugBreak();
  return 0;
}

// 0x00c25bf4  ClientToLua:3585  ClientManager::timeSinceStartup  [骨架空体]
int lw_00c25bf4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->timeSinceStartup();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25c70  ClientToLua:3584  ClientManager::frameDeltaTime  [骨架空体]
int lw_00c25c70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->frameDeltaTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25cec  ClientToLua:3583  ClientManager::frameCount  [骨架空体]
int lw_00c25cec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->frameCount();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25d80  ClientToLua:3582  ClientManager::patchVersion  [已实现]
int lw_00c25d80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->patchVersion();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25dfc  ClientToLua:3579  ClientManager::clientVersionStr  [骨架空体]
int lw_00c25dfc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->clientVersionStr();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25e70  ClientToLua:3578  ClientManager::clientVersion  [已实现]
int lw_00c25e70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  int r = self->clientVersion(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25eec  ClientToLua:3576  ClientManager::isSharingOWorld  [骨架空体]
int lw_00c25eec(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->isSharingOWorld();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c25f60  ClientToLua:3572  ClientManager::startUpdate  [已实现]
int lw_00c25f60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->startUpdate();
  return 0;
}

// 0x00c25fc8  ClientToLua:3559  ClientManager::getProductionId  [骨架空体]
int lw_00c25fc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getProductionId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c26044  ClientToLua:3558  ClientManager::getChannelId  [骨架空体]
int lw_00c26044(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getChannelId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c260c0  ClientToLua:3556  ClientManager::getApiId  [骨架空体]
int lw_00c260c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getApiId();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2613c  ClientToLua:3553  ClientManager::EndTraceRoute  [已实现]
int lw_00c2613c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->EndTraceRoute();
  return 0;
}

// 0x00c261a4  ClientToLua:3551  ClientManager::RequestReview  [骨架空体]
int lw_00c261a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->RequestReview();
  return 0;
}

// 0x00c2620c  ClientToLua:3544  ClientManager::openMiniProgram  [已实现]
int lw_00c2620c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->openMiniProgram();
  return 0;
}

// 0x00c26280  ClientToLua:3539  ClientManager::getShareLink  [已实现]
int lw_00c26280(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getShareLink();
  return 0;
}

// 0x00c262f4  ClientToLua:3535  ClientManager::canShowARCameraBackground  [已实现]
int lw_00c262f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->canShowARCameraBackground();
  return 0;
}

// 0x00c26368  ClientToLua:3534  ClientManager::jumpToOppoGameCenter  [已实现]
int lw_00c26368(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->jumpToOppoGameCenter();
  return 0;
}

// 0x00c263d0  ClientToLua:3532  ClientManager::clearErrorProtectCountPatch  [已实现]
int lw_00c263d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearErrorProtectCountPatch();
  return 0;
}

// 0x00c2644c  ClientToLua:3531  ClientManager::getNetworkSignal  [已实现]
int lw_00c2644c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->getNetworkSignal();
  return 0;
}

// 0x00c264c8  ClientToLua:3530  ClientManager::getNetworkState  [已实现]
int lw_00c264c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getNetworkState();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c26544  ClientToLua:3525  ClientManager::stopMusic  [已实现]
int lw_00c26544(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->stopMusic();
  return 0;
}

// 0x00c265ac  ClientToLua:3521  ClientManager::getNullItemIcon  [骨架空体]
int lw_00c265ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getNullItemIcon();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c26640  ClientToLua:3518  ClientManager::getContrlMode  [骨架空体]
int lw_00c26640(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getContrlMode();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c266d4  ClientToLua:3512  ClientManager::isInGame  [已实现]
int lw_00c266d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  bool r = self->isInGame();
  return ::LuaWrap::PushBool(L, r);
}

// 0x00c26748  ClientToLua:3508  ClientManager::getClientBuildTime  [骨架空体]
int lw_00c26748(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getClientBuildTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c267bc  ClientToLua:3494  ClientManager::getHostPlayer  [已实现]
int lw_00c267bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getHostPlayer();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c26838  ClientToLua:3492  ClientManager::getMobileLang  [已实现]
int lw_00c26838(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMobileLang();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c268b4  ClientToLua:3488  ClientManager::showARCameraQRScannerforSkin  [已实现]
int lw_00c268b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->showARCameraQRScannerforSkin();
  return 0;
}

// 0x00c26928  ClientToLua:3487  ClientManager::IsDevBuild  [骨架空体]
int lw_00c26928(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->IsDevBuild();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c2699c  ClientToLua:3484  ClientManager::startDirectGame  [已实现]
int lw_00c2699c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  self->startDirectGame();
  return 0;
}

// 0x00c38b34  ClientToLua:3541  ClientManager::login4399NewSDK  [骨架空体]
int lw_00c38b34(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->login4399NewSDK();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c38c4c  ClientToLua:3686  ClientManager::LoadWorldString  [骨架空体]
int lw_00c38c4c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->LoadWorldString();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3c5e0  ClientToLua:3562  ClientManager::getDeviceVender  [已实现]
int lw_00c3c5e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getDeviceVender();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3c6a0  ClientToLua:3563  ClientManager::getDeviceModel  [已实现]
int lw_00c3c6a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getDeviceModel();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3c760  ClientToLua:3564  ClientManager::getDeviceID  [已实现]
int lw_00c3c760(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t r = self->getDeviceID(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3c820  ClientToLua:3565  ClientManager::getMobilePhoneInfo  [已实现]
int lw_00c3c820(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t r = self->getMobilePhoneInfo(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3e5a8  ClientToLua:3560  ClientManager::getSchemeJson  [已实现]
int lw_00c3e5a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getSchemeJson();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3e668  ClientToLua:3561  ClientManager::getDeviceToken  [已实现]
int lw_00c3e668(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getDeviceToken();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3f254  ClientToLua:3650  ClientManager::getUserAccountInfo  [已实现]
int lw_00c3f254(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getUserAccountInfo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3f314  ClientToLua:3651  ClientManager::getAllAccountInfos  [已实现]
int lw_00c3f314(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getAllAccountInfos();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3f6d8  ClientToLua:3690  ClientManager::getSvnUserName  [已实现]
int lw_00c3f6d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getSvnUserName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3f798  ClientToLua:3691  ClientManager::getLastUpdateTime  [已实现]
int lw_00c3f798(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getLastUpdateTime();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3fec0  ClientToLua:3681  ClientManager::getChooseFilePath  [已实现]
int lw_00c3fec0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint32_t r = self->getChooseFilePath();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c416cc  ClientToLua:3592  ClientManager::getARBlpFileNameList  [已实现]
int lw_00c416cc(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uint32_t r = self->getARBlpFileNameList(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c420b0  ClientToLua:3692  ClientManager::getMiniCode  [已实现]
int lw_00c420b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int64_t a2 = (int64_t)::LuaWrap::Num(L, 2);
  uint32_t a3 = (uint32_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->getMiniCode(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c427a0  ClientToLua:3538  ClientManager::setPayExtendParamsToSdk  [已实现]
int lw_00c427a0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint32_t r = self->setPayExtendParamsToSdk(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c42e9c  ClientToLua:3605  ClientManager::getVersionParamStr  [已实现]
int lw_00c42e9c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uint32_t r = self->getVersionParamStr(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c431b0  ClientToLua:3659  ClientManager::ReadMemFile  [已实现]
int lw_00c431b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  void *r = (void *)self->ReadMemFile(a2, a3, a4);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00c433a8  ClientToLua:3698  ClientManager::sendHttpGet  [已实现]
int lw_00c433a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  uint32_t r = self->sendHttpGet(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c572e0  ClientToLua:3687  ClientManager::parseSingleTOCFile  [已实现]
int lw_00c572e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->parseSingleTOCFile(a2);
  return 0;
}

// 0x00c5ae64  ClientToLua:3689  ClientManager::parseUIInXml  [已实现]
int lw_00c5ae64(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->parseUIInXml(a2);
  return 0;
}

// 0x00c5cbf8  ClientToLua:3607  ClientManager::getVersionParamStrNoCheck  [已实现]
int lw_00c5cbf8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->getVersionParamStrNoCheck(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c5cf98  ClientToLua:3606  ClientManager::getVersionParamStr  [已实现]
int lw_00c5cf98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  uintptr_t a5 = (uintptr_t)::LuaWrap::Num(L, 5);
  uint32_t r = self->getVersionParamStr(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c60020  ClientToLua:3660  ClientManager::getDataFiles  [已实现]
int lw_00c60020(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  uint64_t a3 = (uint64_t)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  uint32_t a5 = (uint32_t)::LuaWrap::Num(L, 5);
  uint32_t r = self->getDataFiles(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c60220  ClientToLua:3688  ClientManager::parseLuaFileInXml  [已实现]
int lw_00c60220(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  self->parseLuaFileInXml(a2);
  return 0;
}

// 0x00c60350  ClientToLua:3661  ClientManager::zipAndUploadSpecFile  [已实现]
int lw_00c60350(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  uint64_t a3 = (uint64_t)::LuaWrap::Num(L, 3);
  uint64_t a4 = (uint64_t)::LuaWrap::Num(L, 4);
  self->zipAndUploadSpecFile(a2, a3, a4);
  return 0;
}

// 0x00c60580  ClientToLua:3662  ClientManager::zipAndUploadFile  [已实现]
int lw_00c60580(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  int32_t a2 = (int32_t)::LuaWrap::Num(L, 2);
  uint64_t a3 = (uint64_t)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->zipAndUploadFile(a2, a3, a4);
  return 0;
}

// 0x00c62340  ClientToLua:3621  ClientManager::showImagePicker  [已实现]
int lw_00c62340(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint64_t a2 = (uint64_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  int a6 = (int)::LuaWrap::Num(L, 6);
  char r = self->showImagePicker(a2, a3, a4, a5, a6);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c62580  ClientToLua:3608  ClientManager::getVersionParamStrNoCheck  [已实现]
int lw_00c62580(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->getVersionParamStrNoCheck(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c667e8  ClientToLua:3663  ClientManager::parseTextFromLanguageJson  [已实现]
int lw_00c667e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint64_t a2 = (uint64_t)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint32_t a4 = (uint32_t)::LuaWrap::Num(L, 4);
  uint32_t r = self->parseTextFromLanguageJson(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c67f68  ClientToLua:3587  ClientManager::ScanedAntiPlugin  [已实现]
int lw_00c67f68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uint64_t a2 = (uint64_t)::LuaWrap::Num(L, 2);
  self->ScanedAntiPlugin(a2);
  return 0;
}

// 0x00c75990  ClientToLua:3540  ClientManager::setPayExtendParamsByQQ  [已实现]
int lw_00c75990(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientManager *self = (ClientManager *)::LuaWrap::Self(L, 1, "ClientManager");
  if (!self) return ::LuaWrap::MissSelf();
  uintptr_t a2 = (uintptr_t)::LuaWrap::Num(L, 2);
  uintptr_t a3 = (uintptr_t)::LuaWrap::Num(L, 3);
  uintptr_t a4 = (uintptr_t)::LuaWrap::Num(L, 4);
  self->setPayExtendParamsByQQ(a2, a3, a4);
  return 0;
}

}  // namespace LuaWrapFn

// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ClientCSOWorld: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/ClientCSOWorld.h"
#include "gen/game/UpDownWorldInfo.h"
#include "gen/net/MapInfoHttp.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00ba3748  ClientToLua:7703  ClientCSOWorld::getDownloadHGWorldState  [骨架空体]
int lw_00ba3748(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  MapInfoHttp *p2 = (MapInfoHttp *)::LuaWrap::Self(L, 2, "MapInfoHttp");
  if (!p2) return ::LuaWrap::MissArg();
  int r = self->getDownloadHGWorldState(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba37f8  ClientToLua:7699  ClientCSOWorld::deleteWorldAllBackups  [骨架空体]
int lw_00ba37f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->deleteWorldAllBackups(a2);
  return 0;
}

// 0x00ba3898  ClientToLua:7698  ClientCSOWorld::deleteWorldBackup  [骨架空体]
int lw_00ba3898(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  WorldBackupInfo *p2 = (WorldBackupInfo *)::LuaWrap::Self(L, 2, "WorldBackupInfo");
  if (!p2) return ::LuaWrap::MissArg();
  self->deleteWorldBackup(*p2);
  return 0;
}

// 0x00ba39e8  ClientToLua:7693  ClientCSOWorld::getWorldBackupInfo  [骨架空体]
int lw_00ba39e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->getWorldBackupInfo(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba3a98  ClientToLua:7690  ClientCSOWorld::checkWorldHasBackup  [骨架空体]
int lw_00ba3a98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int r = self->checkWorldHasBackup(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba3b40  ClientToLua:7689  ClientCSOWorld::loadWorldBackupInfos  [骨架空体]
int lw_00ba3b40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->loadWorldBackupInfos(a2);
  return 0;
}

// 0x00ba3be0  ClientToLua:7688  ClientCSOWorld::reqSetMapBlack  [骨架空体]
int lw_00ba3be0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->reqSetMapBlack(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba3cb0  ClientToLua:7687  ClientCSOWorld::reqSetMapChosen  [骨架空体]
int lw_00ba3cb0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  undefined4 r = self->reqSetMapChosen(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba3d80  ClientToLua:7685  ClientCSOWorld::reqStopDownload  [骨架空体]
int lw_00ba3d80(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  undefined4 r = self->reqStopDownload(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba3e28  ClientToLua:7683  ClientCSOWorld::notifyServerDownloadFinish  [骨架空体]
int lw_00ba3e28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->notifyServerDownloadFinish(a2);
  return 0;
}

// 0x00ba3ec8  ClientToLua:7682  ClientCSOWorld::cleanupDownload  [骨架空体]
int lw_00ba3ec8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->cleanupDownload(a2, a3);
  return 0;
}

// 0x00ba3f90  ClientToLua:7681  ClientCSOWorld::downloadFail  [骨架空体]
int lw_00ba3f90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  UpDownWorldInfo *p2 = (UpDownWorldInfo *)::LuaWrap::Self(L, 2, "UpDownWorldInfo");
  if (!p2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  undefined4 r = self->downloadFail(*p2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba408c  ClientToLua:7680  ClientCSOWorld::downloadSucceed  [骨架空体]
int lw_00ba408c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  UpDownWorldInfo *p2 = (UpDownWorldInfo *)::LuaWrap::Self(L, 2, "UpDownWorldInfo");
  if (!p2) return ::LuaWrap::MissArg();
  self->downloadSucceed(*p2);
  return 0;
}

// 0x00ba4130  ClientToLua:7679  ClientCSOWorld::respDownload  [骨架空体]
int lw_00ba4130(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  UpDownWorldInfo *p4 = (UpDownWorldInfo *)::LuaWrap::Self(L, 4, "UpDownWorldInfo");
  if (!p4) return ::LuaWrap::MissArg();
  self->respDownload(a2, a3, *p4);
  return 0;
}

// 0x00ba4220  ClientToLua:7678  ClientCSOWorld::reqDownload  [骨架空体]
int lw_00ba4220(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int r = self->reqDownload(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4320  ClientToLua:7677  ClientCSOWorld::ContinueDownloadMap  [骨架空体]
int lw_00ba4320(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  MapInfoHttp *p2 = (MapInfoHttp *)::LuaWrap::Self(L, 2, "MapInfoHttp");
  if (!p2) return ::LuaWrap::MissArg();
  self->ContinueDownloadMap(*p2);
  return 0;
}

// 0x00ba43c0  ClientToLua:7676  ClientCSOWorld::PauseDownloadMap  [骨架空体]
int lw_00ba43c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  MapInfoHttp *p2 = (MapInfoHttp *)::LuaWrap::Self(L, 2, "MapInfoHttp");
  if (!p2) return ::LuaWrap::MissArg();
  self->PauseDownloadMap(*p2);
  return 0;
}

// 0x00ba4460  ClientToLua:7675  ClientCSOWorld::DownloadMap  [骨架空体]
int lw_00ba4460(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  MapInfoHttp *p2 = (MapInfoHttp *)::LuaWrap::Self(L, 2, "MapInfoHttp");
  if (!p2) return ::LuaWrap::MissArg();
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  longlong r = self->DownloadMap(*p2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4560  ClientToLua:7672  ClientCSOWorld::onSyncOtherUserWorldInfoFromServer  [骨架空体]
int lw_00ba4560(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  undefined4 r = self->onSyncOtherUserWorldInfoFromServer(a2, a3, a4, a5);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4688  ClientToLua:7671  ClientCSOWorld::onSyncMyWorldFromServer  [骨架空体]
int lw_00ba4688(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  MapInfoHttp *p2 = (MapInfoHttp *)::LuaWrap::Self(L, 2, "MapInfoHttp");
  if (!p2) return ::LuaWrap::MissArg();
  uint r = self->onSyncMyWorldFromServer(*p2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4738  ClientToLua:7670  ClientCSOWorld::isQQMap  [骨架空体]
int lw_00ba4738(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->isQQMap(a2);
  return 0;
}

// 0x00ba47e0  ClientToLua:7669  ClientCSOWorld::getDownWorldBtnState  [骨架空体]
int lw_00ba47e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  MapInfoHttp *p2 = (MapInfoHttp *)::LuaWrap::Self(L, 2, "MapInfoHttp");
  if (!p2) return ::LuaWrap::MissArg();
  DownBtnType *p3 = (DownBtnType *)::LuaWrap::Self(L, 3, "DownBtnType");
  if (!p3) return ::LuaWrap::MissArg();
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->getDownWorldBtnState(*p2, *p3, a4, a5);
  return 0;
}

// 0x00ba4930  ClientToLua:7668  ClientCSOWorld::reqDeleteUpload  [骨架空体]
int lw_00ba4930(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->reqDeleteUpload(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4a00  ClientToLua:7667  ClientCSOWorld::reqStopUpload  [骨架空体]
int lw_00ba4a00(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->reqStopUpload(a2, a3);
  return 0;
}

// 0x00ba4ad0  ClientToLua:7666  ClientCSOWorld::cleanupUpload  [骨架空体]
int lw_00ba4ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->cleanupUpload(a2, a3);
  return 0;
}

// 0x00ba4b98  ClientToLua:7664  ClientCSOWorld::reqAfterUpload  [骨架空体]
int lw_00ba4b98(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int r = self->reqAfterUpload(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4c40  ClientToLua:7662  ClientCSOWorld::reqUpload  [骨架空体]
int lw_00ba4c40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int r = self->reqUpload(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4ce8  ClientToLua:7660  ClientCSOWorld::reqPreUpload  [骨架空体]
int lw_00ba4ce8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->reqPreUpload(a2, a3);
  return 0;
}

// 0x00ba4db8  ClientToLua:7659  ClientCSOWorld::unzipFile2StdioDirAndDecrypt  [骨架空体]
int lw_00ba4db8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  int r = self->unzipFile2StdioDirAndDecrypt(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4e90  ClientToLua:7658  ClientCSOWorld::zipStdioDir2FileAndEncrypt  [骨架空体]
int lw_00ba4e90(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  char *a4 = ::LuaWrap::Str(L, 4);
  int r = self->zipStdioDir2FileAndEncrypt(a2, a3, a4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba4f68  ClientToLua:7657  ClientCSOWorld::unzipFile2StdioDir  [骨架空体]
int lw_00ba4f68(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int r = self->unzipFile2StdioDir(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba5020  ClientToLua:7656  ClientCSOWorld::zipStdioDir2File  [骨架空体]
int lw_00ba5020(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int r = self->zipStdioDir2File(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00ba50d8  ClientToLua:7655  ClientCSOWorld::addDownloadServer  [骨架空体]
int lw_00ba50d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->addDownloadServer(a2);
  return 0;
}

// 0x00ba5160  ClientToLua:7653  ClientCSOWorld::onGameEvent  [骨架空体]
int lw_00ba5160(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  GameEvent *a2 = (GameEvent *)::LuaWrap::Self(L, 2, "GameEvent");
  if (!a2) return ::LuaWrap::MissArg();
  self->onGameEvent(a2);
  return 0;
}

// 0x00ba51f0  ClientToLua:7652  ClientCSOWorld::setMapServer  [骨架空体]
int lw_00ba51f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->setMapServer(a2);
  return 0;
}

// 0x00c1b564  ClientToLua:7692  ClientCSOWorld::getWorldOrdinaryBackupInfoNum  [骨架空体]
int lw_00c1b564(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getWorldOrdinaryBackupInfoNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b5e0  ClientToLua:7691  ClientCSOWorld::getWorldBackupInfoNum  [骨架空体]
int lw_00c1b5e0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getWorldBackupInfoNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b65c  ClientToLua:7686  ClientCSOWorld::isGmCommandsEnabled  [骨架空体]
int lw_00c1b65c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isGmCommandsEnabled();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b6d0  ClientToLua:7684  ClientCSOWorld::isDownloading  [骨架空体]
int lw_00c1b6d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->isDownloading();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b744  ClientToLua:7674  ClientCSOWorld::resetOpenStatusOfShareWorlds  [骨架空体]
int lw_00c1b744(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  self->resetOpenStatusOfShareWorlds();
  return 0;
}

// 0x00c1b7ac  ClientToLua:7673  ClientCSOWorld::onSyncMyWorldFromServerFinish  [骨架空体]
int lw_00c1b7ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  self->onSyncMyWorldFromServerFinish();
  return 0;
}

// 0x00c1b820  ClientToLua:7654  ClientCSOWorld::getDownloadServerNum  [骨架空体]
int lw_00c1b820(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getDownloadServerNum();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c1b89c  ClientToLua:7651  ClientCSOWorld::getMapServer  [骨架空体]
int lw_00c1b89c(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getMapServer();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40930  ClientToLua:7696  ClientCSOWorld::getWorldBackupThumbPath  [骨架空体]
int lw_00c40930(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  WorldBackupInfo *p2 = (WorldBackupInfo *)::LuaWrap::Self(L, 2, "WorldBackupInfo");
  if (!p2) return ::LuaWrap::MissArg();
  self->getWorldBackupThumbPath(*p2);
  return 0;
}

// 0x00c40a28  ClientToLua:7695  ClientCSOWorld::getWorldBackupZipPath  [骨架空体]
int lw_00c40a28(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  WorldBackupInfo *p2 = (WorldBackupInfo *)::LuaWrap::Self(L, 2, "WorldBackupInfo");
  if (!p2) return ::LuaWrap::MissArg();
  self->getWorldBackupZipPath(*p2);
  return 0;
}

// 0x00c41ec0  ClientToLua:7694  ClientCSOWorld::getWorldBackupDir  [骨架空体]
int lw_00c41ec0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ClientCSOWorld *self = (ClientCSOWorld *)::LuaWrap::Self(L, 1, "ClientCSOWorld");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  undefined4 r = self->getWorldBackupDir(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

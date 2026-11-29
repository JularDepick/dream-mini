// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_LuaInterface: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/lua/LuaInterface.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b96c38  ClientToLua:8250  LuaInterface::postUseStashExec  [已实现]
int lw_00b96c38(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  GameEvent *a2 = (GameEvent *)::LuaWrap::Self(L, 2, "GameEvent");
  if (!a2) return ::LuaWrap::MissArg();
  self->postUseStashExec(a2);
  return 0;
}

// 0x00b96cc8  ClientToLua:8249  LuaInterface::postUseStashSetItem  [骨架空体]
int lw_00b96cc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  GameEvent *a2 = (GameEvent *)::LuaWrap::Self(L, 2, "GameEvent");
  if (!a2) return ::LuaWrap::MissArg();
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  self->postUseStashSetItem(a2, a3, a4);
  return 0;
}

// 0x00b96da8  ClientToLua:8246  LuaInterface::string2Int  [骨架空体]
int lw_00b96da8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  uint r = self->string2Int(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b96e48  ClientToLua:8245  LuaInterface::randomseed  [骨架空体]
int lw_00b96e48(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  self->randomseed(a2);
  return 0;
}

// 0x00b96ee8  ClientToLua:8244  LuaInterface::random  [骨架空体]
int lw_00b96ee8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  unsigned int a3 = (unsigned int)::LuaWrap::Num(L, 3);
  uint r = self->random(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b96fb8  ClientToLua:8241  LuaInterface::rshift  [骨架空体]
int lw_00b96fb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->rshift(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b97088  ClientToLua:8240  LuaInterface::lshift  [骨架空体]
int lw_00b97088(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int r = self->lshift(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b97158  ClientToLua:8239  LuaInterface::bor  [骨架空体]
int lw_00b97158(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->bor(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b97228  ClientToLua:8238  LuaInterface::band  [骨架空体]
int lw_00b97228(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  uint r = self->band(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b972f8  ClientToLua:8237  LuaInterface::bnot  [骨架空体]
int lw_00b972f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  uint r = self->bnot(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b973a8  ClientToLua:8232  LuaInterface::removeAccAndHistoryArchiveByUin  [已实现]
int lw_00b973a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->removeAccAndHistoryArchiveByUin(a2);
  return 0;
}

// 0x00b97448  ClientToLua:8230  LuaInterface::log  [已实现]
int lw_00b97448(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->log(a2);
  return 0;
}

// 0x00b974d0  ClientToLua:8229  LuaInterface::setRentLuaLogFlag  [骨架空体]
int lw_00b974d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setRentLuaLogFlag(a2);
  return 0;
}

// 0x00b97570  ClientToLua:8216  LuaInterface::loadpackage  [骨架空体]
int lw_00b97570(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->loadpackage(a2);
  return 0;
}

// 0x00b97604  ClientToLua:8215  LuaInterface::dofile  [骨架空体]
int lw_00b97604(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->dofile(a2);
  return 0;
}

// 0x00b97698  ClientToLua:8214  LuaInterface::io_dir_exsit  [已实现]
int lw_00b97698(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->io_dir_exsit(a2);
  return 0;
}

// 0x00b97784  ClientToLua:8213  LuaInterface::io_close  [骨架空体]
int lw_00b97784(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  void *a2 = ::LuaWrap::UserData(L, 2);
  self->io_close(a2);
  return 0;
}

// 0x00b9780c  ClientToLua:8209  LuaInterface::io_open  [骨架空体]
int lw_00b9780c(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->io_open(a2, a3);
  return 0;
}

// 0x00b978c0  ClientToLua:8208  LuaInterface::os_mkdir  [骨架空体]
int lw_00b978c0(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  undefined4 r = self->os_mkdir(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19604  ClientToLua:8252  LuaInterface::get_lua_const  [骨架空体]
int lw_00c19604(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->get_lua_const();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19680  ClientToLua:8248  LuaInterface::postUseStashPrepare  [已实现]
int lw_00c19680(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->postUseStashPrepare();
  return 0;
}

// 0x00c196fc  ClientToLua:8242  LuaInterface::isdebug  [骨架空体]
int lw_00c196fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->isdebug();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19770  ClientToLua:8231  LuaInterface::getUin  [骨架空体]
int lw_00c19770(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getUin();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c197ec  ClientToLua:8228  LuaInterface::readline  [骨架空体]
int lw_00c197ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->readline();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19860  ClientToLua:8227  LuaInterface::getPasswd  [已实现]
int lw_00c19860(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->getPasswd();
  return 0;
}

// 0x00c198d4  ClientToLua:8226  LuaInterface::getOpenString  [已实现]
int lw_00c198d4(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->getOpenString();
  return 0;
}

// 0x00c19948  ClientToLua:8225  LuaInterface::getCltTye  [已实现]
int lw_00c19948(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCltTye();
  return 0;
}

// 0x00c199c4  ClientToLua:8224  LuaInterface::getCltVersion  [骨架空体]
int lw_00c199c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->getCltVersion();
  return 0;
}

// 0x00c19a40  ClientToLua:8223  LuaInterface::getLantitude  [已实现]
int lw_00c19a40(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  undefined8 r = self->getLantitude();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19ab8  ClientToLua:8222  LuaInterface::getLongtitude  [已实现]
int lw_00c19ab8(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  undefined8 r = self->getLongtitude();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19b30  ClientToLua:8221  LuaInterface::getAccountName  [骨架空体]
int lw_00c19b30(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->getAccountName();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c19ba4  ClientToLua:8220  LuaInterface::getApiId  [骨架空体]
int lw_00c19ba4(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->getApiId();
  return 0;
}

// 0x00c19c20  ClientToLua:8219  LuaInterface::getDeviceID  [已实现]
int lw_00c19c20(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->getDeviceID();
  return 0;
}

// 0x00c19c94  ClientToLua:8218  LuaInterface::ispc  [骨架空体]
int lw_00c19c94(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->ispc();
  return 0;
}

// 0x00c19d08  ClientToLua:8217  LuaInterface::getStdioRoot  [已实现]
int lw_00c19d08(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  self->getStdioRoot();
  return 0;
}

// 0x00c19d7c  ClientToLua:8207  LuaInterface::foo  [骨架空体]
int lw_00c19d7c(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->foo();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c3e444  ClientToLua:8243  LuaInterface::geturl  [骨架空体]
int lw_00c3e444(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->geturl();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40b20  ClientToLua:8211  LuaInterface::io_read  [骨架空体]
int lw_00c40b20(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  void *a2 = ::LuaWrap::UserData(L, 2);
  undefined4 r = self->io_read(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c40c00  ClientToLua:8212  LuaInterface::io_line  [骨架空体]
int lw_00c40c00(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  void *a2 = ::LuaWrap::UserData(L, 2);
  undefined4 r = self->io_line(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00c415ec  ClientToLua:8251  LuaInterface::hash_sha512  [骨架空体]
int lw_00c415ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  LuaInterface *self = (LuaInterface *)::LuaWrap::Self(L, 1, "LuaInterface");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  void *r = (void *)self->hash_sha512(a2);
  return ::LuaWrap::PushLight(L, r);
}

}  // namespace LuaWrapFn

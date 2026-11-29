// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_ResourceCenter: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/fs/ResourceCenter.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b7aa70  ClientToLua:10543  ResourceCenter::getResClassNum  [骨架空体]
int lw_00b7aa70(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  ResourceDefineType *p3 = (ResourceDefineType *)::LuaWrap::Self(L, 3, "ResourceDefineType");
  if (!p3) return ::LuaWrap::MissArg();
  int r = self->getResClassNum(a2, *p3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7ab40  ClientToLua:10541  ResourceCenter::loadMapModelData  [骨架空体]
int lw_00b7ab40(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->loadMapModelData(a2);
  return 0;
}

// 0x00b7abe0  ClientToLua:10538  ResourceCenter::loadPulicLibResource  [骨架空体]
int lw_00b7abe0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  ResourceDefineType *p3 = (ResourceDefineType *)::LuaWrap::Self(L, 3, "ResourceDefineType");
  if (!p3) return ::LuaWrap::MissArg();
  self->loadPulicLibResource(a2, *p3);
  return 0;
}

// 0x00b7aca0  ClientToLua:10537  ResourceCenter::syncClassInfoToClient  [骨架空体]
int lw_00b7aca0(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  ResourceDefineType *p3 = (ResourceDefineType *)::LuaWrap::Self(L, 3, "ResourceDefineType");
  if (!p3) return ::LuaWrap::MissArg();
  self->syncClassInfoToClient(a2, *p3);
  return 0;
}

// 0x00b7ad60  ClientToLua:10535  ResourceCenter::getClassInfo  [骨架空体]
int lw_00b7ad60(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  ResourceDefineType *p4 = (ResourceDefineType *)::LuaWrap::Self(L, 4, "ResourceDefineType");
  if (!p4) return ::LuaWrap::MissArg();
  void *r = (void *)self->getClassInfo(a2, a3, *p4);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00b7ae58  ClientToLua:10532  ResourceCenter::delClass  [骨架空体]
int lw_00b7ae58(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  ResourceDefineType *p4 = (ResourceDefineType *)::LuaWrap::Self(L, 4, "ResourceDefineType");
  if (!p4) return ::LuaWrap::MissArg();
  undefined4 r = self->delClass(a2, a3, *p4);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00b7af48  ClientToLua:10527  ResourceCenter::initPublicLibResourceManifest  [骨架空体]
int lw_00b7af48(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->initPublicLibResourceManifest(a2);
  return 0;
}

// 0x00b7afd8  ClientToLua:10526  ResourceCenter::onSwitchAccountSucceed  [骨架空体]
int lw_00b7afd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->onSwitchAccountSucceed(a2);
  return 0;
}

// 0x00c14820  ClientToLua:10542  ResourceCenter::clearMapModelData  [骨架空体]
int lw_00c14820(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  self->clearMapModelData();
  return 0;
}

// 0x00c14888  ClientToLua:10530  ResourceCenter::loadPublicLibRes  [骨架空体]
int lw_00c14888(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  self->loadPublicLibRes();
  return 0;
}

// 0x00c42398  ClientToLua:10552  ResourceCenter::getDownloadResFileName  [骨架空体]
int lw_00c42398(lua_State *L) {
  ++::LuaWrap::g_calls;
  ResourceCenter *self = (ResourceCenter *)::LuaWrap::Self(L, 1, "ResourceCenter");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  undefined4 r = self->getDownloadResFileName(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

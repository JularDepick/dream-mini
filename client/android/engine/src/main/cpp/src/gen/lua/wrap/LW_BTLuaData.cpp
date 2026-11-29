// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BTLuaData: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/lua/BTLuaData.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00fb7fd8  btaiToLua:75  BTLuaData::SetValue_ArrayItem_ByIndex  [骨架空体]
int lw_00fb7fd8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  bool a5 = (bool)::LuaWrap::Num(L, 5);
  self->SetValue_ArrayItem_ByIndex(a2, a3, a4, a5);
  return 0;
}

// 0x00fb80f8  btaiToLua:74  BTLuaData::SetValue_ArrayItem  [骨架空体]
int lw_00fb80f8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->SetValue_ArrayItem(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb81a8  btaiToLua:73  BTLuaData::SetValue_Item  [骨架空体]
int lw_00fb81a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  bool a4 = (bool)::LuaWrap::Num(L, 4);
  self->SetValue_Item(a2, a3, a4);
  return 0;
}

// 0x00fb8298  btaiToLua:72  BTLuaData::SetValue_Object  [骨架空体]
int lw_00fb8298(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  long long a2 = (long long)::LuaWrap::Num(L, 2);
  self->SetValue_Object(a2);
  return 0;
}

// 0x00fb8340  btaiToLua:71  BTLuaData::SetValue_ArrayNumber_ByIndex  [骨架空体]
int lw_00fb8340(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  double a3 = (double)::LuaWrap::Num(L, 3);
  undefined4 r = self->SetValue_ArrayNumber_ByIndex(a2, a3);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb8408  btaiToLua:70  BTLuaData::SetValue_ArrayNumber  [骨架空体]
int lw_00fb8408(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int r = self->SetValue_ArrayNumber(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb84b8  btaiToLua:69  BTLuaData::SetValue_Vector3  [骨架空体]
int lw_00fb84b8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  self->SetValue_Vector3(a2, a3, a4);
  return 0;
}

// 0x00fb85a8  btaiToLua:68  BTLuaData::SetValue_String  [骨架空体]
int lw_00fb85a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetValue_String(a2);
  return 0;
}

// 0x00fb8640  btaiToLua:67  BTLuaData::SetValue_Number  [骨架空体]
int lw_00fb8640(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  double a2 = (double)::LuaWrap::Num(L, 2);
  self->SetValue_Number(a2);
  return 0;
}

// 0x00fb86e8  btaiToLua:66  BTLuaData::SetValue_Bool  [骨架空体]
int lw_00fb86e8(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  undefined4 r = self->SetValue_Bool(a2);
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb9030  btaiToLua:65  BTLuaData::GetValue_ArrItem  [骨架空体]
int lw_00fb9030(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->GetValue_ArrItem();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00fb90ac  btaiToLua:64  BTLuaData::GetValue_Item  [骨架空体]
int lw_00fb90ac(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->GetValue_Item();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00fb9128  btaiToLua:63  BTLuaData::GetValue_Object  [骨架空体]
int lw_00fb9128(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->GetValue_Object();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00fb91a4  btaiToLua:62  BTLuaData::GetValue_ArrNumber  [骨架空体]
int lw_00fb91a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->GetValue_ArrNumber();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00fb9220  btaiToLua:61  BTLuaData::GetValue_Vector3  [骨架空体]
int lw_00fb9220(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->GetValue_Vector3();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00fb929c  btaiToLua:60  BTLuaData::GetValue_String  [骨架空体]
int lw_00fb929c(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  void *r = (void *)self->GetValue_String();
  return ::LuaWrap::PushLight(L, r);
}

// 0x00fb9310  btaiToLua:59  BTLuaData::GetValue_Number  [骨架空体]
int lw_00fb9310(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  undefined8 r = self->GetValue_Number();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00fb93fc  btaiToLua:57  BTLuaData::Clear  [骨架空体]
int lw_00fb93fc(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTLuaData *self = (BTLuaData *)::LuaWrap::Self(L, 1, "BTLuaData");
  if (!self) return ::LuaWrap::MissSelf();
  self->Clear();
  return 0;
}

}  // namespace LuaWrapFn

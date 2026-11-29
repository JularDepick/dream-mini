// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_BTreeCreator: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/BTreeCreator.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00fb7454  btaiToLua:114  BTreeCreator::DestroyNode  [骨架空体]
int lw_00fb7454(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTreeCreator *self = (BTreeCreator *)::LuaWrap::Self(L, 1, "BTreeCreator");
  if (!self) return ::LuaWrap::MissSelf();
  BTNodeBase *a2 = (BTNodeBase *)::LuaWrap::Self(L, 2, "BTNodeBase");
  if (!a2) return ::LuaWrap::MissArg();
  self->DestroyNode(a2);
  return 0;
}

// 0x00fb74e4  btaiToLua:113  BTreeCreator::CreateNode  [骨架空体]
int lw_00fb74e4(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTreeCreator *self = (BTreeCreator *)::LuaWrap::Self(L, 1, "BTreeCreator");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  BTNodeBase *a3 = (BTNodeBase *)::LuaWrap::Self(L, 3, "BTNodeBase");
  if (!a3) return ::LuaWrap::MissArg();
  void *r = (void *)self->CreateNode(a2, a3);
  return ::LuaWrap::PushLight(L, r);
}

// 0x00fb75a4  btaiToLua:112  BTreeCreator::RmoveBTreeNode  [骨架空体]
int lw_00fb75a4(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTreeCreator *self = (BTreeCreator *)::LuaWrap::Self(L, 1, "BTreeCreator");
  if (!self) return ::LuaWrap::MissSelf();
  BTreeIns *a2 = (BTreeIns *)::LuaWrap::Self(L, 2, "BTreeIns");
  if (!a2) return ::LuaWrap::MissArg();
  self->RmoveBTreeNode(a2);
  return 0;
}

// 0x00fb7640  btaiToLua:111  BTreeCreator::SetBTreeNode  [骨架空体]
int lw_00fb7640(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTreeCreator *self = (BTreeCreator *)::LuaWrap::Self(L, 1, "BTreeCreator");
  if (!self) return ::LuaWrap::MissSelf();
  BTreeIns *a2 = (BTreeIns *)::LuaWrap::Self(L, 2, "BTreeIns");
  if (!a2) return ::LuaWrap::MissArg();
  BTNodeBase *a3 = (BTNodeBase *)::LuaWrap::Self(L, 3, "BTNodeBase");
  if (!a3) return ::LuaWrap::MissArg();
  self->SetBTreeNode(a2, a3);
  return 0;
}

// 0x00fb8a68  btaiToLua:116  BTreeCreator::UnlockNodeData  [骨架空体]
int lw_00fb8a68(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTreeCreator *self = (BTreeCreator *)::LuaWrap::Self(L, 1, "BTreeCreator");
  if (!self) return ::LuaWrap::MissSelf();
  self->UnlockNodeData();
  return 0;
}

// 0x00fb8ad0  btaiToLua:115  BTreeCreator::LockNodeData  [骨架空体]
int lw_00fb8ad0(lua_State *L) {
  ++::LuaWrap::g_calls;
  BTreeCreator *self = (BTreeCreator *)::LuaWrap::Self(L, 1, "BTreeCreator");
  if (!self) return ::LuaWrap::MissSelf();
  int r = self->LockNodeData();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

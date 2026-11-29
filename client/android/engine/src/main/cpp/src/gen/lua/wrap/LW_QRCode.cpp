// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_QRCode: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/QRCode.h"
#include "gen/types.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00b80798  ClientToLua:9890  QRCode::EncodeStringToPngFile  [骨架空体]
int lw_00b80798(lua_State *L) {
  ++::LuaWrap::g_calls;
  QRCode *self = (QRCode *)::LuaWrap::Self(L, 1, "QRCode");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  LuaColorRGBA *p5 = (LuaColorRGBA *)::LuaWrap::Self(L, 5, "LuaColorRGBA");
  if (!p5) return ::LuaWrap::MissArg();
  LuaColorRGBA *p6 = (LuaColorRGBA *)::LuaWrap::Self(L, 6, "LuaColorRGBA");
  if (!p6) return ::LuaWrap::MissArg();
  self->EncodeStringToPngFile(a2, a3, a4, *p5, *p6);
  return 0;
}

}  // namespace LuaWrapFn

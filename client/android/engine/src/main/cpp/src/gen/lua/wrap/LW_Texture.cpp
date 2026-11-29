// 自动生成, 勿手改. 生成器: temp/lua03/emit.py, 输入是原库 tolua 注册序列 + 重建头文件签名.
// LW_Texture: 该类的 lua 包装函数(真身转发, 逐参转换后调用真实成员).
#include "gen/lua/lua_wrap_rt.h"
#include "gen/game/Texture.h"
#include "gen/lua/lua_wrap_decl.h"

namespace LuaWrapFn {

// 0x00f65328  UITolua:195  Texture::SetDrawType  [骨架空体]
int lw_00f65328(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->SetDrawType(a2);
  return 0;
}

// 0x00f653c8  UITolua:191  Texture::StartAlphaAmin  [骨架空体]
int lw_00f653c8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->StartAlphaAmin(a2);
  return 0;
}

// 0x00f65468  UITolua:189  Texture::ChangeTextureTemplate  [骨架空体]
int lw_00f65468(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->ChangeTextureTemplate(a2);
  return 0;
}

// 0x00f654f0  UITolua:188  Texture::setUvType  [骨架空体]
int lw_00f654f0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->setUvType(a2);
  return 0;
}

// 0x00f656a8  UITolua:187  Texture::SetMaskColor  [骨架空体]
int lw_00f656a8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  unsigned int a2 = (unsigned int)::LuaWrap::Num(L, 2);
  self->SetMaskColor(a2);
  return 0;
}

// 0x00f65748  UITolua:186  Texture::setMask  [骨架空体]
int lw_00f65748(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  Ogre::Resource *a2 = (Ogre::Resource *)::LuaWrap::Self(L, 2, "Resource");
  if (!a2) return ::LuaWrap::MissArg();
  self->setMask(a2);
  return 0;
}

// 0x00f657d0  UITolua:184  Texture::SetBlendAlpha  [骨架空体]
int lw_00f657d0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetBlendAlpha(a2);
  return 0;
}

// 0x00f65870  UITolua:180  Texture::SetTexRelUV  [骨架空体]
int lw_00f65870(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  self->SetTexRelUV(a2, a3);
  return 0;
}

// 0x00f65930  UITolua:181  Texture::SetTexRelUV  [骨架空体]
int lw_00f65930(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  float a3 = (float)::LuaWrap::Num(L, 3);
  float a4 = (float)::LuaWrap::Num(L, 4);
  float a5 = (float)::LuaWrap::Num(L, 5);
  self->SetTexRelUV(a2, a3, a4, a5);
  return 0;
}

// 0x00f65a38  UITolua:178  Texture::SetTexUV  [骨架空体]
int lw_00f65a38(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetTexUV(a2);
  return 0;
}

// 0x00f65b48  UITolua:179  Texture::SetTexUV  [骨架空体]
int lw_00f65b48(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->SetTexUV(a2, a3, a4, a5);
  return 0;
}

// 0x00f65bc8  UITolua:177  Texture::ChangeTexUVWidth  [骨架空体]
int lw_00f65bc8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  self->ChangeTexUVWidth(a2);
  return 0;
}

// 0x00f65c68  UITolua:175  Texture::SetAngle  [骨架空体]
int lw_00f65c68(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  self->SetAngle(a2, a3);
  return 0;
}

// 0x00f65d28  UITolua:174  Texture::ReleaseTexture  [骨架空体]
int lw_00f65d28(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->ReleaseTexture(a2);
  return 0;
}

// 0x00f65db0  UITolua:173  Texture::SetTextureMainlandOrOverseas  [骨架空体]
int lw_00f65db0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  char *a3 = ::LuaWrap::Str(L, 3);
  self->SetTextureMainlandOrOverseas(a2, a3);
  return 0;
}

// 0x00f65e64  UITolua:172  Texture::SetTexture  [骨架空体]
int lw_00f65e64(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  Ogre::Resource *a2 = (Ogre::Resource *)::LuaWrap::Self(L, 2, "Resource");
  if (!a2) return ::LuaWrap::MissArg();
  self->SetTexture(a2);
  return 0;
}

// 0x00f65f30  UITolua:166  Texture::SetTextureOriginally  [骨架空体]
int lw_00f65f30(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetTextureOriginally(a2);
  return 0;
}

// 0x00f65fb8  UITolua:165  Texture::SetTextureCentrally  [骨架空体]
int lw_00f65fb8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->SetTextureCentrally(a2, a3);
  return 0;
}

// 0x00f66068  UITolua:163  Texture::SetProgressValue  [骨架空体]
int lw_00f66068(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  float a2 = (float)::LuaWrap::Num(L, 2);
  self->SetProgressValue(a2);
  return 0;
}

// 0x00f66108  UITolua:161  Texture::SetGray  [骨架空体]
int lw_00f66108(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  bool a2 = (bool)::LuaWrap::Num(L, 2);
  self->SetGray(a2);
  return 0;
}

// 0x00f66198  UITolua:160  Texture::SetColor  [骨架空体]
int lw_00f66198(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  int a3 = (int)::LuaWrap::Num(L, 3);
  int a4 = (int)::LuaWrap::Num(L, 4);
  int a5 = (int)::LuaWrap::Num(L, 5);
  self->SetColor(a2, a3, a4, a5);
  return 0;
}

// 0x00f662b0  UITolua:158  Texture::SetTextureHuiresXml  [骨架空体]
int lw_00f662b0(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  char *a2 = ::LuaWrap::Str(L, 2);
  self->SetTextureHuiresXml(a2);
  return 0;
}

// 0x00f66338  UITolua:157  Texture::SetTextureHuires  [骨架空体]
int lw_00f66338(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  void *a2 = ::LuaWrap::UserData(L, 2);
  self->SetTextureHuires(a2);
  return 0;
}

// 0x00f663d8  UITolua:156  Texture::SetUVAnimation  [骨架空体]
int lw_00f663d8(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  int a2 = (int)::LuaWrap::Num(L, 2);
  bool a3 = (bool)::LuaWrap::Num(L, 3);
  self->SetUVAnimation(a2, a3);
  return 0;
}

// 0x00f6c3f4  UITolua:192  Texture::StopAlphaAmin  [骨架空体]
int lw_00f6c3f4(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->StopAlphaAmin();
  return 0;
}

// 0x00f6c45c  UITolua:190  Texture::StopUVAnim  [骨架空体]
int lw_00f6c45c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->StopUVAnim();
  return 0;
}

// 0x00f6c4c4  UITolua:185  Texture::GetBlendAlpha  [骨架空体]
int lw_00f6c4c4(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->GetBlendAlpha();
  return 0;
}

// 0x00f6c540  UITolua:183  Texture::getRelHeight  [骨架空体]
int lw_00f6c540(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRelHeight();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6c5bc  UITolua:182  Texture::getRelWidth  [骨架空体]
int lw_00f6c5bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->getRelWidth();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6c638  UITolua:176  Texture::GetAngle  [骨架空体]
int lw_00f6c638(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetAngle();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6c6b4  UITolua:171  Texture::MirrorVertically  [骨架空体]
int lw_00f6c6b4(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->MirrorVertically();
  return 0;
}

// 0x00f6c71c  UITolua:170  Texture::MirrorHorizontally  [骨架空体]
int lw_00f6c71c(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->MirrorHorizontally();
  return 0;
}

// 0x00f6c784  UITolua:169  Texture::Rotate270  [骨架空体]
int lw_00f6c784(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->Rotate270();
  return 0;
}

// 0x00f6c7ec  UITolua:168  Texture::Rotate180  [骨架空体]
int lw_00f6c7ec(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->Rotate180();
  return 0;
}

// 0x00f6c854  UITolua:167  Texture::Rotate90  [骨架空体]
int lw_00f6c854(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->Rotate90();
  return 0;
}

// 0x00f6c8bc  UITolua:164  Texture::SetCentral  [骨架空体]
int lw_00f6c8bc(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  self->SetCentral();
  return 0;
}

// 0x00f6c924  UITolua:162  Texture::IsGray  [骨架空体]
int lw_00f6c924(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  uint r = self->IsGray();
  return ::LuaWrap::PushNum(L, (double)r);
}

// 0x00f6c998  UITolua:159  Texture::GetTextureHuires  [骨架空体]
int lw_00f6c998(lua_State *L) {
  ++::LuaWrap::g_calls;
  Texture *self = (Texture *)::LuaWrap::Self(L, 1, "Texture");
  if (!self) return ::LuaWrap::MissSelf();
  undefined4 r = self->GetTextureHuires();
  return ::LuaWrap::PushNum(L, (double)r);
}

}  // namespace LuaWrapFn

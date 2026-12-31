/* class: Texture */
#include "gen/game/Texture.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_UIRenderer.h"
#include "gen/render/Ogre_Resource.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/game/FrameManager.h"
#include "ogre/core/OgreRoot.h"
#include <cmath>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f42e4c(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00642454(...);
extern "C" int func_0x00f06ab8(...);
extern "C" int func_0x00f1a0d4(...);
static uintptr_t iRam00f4300c = 0;
static uintptr_t iRam00f43010 = 0;
static uintptr_t iRam00f43014 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined1 auto_00f3eddc(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00ee32ec(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
extern "C" int FUN_00f3ed38(...);
static uintptr_t iRam00f3ef10 = 0;
static uintptr_t iRam00f3ef14 = 0;
static uintptr_t iRam00f3ef18 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f3ea4c(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00ea7200(...);
extern "C" int func_0x00ee54bc(...);
extern "C" int func_0x00f50468(...);
extern "C" int func_0x01870a48(...);
extern "C" int func_0x01870a7c(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018719ac(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x01871e84(...);
extern "C" int func_0x018720e4(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00f3ec08 = 0;
static uintptr_t iRam00f3ec0c = 0;
static uintptr_t iRam00f3ec10 = 0;
static uintptr_t iRam00f3ec14 = 0;
static uintptr_t iRam00f3ec18 = 0;
static uintptr_t iRam00f3ec1c = 0;
static uintptr_t iRam00f3ec20 = 0;
static uintptr_t iRam00f3ec24 = 0;
static uintptr_t iRam00f3ec28 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f4168c(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x006426e8(...);
extern "C" int func_0x0188428c(...);
static uintptr_t iRam00f41a70 = 0;
static uintptr_t uRam00f41a68 = 0;
static uintptr_t uRam00f41a6c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f426e8(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006429b8(...);
extern "C" int func_0x00e54170(...);
extern "C" int func_0x00efaa64(...);
extern "C" int func_0x00f4168c(...);
extern "C" int func_0x00f41ec8(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00f42a70 = 0;
static uintptr_t uRam00f42a60 = 0;
static uintptr_t uRam00f42a64 = 0;
static uintptr_t uRam00f42a68 = 0;
static uintptr_t uRam00f42a6c = 0;
static uintptr_t uRam00f42a74 = 0;
static uintptr_t uRam00f42a78 = 0;
static uintptr_t uRam00f42a7c = 0;
static uintptr_t uRam00f42a80 = 0;
static uintptr_t uRam00f42c10 = 0;
static uintptr_t uRam00f42c14 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f40498(int param_1 = 0);
static uintptr_t iRam00f405dc = 0;
static uintptr_t iRam00f405e0 = 0;
static uintptr_t uRam00f40b68 = 0;
static uintptr_t uRam00f40b6c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f3fff0(int param_1 = 0);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00f40104 = 0;
static uintptr_t iRam00f40108 = 0;
static uintptr_t uRam00f40490 = 0;
static uintptr_t uRam00f40494 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f41078(int param_1 = 0);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
static uintptr_t iRam00f412d0 = 0;
static uintptr_t iRam00f412d4 = 0;
static uintptr_t iRam00f41540 = 0;
static uintptr_t iRam00f41548 = 0;
static uintptr_t uRam00f412c8 = 0;
static uintptr_t uRam00f412cc = 0;
static uintptr_t uRam00f41544 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f41550(int param_1 = 0);
extern "C" int FUN_00f3f3f8(...);
static uintptr_t iRam00f4167c = 0;
static uintptr_t iRam00f41680 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f40b70(int param_1 = 0);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00f40cdc = 0;
static uintptr_t iRam00f40ce0 = 0;
static uintptr_t iRam00f4106c = 0;
static uintptr_t iRam00f41070 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f3f3f8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, short *param_7 = 0, uint param_8 = 0, char param_9 = 0);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00efa3e8(...);
extern "C" int func_0x00f06aa4(...);
extern "C" int func_0x00f06ad4(...);
extern "C" int func_0x00f232b8(...);
extern "C" int func_0x00f232d0(...);
extern "C" int func_0x00f3fd90(...);
extern "C" int func_0x00f3fe88(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00f3f7ac = 0;
static uintptr_t iRam00f3f7b0 = 0;
static uintptr_t iRam00f3fc54 = 0;
static uintptr_t iRam00f3feb4 = 0;
static uintptr_t iRam00f3feb8 = 0;
static uintptr_t iRam00f3fec0 = 0;
static uintptr_t uRam00f3febc = 0;

/* 原库 0x020e2900 全局单例指针槽 (g_pDisplay), 定义在 gen_globals_image.cpp. */
extern uint32_t iRam020e2900;
/* 原库 GOT 具名全局 g_pFrameMgr, 定义在 RichText.cpp. */
extern "C" void *g_pFrameMgr;

Texture::Texture()
{
}

Texture::Texture(Texture const&)
{
}

Texture::~Texture()
{
}

int * Texture::CreateClone()
{
  return 0;
}

// ---- GetTypeName @ 0x00f3e044 ----
int Texture::GetTypeName()
{
  // 原库返回 .rodata@0x19c1eb8 处的常量字符串.
  return (int)(intptr_t)"Texture";
}

void Texture::UpdateSelf(float)
{
}

void Texture::Draw()
{
}

int Texture::Save(tinyxml2::XMLElement*, bool)
{
  return (int)0;
}

void Texture::AddDrawRect(float arg0, float arg1, float arg2, float arg3, unsigned int arg4, TextureUV arg5, unsigned int arg6, bool arg7)
{
  auto_00f3f3f8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (short *)((uintptr_t)&arg5), (uint)((uintptr_t)(arg6)), (char)((uintptr_t)(arg7)));
}

// ---- ChangeTexUVWidth @ 00f3efc8
void Texture::ChangeTexUVWidth(int arg1)
{
  f00c8_u32 = arg1;
  return;
}

// ---- ChangeTextureTemplate @ 0x00f43018 ----
void Texture::ChangeTextureTemplate(char const* arg1)
{
  /* 原库在栈上按 C 串构造临时 std::string, 转交 SetTextureTemplate 后析构回收. */
  SetTextureTemplate(std::string(arg1 != 0 ? arg1 : ""));
  return;
}

// ---- CopyMembers @ 00f3e63c ----
// 原库: dst 非 0 时先走基类 LayoutFrame::CopyMembers(dst), 再用 UIObject::AssignHUIRes
// 把源 0xa0 槽交接给 dst, 然后按 63 个 (偏移, 宽度) 逐字段整段拷贝.
void Texture::CopyMembers(Texture *dst)
{
  if (dst == 0) {
    return;
  }
  LayoutFrame::CopyMembers(dst);
  uint32_t huiRes = (uint32_t)UIObject::AssignHUIRes(
      reinterpret_cast<void *>((uintptr_t)*thAt<0xa0, uint32_t>(this)));
  *thAt<0xa0, uint32_t>(dst) = huiRes;
  *thAt<0xa8, uint32_t>(dst) = *thAt<0xa8, uint32_t>(this);
  *thAt<0xd6, uint16_t>(dst) = *thAt<0xd6, uint16_t>(this);
  *thAt<0xb0, uint32_t>(dst) = *thAt<0xb0, uint32_t>(this);
  *thAt<0xb4, uint32_t>(dst) = *thAt<0xb4, uint32_t>(this);
  *thAt<0xb8, uint32_t>(dst) = *thAt<0xb8, uint32_t>(this);
  *thAt<0xbc, uint32_t>(dst) = *thAt<0xbc, uint32_t>(this);
  *thAt<0xd8, uint16_t>(dst) = *thAt<0xd8, uint16_t>(this);
  *thAt<0xda, uint16_t>(dst) = *thAt<0xda, uint16_t>(this);
  *thAt<0xd0, uint32_t>(dst) = *thAt<0xd0, uint32_t>(this);
  *thAt<0xd4, uint16_t>(dst) = *thAt<0xd4, uint16_t>(this);
  *thAt<0xdc, uint8_t>(dst) = *thAt<0xdc, uint8_t>(this);
  *thAt<0xdd, uint8_t>(dst) = *thAt<0xdd, uint8_t>(this);
  *thAt<0x16c, uint32_t>(dst) = *thAt<0x16c, uint32_t>(this);
  *thAt<0xc0, uint32_t>(dst) = *thAt<0xc0, uint32_t>(this);
  *thAt<0xc4, uint32_t>(dst) = *thAt<0xc4, uint32_t>(this);
  *thAt<0xc8, uint32_t>(dst) = *thAt<0xc8, uint32_t>(this);
  *thAt<0xcc, uint32_t>(dst) = *thAt<0xcc, uint32_t>(this);
  *thAt<0x170, uint32_t>(dst) = *thAt<0x170, uint32_t>(this);
  *thAt<0xe2, uint16_t>(dst) = *thAt<0xe2, uint16_t>(this);
  *thAt<0xe4, uint16_t>(dst) = *thAt<0xe4, uint16_t>(this);
  *thAt<0xe6, uint16_t>(dst) = *thAt<0xe6, uint16_t>(this);
  *thAt<0xe8, uint16_t>(dst) = *thAt<0xe8, uint16_t>(this);
  *thAt<0xea, uint16_t>(dst) = *thAt<0xea, uint16_t>(this);
  *thAt<0xf0, uint16_t>(dst) = *thAt<0xf0, uint16_t>(this);
  *thAt<0xf2, uint16_t>(dst) = *thAt<0xf2, uint16_t>(this);
  *thAt<0xf4, uint16_t>(dst) = *thAt<0xf4, uint16_t>(this);
  *thAt<0xf6, uint16_t>(dst) = *thAt<0xf6, uint16_t>(this);
  *thAt<0xfc, uint16_t>(dst) = *thAt<0xfc, uint16_t>(this);
  *thAt<0xfe, uint16_t>(dst) = *thAt<0xfe, uint16_t>(this);
  *thAt<0x100, uint16_t>(dst) = *thAt<0x100, uint16_t>(this);
  *thAt<0x102, uint16_t>(dst) = *thAt<0x102, uint16_t>(this);
  *thAt<0x108, uint16_t>(dst) = *thAt<0x108, uint16_t>(this);
  *thAt<0x10a, uint16_t>(dst) = *thAt<0x10a, uint16_t>(this);
  *thAt<0x10c, uint16_t>(dst) = *thAt<0x10c, uint16_t>(this);
  *thAt<0x10e, uint16_t>(dst) = *thAt<0x10e, uint16_t>(this);
  *thAt<0x114, uint16_t>(dst) = *thAt<0x114, uint16_t>(this);
  *thAt<0x116, uint16_t>(dst) = *thAt<0x116, uint16_t>(this);
  *thAt<0x118, uint16_t>(dst) = *thAt<0x118, uint16_t>(this);
  *thAt<0x11a, uint16_t>(dst) = *thAt<0x11a, uint16_t>(this);
  *thAt<0x120, uint16_t>(dst) = *thAt<0x120, uint16_t>(this);
  *thAt<0x122, uint16_t>(dst) = *thAt<0x122, uint16_t>(this);
  *thAt<0x124, uint16_t>(dst) = *thAt<0x124, uint16_t>(this);
  *thAt<0x126, uint16_t>(dst) = *thAt<0x126, uint16_t>(this);
  *thAt<0x12c, uint16_t>(dst) = *thAt<0x12c, uint16_t>(this);
  *thAt<0x12e, uint16_t>(dst) = *thAt<0x12e, uint16_t>(this);
  *thAt<0x130, uint16_t>(dst) = *thAt<0x130, uint16_t>(this);
  *thAt<0x132, uint16_t>(dst) = *thAt<0x132, uint16_t>(this);
  *thAt<0x138, uint16_t>(dst) = *thAt<0x138, uint16_t>(this);
  *thAt<0x13a, uint16_t>(dst) = *thAt<0x13a, uint16_t>(this);
  *thAt<0x13c, uint16_t>(dst) = *thAt<0x13c, uint16_t>(this);
  *thAt<0x13e, uint16_t>(dst) = *thAt<0x13e, uint16_t>(this);
  *thAt<0x144, uint16_t>(dst) = *thAt<0x144, uint16_t>(this);
  *thAt<0x146, uint16_t>(dst) = *thAt<0x146, uint16_t>(this);
  *thAt<0x148, uint16_t>(dst) = *thAt<0x148, uint16_t>(this);
  *thAt<0x14a, uint16_t>(dst) = *thAt<0x14a, uint16_t>(this);
  *thAt<0x150, uint16_t>(dst) = *thAt<0x150, uint16_t>(this);
  *thAt<0x152, uint16_t>(dst) = *thAt<0x152, uint16_t>(this);
  *thAt<0x154, uint16_t>(dst) = *thAt<0x154, uint16_t>(this);
  *thAt<0x156, uint16_t>(dst) = *thAt<0x156, uint16_t>(this);
  *thAt<0xe0, uint8_t>(dst) = *thAt<0xe0, uint8_t>(this);
  *thAt<0xdf, uint8_t>(dst) = *thAt<0xdf, uint8_t>(this);
  *thAt<0x158, uint32_t>(dst) = *thAt<0x158, uint32_t>(this);
  // 原库在此调用 Ogre::FixedString::operator= (0x15c / 0x160) 做驻留计数; 重建版把
  // 这两个槽建模为 32 位字 (f015c_u32 / f0160_u32), 8 字节 FixedString 放不进去,
  // 按整字拷贝表达, 已在 REPORT 登记为已知偏差.
  *thAt<0x15c, uint32_t>(dst) = *thAt<0x15c, uint32_t>(this);
  *thAt<0x160, uint32_t>(dst) = *thAt<0x160, uint32_t>(this);
  *thAt<0x168, uint32_t>(dst) = *thAt<0x168, uint32_t>(this);
  return;
}

void Texture::CopyNineSquareUV(Texture* p1)
{
  uintptr_t src = (uintptr_t)this;
  uintptr_t dst = (uintptr_t)p1;
  int16_t s1 = *reinterpret_cast<int16_t *>(src + 0xe8);
  int16_t s2 = *reinterpret_cast<int16_t *>(src + 0xea);
  int16_t s3 = static_cast<int16_t>(s1 * 2);
  int16_t s5 = static_cast<int16_t>(s2 * 2);
  *reinterpret_cast<uint32_t *>(dst + 0xc0) = *reinterpret_cast<uint32_t *>(src + 0xc0);
  *reinterpret_cast<uint32_t *>(dst + 0xc4) = *reinterpret_cast<uint32_t *>(src + 0xc4);
  *reinterpret_cast<uint32_t *>(dst + 200) = *reinterpret_cast<uint32_t *>(src + 200);
  *reinterpret_cast<uint32_t *>(dst + 0xcc) = *reinterpret_cast<uint32_t *>(src + 0xcc);
  *reinterpret_cast<uint16_t *>(dst + 0x154) = *reinterpret_cast<uint16_t *>(src + 0x154);
  *reinterpret_cast<uint16_t *>(dst + 0x156) = *reinterpret_cast<uint16_t *>(src + 0x156);
  *reinterpret_cast<uint16_t *>(dst + 0xe4) = *reinterpret_cast<uint16_t *>(src + 0xc0);
  *reinterpret_cast<int16_t *>(dst + 0xe6) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4));
  *reinterpret_cast<int16_t *>(dst + 0xe8) = s1;
  *reinterpret_cast<int16_t *>(dst + 0xea) = s2;
  *reinterpret_cast<int16_t *>(dst + 0xf0) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc0)) + s1;
  *reinterpret_cast<int16_t *>(dst + 0xf2) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4));
  *reinterpret_cast<int16_t *>(dst + 0xf4) = s1;
  *reinterpret_cast<int16_t *>(dst + 0xf6) = s2;
  *reinterpret_cast<int16_t *>(dst + 0xfc) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc0)) + s3;
  *reinterpret_cast<int16_t *>(dst + 0xfe) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4));
  *reinterpret_cast<int16_t *>(dst + 0x100) = s1;
  *reinterpret_cast<int16_t *>(dst + 0x102) = s2;
  *reinterpret_cast<uint16_t *>(dst + 0x108) = *reinterpret_cast<uint16_t *>(src + 0xc0);
  *reinterpret_cast<int16_t *>(dst + 0x10a) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4)) + s2;
  *reinterpret_cast<int16_t *>(dst + 0x10c) = s1;
  *reinterpret_cast<int16_t *>(dst + 0x10e) = s2;
  *reinterpret_cast<int16_t *>(dst + 0x114) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc0)) + s1;
  *reinterpret_cast<int16_t *>(dst + 0x116) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4)) + s2;
  *reinterpret_cast<int16_t *>(dst + 0x118) = s1;
  *reinterpret_cast<int16_t *>(dst + 0x11a) = s2;
  *reinterpret_cast<int16_t *>(dst + 0x120) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc0)) + s3;
  *reinterpret_cast<int16_t *>(dst + 0x122) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4)) + s2;
  *reinterpret_cast<int16_t *>(dst + 0x124) = s1;
  *reinterpret_cast<int16_t *>(dst + 0x126) = s2;
  *reinterpret_cast<uint16_t *>(dst + 300) = *reinterpret_cast<uint16_t *>(src + 0xc0);
  *reinterpret_cast<int16_t *>(dst + 0x12e) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4)) + s5;
  *reinterpret_cast<int16_t *>(dst + 0x130) = s1;
  *reinterpret_cast<int16_t *>(dst + 0x132) = s2;
  *reinterpret_cast<int16_t *>(dst + 0x138) = s1 + static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc0));
  *reinterpret_cast<int16_t *>(dst + 0x13a) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4)) + s5;
  *reinterpret_cast<int16_t *>(dst + 0x13c) = s1;
  *reinterpret_cast<int16_t *>(dst + 0x13e) = s2;
  *reinterpret_cast<int16_t *>(dst + 0x144) = static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc0)) + s3;
  *reinterpret_cast<int16_t *>(dst + 0x146) = s5 + static_cast<int16_t>(*reinterpret_cast<uint32_t *>(src + 0xc4));
  *reinterpret_cast<int16_t *>(dst + 0x148) = s1;
  *reinterpret_cast<int16_t *>(dst + 0x14a) = s2;
  *reinterpret_cast<int16_t *>(dst + 0x150) = s1;
  *reinterpret_cast<int16_t *>(dst + 0x152) = s2;
}

// ---- DrawAsBackDrop @ 00f3fed0 ----
void Texture::DrawAsBackDrop()
{
  int32_t screenParam = 0;
  FrameManager *const frameMgr = static_cast<FrameManager *>(g_pFrameMgr);
  uint32_t const blendFlags = *thAt<0xb4, uint32_t>(this);
  uint32_t const leftRaw = *thAt<0x2c, uint32_t>(this);
  uint32_t const rightRaw = *thAt<0x34, uint32_t>(this);
  if ((blendFlags & 0x10u) != 0u && frameMgr != nullptr &&
      static_cast<int32_t>(frameMgr->f0008_u32) ==
          static_cast<int32_t>(rightRaw - leftRaw)) {
    Ogre::Root *const root = Ogre::Root::getSingleton();
    if (root != nullptr) {
      screenParam = root->getScreenParam();
    }
  }
  Ogre::UIRenderer *const renderer =
      reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
  renderer->BeginDraw(
      reinterpret_cast<void *>(static_cast<uintptr_t>(*thAt<0xa0, uint32_t>(this))),
      static_cast<Ogre::BlendModeType>(*thAt<0xa8, uint32_t>(this)), nullptr, 0.0f,
      static_cast<int>(blendFlags),
      static_cast<int>(static_cast<int16_t>(*thAt<0xd6, uint16_t>(this))));
  int32_t const left = static_cast<int32_t>(leftRaw);
  int32_t const top = static_cast<int32_t>(*thAt<0x30, uint32_t>(this));
  int32_t const right = static_cast<int32_t>(rightRaw);
  int32_t const bottom = static_cast<int32_t>(*thAt<0x38, uint32_t>(this));
  float const x = static_cast<float>(left) - static_cast<float>(screenParam);
  float const y = static_cast<float>(top);
  float const w = static_cast<float>(right - left) +
                  static_cast<float>(screenParam << 1);
  float const h = static_cast<float>(bottom - top);
  TextureUV uv;
  uv.v[0] = static_cast<int16_t>(static_cast<uint16_t>(*thAt<0xc0, uint32_t>(this)));
  uv.v[1] = static_cast<int16_t>(static_cast<uint16_t>(*thAt<0xc4, uint32_t>(this)));
  uint16_t const edgeUv = *thAt<0xe2, uint16_t>(this);
  uv.v[2] = static_cast<int16_t>(edgeUv);
  uv.v[3] = static_cast<int16_t>(edgeUv);
  uv.v[4] = 0;
  uv.v[5] = 0;
  AddDrawRect(x, y, w, h, *thAt<0xb0, uint32_t>(this), uv, 0u, true);
  renderer->EndDraw();
  return;
}

void Texture::DrawAsCenter()
{
  auto_00f40b70((int)((uintptr_t)this));
}

void Texture::DrawAsFlat()
{
  auto_00f41550((int)((uintptr_t)this));
}

void Texture::DrawAsHeight()
{
  auto_00f41078((int)((uintptr_t)this));
}

void Texture::DrawAsNineSquare()
{
  auto_00f3fff0((int)((uintptr_t)this));
}

void Texture::DrawAsNineSquareCenter()
{
  auto_00f40498((int)((uintptr_t)this));
}

void Texture::DrawAsRotate(TEXTURE_DRAW_TYPE arg0)
{
  auto_00f426e8((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void Texture::DrawBaseTriangle(Ogre::Vector2* arg0, Ogre::Vector2* arg1, int arg2, float arg3)
{
  auto_00f4168c((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

namespace {

/* 角度倾斜系数: deg = atan(ratio) 转度, 按 (angle * deg) 或 (deg - angle * deg) 缩放后再转弧度求 tan. */
float textureSkewTan(float ratio, float angle, bool oneMinus)
{
  float const deg =
      static_cast<float>(std::atan(static_cast<double>(ratio))) * rb_asf(0x42652ee1u);
  float const scaled = oneMinus ? (deg - angle * deg) : (angle * deg);
  float const rad = scaled * rb_asf(0x3c8efa35u);
  return static_cast<float>(std::tan(static_cast<double>(rad)));
}

/* 按方向编号 (param3 - 1) 生成三个顶点的 (x,y) 浮点对: v0 固定为 (x,y). */
void textureFillTriangle(float *out, float x, float y, float w, float h, float angle, int idx)
{
  bool const ratioWH = (idx == 0 || idx == 3 || idx == 4 || idx == 7);
  bool const oneMinus = (idx & 1) != 0;
  float const ratio = ratioWH ? (w / h) : (h / w);
  float const t = textureSkewTan(ratio, angle, oneMinus);
  float vx1 = x;
  float vy1 = y;
  float vx2 = x;
  float vy2 = y;
  switch (idx) {
    case 0:
      vy1 = y - h;
      vx2 = x - h * t;
      vy2 = y - h;
      break;
    case 1:
      vx1 = x - w;
      vy1 = y - h;
      vx2 = x - w;
      vy2 = y - w * t;
      break;
    case 2:
      vx1 = x - w;
      vx2 = x - w;
      vy2 = y + w * t;
      break;
    case 3:
      vx1 = x - w;
      vy1 = y + h;
      vx2 = x - h * t;
      vy2 = y + h;
      break;
    case 4:
      vy1 = y + h;
      vx2 = x + h * t;
      vy2 = y + h;
      break;
    case 5:
      vx1 = x + w;
      vy1 = y + h;
      vx2 = x + w;
      vy2 = y + w * t;
      break;
    case 6:
      vx1 = x + w;
      vx2 = x + w;
      vy2 = y - w * t;
      break;
    case 7:
      vx1 = x + w;
      vy1 = y - h;
      vx2 = x + h * t;
      vy2 = y - h;
      break;
    default:
      break;
  }
  out[0] = x;
  out[1] = y;
  out[2] = vx1;
  out[3] = vy1;
  out[4] = vx2;
  out[5] = vy2;
}

}

// ---- DrawBaseTriangleReverse @ 00f41ec8 ----
void Texture::DrawBaseTriangleReverse(Ogre::Vector2 *arg1, Ogre::Vector2 *arg2, int arg3,
                                      float arg4)
{
  if (arg1 == 0 || arg2 == 0) {
    return;
  }
  int32_t const left = *thAt<0x2c, int32_t>(this);
  int32_t const top = *thAt<0x30, int32_t>(this);
  int32_t const right = *thAt<0x34, int32_t>(this);
  int32_t const bottom = *thAt<0x38, int32_t>(this);
  float w = static_cast<float>(right - left);
  float h = static_cast<float>(bottom - top);
  float uSize = static_cast<float>(*thAt<0xc8, int32_t>(this));
  float vSize = static_cast<float>(*thAt<0xcc, int32_t>(this));
  float u0 = static_cast<float>(*thAt<0xc0, int32_t>(this));
  float v0 = static_cast<float>(*thAt<0xc4, int32_t>(this));
  float x0 = static_cast<float>(left);
  float y0 = static_cast<float>(top);
  if (static_cast<int16_t>(*thAt<0x154, uint16_t>(this)) == 7) {
    w *= 0.5f;
    h *= 0.5f;
    x0 += w;
    y0 += h;
    uSize *= 0.5f;
    vSize *= 0.5f;
    u0 += uSize;
    v0 += vSize;
  }
  int const idx = arg3 - 1;
  if (idx < 0 || idx > 7) {
    return;
  }
  float *const outPos = reinterpret_cast<float *>(arg1);
  float *const outUv = reinterpret_cast<float *>(arg2);
  textureFillTriangle(outPos, x0, y0, w, h, arg4, idx);
  textureFillTriangle(outUv, u0, v0, uSize, vSize, arg4, idx);
  Ogre::UIRenderer *const renderer =
      reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
  renderer->StretchTriangle(
      *reinterpret_cast<Ogre::Vector2 *>(outPos + 4),
      *reinterpret_cast<Ogre::Vector2 *>(outUv + 4),
      *reinterpret_cast<Ogre::Vector2 *>(outPos),
      *reinterpret_cast<Ogre::Vector2 *>(outUv),
      *reinterpret_cast<Ogre::Vector2 *>(outPos + 2),
      *reinterpret_cast<Ogre::Vector2 *>(outUv + 2), 0xffffffffu);
  return;
}

void Texture::FixedNineSquareUVOffset(int a1, int a2)
{
  /* 原库取 +0x154 的 short 减 2 后的无符号值 (0..3) 查跳转表 (表元 0x19/0x58/0x02/0x19):
     2 → +0xf0/+0x114/+0x138 三连; 1 → +0x108/+0x114/+0x120 三连;
     0 或 3 → +0xe4 起步长 0xc 共 9 个 (到 +0x144).
     每个偏移都按 TextureUV& 调 FixedUVOffset(this+偏移, a1, a2). */
  const unsigned int sel = static_cast<unsigned int>(
      static_cast<int>(*reinterpret_cast<int16_t *>(reinterpret_cast<char *>(this) + 0x154)) - 2);
  if (sel > 3u) {
    return;
  }
  char *const base = reinterpret_cast<char *>(this);
  if (sel == 2u) {
    FixedUVOffset(*reinterpret_cast<TextureUV *>(base + 0xf0), a1, a2);
    FixedUVOffset(*reinterpret_cast<TextureUV *>(base + 0x114), a1, a2);
    FixedUVOffset(*reinterpret_cast<TextureUV *>(base + 0x138), a1, a2);
    return;
  }
  if (sel == 1u) {
    FixedUVOffset(*reinterpret_cast<TextureUV *>(base + 0x108), a1, a2);
    FixedUVOffset(*reinterpret_cast<TextureUV *>(base + 0x114), a1, a2);
    FixedUVOffset(*reinterpret_cast<TextureUV *>(base + 0x120), a1, a2);
    return;
  }
  for (int off = 0xe4; off <= 0x144; off += 0x0c) {
    FixedUVOffset(*reinterpret_cast<TextureUV *>(base + off), a1, a2);
  }
  return;
}

// ---- FixedUVOffset @ 00f430c8
void Texture::FixedUVOffset(TextureUV& arg1, int arg2, int arg3)
{
  (((uint32_t *)&arg1)[1]) = ((((uint32_t *)&arg1)[1]) + arg3);
  (((uint32_t *)&arg1)[0]) = ((*(uint32_t *)&arg1) + arg2);
  return;
}

// ---- GetAngle @ 00f3efc0
undefined4 Texture::GetAngle()
{
  return (*(unsigned int *)((char *)thAt<0xd0>(this)));
}

float Texture::GetBlendAlpha()
{
  return 0.0f;
}

// ---- GetTextureHuires @ 00f3ec2c
undefined4 Texture::GetTextureHuires()
{
  return (*(unsigned int *)((char *)thAt<0xa0>(this)));
}

// ---- IsGray @ 00f3ec64
uint Texture::IsGray()
{
  return ((*(unsigned int *)((char *)thAt<0xb4>(this))) & 1);
}

// ---- MirrorHorizontally @ 00f3ed0c
void Texture::MirrorHorizontally()
{
  f0156_u16 = (((uint16_t)(((int16_t)f0156_u16) != 4)) * 4);
  return;
}

// ---- MirrorVertically @ 00f3ed20
void Texture::MirrorVertically()
{
  uint16_t uVar1 = 0;
  if ((((int16_t)f0156_u16) == 5))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = 5;
  }
  f0156_u16 = uVar1;
  return;
}

void Texture::ReleaseTexture(char const* arg1)
{
  if (arg1 != 0 && *arg1 != '\0') {
    Ogre::UIRenderer *const renderer =
        reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
    renderer->destroyUIByPath(arg1);
  }
}

// ---- Rotate180 @ 00f3ecd4
void Texture::Rotate180()
{
  uint16_t uVar1 = 0;
  uVar1 = f0156_u16;
  if ((uVar1 < 4))
  {
    uVar1 = ((uVar1 + 2) & 3);
  }
  f0156_u16 = uVar1;
  return;
}

// ---- Rotate270 @ 00f3ecf0
void Texture::Rotate270()
{
  uint16_t uVar1 = 0;
  uVar1 = f0156_u16;
  if ((uVar1 < 4))
  {
    uVar1 = ((uVar1 + 3) & 3);
  }
  f0156_u16 = uVar1;
  return;
}

// ---- Rotate90 @ 00f3ecb8
void Texture::Rotate90()
{
  uint16_t uVar1 = 0;
  uVar1 = f0156_u16;
  if ((uVar1 < 4))
  {
    uVar1 = ((uVar1 + 1) & 3);
  }
  f0156_u16 = uVar1;
  return;
}

// ---- SetAngle @ 00f3efb4
void Texture::SetAngle(float arg1, int arg2)
{
  f00d0_u32 = rb_fb(arg1);
  f00d4_u16 = arg2;
  return;
}

void Texture::SetBlendAlpha(float arg1)
{
  /* 原库: FloatToInt(alpha * 255.0f), FloatToInt(x) = (int)(x + 0.5f), 结果只留低 8 位. */
  *thAt<0xb3, unsigned char>(this) =
      static_cast<unsigned char>(static_cast<int>(arg1 * 255.0f + 0.5f));
  return;
}

// ---- SetBlendMode @ 00f3e9e8
void Texture::SetBlendMode(Ogre::BlendModeType arg1)
{
  f00a8_u32 = arg1;
  return;
}

// ---- SetCentral @ 00f3efe8 ----
void Texture::SetCentral()
{
  /* 图像尺寸 (+0xb8/+0xbc) 与控件尺寸 (GetWidth/GetHeight) 的比值比较;
   * 两条分支分别按宽高比换算另一维, 再把四元 UV 交给 SetTexUV. */
  int32_t const imageW = static_cast<int32_t>(f00b8_u32);
  int32_t const imageH = static_cast<int32_t>(f00bc_u32);
  int32_t const frameW = static_cast<int32_t>(GetWidth());
  int32_t const frameH = static_cast<int32_t>(GetHeight());
  if (!((0 < imageW) && (0 < imageH) && (0 < frameW) && (0 < frameH))) {
    return;
  }
  double const imageWd = static_cast<double>(imageW);
  double const imageHd = static_cast<double>(imageH);
  double const frameRatio = static_cast<double>(frameW) / static_cast<double>(frameH);
  if (!((imageWd / imageHd) > frameRatio)) {
    int32_t const fitH = static_cast<int32_t>(imageWd / frameRatio);
    SetTexUV(0, (imageH - fitH) / 2, 0, fitH);
  } else {
    int32_t const fitW = static_cast<int32_t>(imageHd * frameRatio);
    SetTexUV((imageW - fitW) / 2, 0, fitW, 0);
  }
}

// ---- SetColor @ 0x00f3ec34 ----
void Texture::SetColor(int p2, int p3, int p4, int p5)
{
  unsigned char *c = reinterpret_cast<unsigned char *>(&f00b0_u32);
  c[0] = (unsigned char)p4;
  c[1] = (unsigned char)p3;
  c[2] = (unsigned char)p2;
  c[3] = (unsigned char)p5;
}

// ---- SetDrawType @ 00f4307c
void Texture::SetDrawType(int arg1)
{
  f0154_u16 = arg1;
  return;
}

// ---- SetGray @ 00f3ec4c
void Texture::SetGray(bool arg1)
{
  uint32_t uVar1 = 0;
  if ((arg1 == 0))
  {
    uVar1 = (f00b4_u32 & 0xfffffffeU);
  }
  else
  {
    uVar1 = (f00b4_u32 | 1);
  }
  f00b4_u32 = uVar1;
  return;
}

// ---- SetMaskColor @ 00f3f3f0
void Texture::SetMaskColor(unsigned int arg1)
{
  f00ac_u32 = arg1;
  return;
}

// ---- SetModAlpha @ 00f3eca0
void Texture::SetModAlpha(bool arg1)
{
  uint32_t uVar1 = 0;
  if ((arg1 == 0))
  {
    uVar1 = (f00b4_u32 & 0xfffffffdU);
  }
  else
  {
    uVar1 = (f00b4_u32 | 2);
  }
  f00b4_u32 = uVar1;
  return;
}

// ---- SetOverlay @ 00f3ec88
void Texture::SetOverlay(bool arg1)
{
  uint32_t uVar1 = 0;
  if ((arg1 == 0))
  {
    uVar1 = (f00b4_u32 & 0xfffffff7U);
  }
  else
  {
    uVar1 = (f00b4_u32 | 8);
  }
  f00b4_u32 = uVar1;
  return;
}

// ---- SetProgressValue @ 00f41684
void Texture::SetProgressValue(float arg1)
{
  f0168_u32 = rb_fb(arg1);
  return;
}

// ---- SetStretchFullscreen @ 00f3ec70
void Texture::SetStretchFullscreen(bool arg1)
{
  uint32_t uVar1 = 0;
  if ((arg1 == 0))
  {
    uVar1 = (f00b4_u32 & 0xffffffefU);
  }
  else
  {
    uVar1 = (f00b4_u32 | 0x10);
  }
  f00b4_u32 = uVar1;
  return;
}

void Texture::SetTexRelUV(float a1, float a2)
{
  /* 原库把 (0, 0, a1, a2) 转给四参重载 (其本身为空). */
  SetTexRelUV(0.0f, 0.0f, a1, a2);
  return;
}

void Texture::SetTexRelUV(float, float, float, float)
{
  /* 原库为空 (bx lr). */
  return;
}

void Texture::SetTexUV(char const*)
{
}

// ---- SetTexUV @ 00f3efd0
void Texture::SetTexUV(int arg1, int arg2, int arg3, int arg4)
{
  /* 四元组 UV 直接落到 +0xc0..+0xcc. */
  f00c0_u32 = static_cast<unsigned int>(arg1);
  f00c4_u32 = static_cast<unsigned int>(arg2);
  f00c8_u32 = static_cast<unsigned int>(arg3);
  f00cc_u32 = static_cast<unsigned int>(arg4);
  return;
}

void Texture::SetTexture(Ogre::Resource*)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- SetTexture @ 00f3ed38 ----
void Texture::SetTexture(char const *arg1, bool arg2, bool arg3)
{
  Ogre::UIRenderer *const renderer =
      reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
  if (arg1 == 0 || *arg1 == '\0') {
    renderer->ReleaseUIRes(
        reinterpret_cast<void *>(static_cast<uintptr_t>(*thAt<0xa0, uint32_t>(this))));
    *thAt<0xa0, uint32_t>(this) = static_cast<uint32_t>(renderer->GetNullTexture());
    return;
  }
  uint32_t const oldRes = *thAt<0xa0, uint32_t>(this);
  int *const newRes = renderer->CreateTexture(
      arg1, reinterpret_cast<int *>(thAt<0xb8>(this)),
      reinterpret_cast<int *>(thAt<0xbc>(this)), true, false, arg3);
  *thAt<0xa0, uint32_t>(this) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newRes));
  renderer->ReleaseUIRes(reinterpret_cast<void *>(static_cast<uintptr_t>(oldRes)));
  if (arg2) {
    *thAt<0xc0, uint32_t>(this) = 0;
    *thAt<0xc4, uint32_t>(this) = 0;
    *thAt<0xc8, uint32_t>(this) = 0;
    *thAt<0xcc, uint32_t>(this) = 0;
  }
  return;
}

// ---- SetTextureCentrally @ 00f3f0b8 ----
void Texture::SetTextureCentrally(char const *arg1, bool)
{
  // 原库按 (图, 不居中, 不重建) 装载后, 再把自己设成居中.
  SetTexture(arg1, false, false);
  SetCentral();
  return;
}

void Texture::SetTextureHuires(void* arg1)
{
  if (arg1 != 0) {
    Ogre::UIRenderer *const renderer =
        reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
    renderer->AddRef(arg1);
  }
  if (f00a0_u32 != 0) {
    Ogre::UIRenderer *const renderer =
        reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
    renderer->ReleaseUIRes(reinterpret_cast<void *>(static_cast<uintptr_t>(f00a0_u32)));
  }
  f00a0_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
}

void Texture::SetTextureHuiresXml(char const* arg0)
{
  auto_00f3ea4c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

void Texture::SetTextureMainlandOrOverseas(char const* arg0, char const* arg1)
{
  auto_00f3eddc((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1));
}

// ---- SetTextureOriginally @ 00f3edd0 ----
void Texture::SetTextureOriginally(char const *arg1)
{
  // 原库按 (原图, 不居中, 不重建) 装载纹理.
  SetTexture(arg1, true, false);
  return;
}

void Texture::SetTextureTemplate(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00f42e4c((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

// ---- SetUVAnimation @ 00f3e9f0
void Texture::SetUVAnimation(int arg1, bool arg2)
{
  f00dc_u8 = 1;
  f0029_u8 = 1;
  f00dd_u8 = arg2;
  f016c_u32 = arg1;
  f0170_u32 = 0;
  return;
}

// ---- StartAlphaAmin @ 00f4309c ----
void Texture::StartAlphaAmin(float arg1)
{
  // 原库把混合透明度拉满, 置三处动画标记, 并记录 +0x158 的终止值.
  SetBlendAlpha(1.0f);
  *thAt<0xdf, unsigned char>(this) = 1;
  *thAt<0x29, unsigned char>(this) = 1;
  *thAt<0xde, unsigned char>(this) = 1;
  *thAt<0x158, float>(this) = arg1;
  return;
}

// ---- StopAlphaAmin @ 00f430c0
void Texture::StopAlphaAmin()
{
  f00df_u8 = 0;
  return;
}

void Texture::StopUVAnim()
{
  f00dc_u8 = 0;
  DrawShow(false);
  return;
}

// ---- getRelHeight @ 00f3f0f0
undefined4 Texture::getRelHeight()
{
  return (*(unsigned int *)((char *)thAt<0xbc>(this)));
}

// ---- getRelWidth @ 00f3f0e8
undefined4 Texture::getRelWidth()
{
  return (*(unsigned int *)((char *)thAt<0xb8>(this)));
}

void Texture::setMask(Ogre::Resource* arg1)
{
  if (arg1 == 0) {
    return;
  }
  uint32_t const oldMask = f00a4_u32;
  Ogre::UIRenderer *const renderer =
      reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
  int outA;
  int outB;
  int const handle = renderer->AddTextureRes(arg1->getResourceName().c_str(),
      reinterpret_cast<Ogre::Texture *>(arg1), &outA, &outB, 0);
  f00a4_u32 = static_cast<uint32_t>(handle);
  renderer->ReleaseUIRes(reinterpret_cast<void *>(static_cast<uintptr_t>(oldMask)));
}

void Texture::setMask(char const* arg1)
{
  if (arg1 == 0 || *arg1 == '\0') {
    return;
  }
  uint32_t const oldMask = f00a4_u32;
  Ogre::UIRenderer *const renderer =
      reinterpret_cast<Ogre::UIRenderer *>(static_cast<uintptr_t>(iRam020e2900));
  int outW;
  int outH;
  int *const mask = renderer->CreateTexture(arg1, &outW, &outH, true, false, false);
  f00a4_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mask));
  renderer->ReleaseUIRes(reinterpret_cast<void *>(static_cast<uintptr_t>(oldMask)));
}

// ---- setUvType @ 00f43084
void Texture::setUvType(int arg1)
{
  f0156_u16 = arg1;
  return;
}

static_assert(sizeof(Texture_layout32) == 376, "sizeof mismatch for Texture");
static_assert(offsetof(Texture_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(Texture_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Texture_layout32, f003c_u16) == 60, "offset mismatch");
static_assert(offsetof(Texture_layout32, f003e_u16) == 62, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0040_u16) == 64, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0042_u16) == 66, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0044_u16) == 68, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0046_u16) == 70, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0048_u16) == 72, "offset mismatch");
static_assert(offsetof(Texture_layout32, f004a_u16) == 74, "offset mismatch");
static_assert(offsetof(Texture_layout32, f004c_u16) == 76, "offset mismatch");
static_assert(offsetof(Texture_layout32, f004e_u16) == 78, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0050_u16) == 80, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0052_u16) == 82, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0054_u16) == 84, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00d4_u16) == 212, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00d6_u16) == 214, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00d8_u16) == 216, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00da_u16) == 218, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00dc_u8) == 220, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00dd_u8) == 221, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00de_u8) == 222, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00df_u8) == 223, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00e0_u8) == 224, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00e2_u16) == 226, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00e4_u16) == 228, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00e6_u16) == 230, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00e8_u16) == 232, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00ea_u16) == 234, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00ec_u16) == 236, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00ee_u16) == 238, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00f0_u16) == 240, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00f2_u16) == 242, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00f4_u16) == 244, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00f6_u16) == 246, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00f8_u16) == 248, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00fa_u16) == 250, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00fc_u16) == 252, "offset mismatch");
static_assert(offsetof(Texture_layout32, f00fe_u16) == 254, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0100_u16) == 256, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0102_u16) == 258, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0104_u16) == 260, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0106_u16) == 262, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0108_u16) == 264, "offset mismatch");
static_assert(offsetof(Texture_layout32, f010a_u16) == 266, "offset mismatch");
static_assert(offsetof(Texture_layout32, f010c_u16) == 268, "offset mismatch");
static_assert(offsetof(Texture_layout32, f010e_u16) == 270, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0110_u16) == 272, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0112_u16) == 274, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0114_u16) == 276, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0116_u16) == 278, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0118_u16) == 280, "offset mismatch");
static_assert(offsetof(Texture_layout32, f011a_u16) == 282, "offset mismatch");
static_assert(offsetof(Texture_layout32, f011c_u16) == 284, "offset mismatch");
static_assert(offsetof(Texture_layout32, f011e_u16) == 286, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0120_u16) == 288, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0122_u16) == 290, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0124_u16) == 292, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0126_u16) == 294, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0128_u16) == 296, "offset mismatch");
static_assert(offsetof(Texture_layout32, f012a_u16) == 298, "offset mismatch");
static_assert(offsetof(Texture_layout32, f012c_u16) == 300, "offset mismatch");
static_assert(offsetof(Texture_layout32, f012e_u16) == 302, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0130_u16) == 304, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0132_u16) == 306, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0134_u16) == 308, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0136_u16) == 310, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0138_u16) == 312, "offset mismatch");
static_assert(offsetof(Texture_layout32, f013a_u16) == 314, "offset mismatch");
static_assert(offsetof(Texture_layout32, f013c_u16) == 316, "offset mismatch");
static_assert(offsetof(Texture_layout32, f013e_u16) == 318, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0140_u16) == 320, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0142_u16) == 322, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0144_u16) == 324, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0146_u16) == 326, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0148_u16) == 328, "offset mismatch");
static_assert(offsetof(Texture_layout32, f014a_u16) == 330, "offset mismatch");
static_assert(offsetof(Texture_layout32, f014c_u16) == 332, "offset mismatch");
static_assert(offsetof(Texture_layout32, f014e_u16) == 334, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0150_u16) == 336, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0152_u16) == 338, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0154_u16) == 340, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0156_u16) == 342, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0158_f32) == 344, "offset mismatch");
static_assert(offsetof(Texture_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(Texture_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Texture_layout32, f0174_f32) == 372, "offset mismatch");


static void auto_00f3f3f8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, short *param_7, uint param_8, char param_9){
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int iStack_74;
  int iStack_64;
  int iStack_58;
  int iStack_44;
  
  iVar14 = iRam00f3f7ac + 0xf3f418;
  if (param_9 == '\0') {
    iVar20 = (intptr_t)param_7[2];
    uVar4 = func_0x01885094(iVar20);
    iVar5 = func_0x018854f8(param_4,uVar4);
    iVar22 = (intptr_t)param_7[3];
    if (iVar5 != 0) {
      uVar12 = func_0x01885094(iVar22);
      iVar5 = func_0x018854f8(param_5,uVar12);
      if (iVar5 != 0) {
        iStack_74 = (intptr_t)*param_7;
        if ((intptr_t)(param_8 << 0x1f) < 0) {
          iVar5 = func_0x0188556c(param_4);
          iStack_74 = iStack_74 + (iVar20 - iVar5);
        }
        else {
          iVar5 = func_0x0188556c(param_4);
        }
        iVar20 = (intptr_t)param_7[1];
        if ((intptr_t)(param_8 << 0x1e) < 0) {
          iVar18 = func_0x0188556c(param_5);
          iVar20 = iVar20 + (iVar22 - iVar18);
        }
        else {
          iVar18 = func_0x0188556c(param_5);
        }
        iVar22 = func_0x0188556c(param_2);
        iVar6 = func_0x0188556c(param_3);
        sVar1 = *(short *)(param_1 + 0x156);
        iVar7 = func_0x00f232b8(iVar22);
        iVar24 = func_0x00f232d0(iVar6);
        puVar16 = *(undefined4 **)(iVar14 + iRam00f3feb4);
        piVar23 = (int *)*puVar16;
        pcVar13 = *(code **)(*piVar23 + 0x80);
        iVar14 = func_0x00f232b8(iVar22 + iVar5);
        iVar22 = func_0x00f232d0(iVar6 + iVar18);
        uVar4 = func_0x01885094(iVar7);
        uVar12 = func_0x01885094(iVar24);
        uVar10 = func_0x01885094(iVar14 - iVar7);
        uVar11 = func_0x01885094(iVar22 - iVar24);
        (*pcVar13)(piVar23,uVar4,uVar12,uVar10,uVar11,param_6,iStack_74,iVar20,iVar5,iVar18,
                   (intptr_t)sVar1,0);
        func_0x00efa3e8(*puVar16);
        return;
      }
    }
    if ((iVar22 != 0) && (iVar20 != 0)) {
      func_0x018852d8(param_4,uVar4);
      iVar5 = func_0x0188556c();
      uVar4 = func_0x01885094(iVar20 * iVar5);
      func_0x01884ef8(param_4,uVar4);
      iVar20 = func_0x00f06ad4();
      iVar18 = (intptr_t)param_7[3];
      uVar4 = func_0x01885094(iVar18);
      func_0x018852d8(param_5,uVar4);
      iVar22 = func_0x0188556c();
      if ((0x800 < iVar5) || (0x800 < iVar22)) {
        func_0x00ed0994(iRam00f3feb8 + 0xf3fe6a,uRam00f3febc,2);
        uVar4 = func_0x00f06aa4(param_1);
        func_0x00ed09b4(iRam00f3fec0 + 0xf3fe7e,iVar5,iVar22,uVar4);
        iVar18 = (intptr_t)param_7[3];
      }
      uVar4 = func_0x01885094(iVar18 * iVar22);
      func_0x01884ef8(param_5,uVar4);
      iVar18 = func_0x00f06ad4();
      iStack_44 = 0;
      if (0 < iVar5) {
        do {
          if (0 < iVar22) {
            iVar6 = func_0x0188556c(param_2);
            iVar7 = func_0x0188556c(param_3);
            iVar24 = 0;
            puVar16 = *(undefined4 **)(iVar14 + iRam00f3fc54);
            do {
              iVar17 = (intptr_t)param_7[2];
              iVar15 = (intptr_t)param_7[3];
              iVar21 = iStack_44 * iVar17 + iVar6;
              sVar3 = *param_7;
              sVar2 = param_7[1];
              iVar19 = iVar24 * iVar15 + iVar7;
              sVar1 = *(short *)(param_1 + 0x156);
              iVar8 = func_0x00f232b8(iVar21);
              iVar9 = func_0x00f232d0(iVar19);
              piVar23 = (int *)*puVar16;
              pcVar13 = *(code **)(*piVar23 + 0x80);
              iVar24 = iVar24 + 1;
              iVar21 = func_0x00f232b8(iVar21 + iVar17);
              iVar19 = func_0x00f232d0(iVar19 + iVar15);
              uVar4 = func_0x01885094(iVar8);
              uVar12 = func_0x01885094(iVar9);
              uVar10 = func_0x01885094(iVar21 - iVar8);
              uVar11 = func_0x01885094(iVar19 - iVar9);
              (*pcVar13)(piVar23,uVar4,uVar12,uVar10,uVar11,param_6,(intptr_t)sVar3,(intptr_t)sVar2,iVar17,
                         iVar15,(intptr_t)sVar1,0);
              func_0x00efa3e8(*puVar16);
            } while (iVar24 != iVar22);
          }
          iStack_44 = iStack_44 + 1;
        } while (iStack_44 != iVar5);
      }
      if (0 < iVar20) {
        iStack_58 = (intptr_t)*param_7;
        if ((intptr_t)(param_8 << 0x1f) < 0) {
          iStack_58 = iStack_58 + (param_7[2] - iVar20);
        }
        if (0 < iVar22) {
          iVar6 = func_0x0188556c(param_2);
          iVar7 = func_0x0188556c(param_3);
          iVar24 = 0;
          puVar16 = *(undefined4 **)(iVar14 + iRam00f3fc54);
          do {
            iVar17 = (intptr_t)param_7[3];
            iVar21 = param_7[2] * iVar5 + iVar6;
            sVar3 = param_7[1];
            iVar19 = iVar24 * iVar17 + iVar7;
            sVar1 = *(short *)(param_1 + 0x156);
            iVar24 = iVar24 + 1;
            iVar8 = func_0x00f232b8(iVar21);
            iVar9 = func_0x00f232d0(iVar19);
            piVar23 = (int *)*puVar16;
            pcVar13 = *(code **)(*piVar23 + 0x80);
            iVar21 = func_0x00f232b8(iVar20 + iVar21);
            iVar19 = func_0x00f232d0(iVar19 + iVar17);
            uVar4 = func_0x01885094(iVar8);
            uVar12 = func_0x01885094(iVar9);
            uVar10 = func_0x01885094(iVar21 - iVar8);
            uVar11 = func_0x01885094(iVar19 - iVar9);
            (*pcVar13)(piVar23,uVar4,uVar12,uVar10,uVar11,param_6,iStack_58,(intptr_t)sVar3,iVar20,iVar17
                       ,(intptr_t)sVar1,0);
            func_0x00efa3e8(*puVar16);
          } while (iVar24 != iVar22);
        }
      }
      if (0 < iVar18) {
        iStack_58 = (intptr_t)param_7[1];
        if ((param_8 & 2) != 0) {
          iStack_58 = iStack_58 + (param_7[3] - iVar18);
        }
        if (0 < iVar5) {
          iVar6 = func_0x0188556c(param_2);
          iVar7 = func_0x0188556c(param_3);
          iVar24 = 0;
          puVar16 = *(undefined4 **)(iVar14 + iRam00f3fc54);
          do {
            iVar17 = (intptr_t)param_7[2];
            iVar21 = iVar24 * iVar17 + iVar6;
            sVar3 = *param_7;
            iVar19 = param_7[3] * iVar22 + iVar7;
            sVar1 = *(short *)(param_1 + 0x156);
            iVar24 = iVar24 + 1;
            iVar8 = func_0x00f232b8(iVar21);
            iVar9 = func_0x00f232d0(iVar19);
            piVar23 = (int *)*puVar16;
            pcVar13 = *(code **)(*piVar23 + 0x80);
            iVar21 = func_0x00f232b8(iVar21 + iVar17);
            iVar19 = func_0x00f232d0(iVar18 + iVar19);
            uVar4 = func_0x01885094(iVar8);
            uVar12 = func_0x01885094(iVar9);
            uVar10 = func_0x01885094(iVar21 - iVar8);
            uVar11 = func_0x01885094(iVar19 - iVar9);
            (*pcVar13)(piVar23,uVar4,uVar12,uVar10,uVar11,param_6,(intptr_t)sVar3,iStack_58,iVar17,iVar18
                       ,(intptr_t)sVar1,0);
            func_0x00efa3e8(*puVar16);
          } while (iVar24 != iVar5);
        }
        if (0 < iVar20) {
          iVar6 = (intptr_t)*param_7;
          if ((intptr_t)(param_8 << 0x1f) < 0) {
            iVar7 = (intptr_t)param_7[2];
            iVar6 = iVar6 + (iVar7 - iVar20);
          }
          else {
            iVar7 = (intptr_t)param_7[2];
          }
          iVar24 = (intptr_t)param_7[1];
          if ((param_8 & 2) == 0) {
            iVar8 = (intptr_t)param_7[3];
          }
          else {
            iVar8 = (intptr_t)param_7[3];
            iVar24 = iVar24 + (iVar8 - iVar18);
          }
          iVar9 = func_0x0188556c(param_2);
          iVar9 = iVar9 + iVar7 * iVar5;
          iVar5 = func_0x0188556c(param_3);
          iVar5 = iVar5 + iVar8 * iVar22;
          sVar1 = *(short *)(param_1 + 0x156);
          iVar22 = func_0x00f232b8(iVar9);
          iVar7 = func_0x00f232d0(iVar5);
          puVar16 = *(undefined4 **)(iVar14 + iRam00f3fc54);
          piVar23 = (int *)*puVar16;
          pcVar13 = *(code **)(*piVar23 + 0x80);
          iVar14 = func_0x00f232b8(iVar20 + iVar9);
          iVar5 = func_0x00f232d0(iVar18 + iVar5);
          uVar4 = func_0x01885094(iVar22);
          uVar12 = func_0x01885094(iVar7);
          uVar10 = func_0x01885094(iVar14 - iVar22);
          uVar11 = func_0x01885094(iVar5 - iVar7);
          (*pcVar13)(piVar23,uVar4,uVar12,uVar10,uVar11,param_6,iVar6,iVar24,iVar20,iVar18,
                     (intptr_t)sVar1,0);
          func_0x00efa3e8(*puVar16);
        }
      }
    }
  }
  else {
    iVar20 = (intptr_t)param_7[2];
    uVar4 = func_0x01885094(iVar20);
    iVar5 = func_0x0188550c(uVar4,param_4);
    sVar1 = param_7[3];
    if (iVar5 != 0) {
      func_0x00f3fd90();
    }
    if ((sVar1 != 0) && (iVar20 != 0)) {
      func_0x018852d8(param_4,uVar4);
      iVar5 = func_0x0188556c();
      uVar4 = func_0x01885094(iVar20 * iVar5);
      func_0x01884ef8(param_4,uVar4);
      iVar20 = func_0x00f06ad4();
      sVar1 = param_7[3];
      uVar4 = func_0x01885094((intptr_t)sVar1);
      func_0x018852d8(param_5,uVar4);
      iVar22 = func_0x0188556c();
      uVar4 = func_0x01885094(sVar1 * iVar22);
      func_0x01884ef8(param_5,uVar4);
      iVar18 = func_0x00f06ad4();
      if (0x800 < iVar5) {
        func_0x00f3fe88();
      }
      if (0x800 < iVar22) {
        func_0x00f3fe88();
      }
      iStack_64 = 0;
      if (0 < iVar5) {
        do {
          if (0 < iVar22) {
            iVar6 = 0;
            puVar16 = *(undefined4 **)(iVar14 + iRam00f3f7b0);
            do {
              piVar23 = (int *)*puVar16;
              iVar24 = (intptr_t)param_7[3];
              iVar8 = (intptr_t)param_7[2];
              iVar7 = *piVar23;
              uVar4 = func_0x01885094(iVar8 * iStack_64);
              uVar4 = func_0x01884efc(uVar4,param_2);
              uVar12 = func_0x01885094(iVar24 * iVar6);
              uVar12 = func_0x01884efc(uVar12,param_3);
              uVar10 = func_0x01885094(iVar8);
              uVar11 = func_0x01885094(iVar24);
              (**(code **)(iVar7 + 0x80))
                        (piVar23,uVar4,uVar12,uVar10,uVar11,param_6,(intptr_t)*param_7,(intptr_t)param_7[1],
                         iVar8,iVar24,(intptr_t)*(short *)(param_1 + 0x156),0);
              iVar6 = iVar6 + 1;
            } while (iVar6 != iVar22);
          }
          iStack_64 = iStack_64 + 1;
        } while (iStack_64 != iVar5);
      }
      if (0 < iVar20) {
        iStack_74 = (intptr_t)*param_7;
        if ((intptr_t)(param_8 << 0x1f) < 0) {
          iStack_74 = iStack_74 + (param_7[2] - iVar20);
        }
        if (0 < iVar22) {
          uVar4 = func_0x01885094(iVar20);
          iVar6 = 0;
          puVar16 = *(undefined4 **)(iVar14 + iRam00f3f7b0);
          do {
            piVar23 = (int *)*puVar16;
            iVar24 = (intptr_t)param_7[3];
            iVar7 = *piVar23;
            uVar12 = func_0x01885094(param_7[2] * iVar5);
            uVar12 = func_0x01884efc(uVar12,param_2);
            uVar10 = func_0x01885094(iVar24 * iVar6);
            uVar10 = func_0x01884efc(uVar10,param_3);
            uVar11 = func_0x01885094(iVar24);
            iVar6 = iVar6 + 1;
            (**(code **)(iVar7 + 0x80))
                      (piVar23,uVar12,uVar10,uVar4,uVar11,param_6,iStack_74,(intptr_t)param_7[1],iVar20,
                       iVar24,(intptr_t)*(short *)(param_1 + 0x156),0);
          } while (iVar6 != iVar22);
        }
      }
      if (0 < iVar18) {
        iStack_74 = (intptr_t)param_7[1];
        if ((param_8 & 2) != 0) {
          iStack_74 = iStack_74 + (param_7[3] - iVar18);
        }
        if (0 < iVar5) {
          uVar4 = func_0x01885094(iVar18);
          iVar6 = 0;
          puVar16 = *(undefined4 **)(iVar14 + iRam00f3f7b0);
          do {
            piVar23 = (int *)*puVar16;
            iVar24 = (intptr_t)param_7[2];
            iVar7 = *piVar23;
            uVar12 = func_0x01885094(iVar24 * iVar6);
            uVar12 = func_0x01884efc(uVar12,param_2);
            iVar6 = iVar6 + 1;
            uVar10 = func_0x01885094(param_7[3] * iVar22);
            uVar10 = func_0x01884efc(uVar10,param_3);
            uVar11 = func_0x01885094(iVar24);
            (**(code **)(iVar7 + 0x80))
                      (piVar23,uVar12,uVar10,uVar11,uVar4,param_6,(intptr_t)*param_7,iStack_74,iVar24,
                       iVar18,(intptr_t)*(short *)(param_1 + 0x156),0);
          } while (iVar6 != iVar5);
        }
        if (0 < iVar20) {
          iVar6 = (intptr_t)*param_7;
          if ((intptr_t)(param_8 << 0x1f) < 0) {
            iVar7 = (intptr_t)param_7[2];
            iVar6 = iVar6 + (iVar7 - iVar20);
          }
          else {
            iVar7 = (intptr_t)param_7[2];
          }
          iVar24 = (intptr_t)param_7[1];
          if ((param_8 & 2) == 0) {
            iVar8 = (intptr_t)param_7[3];
          }
          else {
            iVar8 = (intptr_t)param_7[3];
            iVar24 = iVar24 + (iVar8 - iVar18);
          }
          piVar23 = (int *)**(undefined4 **)(iVar14 + iRam00f3f7b0);
          iVar14 = *piVar23;
          uVar4 = func_0x01885094(iVar7 * iVar5);
          uVar4 = func_0x01884efc(uVar4,param_2);
          uVar12 = func_0x01885094(iVar8 * iVar22);
          uVar12 = func_0x01884efc(uVar12,param_3);
          uVar10 = func_0x01885094(iVar20);
          uVar11 = func_0x01885094(iVar18);
          (**(code **)(iVar14 + 0x80))
                    (piVar23,uVar4,uVar12,uVar10,uVar11,param_6,iVar6,iVar24,iVar20,iVar18,
                     (intptr_t)*(short *)(param_1 + 0x156),0);
        }
      }
    }
  }
  return;
}





static void auto_00f40b70(int param_1){
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  
  uVar3 = func_0x01885140(*(undefined4 *)**(undefined4 **)(iRam00f40cdc + 0xf40b82),
                          ((undefined4 *)**(undefined4 **)(iRam00f40cdc + 0xf40b82))[5]);
  uVar4 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x10c));
  func_0x01885140(uVar4,uVar3);
  iVar5 = func_0x00f06ad4();
  uVar4 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x118));
  func_0x01885140(uVar4,uVar3);
  iVar6 = func_0x00f06ad4();
  uVar4 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x124));
  func_0x01885140(uVar4,uVar3);
  iVar7 = func_0x00f06ad4();
  if (iVar6 == 0) {
    return;
  }
  iVar11 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x2c);
  puVar13 = *(undefined4 **)(iRam00f40ce0 + 0xf40bf8);
  (**(code **)(*(int *)*puVar13 + 0x70))
            ((int *)*puVar13,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa8),0,0,
             *(undefined4 *)(param_1 + 0xb4),(intptr_t)*(short *)(param_1 + 0xd6));
  if ((iVar5 != 0) && (iVar11 < iVar5)) {
    uVar3 = func_0x01885094(iVar11);
    piVar19 = (int *)*puVar13;
    pcVar14 = *(code **)(*piVar19 + 0x80);
    uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
    iVar6 = *(int *)(param_1 + 0x30);
    uVar8 = func_0x01885094(*(int *)(param_1 + 0x38) - iVar6);
    uVar12 = *(undefined4 *)(param_1 + 0xb0);
    sVar1 = *(short *)(param_1 + 0x108);
    sVar2 = *(short *)(param_1 + 0x10a);
    uVar9 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x10c));
    uVar10 = func_0x01885094(iVar5);
    uVar10 = func_0x018852d8(uVar3,uVar10);
    func_0x01885140(uVar9,uVar10);
    uVar9 = func_0x00f06ad4();
    uVar10 = func_0x01885094(iVar6);
    (*pcVar14)(piVar19,uVar4,uVar10,uVar3,uVar8,uVar12,(intptr_t)sVar1,(intptr_t)sVar2,uVar9,
               (intptr_t)*(short *)(param_1 + 0x10e),(intptr_t)*(short *)(param_1 + 0x156),0);
    goto code_r0x00f40cd0;
  }
  piVar19 = (int *)*puVar13;
  pcVar14 = *(code **)(*piVar19 + 0x80);
  uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
  uVar8 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
  uVar9 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x10c));
  func_0x01885140(uVar9,uVar3);
  func_0x00f06ad4();
  uVar3 = func_0x01885094();
  uVar9 = func_0x01885094(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x30));
  (*pcVar14)(piVar19,uVar4,uVar8,uVar3,uVar9,*(undefined4 *)(param_1 + 0xb0),
             (intptr_t)*(short *)(param_1 + 0x108),(intptr_t)*(short *)(param_1 + 0x10a),
             (intptr_t)*(short *)(param_1 + 0x10c),(intptr_t)*(short *)(param_1 + 0x10e),
             (intptr_t)*(short *)(param_1 + 0x156),0);
  if ((iVar11 - iVar5 < iVar7) && (iVar7 != 0)) {
    uVar3 = func_0x01885094();
    piVar19 = (int *)*puVar13;
    pcVar14 = *(code **)(*piVar19 + 0x80);
    uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
    uVar8 = func_0x01885094(iVar5);
    uVar4 = func_0x01884efc(uVar4,uVar8);
    iVar5 = *(int *)(param_1 + 0x30);
    uVar8 = func_0x01885094(*(int *)(param_1 + 0x38) - iVar5);
    uVar12 = *(undefined4 *)(param_1 + 0xb0);
    sVar1 = *(short *)(param_1 + 0x120);
    sVar2 = *(short *)(param_1 + 0x122);
    uVar9 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x124));
    uVar10 = func_0x01885094(iVar7);
    uVar10 = func_0x018852d8(uVar3,uVar10);
    func_0x01885140(uVar9,uVar10);
    uVar9 = func_0x00f06ad4();
    uVar10 = func_0x01885094(iVar5);
    (*pcVar14)(piVar19,uVar4,uVar10,uVar3,uVar8,uVar12,(intptr_t)sVar1,(intptr_t)sVar2,uVar9,
               (intptr_t)*(short *)(param_1 + 0x126),(intptr_t)*(short *)(param_1 + 0x156),0);
    goto code_r0x00f40cd0;
  }
  iVar15 = (iVar11 - iVar5) - iVar7;
  iVar11 = func_0x0188434c(iVar15,iVar6);
  if (iVar11 < 0x801) {
    if (0 < iVar11) goto code_r0x00f40da4;
  }
  else {
    func_0x00ed0994(iRam00f4106c + 0xf41054,0xba0,2);
    uVar3 = func_0x00f06aa4(param_1);
    func_0x00ed09b4(iRam00f41070 + 0xf41066,iVar11,uVar3);
code_r0x00f40da4:
    uVar3 = func_0x01885094(iVar5);
    uVar4 = func_0x01885094(iVar6);
    iVar18 = 0;
    iVar20 = 0;
    do {
      piVar19 = (int *)*puVar13;
      iVar16 = *(int *)(param_1 + 0x30);
      iVar20 = iVar20 + 1;
      iVar17 = *piVar19;
      uVar8 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
      uVar8 = func_0x01884efc(uVar8,uVar3);
      uVar9 = func_0x01885094(iVar18);
      uVar8 = func_0x01884efc(uVar8,uVar9);
      uVar9 = func_0x01885094(iVar16);
      uVar10 = func_0x01885094(*(int *)(param_1 + 0x38) - iVar16);
      (**(code **)(iVar17 + 0x80))
                (piVar19,uVar8,uVar9,uVar4,uVar10,*(undefined4 *)(param_1 + 0xb0),
                 (intptr_t)*(short *)(param_1 + 0x114),(intptr_t)*(short *)(param_1 + 0x116),
                 (intptr_t)*(short *)(param_1 + 0x118),(intptr_t)*(short *)(param_1 + 0x11a),
                 (intptr_t)*(short *)(param_1 + 0x156),0);
      iVar18 = iVar18 + iVar6;
    } while (iVar20 != iVar11);
  }
  if (0 < iVar15 - iVar11 * iVar6) {
    uVar3 = func_0x01885094();
    piVar19 = (int *)*puVar13;
    pcVar14 = *(code **)(*piVar19 + 0x80);
    uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
    uVar8 = func_0x01885094(iVar5);
    uVar4 = func_0x01884efc(uVar4,uVar8);
    uVar8 = func_0x01885094(iVar11 * iVar6);
    uVar4 = func_0x01884efc(uVar4,uVar8);
    iVar5 = *(int *)(param_1 + 0x30);
    uVar8 = func_0x01885094(*(int *)(param_1 + 0x38) - iVar5);
    uVar12 = *(undefined4 *)(param_1 + 0xb0);
    sVar1 = *(short *)(param_1 + 0x114);
    sVar2 = *(short *)(param_1 + 0x116);
    uVar9 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x118));
    uVar10 = func_0x01885094(iVar6);
    uVar10 = func_0x018852d8(uVar3,uVar10);
    func_0x01885140(uVar9,uVar10);
    uVar9 = func_0x00f06ad4();
    uVar10 = func_0x01885094(iVar5);
    (*pcVar14)(piVar19,uVar4,uVar10,uVar3,uVar8,uVar12,(intptr_t)sVar1,(intptr_t)sVar2,uVar9,
               (intptr_t)*(short *)(param_1 + 0x11a),(intptr_t)*(short *)(param_1 + 0x156),0);
  }
  piVar19 = (int *)*puVar13;
  uVar3 = func_0x01885094(iVar7);
  iVar5 = *piVar19;
  uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x34));
  uVar4 = func_0x01884ef8(uVar4,uVar3);
  iVar6 = *(int *)(param_1 + 0x30);
  uVar8 = func_0x01885094(iVar6);
  uVar9 = func_0x01885094(*(int *)(param_1 + 0x38) - iVar6);
  (**(code **)(iVar5 + 0x80))
            (piVar19,uVar4,uVar8,uVar3,uVar9,*(undefined4 *)(param_1 + 0xb0),
             (intptr_t)*(short *)(param_1 + 0x120),(intptr_t)*(short *)(param_1 + 0x122),
             (intptr_t)*(short *)(param_1 + 0x124),(intptr_t)*(short *)(param_1 + 0x126),
             (intptr_t)*(short *)(param_1 + 0x156),0);
code_r0x00f40cd0:
  (**(code **)(*(int *)*puVar13 + 0x74))();
  return;
}





static void auto_00f41550(int param_1){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  puVar13 = *(undefined4 **)(iRam00f4167c + 0xf41566);
  piVar1 = (int *)*puVar13;
  (**(code **)(*piVar1 + 0x70))
            (piVar1,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa8),0,0,
             *(undefined4 *)(param_1 + 0xb4),(intptr_t)*(short *)(param_1 + 0xd6));
  uVar2 = func_0x01885140(*(undefined4 *)**(undefined4 **)(iRam00f41680 + 0xf4158e),
                          ((undefined4 *)**(undefined4 **)(iRam00f41680 + 0xf4158e))[4]);
  uVar2 = func_0x018852d8(0x3f800000,uVar2);
  uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
  func_0x01885140(uVar3,uVar2);
  iVar4 = func_0x00f06ad4();
  uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
  func_0x01885140(uVar3,uVar2);
  iVar5 = func_0x00f06ad4();
  uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x34));
  func_0x01885140(uVar3,uVar2);
  iVar6 = func_0x00f06ad4();
  uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
  func_0x01885140(uVar3,uVar2);
  iVar7 = func_0x00f06ad4();
  iVar11 = *(int *)(param_1 + 0xb8);
  iVar12 = *(int *)(param_1 + 0xbc);
  if ((0 < *(int *)(param_1 + 200)) && (0 < *(int *)(param_1 + 0xcc))) {
    iVar11 = *(int *)(param_1 + 200);
    iVar12 = *(int *)(param_1 + 0xcc);
  }
  uVar2 = *(undefined4 *)(param_1 + 0xb0);
  uStack_2e = (undefined2)iVar12;
  uStack_32 = *(undefined2 *)(param_1 + 0xc4);
  uStack_30 = (undefined2)iVar11;
  uStack_2c = 0;
  uStack_2a = 0;
  uStack_34 = (undefined2)*(undefined4 *)(param_1 + 0xc0);
  uVar3 = func_0x01885094(iVar4);
  uVar8 = func_0x01885094(iVar5);
  uVar9 = func_0x01885094(iVar6 - iVar4);
  uVar10 = func_0x01885094(iVar7 - iVar5);
  FUN_00f3f3f8(param_1,uVar3,uVar8,uVar9,uVar10,uVar2,&uStack_34,0,0);
  (**(code **)(*(int *)*puVar13 + 0x74))();
  return;
}





static void auto_00f41078(int param_1){
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  code *pcVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar4 = func_0x01885140(*(undefined4 *)**(undefined4 **)(iRam00f412d0 + 0xf4108a),
                          ((undefined4 *)**(undefined4 **)(iRam00f412d0 + 0xf4108a))[5]);
  uVar5 = func_0x01885094((intptr_t)*(short *)(param_1 + 0xf6));
  func_0x01885140(uVar5,uVar4);
  iVar6 = func_0x00f06ad4();
  uVar5 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x11a));
  func_0x01885140(uVar5,uVar4);
  iVar7 = func_0x00f06ad4();
  uVar5 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x13e));
  func_0x01885140(uVar5,uVar4);
  iVar8 = func_0x00f06ad4();
  if (iVar7 == 0) {
    return;
  }
  iVar18 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x30);
  puVar16 = *(undefined4 **)(iRam00f412d4 + 0xf41100);
  (**(code **)(*(int *)*puVar16 + 0x70))
            ((int *)*puVar16,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa8),0,0,
             *(undefined4 *)(param_1 + 0xb4),(intptr_t)*(short *)(param_1 + 0xd6));
  if (iVar18 <= iVar6 + iVar8) {
    if (iVar6 == 0) {
      return;
    }
    uVar20 = func_0x018846f0(iVar18);
    uVar10 = (uintptr_t)((ulonglong)uVar20 >> 0x20);
    uVar21 = func_0x018846f0(iVar6);
    uVar4 = (uintptr_t)((ulonglong)uVar21 >> 0x20);
    uVar21 = func_0x01884420((intptr_t)uVar21,uVar4,(intptr_t)uVar21,uVar4);
    func_0x01884a38((intptr_t)uVar20,uVar10,(intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20));
    uVar4 = func_0x01884e50();
    piVar14 = (int *)*puVar16;
    pcVar17 = *(code **)(*piVar14 + 0x80);
    iVar6 = *(int *)(param_1 + 0x2c);
    uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
    uVar9 = func_0x01885094(*(int *)(param_1 + 0x34) - iVar6);
    uVar20 = func_0x018847cc((intptr_t)uVar20,uVar10,uRam00f412c8,uRam00f412cc);
    uVar13 = (uintptr_t)((ulonglong)uVar20 >> 0x20);
    uVar10 = func_0x01884e50((intptr_t)uVar20,uVar13);
    sVar1 = *(short *)(param_1 + 0xf0);
    sVar2 = *(short *)(param_1 + 0xf2);
    sVar3 = *(short *)(param_1 + 0xf4);
    uVar15 = *(undefined4 *)(param_1 + 0xb0);
    uVar11 = func_0x01885094((intptr_t)*(short *)(param_1 + 0xf6));
    func_0x01885140(uVar11,uVar4);
    uVar11 = func_0x00f06ad4();
    uVar12 = func_0x01885094(iVar6);
    (*pcVar17)(piVar14,uVar12,uVar5,uVar9,uVar10,uVar15,(intptr_t)sVar1,(intptr_t)sVar2,(intptr_t)sVar3,uVar11,
               (intptr_t)*(short *)(param_1 + 0x156),0);
    piVar14 = (int *)*puVar16;
    pcVar17 = *(code **)(*piVar14 + 0x80);
    iVar6 = *(int *)(param_1 + 0x2c);
    uVar21 = func_0x018846f0(*(undefined4 *)(param_1 + 0x30));
    func_0x01884420((intptr_t)uVar20,uVar13,(intptr_t)uVar21,(intptr_t)((ulonglong)uVar21 >> 0x20));
    uVar5 = func_0x01884e50();
    uVar9 = func_0x01885094(*(int *)(param_1 + 0x34) - iVar6);
    uVar10 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x13e));
    uVar11 = func_0x01884ef8(0x3f800000,uVar4);
    func_0x01885140(uVar10,uVar11);
    func_0x00f06ad4();
    uVar10 = func_0x01885094(iVar6);
    func_0x0188556c(uVar4);
    (*pcVar17)(piVar14,uVar10,uVar5,uVar9);
    goto code_r0x00f412ba;
  }
  iVar19 = (iVar18 - iVar6) - iVar8;
  iVar18 = func_0x0188434c(iVar19,iVar7);
  uVar4 = func_0x01885094(iVar19 - iVar7 * iVar18);
  uVar5 = func_0x01885094(iVar7);
  uVar9 = func_0x018852d8(uVar4,uVar5);
  piVar14 = (int *)*puVar16;
  uVar10 = func_0x01885094(iVar6);
  iVar7 = *(int *)(param_1 + 0x2c);
  iVar6 = *piVar14;
  uVar11 = func_0x01885094(iVar7);
  uVar12 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
  uVar13 = func_0x01885094(*(int *)(param_1 + 0x34) - iVar7);
  (**(code **)(iVar6 + 0x80))
            (piVar14,uVar11,uVar12,uVar13,uVar10,*(undefined4 *)(param_1 + 0xb0),
             (intptr_t)*(short *)(param_1 + 0xf0),(intptr_t)*(short *)(param_1 + 0xf2),
             (intptr_t)*(short *)(param_1 + 0xf4),(intptr_t)*(short *)(param_1 + 0xf6),
             (intptr_t)*(short *)(param_1 + 0x156),0);
  if (iVar18 < 0x801) {
    if (0 < iVar18) goto code_r0x00f41386;
  }
  else {
    func_0x00ed0994(iRam00f41540 + 0xf4152a,uRam00f41544,2);
    uVar11 = func_0x00f06aa4(param_1);
    func_0x00ed09b4(iRam00f41548 + 0xf4153c,iVar18,uVar11);
code_r0x00f41386:
    iVar6 = 0;
    do {
      piVar14 = (int *)*puVar16;
      iVar7 = *(int *)(param_1 + 0x2c);
      iVar6 = iVar6 + 1;
      iVar19 = *piVar14;
      uVar11 = func_0x01885094(iVar7);
      uVar12 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
      uVar12 = func_0x01884efc(uVar12,uVar10);
      uVar13 = func_0x01885094(*(int *)(param_1 + 0x34) - iVar7);
      (**(code **)(iVar19 + 0x80))
                (piVar14,uVar11,uVar12,uVar13,uVar5,*(undefined4 *)(param_1 + 0xb0),
                 (intptr_t)*(short *)(param_1 + 0x114),(intptr_t)*(short *)(param_1 + 0x116),
                 (intptr_t)*(short *)(param_1 + 0x118),(intptr_t)*(short *)(param_1 + 0x11a),
                 (intptr_t)*(short *)(param_1 + 0x156),0);
      uVar10 = func_0x01884efc(uVar10,uVar5);
    } while (iVar6 != iVar18);
  }
  piVar14 = (int *)*puVar16;
  iVar6 = *(int *)(param_1 + 0x2c);
  pcVar17 = *(code **)(*piVar14 + 0x80);
  uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
  uVar5 = func_0x01884efc(uVar5,uVar10);
  uVar10 = func_0x01885094(*(int *)(param_1 + 0x34) - iVar6);
  sVar1 = *(short *)(param_1 + 0x114);
  sVar2 = *(short *)(param_1 + 0x116);
  sVar3 = *(short *)(param_1 + 0x118);
  uVar12 = *(undefined4 *)(param_1 + 0xb0);
  uVar11 = func_0x01885094((intptr_t)*(short *)(param_1 + 0x11a));
  func_0x01885140(uVar11,uVar9);
  uVar9 = func_0x00f06ad4();
  uVar11 = func_0x01885094(iVar6);
  (*pcVar17)(piVar14,uVar11,uVar5,uVar10,uVar4,uVar12,(intptr_t)sVar1,(intptr_t)sVar2,(intptr_t)sVar3,uVar9,
             (intptr_t)*(short *)(param_1 + 0x156),0);
  piVar14 = (int *)*puVar16;
  iVar6 = *(int *)(param_1 + 0x2c);
  uVar4 = func_0x01885094(iVar8);
  iVar7 = *piVar14;
  uVar5 = func_0x01885094(iVar6);
  uVar9 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
  uVar9 = func_0x01884ef8(uVar9,uVar4);
  uVar10 = func_0x01885094(*(int *)(param_1 + 0x34) - iVar6);
  (**(code **)(iVar7 + 0x80))
            (piVar14,uVar5,uVar9,uVar10,uVar4,*(undefined4 *)(param_1 + 0xb0),
             (intptr_t)*(short *)(param_1 + 0x138),(intptr_t)*(short *)(param_1 + 0x13a),
             (intptr_t)*(short *)(param_1 + 0x13c),(intptr_t)*(short *)(param_1 + 0x13e),
             (intptr_t)*(short *)(param_1 + 0x156),0);
code_r0x00f412ba:
  (**(code **)(*(int *)*puVar16 + 0x74))();
  return;
}





static void auto_00f3fff0(int param_1){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  int iStack_54;
  int iStack_40;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  iVar17 = (intptr_t)*(short *)(param_1 + 0x150);
  iStack_54 = (intptr_t)*(short *)(param_1 + 0x152);
  puVar15 = *(undefined4 **)(iRam00f40104 + 0xf40012);
  piVar1 = (int *)*puVar15;
  (**(code **)(*piVar1 + 0x70))
            (piVar1,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa8),0,0,
             *(undefined4 *)(param_1 + 0xb4),(intptr_t)*(short *)(param_1 + 0xd6));
  uVar2 = func_0x01885140(*(undefined4 *)**(undefined4 **)(iRam00f40108 + 0xf40044),
                          ((undefined4 *)**(undefined4 **)(iRam00f40108 + 0xf40044))[4]);
  uVar2 = func_0x018852d8(0x3f800000,uVar2);
  uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
  func_0x01885140(uVar3,uVar2);
  iVar4 = func_0x00f06ad4();
  uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
  func_0x01885140(uVar3,uVar2);
  iVar5 = func_0x00f06ad4();
  uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x34));
  func_0x01885140(uVar3,uVar2);
  iVar6 = func_0x00f06ad4();
  uVar3 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
  func_0x01885140(uVar3,uVar2);
  iVar7 = func_0x00f06ad4();
  uVar2 = func_0x01885094(iVar6 - iVar4);
  iVar18 = iVar17 * 2;
  uVar3 = func_0x01885094(iVar18);
  uVar3 = func_0x01884ef8(uVar2,uVar3);
  iVar8 = func_0x018854f8(uVar3,0);
  if (iVar8 != 0) {
    uVar20 = func_0x018846f0(iVar6 - iVar4);
    func_0x018847cc((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam00f40490,uRam00f40494);
    iVar17 = func_0x01884da0();
    iVar18 = iVar17 << 1;
  }
  uVar3 = func_0x01885094(iVar7 - iVar5);
  iStack_40 = iStack_54 * 2;
  uVar9 = func_0x01885094(iStack_40);
  uVar9 = func_0x01884ef8(uVar3,uVar9);
  iVar8 = func_0x018854f8(uVar9,0);
  if (iVar8 != 0) {
    uVar20 = func_0x018846f0(iVar7 - iVar5);
    func_0x018847cc((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20),uRam00f40490,uRam00f40494);
    iStack_54 = func_0x01884da0();
    iStack_40 = iStack_54 << 1;
  }
  uVar9 = func_0x01885094(iVar4);
  uVar10 = func_0x01885094(iVar5);
  uVar11 = func_0x01885094(iVar17);
  uVar12 = func_0x01885094(iStack_54);
  uStack_34 = *(undefined2 *)(param_1 + 0xe4);
  uStack_32 = *(undefined2 *)(param_1 + 0xe6);
  uStack_30 = *(undefined2 *)(param_1 + 0xe8);
  uStack_2e = *(undefined2 *)(param_1 + 0xea);
  uStack_2c = *(undefined2 *)(param_1 + 0xec);
  uStack_2a = *(undefined2 *)(param_1 + 0xee);
  FUN_00f3f3f8(param_1,uVar9,uVar10,uVar11,uVar12,*(undefined4 *)(param_1 + 0xb0),&uStack_34,0,0);
  uVar13 = func_0x01885094(iVar18);
  uVar2 = func_0x01884ef8(uVar2,uVar13);
  iVar4 = func_0x01885520(uVar2,0);
  if (iVar4 != 0) {
    uVar19 = *(undefined4 *)(param_1 + 0xb0);
    uStack_34 = *(undefined2 *)(param_1 + 0xf0);
    uStack_32 = *(undefined2 *)(param_1 + 0xf2);
    uStack_30 = *(undefined2 *)(param_1 + 0xf4);
    uStack_2e = *(undefined2 *)(param_1 + 0xf6);
    uStack_2c = *(undefined2 *)(param_1 + 0xf8);
    uStack_2a = *(undefined2 *)(param_1 + 0xfa);
    uVar13 = func_0x01884efc(uVar9,uVar11);
    FUN_00f3f3f8(param_1,uVar13,uVar10,uVar2,uVar12,uVar19,&uStack_34,0,0);
  }
  uVar13 = func_0x01885094(iVar6);
  uVar13 = func_0x01884ef8(uVar13,uVar11);
  uStack_34 = *(undefined2 *)(param_1 + 0xfc);
  uStack_32 = *(undefined2 *)(param_1 + 0xfe);
  uStack_30 = *(undefined2 *)(param_1 + 0x100);
  uStack_2e = *(undefined2 *)(param_1 + 0x102);
  uStack_2c = *(undefined2 *)(param_1 + 0x104);
  uStack_2a = *(undefined2 *)(param_1 + 0x106);
  FUN_00f3f3f8(param_1,uVar13,uVar10,uVar11,uVar12,*(undefined4 *)(param_1 + 0xb0),&uStack_34,1,0);
  uVar19 = func_0x01885094(iStack_40);
  uVar3 = func_0x01884ef8(uVar3,uVar19);
  iVar4 = func_0x01885520(uVar3,0);
  if (iVar4 != 0) {
    uVar14 = *(undefined4 *)(param_1 + 0xb0);
    uStack_34 = *(undefined2 *)(param_1 + 0x108);
    uStack_32 = *(undefined2 *)(param_1 + 0x10a);
    uStack_30 = *(undefined2 *)(param_1 + 0x10c);
    uStack_2e = *(undefined2 *)(param_1 + 0x10e);
    uStack_2c = *(undefined2 *)(param_1 + 0x110);
    uStack_2a = *(undefined2 *)(param_1 + 0x112);
    uVar19 = func_0x01884efc(uVar10,uVar12);
    FUN_00f3f3f8(param_1,uVar9,uVar19,uVar11,uVar3,uVar14,&uStack_34,0,0);
  }
  iVar4 = func_0x01885520(uVar3,0);
  iVar5 = func_0x01885520(uVar2,0);
  if (iVar4 != 0) {
    if (iVar5 != 0) {
      uVar16 = *(undefined4 *)(param_1 + 0xb0);
      uStack_34 = *(undefined2 *)(param_1 + 0x114);
      uStack_32 = *(undefined2 *)(param_1 + 0x116);
      uStack_30 = *(undefined2 *)(param_1 + 0x118);
      uStack_2e = *(undefined2 *)(param_1 + 0x11a);
      uStack_2c = *(undefined2 *)(param_1 + 0x11c);
      uStack_2a = *(undefined2 *)(param_1 + 0x11e);
      uVar19 = func_0x01884efc(uVar9,uVar11);
      uVar14 = func_0x01884efc(uVar10,uVar12);
      FUN_00f3f3f8(param_1,uVar19,uVar14,uVar2,uVar3,uVar16,&uStack_34,0,0);
    }
    uVar19 = *(undefined4 *)(param_1 + 0xb0);
    uStack_34 = *(undefined2 *)(param_1 + 0x120);
    uStack_32 = *(undefined2 *)(param_1 + 0x122);
    uStack_30 = *(undefined2 *)(param_1 + 0x124);
    uStack_2e = *(undefined2 *)(param_1 + 0x126);
    uStack_2c = *(undefined2 *)(param_1 + 0x128);
    uStack_2a = *(undefined2 *)(param_1 + 0x12a);
    uVar10 = func_0x01884efc(uVar10,uVar12);
    FUN_00f3f3f8(param_1,uVar13,uVar10,uVar11,uVar3,uVar19,&uStack_34,1,0);
  }
  uVar3 = func_0x01885094(iVar7);
  uVar3 = func_0x01884ef8(uVar3,uVar12);
  uStack_34 = *(undefined2 *)(param_1 + 300);
  uStack_32 = *(undefined2 *)(param_1 + 0x12e);
  uStack_30 = *(undefined2 *)(param_1 + 0x130);
  uStack_2e = *(undefined2 *)(param_1 + 0x132);
  uStack_2c = *(undefined2 *)(param_1 + 0x134);
  uStack_2a = *(undefined2 *)(param_1 + 0x136);
  FUN_00f3f3f8(param_1,uVar9,uVar3,uVar11,uVar12,*(undefined4 *)(param_1 + 0xb0),&uStack_34,2,0);
  if (iVar5 != 0) {
    uVar10 = *(undefined4 *)(param_1 + 0xb0);
    uStack_34 = *(undefined2 *)(param_1 + 0x138);
    uStack_32 = *(undefined2 *)(param_1 + 0x13a);
    uStack_30 = *(undefined2 *)(param_1 + 0x13c);
    uStack_2e = *(undefined2 *)(param_1 + 0x13e);
    uStack_2c = *(undefined2 *)(param_1 + 0x140);
    uStack_2a = *(undefined2 *)(param_1 + 0x142);
    uVar9 = func_0x01884efc(uVar9,uVar11);
    FUN_00f3f3f8(param_1,uVar9,uVar3,uVar2,uVar12,uVar10,&uStack_34,2,0);
  }
  uStack_34 = *(undefined2 *)(param_1 + 0x144);
  uStack_32 = *(undefined2 *)(param_1 + 0x146);
  uStack_30 = *(undefined2 *)(param_1 + 0x148);
  uStack_2e = *(undefined2 *)(param_1 + 0x14a);
  uStack_2c = *(undefined2 *)(param_1 + 0x14c);
  uStack_2a = *(undefined2 *)(param_1 + 0x14e);
  FUN_00f3f3f8(param_1,uVar13,uVar3,uVar11,uVar12,*(undefined4 *)(param_1 + 0xb0),&uStack_34,3,0);
  (**(code **)(*(int *)*puVar15 + 0x74))();
  return;
}





static void auto_00f40498(int param_1){
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  code *pcVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined4 uVar32;
  int *piVar33;
  undefined8 uVar34;
  int iStack_94;
  int iStack_74;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  sVar1 = *(short *)(param_1 + 0x150);
  iStack_94 = (intptr_t)*(short *)(param_1 + 0x152);
  puVar24 = *(undefined4 **)(iRam00f405dc + 0xf404c4);
  (**(code **)(*(int *)*puVar24 + 0x70))
            ((int *)*puVar24,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa8),0,0,
             *(undefined4 *)(param_1 + 0xb4),(intptr_t)*(short *)(param_1 + 0xd6));
  uVar6 = func_0x01885140(*(undefined4 *)**(undefined4 **)(iRam00f405e0 + 0xf404ee),
                          ((undefined4 *)**(undefined4 **)(iRam00f405e0 + 0xf404ee))[4]);
  uVar6 = func_0x018852d8(0x3f800000,uVar6);
  uVar7 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
  func_0x01885140(uVar7,uVar6);
  iVar8 = func_0x00f06ad4();
  uVar7 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
  func_0x01885140(uVar7,uVar6);
  iVar9 = func_0x00f06ad4();
  uVar7 = func_0x01885094(*(undefined4 *)(param_1 + 0x34));
  func_0x01885140(uVar7,uVar6);
  iVar10 = func_0x00f06ad4();
  uVar7 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
  func_0x01885140(uVar7,uVar6);
  iVar11 = func_0x00f06ad4();
  iVar30 = (intptr_t)*(short *)(param_1 + 0x10c);
  iVar25 = (intptr_t)*(short *)(param_1 + 0x124);
  iVar26 = (intptr_t)*(short *)(param_1 + 0xf6);
  iVar27 = (intptr_t)*(short *)(param_1 + 0x13e);
  iVar29 = iVar10 - iVar8;
  iVar31 = iVar11 - iVar9;
  uVar6 = func_0x01885094(iVar29);
  iStack_74 = sVar1 * 2;
  uVar7 = func_0x01885094(iStack_74);
  uVar7 = func_0x01884ef8(uVar6,uVar7);
  iVar12 = func_0x018854f8(uVar7,0);
  if (iVar12 != 0) {
    uVar34 = func_0x018846f0(iVar29);
    func_0x018847cc((intptr_t)uVar34,(intptr_t)((ulonglong)uVar34 >> 0x20),uRam00f40b68,uRam00f40b6c);
    iStack_74 = func_0x01884da0();
    iStack_74 = iStack_74 << 1;
  }
  uVar7 = func_0x01885094(iVar31);
  uVar13 = func_0x01885094(iStack_94 << 1);
  uVar13 = func_0x01884ef8(uVar7,uVar13);
  iVar12 = func_0x018854f8(uVar13,0);
  if (iVar12 != 0) {
    uVar34 = func_0x018846f0(iVar31);
    func_0x018847cc((intptr_t)uVar34,(intptr_t)((ulonglong)uVar34 >> 0x20),uRam00f40b68,uRam00f40b6c);
    iStack_94 = func_0x01884da0();
  }
  uVar13 = func_0x01885094(iVar8);
  uVar14 = func_0x01885094(iVar9);
  uVar15 = func_0x01885094(iVar30);
  uVar16 = func_0x01885094(iVar26);
  uStack_34 = *(undefined2 *)(param_1 + 0xe4);
  uStack_32 = *(undefined2 *)(param_1 + 0xe6);
  uStack_30 = *(undefined2 *)(param_1 + 0xe8);
  uStack_2e = *(undefined2 *)(param_1 + 0xea);
  uStack_2c = *(undefined2 *)(param_1 + 0xec);
  uStack_2a = *(undefined2 *)(param_1 + 0xee);
  FUN_00f3f3f8(param_1,uVar13,uVar14,uVar15,uVar16,*(undefined4 *)(param_1 + 0xb0),&uStack_34,0,0);
  iVar28 = iVar30 + iVar8;
  sVar2 = *(short *)(param_1 + 0xf0);
  uVar32 = *(undefined4 *)(param_1 + 0xb0);
  sVar3 = *(short *)(param_1 + 0xf2);
  sVar4 = *(short *)(param_1 + 0xf4);
  sVar5 = *(short *)(param_1 + 0xf6);
  sVar1 = *(short *)(param_1 + 0x156);
  iVar12 = func_0x00f232b8(iVar28);
  iVar17 = func_0x00f232d0(iVar9);
  piVar33 = (int *)*puVar24;
  pcVar22 = *(code **)(*piVar33 + 0x80);
  iVar23 = ((iVar29 - iVar30) - iVar25) + iVar28;
  iVar29 = func_0x00f232b8(iVar23);
  iVar9 = iVar26 + iVar9;
  iVar30 = func_0x00f232d0(iVar9);
  uVar18 = func_0x01885094(iVar12);
  uVar19 = func_0x01885094(iVar17);
  uVar20 = func_0x01885094(iVar29 - iVar12);
  uVar21 = func_0x01885094(iVar30 - iVar17);
  (*pcVar22)(piVar33,uVar18,uVar19,uVar20,uVar21,uVar32,(intptr_t)sVar2,(intptr_t)sVar3,(intptr_t)sVar4,(intptr_t)sVar5,
             (intptr_t)sVar1,0);
  func_0x00efa3e8(*puVar24);
  uVar18 = func_0x01885094(iVar25);
  uVar19 = func_0x01885094(iVar10);
  uVar19 = func_0x01884ef8(uVar19,uVar18);
  uStack_34 = *(undefined2 *)(param_1 + 0xfc);
  uStack_32 = *(undefined2 *)(param_1 + 0xfe);
  uStack_30 = *(undefined2 *)(param_1 + 0x100);
  uStack_2e = *(undefined2 *)(param_1 + 0x102);
  uStack_2c = *(undefined2 *)(param_1 + 0x104);
  uStack_2a = *(undefined2 *)(param_1 + 0x106);
  FUN_00f3f3f8(param_1,uVar19,uVar14,uVar18,uVar16,*(undefined4 *)(param_1 + 0xb0),&uStack_34,1,0);
  sVar2 = *(short *)(param_1 + 0x108);
  uVar32 = *(undefined4 *)(param_1 + 0xb0);
  sVar3 = *(short *)(param_1 + 0x10a);
  sVar4 = *(short *)(param_1 + 0x10c);
  sVar5 = *(short *)(param_1 + 0x10e);
  sVar1 = *(short *)(param_1 + 0x156);
  iVar8 = func_0x00f232b8(iVar8);
  iVar12 = func_0x00f232d0(iVar9);
  piVar33 = (int *)*puVar24;
  pcVar22 = *(code **)(*piVar33 + 0x80);
  iVar29 = func_0x00f232b8(iVar28);
  iVar30 = ((iVar31 - iVar26) - iVar27) + iVar9;
  iVar26 = func_0x00f232d0(iVar30);
  uVar14 = func_0x01885094(iVar8);
  uVar16 = func_0x01885094(iVar12);
  uVar20 = func_0x01885094(iVar29 - iVar8);
  uVar21 = func_0x01885094(iVar26 - iVar12);
  (*pcVar22)(piVar33,uVar14,uVar16,uVar20,uVar21,uVar32,(intptr_t)sVar2,(intptr_t)sVar3,(intptr_t)sVar4,(intptr_t)sVar5,
             (intptr_t)sVar1,0);
  func_0x00efa3e8(*puVar24);
  uVar14 = func_0x01885094(iStack_74);
  uVar6 = func_0x01884ef8(uVar6,uVar14);
  iVar8 = func_0x01885520(uVar6,0);
  if (iVar8 != 0) {
    uVar6 = func_0x01885094(iStack_94 << 1);
    uVar6 = func_0x01884ef8(uVar7,uVar6);
    iVar8 = func_0x01885520(uVar6,0);
    if (iVar8 != 0) {
      uVar20 = *(undefined4 *)(param_1 + 0xb0);
      sVar2 = *(short *)(param_1 + 0x114);
      sVar3 = *(short *)(param_1 + 0x116);
      sVar4 = *(short *)(param_1 + 0x118);
      sVar5 = *(short *)(param_1 + 0x11a);
      sVar1 = *(short *)(param_1 + 0x156);
      iVar8 = func_0x00f232b8(iVar28);
      iVar12 = func_0x00f232d0(iVar9);
      piVar33 = (int *)*puVar24;
      pcVar22 = *(code **)(*piVar33 + 0x80);
      iVar26 = func_0x00f232b8(iVar23);
      iVar29 = func_0x00f232d0(iVar30);
      uVar6 = func_0x01885094(iVar8);
      uVar7 = func_0x01885094(iVar12);
      uVar14 = func_0x01885094(iVar26 - iVar8);
      uVar16 = func_0x01885094(iVar29 - iVar12);
      (*pcVar22)(piVar33,uVar6,uVar7,uVar14,uVar16,uVar20,(intptr_t)sVar2,(intptr_t)sVar3,(intptr_t)sVar4,
                 (intptr_t)sVar5,(intptr_t)sVar1,0);
      func_0x00efa3e8(*puVar24);
    }
  }
  uVar20 = *(undefined4 *)(param_1 + 0xb0);
  sVar2 = *(short *)(param_1 + 0x120);
  sVar3 = *(short *)(param_1 + 0x122);
  sVar4 = *(short *)(param_1 + 0x124);
  sVar5 = *(short *)(param_1 + 0x126);
  sVar1 = *(short *)(param_1 + 0x156);
  iVar8 = func_0x00f232b8(iVar10 - iVar25);
  iVar9 = func_0x00f232d0(iVar9);
  piVar33 = (int *)*puVar24;
  pcVar22 = *(code **)(*piVar33 + 0x80);
  iVar10 = func_0x00f232b8(iVar10);
  iVar12 = func_0x00f232d0(iVar30);
  uVar6 = func_0x01885094(iVar8);
  uVar7 = func_0x01885094(iVar9);
  uVar14 = func_0x01885094(iVar10 - iVar8);
  uVar16 = func_0x01885094(iVar12 - iVar9);
  (*pcVar22)(piVar33,uVar6,uVar7,uVar14,uVar16,uVar20,(intptr_t)sVar2,(intptr_t)sVar3,(intptr_t)sVar4,(intptr_t)sVar5,
             (intptr_t)sVar1,0);
  func_0x00efa3e8(*puVar24);
  uVar6 = func_0x01885094(iVar27);
  uVar7 = func_0x01885094(iVar11);
  uVar7 = func_0x01884ef8(uVar7,uVar6);
  uStack_34 = *(undefined2 *)(param_1 + 300);
  uStack_32 = *(undefined2 *)(param_1 + 0x12e);
  uStack_30 = *(undefined2 *)(param_1 + 0x130);
  uStack_2e = *(undefined2 *)(param_1 + 0x132);
  uStack_2c = *(undefined2 *)(param_1 + 0x134);
  uStack_2a = *(undefined2 *)(param_1 + 0x136);
  FUN_00f3f3f8(param_1,uVar13,uVar7,uVar15,uVar6,*(undefined4 *)(param_1 + 0xb0),&uStack_34,2,0);
  sVar2 = *(short *)(param_1 + 0x138);
  uVar20 = *(undefined4 *)(param_1 + 0xb0);
  sVar3 = *(short *)(param_1 + 0x13a);
  sVar4 = *(short *)(param_1 + 0x13c);
  sVar5 = *(short *)(param_1 + 0x13e);
  sVar1 = *(short *)(param_1 + 0x156);
  iVar8 = func_0x00f232b8(iVar28);
  iVar9 = func_0x00f232d0(iVar11 - iVar27);
  piVar33 = (int *)*puVar24;
  pcVar22 = *(code **)(*piVar33 + 0x80);
  iVar10 = func_0x00f232b8(iVar23);
  iVar11 = func_0x00f232d0(iVar11);
  uVar13 = func_0x01885094(iVar8);
  uVar14 = func_0x01885094(iVar9);
  uVar15 = func_0x01885094(iVar10 - iVar8);
  uVar16 = func_0x01885094(iVar11 - iVar9);
  (*pcVar22)(piVar33,uVar13,uVar14,uVar15,uVar16,uVar20,(intptr_t)sVar2,(intptr_t)sVar3,(intptr_t)sVar4,(intptr_t)sVar5,
             (intptr_t)sVar1,0);
  func_0x00efa3e8(*puVar24);
  uStack_34 = *(undefined2 *)(param_1 + 0x144);
  uStack_32 = *(undefined2 *)(param_1 + 0x146);
  uStack_30 = *(undefined2 *)(param_1 + 0x148);
  uStack_2e = *(undefined2 *)(param_1 + 0x14a);
  uStack_2c = *(undefined2 *)(param_1 + 0x14c);
  uStack_2a = *(undefined2 *)(param_1 + 0x14e);
  FUN_00f3f3f8(param_1,uVar19,uVar7,uVar18,uVar6,*(undefined4 *)(param_1 + 0xb0),&uStack_34,3,0);
  (**(code **)(*(int *)*puVar24 + 0x74))();
  return;
}





static void auto_00f426e8(int param_1, int param_2){
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  
  piVar11 = *(int **)(iRam00f42a70 + 0xf426fc);
  (**(code **)(*(int *)*piVar11 + 0x70))
            ((int *)*piVar11,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa8),
             *(undefined4 *)(param_1 + 0xa4),0,*(undefined4 *)(param_1 + 0xb4),
             (intptr_t)*(short *)(param_1 + 0xd6));
  if (*(int *)(param_1 + 0xb4) << 0x1c < 0) {
    iVar1 = *piVar11;
    *(undefined4 *)(iVar1 + 0x280) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)(iVar1 + 0x284) = 0;
    if (*(int *)(param_1 + 0xac) == 0) {
      *(undefined4 *)(iVar1 + 0x288) = 0x3f000000;
      *(undefined4 *)(iVar1 + 0x28c) = uRam00f42a74;
      *(undefined4 *)(iVar1 + 0x290) = uRam00f42a78;
      *(undefined4 *)(iVar1 + 0x294) = 0x3f800000;
    }
    else {
      func_0x00e54170(iVar1 + 0x288);
    }
  }
  if (*(short *)(param_1 + 0xd4) != 0) {
    iVar1 = *piVar11;
    *(int *)(iVar1 + 0x308) = (intptr_t)*(short *)(param_1 + 0xd4);
    *(undefined4 *)(iVar1 + 0x30c) = 0;
    *(undefined4 *)(iVar1 + 0x310) = 0;
    if (*(short *)(param_1 + 0xd4) != 0) {
      *(undefined4 *)(iVar1 + 0x308) = 0;
    }
  }
  if (param_2 != 7) {
    if (param_2 != 8) goto code_r0x00f427ac;
    uVar10 = *(uint *)(param_1 + 0x168) & 0x7fffffff;
    iVar1 = func_0x01885520(uVar10,0x3f800000);
    if (iVar1 == 0) {
      iVar1 = func_0x018854f8(uVar10,0x3f000000);
      if (iVar1 == 0) goto code_r0x00f427e4;
      puVar2 = (undefined4 *)func_0x01843874(0x18);
      puVar3 = (undefined4 *)func_0x01843874(0x18);
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x34));
      *puVar2 = uVar4;
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
      puVar2[1] = uVar4;
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
      puVar2[2] = uVar4;
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
      puVar2[3] = uVar4;
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
      uVar4 = uRam00f42c10;
      puVar2[4] = uVar5;
      uVar4 = func_0x01885140(uVar10,uVar4);
      func_0x01885140(uVar4,uRam00f42c14);
      func_0x01884718();
      func_0x006429b8();
      uVar4 = func_0x01884e50();
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
      uVar14 = func_0x01885094(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x2c));
      uVar14 = func_0x01885140(uVar14,uVar4);
      uVar5 = func_0x01884ef8(uVar5,uVar14);
      puVar2[5] = uVar5;
      uVar5 = func_0x01885094(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 200));
      *puVar3 = uVar5;
      uVar5 = func_0x01885094(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 0xcc));
      puVar3[1] = uVar5;
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0xc0));
      puVar3[2] = uVar5;
      uVar5 = func_0x01885094(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 0xcc));
      puVar3[3] = uVar5;
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0xc0));
      puVar3[4] = uVar5;
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0xc4));
      uVar14 = func_0x01885094(*(undefined4 *)(param_1 + 0xcc));
      uVar7 = func_0x01885094(*(undefined4 *)(param_1 + 200));
      uVar4 = func_0x01885140(uVar7,uVar4);
      uVar4 = func_0x01884ef8(uVar14,uVar4);
      uVar4 = func_0x01884efc(uVar5,uVar4);
      puVar16 = puVar2 + 2;
      puVar3[5] = uVar4;
      iVar1 = *piVar11;
      puVar17 = puVar3 + 2;
      puVar8 = puVar2 + 4;
      puVar9 = puVar3 + 4;
    }
    else {
      uVar10 = 0x3f800000;
code_r0x00f427e4:
      puVar2 = (undefined4 *)func_0x01843874(0x20);
      puVar3 = (undefined4 *)func_0x01843874(0x20);
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x34));
      *puVar2 = uVar4;
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
      puVar2[1] = uVar4;
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
      puVar2[2] = uVar4;
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x38));
      puVar2[3] = uVar4;
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
      puVar2[4] = uVar4;
      uVar5 = func_0x01885094(*(int *)(param_1 + 0x38) -
                              (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x2c)));
      uVar4 = uRam00f42a7c;
      puVar2[5] = uVar5;
      uVar4 = func_0x01885140(uVar10,uVar4);
      uVar4 = func_0x01884ef8(uRam00f42a7c,uVar4);
      func_0x01885140(uVar4,uRam00f42a80);
      func_0x01884718();
      func_0x006429b8();
      uVar4 = func_0x01884e50();
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x34));
      uVar14 = func_0x01885094(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x30));
      uVar14 = func_0x01885140(uVar14,uVar4);
      uVar5 = func_0x01884ef8(uVar5,uVar14);
      puVar2[6] = uVar5;
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
      puVar2[7] = uVar5;
      uVar5 = func_0x01885094(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 200));
      *puVar3 = uVar5;
      uVar5 = func_0x01885094(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 0xcc));
      puVar3[1] = uVar5;
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0xc0));
      puVar3[2] = uVar5;
      uVar5 = func_0x01885094(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 0xcc));
      puVar3[3] = uVar5;
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0xc0));
      puVar3[4] = uVar5;
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0xc4));
      puVar3[5] = uVar5;
      uVar5 = func_0x01885094(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 200));
      uVar14 = func_0x01885094(*(undefined4 *)(param_1 + 0xcc));
      uVar4 = func_0x01885140(uVar14,uVar4);
      uVar4 = func_0x01884ef8(uVar5,uVar4);
      puVar3[6] = uVar4;
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0xc4));
      puVar3[7] = uVar4;
      puVar16 = puVar2 + 4;
      puVar17 = puVar3 + 4;
      func_0x00efaa64(*piVar11,puVar16,puVar17,puVar2,puVar3,puVar2 + 2,puVar3 + 2,0xffffffff);
      iVar1 = *piVar11;
      puVar8 = puVar2 + 6;
      puVar9 = puVar3 + 6;
    }
    func_0x00efaa64(iVar1,puVar8,puVar9,puVar2,puVar3,puVar16,puVar17,0xffffffff);
    func_0x018414bc(puVar3);
    func_0x018414bc(puVar2);
    goto code_r0x00f427ac;
  }
  uVar10 = *(uint *)(param_1 + 0x168);
  uVar12 = uVar10 & 0x7fffffff;
  iVar1 = func_0x01885520(uVar12,0x3f800000);
  if (iVar1 == 0) {
    uVar15 = func_0x01884718(uVar12);
    func_0x018847cc((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),uRam00f42a60,uRam00f42a64);
    iVar1 = func_0x01884da0();
    uVar15 = func_0x018846f0();
    func_0x018847cc((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),uRam00f42a68,uRam00f42a6c);
    uVar4 = func_0x01884e50();
    uVar14 = func_0x01884ef8(uVar12,uVar4);
    uVar4 = func_0x01843874(0x18);
    uVar5 = func_0x01843874(0x18);
    iVar6 = func_0x018854e4(uVar10,0);
    if (iVar6 != 0) {
      if (0 < iVar1) goto code_r0x00f42bc6;
      goto code_r0x00f42be4;
    }
    if (0 < iVar1) goto code_r0x00f429ac;
code_r0x00f429ca:
    iVar6 = func_0x01885520(uVar14,0);
    if (iVar6 != 0) {
      uVar14 = func_0x01885140(uVar14,0x41000000);
      func_0x00f4168c(param_1,uVar4,uVar5,iVar1 + 1,uVar14);
    }
  }
  else {
    uVar4 = func_0x01843874(0x18);
    uVar5 = func_0x01843874(0x18);
    iVar6 = func_0x018854e4(uVar10,0);
    iVar1 = 8;
    uVar14 = 0;
    if (iVar6 == 0) {
code_r0x00f429ac:
      iVar6 = 1;
      do {
        iVar13 = iVar6 + 1;
        func_0x00f4168c(param_1,uVar4,uVar5,iVar6,0x3f800000);
        iVar6 = iVar13;
      } while (iVar13 <= iVar1);
      goto code_r0x00f429ca;
    }
code_r0x00f42bc6:
    iVar6 = 1;
    do {
      iVar13 = iVar6 + 1;
      func_0x00f41ec8(param_1,uVar4,uVar5,iVar6,0x3f800000);
      iVar6 = iVar13;
    } while (iVar13 <= iVar1);
code_r0x00f42be4:
    iVar6 = func_0x01885520(uVar14,0);
    if (iVar6 != 0) {
      uVar14 = func_0x01885140(uVar14,0x41000000);
      func_0x00f41ec8(param_1,uVar4,uVar5,iVar1 + 1,uVar14);
    }
  }
  func_0x018414bc(uVar4);
  func_0x018414bc(uVar5);
code_r0x00f427ac:
  (**(code **)(*(int *)*piVar11 + 0x74))();
  return;
}





static void auto_00f4168c(int param_1, int param_2, int param_3, int param_4, undefined4 param_5){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_30;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar8 = *(int *)(param_1 + 0x2c);
    iVar9 = *(int *)(param_1 + 0x34) - iVar8;
    iVar10 = *(int *)(param_1 + 0x30);
    iVar11 = *(int *)(param_1 + 0x38) - iVar10;
    iVar7 = *(int *)(param_1 + 200);
    iVar6 = *(int *)(param_1 + 0xcc);
    uStack_44 = func_0x01885094(*(undefined4 *)(param_1 + 0xc0));
    uVar1 = func_0x01885094(*(undefined4 *)(param_1 + 0xc4));
    uVar2 = func_0x01885094(iVar8);
    uVar3 = func_0x01885094(iVar10);
    if (*(short *)(param_1 + 0x154) == 7) {
      uVar4 = func_0x01885094(iVar9 / 2);
      uVar5 = func_0x01885094(iVar11 / 2);
      uVar2 = func_0x01884efc(uVar2,uVar4);
      uVar3 = func_0x01884efc(uVar3,uVar5);
      uStack_40 = func_0x01885094(iVar7 / 2);
      param_1 = func_0x01885094(iVar6 / 2);
      uStack_44 = func_0x01884efc(uStack_44,uStack_40);
      func_0x01884efc(uVar1,param_1);
      iStack_30 = param_1;
    }
    else {
      uVar4 = func_0x01885094(iVar9);
      uVar5 = func_0x01885094(iVar11);
      uStack_40 = func_0x01885094(iVar7);
      iStack_30 = func_0x01885094(iVar6);
    }
    if (param_4 - 1U < 8) {
      func_0x0188428c();
      puVar12 = (undefined4 *)(param_3 * 0x800);
      iVar6 = extraout_r2 * 0x100;
      puVar13 = (undefined4 *)(extraout_r2 * 0x400);
      func_0x018852d8(uVar5,uVar4,param_1 << 0x1a);
      func_0x01884718();
      uVar14 = func_0x006426e8();
      *puVar13 = uVar2;
      puVar13[1] = uVar3;
      uVar1 = func_0x01884ef8(uVar2,uVar4);
      puVar13[2] = uVar1;
      puVar13[3] = uVar3;
      puVar13[4] = uVar1;
      uVar1 = func_0x01884e50((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20));
      uVar1 = func_0x01885140(uVar1,uRam00f41a68);
      uVar1 = func_0x01885140(param_5,uVar1);
      func_0x01885140(uVar1,uRam00f41a6c);
      func_0x01884718();
      func_0x006429b8();
      uVar1 = func_0x01884e50();
      uVar1 = func_0x01885140(uVar4,uVar1);
      uVar1 = func_0x01884ef8(uVar3,uVar1);
      puVar13[5] = uVar1;
      func_0x018852d8(iStack_30,uStack_40);
      func_0x01884718();
      uVar14 = func_0x006426e8();
      *puVar12 = uStack_44;
      puVar12[1] = iVar6;
      uVar1 = func_0x01884ef8(uStack_44,uStack_40);
      puVar12[3] = iVar6;
      puVar12[2] = uVar1;
      puVar12[4] = uVar1;
      uVar1 = func_0x01884e50((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20));
      uVar1 = func_0x01885140(uVar1,uRam00f41a68);
      uVar1 = func_0x01885140(param_5,uVar1);
      func_0x01885140(uVar1,uRam00f41a6c);
      func_0x01884718();
      func_0x006429b8();
      uVar1 = func_0x01884e50();
      uVar1 = func_0x01885140(uStack_40,uVar1);
      uVar1 = func_0x01884ef8(iVar6,uVar1);
      puVar12[5] = uVar1;
      func_0x00efaa64(**(undefined4 **)(iRam00f41a70 + 0xf41812),puVar13 + 4,puVar12 + 4,puVar13,
                      puVar12,puVar13 + 2,puVar12 + 2,0xffffffff);
    }
  }
  return;
}





static void auto_00f3ea4c(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar7 = iRam00f3ec08 + 0xf3ea60;
  func_0x00ee54bc(&iStack_2c,**(undefined4 **)(iVar7 + iRam00f3ec0c),param_2);
  puVar6 = *(undefined4 **)(iVar7 + iRam00f3ec10);
  iVar1 = func_0x00f50468(*puVar6,iStack_2c);
  iVar2 = func_0x01870a7c(&iStack_2c,iRam00f3ec18 + 0xf3ea90,0,0x11);
  if (iVar2 != -1) {
    iVar2 = *(int *)(iVar7 + iRam00f3ec14);
    if (iVar1 != 0) goto code_r0x00f3eaa2;
    iVar2 = func_0x01870a7c(&iStack_2c,iRam00f3ec20 + 0xf3eb14,0,0x13);
    if (iVar2 == -1) {
      func_0x018722e4(&iStack_28,iRam00f3ec24 + 0xf3eb2e,&iStack_24);
      uVar4 = func_0x018720e4(&iStack_2c,0,*(undefined4 *)(iStack_28 + -0xc),iRam00f3ec28 + 0xf3eb4c
                              ,0);
      func_0x01871e84(&iStack_2c,uVar4);
      func_0x01871e10(&iStack_24,&iStack_28);
      func_0x018719ac(&iStack_24,&iStack_2c);
      func_0x01870a48(&iStack_2c,&iStack_24);
      iVar2 = *(int *)(iVar7 + iRam00f3ec14);
      if ((iStack_24 + -0xc != iVar2) &&
         (iVar1 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_24 + -0xc,auStack_30);
      }
      iVar1 = func_0x00f50468(*puVar6,iStack_2c);
      if ((iStack_28 + -0xc != iVar2) &&
         (iVar5 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(iStack_28 + -0xc,&iStack_24);
      }
      goto code_r0x00f3eaa2;
    }
  }
  iVar2 = *(int *)(iVar7 + iRam00f3ec14);
code_r0x00f3eaa2:
  if (iVar1 != 0) {
    puVar6 = *(undefined4 **)(iVar7 + iRam00f3ec1c);
    piVar3 = (int *)*puVar6;
    (**(code **)(*piVar3 + 0x68))(piVar3,iVar1);
    if (*(int *)(param_1 + 0xa0) != 0) {
      (**(code **)(*(int *)*puVar6 + 0x6c))();
    }
    func_0x00ea7200(param_1 + 0x160,iStack_2c);
    *(int *)(param_1 + 0xa0) = iVar1;
  }
  if ((iStack_2c + -0xc != iVar2) && (iVar1 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_2c + -0xc,&iStack_24);
  }
  return;
}





static undefined1 auto_00f3eddc(undefined4 param_1, undefined4 param_2, undefined4 param_3){
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_2c [2];
  
  iVar3 = **(int **)(iRam00f3ef10 + 0xf3edee);
  if (iVar3 != 0) {
    auStack_2c[0] = FUN_00ea7038(param_2,0xffffffff);
    piVar1 = (int *)func_0x00ee32ec(iVar3,auStack_2c,0,0);
    FUN_00ea7180(auStack_2c[0]);
    auStack_2c[0] = FUN_00ea7038(param_3,0xffffffff);
    piVar2 = (int *)func_0x00ee32ec(iVar3,auStack_2c,0,0);
    FUN_00ea7180(auStack_2c[0]);
    if (piVar1 != (int *)0x0 && piVar2 != (int *)0x0) {
      iVar3 = *(int *)(**(int **)(iRam00f3ef14 + 0xf3ee88) + 0x180);
      if ((iVar3 + iRam00f3ef18 == 0) || (iVar3 < 300)) {
        FUN_00f3ed38(param_1,param_2,0,0);
      }
      else {
        FUN_00f3ed38(param_1,param_3,0,0);
      }
      (**(code **)(*piVar1 + 4))(piVar1);
      (**(code **)(*piVar2 + 4))(piVar2);
      return 1;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00f3ed38(param_1,param_2,0,0);
      (**(code **)(*piVar1 + 4))(piVar1);
      return 1;
    }
    if (piVar2 != (int *)0x0) {
      FUN_00f3ed38(param_1,param_3,0,0);
      (**(code **)(*piVar2 + 4))(piVar2);
      return 1;
    }
  }
  return 0;
}





static void auto_00f42e4c(int param_1, undefined4 *param_2){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x00f1a0d4(**(undefined4 **)(iRam00f4300c + 0xf42e54),*param_2);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 4))();
    iVar3 = func_0x00642454(uVar2,iRam00f43010 + 0xf42e70);
    if (iVar3 == 0) {
      (**(code **)(*(int *)**(undefined4 **)(iRam00f43014 + 0xf42e82) + 0x6c))
                ((int *)**(undefined4 **)(iRam00f43014 + 0xf42e82),*(undefined4 *)(param_1 + 0xa0));
      uVar2 = func_0x00f06ab8(param_1,piVar1[0x28]);
      *(undefined4 *)(param_1 + 0xa0) = uVar2;
      *(int *)(param_1 + 0xa8) = piVar1[0x2a];
      *(int *)(param_1 + 0xb0) = piVar1[0x2c];
      *(int *)(param_1 + 0xb4) = piVar1[0x2d];
      *(int *)(param_1 + 0xb8) = piVar1[0x2e];
      *(int *)(param_1 + 0xbc) = piVar1[0x2f];
      *(short *)(param_1 + 0xd8) = (short)piVar1[0x36];
      *(undefined2 *)(param_1 + 0xda) = *(undefined2 *)((intptr_t)piVar1 + 0xda);
      *(int *)(param_1 + 0xd0) = piVar1[0x34];
      *(char *)(param_1 + 0xdc) = (char)piVar1[0x37];
      *(undefined1 *)(param_1 + 0xdd) = *(undefined1 *)((intptr_t)piVar1 + 0xdd);
      *(int *)(param_1 + 0x16c) = piVar1[0x5b];
      *(int *)(param_1 + 0xc0) = piVar1[0x30];
      *(int *)(param_1 + 0xc4) = piVar1[0x31];
      *(int *)(param_1 + 200) = piVar1[0x32];
      *(int *)(param_1 + 0xcc) = piVar1[0x33];
      *(int *)(param_1 + 0x170) = piVar1[0x5c];
      *(undefined2 *)(param_1 + 0xe2) = *(undefined2 *)((intptr_t)piVar1 + 0xe2);
      *(short *)(param_1 + 0x154) = (short)piVar1[0x55];
      *(short *)(param_1 + 0x150) = (short)piVar1[0x54];
      *(undefined2 *)(param_1 + 0x152) = *(undefined2 *)((intptr_t)piVar1 + 0x152);
      *(short *)(param_1 + 0xe4) = (short)piVar1[0x39];
      *(undefined2 *)(param_1 + 0xe6) = *(undefined2 *)((intptr_t)piVar1 + 0xe6);
      *(short *)(param_1 + 0xe8) = (short)piVar1[0x3a];
      *(undefined2 *)(param_1 + 0xea) = *(undefined2 *)((intptr_t)piVar1 + 0xea);
      *(short *)(param_1 + 0xf0) = (short)piVar1[0x3c];
      *(undefined2 *)(param_1 + 0xf2) = *(undefined2 *)((intptr_t)piVar1 + 0xf2);
      *(short *)(param_1 + 0xf4) = (short)piVar1[0x3d];
      *(undefined2 *)(param_1 + 0xf6) = *(undefined2 *)((intptr_t)piVar1 + 0xf6);
      *(short *)(param_1 + 0xfc) = (short)piVar1[0x3f];
      *(undefined2 *)(param_1 + 0xfe) = *(undefined2 *)((intptr_t)piVar1 + 0xfe);
      *(short *)(param_1 + 0x100) = (short)piVar1[0x40];
      *(undefined2 *)(param_1 + 0x102) = *(undefined2 *)((intptr_t)piVar1 + 0x102);
      *(short *)(param_1 + 0x108) = (short)piVar1[0x42];
      *(undefined2 *)(param_1 + 0x10a) = *(undefined2 *)((intptr_t)piVar1 + 0x10a);
      *(short *)(param_1 + 0x10c) = (short)piVar1[0x43];
      *(undefined2 *)(param_1 + 0x10e) = *(undefined2 *)((intptr_t)piVar1 + 0x10e);
      *(short *)(param_1 + 0x114) = (short)piVar1[0x45];
      *(undefined2 *)(param_1 + 0x116) = *(undefined2 *)((intptr_t)piVar1 + 0x116);
      *(short *)(param_1 + 0x118) = (short)piVar1[0x46];
      *(undefined2 *)(param_1 + 0x11a) = *(undefined2 *)((intptr_t)piVar1 + 0x11a);
      *(short *)(param_1 + 0x120) = (short)piVar1[0x48];
      *(undefined2 *)(param_1 + 0x122) = *(undefined2 *)((intptr_t)piVar1 + 0x122);
      *(short *)(param_1 + 0x124) = (short)piVar1[0x49];
      *(undefined2 *)(param_1 + 0x126) = *(undefined2 *)((intptr_t)piVar1 + 0x126);
      *(short *)(param_1 + 300) = (short)piVar1[0x4b];
      *(undefined2 *)(param_1 + 0x12e) = *(undefined2 *)((intptr_t)piVar1 + 0x12e);
      *(short *)(param_1 + 0x130) = (short)piVar1[0x4c];
      *(undefined2 *)(param_1 + 0x132) = *(undefined2 *)((intptr_t)piVar1 + 0x132);
      *(short *)(param_1 + 0x138) = (short)piVar1[0x4e];
      *(undefined2 *)(param_1 + 0x13a) = *(undefined2 *)((intptr_t)piVar1 + 0x13a);
      *(short *)(param_1 + 0x13c) = (short)piVar1[0x4f];
      *(undefined2 *)(param_1 + 0x13e) = *(undefined2 *)((intptr_t)piVar1 + 0x13e);
      *(short *)(param_1 + 0x144) = (short)piVar1[0x51];
      *(undefined2 *)(param_1 + 0x146) = *(undefined2 *)((intptr_t)piVar1 + 0x146);
      *(short *)(param_1 + 0x148) = (short)piVar1[0x52];
      *(undefined2 *)(param_1 + 0x14a) = *(undefined2 *)((intptr_t)piVar1 + 0x14a);
    }
  }
  return;
}




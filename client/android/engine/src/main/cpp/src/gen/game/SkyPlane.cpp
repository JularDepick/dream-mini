/* class: SkyPlane */
#include "gen/game/SkyPlane.h"
#include "gen/net/netrt.h"
#include "gen/render/Ogre_ColourValue.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ded630(int param_1 = 0, int *param_2 = 0);
static uintptr_t iRam00deda28 = 0;
static uintptr_t iRam00deda2c = 0;
static uintptr_t iRam00deda30 = 0;
static uintptr_t iRam00deda34 = 0;
static uintptr_t iRam00deda38 = 0;
static uintptr_t iRam00deda3c = 0;
static uintptr_t iRam00deda40 = 0;
static uintptr_t iRam00deda44 = 0;
static uintptr_t iRam00deda48 = 0;
static uintptr_t iRam00deda4c = 0;
static uintptr_t iRam00deda50 = 0;
static uintptr_t iRam00deda54 = 0;
static uintptr_t iRam00deda58 = 0;
static uintptr_t iRam00deda5c = 0;
static uintptr_t iRam00deda60 = 0;
static uintptr_t iRam00deda64 = 0;
static uintptr_t iRam00deda68 = 0;
static uintptr_t iRam00deda6c = 0;
static uintptr_t iRam00deda70 = 0;
static uintptr_t iRam00deda74 = 0;
static uintptr_t iRam00deda78 = 0;
static uintptr_t iRam00deda7c = 0;
static uintptr_t iRam00deda80 = 0;
static uintptr_t iRam00deda84 = 0;
static uintptr_t iRam00deda88 = 0;
static uintptr_t iRam00deda8c = 0;
static uintptr_t iRam00deda90 = 0;
static uintptr_t iRam00deda94 = 0;
static uintptr_t iRam00deda98 = 0;
static uintptr_t iRam00deda9c = 0;
static uintptr_t iRam00dedaa0 = 0;
static uintptr_t iRam00dedaa4 = 0;
static uintptr_t iRam00dedaa8 = 0;
static uintptr_t iRam00dedaac = 0;
static uintptr_t iRam00dedab0 = 0;
static uintptr_t iRam00dedab4 = 0;
static uintptr_t iRam00dedab8 = 0;
static uintptr_t iRam00dedabc = 0;
static uintptr_t iRam00dedac0 = 0;
static uintptr_t iRam00dedac4 = 0;
static uintptr_t iRam00dedac8 = 0;
static uintptr_t iRam00dedacc = 0;
static uintptr_t iRam00dedad0 = 0;
static uintptr_t iRam00dedad4 = 0;
static uintptr_t iRam00dedad8 = 0;
static uintptr_t iRam00dedadc = 0;
static uintptr_t iRam00dedae0 = 0;
static uintptr_t iRam00dedae4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dee84c(int param_1 = 0);
extern "C" int func_0x00642568(...);
extern "C" int func_0x00dee708(...);
extern "C" int func_0x018854f8(...);
static uintptr_t iRam00deead4 = 0;
static uintptr_t uRam00deead0 = 0;
static uintptr_t uRam00deead8 = 0;
static uintptr_t uRam00deeadc = 0;
static uintptr_t uRam00deeae0 = 0;
static uintptr_t uRam00deeae4 = 0;
static uintptr_t uRam00deeae8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00def818(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, char param_7 = 0, undefined4 *param_8 = 0);
extern "C" int func_0x00e7d3b0(...);
extern "C" int func_0x00e82f90(...);
extern "C" int func_0x0188508c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00def950(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
static uintptr_t uRam00defb28 = 0;
static uintptr_t uRam00defb2c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dee458(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00defb30(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x006429b8(...);
extern "C" int func_0x00e57f54(...);
extern "C" int FUN_00def818(...);
static uintptr_t uRam00defd90 = 0;
static uintptr_t uRam00defd94 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dedc28(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00dedae8(...);
extern "C" int func_0x00ea75f0(...);
extern "C" int func_0x00ee0014(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
static uintptr_t iRam00deddc0 = 0;
static uintptr_t uRam00deddb4 = 0;
static uintptr_t uRam00deddb8 = 0;
static uintptr_t uRam00deddbc = 0;
static uintptr_t uRam00deddc4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dede60(int param_1 = 0);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00dee290 = 0;
static uintptr_t uRam00dee28c = 0;
static uintptr_t uRam00dee294 = 0;
static uintptr_t uRam00dee298 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dee29c(int param_1 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00ded4d0(...);
extern "C" int func_0x00e82184(...);
extern "C" int func_0x00e82230(...);
extern "C" int func_0x00e824c0(...);
extern "C" int func_0x00e82a40(...);
extern "C" int func_0x00e82c28(...);
extern "C" int func_0x00e82c38(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
static uintptr_t iRam00dee454 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00deeaec(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00dedc28(...);
extern "C" int func_0x00dee84c(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x0188550c(...);
static uintptr_t iRam00deeba4 = 0;
static uintptr_t iRam00deeba8 = 0;
static uintptr_t iRam00deebac = 0;
static uintptr_t uRam00deeba0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dee5c0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00e74ca8(...);
extern "C" int func_0x00e74ce4(...);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7e8f4(...);
extern "C" int func_0x00e7ef88(...);
extern "C" int func_0x00e80410(...);
extern "C" int func_0x00e82c00(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00deddc8(int param_1 = 0);
extern "C" int func_0x0064237c(...);

SkyPlane::SkyPlane()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0x3e) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint8_t *)((char *)this + 0xf9) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint8_t *)((char *)this + 0x111) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint32_t *)((char *)this + 0x198) = 0;
  *(uint8_t *)((char *)this + 0x19c) = 0;
  *(uint8_t *)((char *)this + 0x19d) = 0;
  *(uint8_t *)((char *)this + 0x19e) = 0;
  *(uint8_t *)((char *)this + 0x19f) = 0;
  *(uint8_t *)((char *)this + 0x1a0) = 0;
  *(uint8_t *)((char *)this + 0x1a1) = 0;
  *(uint8_t *)((char *)this + 0x1a2) = 0;
  *(uint8_t *)((char *)this + 0x1a3) = 0;
  *(uint8_t *)((char *)this + 0x1a4) = 0;
  *(uint8_t *)((char *)this + 0x1a5) = 0;
  *(uint8_t *)((char *)this + 0x1a6) = 0;
  *(uint8_t *)((char *)this + 0x1a7) = 0;
  *(uint8_t *)((char *)this + 0x1a8) = 0;
  *(uint8_t *)((char *)this + 0x1a9) = 0;
  *(uint8_t *)((char *)this + 0x1aa) = 0;
  *(uint8_t *)((char *)this + 0x1ab) = 0;
  *(uint8_t *)((char *)this + 0x1ac) = 0;
  *(uint8_t *)((char *)this + 0x1ad) = 0;
  *(uint8_t *)((char *)this + 0x1ae) = 0;
  *(uint8_t *)((char *)this + 0x1af) = 0;
  *(uint8_t *)((char *)this + 0x1b0) = 0;
  *(uint8_t *)((char *)this + 0x1b1) = 0;
  *(uint8_t *)((char *)this + 0x1b2) = 0;
  *(uint8_t *)((char *)this + 0x1b3) = 0;
  *(uint8_t *)((char *)this + 0x1b4) = 0;
  *(uint8_t *)((char *)this + 0x1b5) = 0;
  *(uint8_t *)((char *)this + 0x1b6) = 0;
  *(uint8_t *)((char *)this + 0x1b7) = 0;
  *(uint8_t *)((char *)this + 0x1b8) = 0;
  *(uint8_t *)((char *)this + 0x1b9) = 0;
  *(uint8_t *)((char *)this + 0x1ba) = 0;
  *(uint8_t *)((char *)this + 0x1bb) = 0;
  *(uint8_t *)((char *)this + 0x1bc) = 0;
  *(uint8_t *)((char *)this + 0x1bd) = 0;
  *(uint8_t *)((char *)this + 0x1be) = 0;
  *(uint8_t *)((char *)this + 0x1bf) = 0;
  *(uint8_t *)((char *)this + 0x1c0) = 0;
  *(uint8_t *)((char *)this + 0x1c1) = 0;
  *(uint8_t *)((char *)this + 0x1c2) = 0;
  *(uint8_t *)((char *)this + 0x1c3) = 0;
  *(uint8_t *)((char *)this + 0x1c4) = 0;
  *(uint8_t *)((char *)this + 0x1c5) = 0;
  *(uint8_t *)((char *)this + 0x1c6) = 0;
  *(uint8_t *)((char *)this + 0x1c7) = 0;
  *(uint8_t *)((char *)this + 0x1c8) = 0;
  *(uint8_t *)((char *)this + 0x1c9) = 0;
  *(uint8_t *)((char *)this + 0x1ca) = 0;
  *(uint8_t *)((char *)this + 0x1cb) = 0;
  *(uint8_t *)((char *)this + 0x1cc) = 0;
  *(uint8_t *)((char *)this + 0x1cd) = 0;
  *(uint8_t *)((char *)this + 0x1ce) = 0;
  *(uint8_t *)((char *)this + 0x1cf) = 0;
  *(uint8_t *)((char *)this + 0x1d0) = 0;
  *(uint8_t *)((char *)this + 0x1d1) = 0;
  *(uint8_t *)((char *)this + 0x1d2) = 0;
  *(uint8_t *)((char *)this + 0x1d3) = 0;
  *(uint8_t *)((char *)this + 0x1d4) = 0;
  *(uint8_t *)((char *)this + 0x1d5) = 0;
  *(uint8_t *)((char *)this + 0x1d6) = 0;
  *(uint8_t *)((char *)this + 0x1d7) = 0;
  *(uint8_t *)((char *)this + 0x1d8) = 0;
  *(uint8_t *)((char *)this + 0x1d9) = 0;
  *(uint8_t *)((char *)this + 0x1da) = 0;
  *(uint8_t *)((char *)this + 0x1db) = 0;
  *(uint8_t *)((char *)this + 0x2dc) = 0;
  *(uint8_t *)((char *)this + 0x2e0) = 0;
  *(uint8_t *)((char *)this + 0x2e4) = 0;
  *(uint8_t *)((char *)this + 0x2e8) = 0;
  *(uint8_t *)((char *)this + 0x2ec) = 0;
  *(uint8_t *)((char *)this + 0x2f0) = 0;
  *(uint8_t *)((char *)this + 0x2f4) = 0;
  *(uint8_t *)((char *)this + 0x2f8) = 0;
  *(uint8_t *)((char *)this + 0x2fc) = 0;
  *(uint8_t *)((char *)this + 0x300) = 0;
  *(uint8_t *)((char *)this + 0x304) = 0;
  *(uint8_t *)((char *)this + 0x308) = 0;
  *(uint8_t *)((char *)this + 0x30c) = 0;
  *(uint8_t *)((char *)this + 0x310) = 0;
  *(uint8_t *)((char *)this + 0x314) = 0;
  *(uint8_t *)((char *)this + 0x318) = 0;
  *(uint32_t *)((char *)this + 0x31c) = 0;
  *(uint32_t *)((char *)this + 0x320) = 0;
  *(uint32_t *)((char *)this + 0x324) = 0;
  *(uint32_t *)((char *)this + 0x328) = 0;
  *(uint32_t *)((char *)this + 0x32c) = 0;
  *(uint32_t *)((char *)this + 0x330) = 0;
  *(uint32_t *)((char *)this + 0x33c) = 0;
  *(uint32_t *)((char *)this + 0x340) = 0;
  *(uint32_t *)((char *)this + 0x344) = 0;
  *(uint32_t *)((char *)this + 0x348) = 0;
  *(uint32_t *)((char *)this + 0x34c) = 0;
  *(uint32_t *)((char *)this + 0x354) = 0;
  *(uint32_t *)((char *)this + 0x358) = 0;
  *(uint32_t *)((char *)this + 0x35c) = 0;
  *(uint32_t *)((char *)this + 0x360) = 0;
  *(uint32_t *)((char *)this + 0x364) = 0;
  *(uint32_t *)((char *)this + 0x368) = 0;
  *(uint32_t *)((char *)this + 0x36c) = 0;
  *(uint32_t *)((char *)this + 0x378) = 0;
  *(uint32_t *)((char *)this + 0x384) = 0;
  *(uint32_t *)((char *)this + 0x388) = 0;
  *(uint32_t *)((char *)this + 0x39c) = 0;
  *(uint32_t *)((char *)this + 0x3a0) = 0;
}

SkyPlane::~SkyPlane()
{
}

void SkyPlane::render(Ogre::SceneRenderer *p1, Ogre::ShaderEnvData const &p2)
{
  /* 云层生成句柄在 +0x3a0, 生成器状态 3 表示本轮结果待提交; +0x114 非 0 时不画日月云. */
  int32_t const gen = (*thAt<0x3a0, int32_t>(this));
  if ((gen != 0) && (*(int32_t *)((char *)(uintptr_t)gen + 0x1c) == 3)) {
    if (*(float *)((char *)(uintptr_t)gen + 0x28) < 0.0f) {
      *(float *)((char *)(uintptr_t)gen + 0x28) = 0.0f;
    }
    OnCloudGenOutput();
  }
  RenderSky(p1, p2);
  RenderMoon(p1, p2);
  if ((*thAt<0x114, int32_t>(this)) == 0) {
    RenderSun(p1, p2);
    RenderCloud(p1, p2);
  }
}

void SkyPlane::CreateCloudVB()
{
  auto_00dee29c((int)((uintptr_t)this));
}

void SkyPlane::CreateSkyVB()
{
  auto_00dede60((int)((uintptr_t)this));
}

void SkyPlane::NewCloudGenCmd(bool arg0)
{
  auto_00dedc28((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void SkyPlane::OnCloudGenOutput()
{
  auto_00deddc8((int)((uintptr_t)this));
}

void SkyPlane::RenderCloud(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00dee5c0((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}


void SkyPlane::RenderMoon(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00defb30((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

void SkyPlane::RenderSky(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00dee458((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}


void SkyPlane::RenderSun(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00def950((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

void SkyPlane::RenderSunQuad(Ogre::SceneRenderer* arg0, Ogre::Vector3 const* arg1, Ogre::Texture* arg2, Ogre::Material* arg3, Ogre::ShaderEnvData const& arg4, bool arg5, float* arg6)
{
  auto_00def818((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4 *)((uintptr_t)arg1), (int *)((uintptr_t)arg2), (undefined4)((uintptr_t)arg3), (undefined4)((uintptr_t)&arg4), (char)((uintptr_t)(arg5)), (undefined4 *)((uintptr_t)arg6));
}

void SkyPlane::UpdateParam()
{
  auto_00dee84c((int)((uintptr_t)this));
}

undefined4 * SkyPlane::calSunPosOnCloud()
{
  return 0;
}

// ---- getCloudDensity @ 00dee69c
int SkyPlane::getCloudDensity()
{
  return (0xff - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x34c))));
}

Ogre::ColourValue SkyPlane::getDayNightColor(DAYNIGHT_COLOR, float)
{
  return Ogre::ColourValue();
}

// ---- getNumSunFlare @ 00dee704
undefined4 SkyPlane::getNumSunFlare()
{
  return 0;
}

undefined4 SkyPlane::getSkyFogColor(Ogre::Vector3 const&)
{
  /* 原库: 取雾色入返回槽, 常量档位 5, 密度取 this+0x350. */
  Ogre::ColourValue out;
  getDayNightColor((DAYNIGHT_COLOR)5, *thAt<0x350, float>(this));
  (void)out;
  return (undefined4)0;
}

Ogre::ColourValue SkyPlane::getSkyLight()
{

  Ogre::ColourValue out;
  out.mR = *thAt<0x16c, float>(this);
  out.mG = *thAt<0x170, float>(this);
  out.mB = *thAt<0x174, float>(this);
  out.mA = *thAt<0x178, float>(this);
  return out;
}


Ogre::Vector3 SkyPlane::getSunDirect()
{

  Ogre::Vector3 out;
  out.x = *thAt<0x118, float>(this);
  out.y = *thAt<0x11c, float>(this);
  out.z = *thAt<0x120, float>(this);
  return out;
}


// ---- getSunFOV @ 00dee6a8
undefined4 SkyPlane::getSunFOV()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x31c));
}

Ogre::Vector3 SkyPlane::getSunPosition(Ogre::Camera*)
{
  Ogre::Vector3 out;
  out.x = *thAt<0x118, float>(this) * 200.0f;
  out.y = *thAt<0x11c, float>(this) * 200.0f;
  out.z = *thAt<0x120, float>(this) * 200.0f;
  return out;
}


int SkyPlane::loadDayNightColor(char const*)
{
  return (int)0;
}

void SkyPlane::loadSkyColor(Ogre::TextureData* arg0)
{
  auto_00ded630((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void SkyPlane::setCloudDensity(int arg1)
{
  // ---- setCloudDensity @ 0x00dee680 ----
  uint32_t n = (uint32_t)arg1;
  if ((int32_t)n < 0x100) {
    n = n & (uint32_t)((int32_t)~n >> 0x1f);
  } else {
    n = 0xff;
  }
  *thAt<0x34c, uint32_t>(this) = 0xffu - n;
}

// ---- setCloudGenFullSpeed @ 00dedbf0
void SkyPlane::setCloudGenFullSpeed(bool arg1)
{
  if ((((int32_t)f03a0_u32) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f03a0_u32 + 0x78)) = arg1;
  }
  return;
}

// ---- setMoonPhrase @ 00dedc14
void SkyPlane::setMoonPhrase(int arg1)
{
  f032c_u32 = ((int32_t)arg1 % (int32_t)8);
  return;
}

void SkyPlane::update(float arg0)
{
  auto_00deeaec((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void SkyPlane_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void SkyPlane_subvt1::_vt1()
{
  return;
}

void SkyPlane_subvt1::_vt2()
{
  return;
}

void SkyPlane_subvt1::_vt3()
{
  return;
}

void SkyPlane_subvt1::_vt4()
{
  return;
}

void SkyPlane_subvt1::_vt5()
{
  return;
}

void SkyPlane_subvt1::_vt6()
{
  return;
}

void SkyPlane_subvt1::_vt7()
{
  return;
}

static_assert(sizeof(SkyPlane_layout32) == 932, "sizeof mismatch for SkyPlane");
static_assert(sizeof(void*) == 8 ? sizeof(SkyPlane) == 936 : sizeof(SkyPlane) == 932,
              "sizeof mismatch for SkyPlane (a64/v7)");
static_assert(offsetof(SkyPlane_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0118_f32) == 280, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f011c_f32) == 284, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0120_f32) == 288, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0130_f32) == 304, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0134_f32) == 308, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0138_f32) == 312, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f013c_f32) == 316, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0140_f32) == 320, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0144_f32) == 324, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0148_f32) == 328, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f014c_f32) == 332, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0150_f32) == 336, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0154_f32) == 340, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0158_f32) == 344, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f015c_f32) == 348, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f018c_f32) == 396, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0190_f32) == 400, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0194_f32) == 404, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f019c_u8) == 412, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f019d_u8) == 413, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f019e_u8) == 414, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f019f_u8) == 415, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a0_u8) == 416, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a1_u8) == 417, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a2_u8) == 418, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a3_u8) == 419, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a4_u8) == 420, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a5_u8) == 421, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a6_u8) == 422, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a7_u8) == 423, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a8_u8) == 424, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01a9_u8) == 425, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01aa_u8) == 426, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01ab_u8) == 427, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01ac_u8) == 428, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01ad_u8) == 429, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01ae_u8) == 430, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01af_u8) == 431, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b0_u8) == 432, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b1_u8) == 433, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b2_u8) == 434, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b3_u8) == 435, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b4_u8) == 436, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b5_u8) == 437, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b6_u8) == 438, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b7_u8) == 439, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b8_u8) == 440, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01b9_u8) == 441, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01ba_u8) == 442, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01bb_u8) == 443, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01bc_u8) == 444, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01bd_u8) == 445, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01be_u8) == 446, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01bf_u8) == 447, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c0_u8) == 448, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c1_u8) == 449, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c2_u8) == 450, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c3_u8) == 451, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c4_u8) == 452, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c5_u8) == 453, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c6_u8) == 454, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c7_u8) == 455, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c8_u8) == 456, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01c9_u8) == 457, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01ca_u8) == 458, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01cb_u8) == 459, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01cc_u8) == 460, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01cd_u8) == 461, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01ce_u8) == 462, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01cf_u8) == 463, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d0_u8) == 464, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d1_u8) == 465, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d2_u8) == 466, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d3_u8) == 467, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d4_u8) == 468, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d5_u8) == 469, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d6_u8) == 470, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d7_u8) == 471, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d8_u8) == 472, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01d9_u8) == 473, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01da_u8) == 474, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f01db_u8) == 475, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02dc_u8) == 732, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02e0_u8) == 736, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02e4_u8) == 740, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02e8_u8) == 744, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02ec_u8) == 748, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02f0_u8) == 752, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02f4_u8) == 756, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02f8_u8) == 760, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f02fc_u8) == 764, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0300_u8) == 768, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0304_u8) == 772, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0308_u8) == 776, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f030c_u8) == 780, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0310_u8) == 784, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0314_u8) == 788, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0318_u8) == 792, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f031c_u32) == 796, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0320_u32) == 800, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0324_u32) == 804, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0328_u32) == 808, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0330_u32) == 816, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0334_f32) == 820, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0338_f32) == 824, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f033c_u32) == 828, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0340_u32) == 832, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0344_u32) == 836, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0348_u32) == 840, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f034c_u32) == 844, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0350_f32) == 848, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0354_u32) == 852, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0358_u32) == 856, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f035c_u32) == 860, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0360_u32) == 864, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0364_u32) == 868, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0368_u32) == 872, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f036c_u32) == 876, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0370_ptr) == 880, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0374_ptr) == 884, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0378_u32) == 888, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f037c_ptr) == 892, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0380_ptr) == 896, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0384_u32) == 900, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f0388_u32) == 904, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f038c_ptr) == 908, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(SkyPlane_layout32, f03a0_u32) == 928, "offset mismatch");


static void auto_00deddc8(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2c [16];
  
  iVar3 = *(int *)(param_1 + 0x3a0);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(iVar3 + 0x70);
    uVar4 = *(undefined4 *)(iVar3 + 0x74);
    uVar1 = (**(code **)(**(int **)(param_1 + 0x374) + 0x28))
                      (*(int **)(param_1 + 0x374),0,0,0,auStack_2c);
    func_0x0064237c(uVar1,uVar2,*(int *)(param_1 + 0x344) * *(int *)(param_1 + 0x344) * 4);
    (**(code **)(**(int **)(param_1 + 0x374) + 0x2c))(*(int **)(param_1 + 0x374),0,0);
    uVar1 = (**(code **)(**(int **)(param_1 + 0x370) + 0x28))
                      (*(int **)(param_1 + 0x370),0,0,0,auStack_2c);
    func_0x0064237c(uVar1,uVar4,*(int *)(param_1 + 0x348) * *(int *)(param_1 + 0x348));
    (**(code **)(**(int **)(param_1 + 0x370) + 0x2c))(*(int **)(param_1 + 0x370),0,0);
    *(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x1c) = 0;
  }
  return;
}





static void auto_00dee5c0(int param_1, undefined4 param_2, undefined4 param_3){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x35c);
  uVar1 = func_0x00e7e8f4(10);
  func_0x00e74ce4(uVar3,uVar1,*(undefined4 *)(param_1 + 0x370),0);
  uVar3 = *(undefined4 *)(param_1 + 0x35c);
  uVar1 = func_0x00e7e8f4(0xb);
  func_0x00e74ce4(uVar3,uVar1,*(undefined4 *)(param_1 + 0x374),0);
  uVar3 = *(undefined4 *)(param_1 + 0x35c);
  uVar1 = func_0x00e7e8f4(5);
  func_0x00e74ca8(uVar3,uVar1,param_1 + 0x18c);
  uVar3 = *(undefined4 *)(param_1 + 0x35c);
  uVar1 = func_0x00e82c00(*(undefined4 *)(param_1 + 0x38c));
  iVar2 = func_0x00e7d370(param_2,2,param_3,uVar3,uVar1,*(undefined4 *)(param_1 + 0x38c),
                          *(int *)(param_1 + 0x388),5,
                          *(int *)(*(int *)(param_1 + 0x388) + 0x20) + -2);
  if (iVar2 != 0) {
    func_0x00e7ef88(iVar2,2);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    func_0x00e80410(iVar2,param_2,0,param_3,0);
  }
  return;
}





static void auto_00deeaec(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_1 + 0x350) = param_2;
  iVar4 = *(int *)(param_1 + 0x3a0);
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(iVar4 + 0x2c);
    iVar1 = func_0x018854e4(param_2,uVar5,param_3,0x3a0,param_4);
    if (iVar1 == 0) {
      uVar5 = func_0x01884ef8(param_2,uVar5);
    }
    else {
      uVar2 = func_0x01884efc(param_2,0x3f800000);
      uVar5 = func_0x01884ef8(uVar2,uVar5);
    }
    uVar5 = func_0x01885140(uVar5,uRam00deeba0);
    uVar5 = func_0x01884efc(*(undefined4 *)(iVar4 + 0x28),uVar5);
    *(undefined4 *)(iVar4 + 0x28) = uVar5;
    *(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x2c) = *(undefined4 *)(param_1 + 0x350);
    iVar1 = *(int *)(param_1 + 0x3a0);
    iVar4 = func_0x0188550c(*(undefined4 *)(iVar1 + 0x28),0x3f800000);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x20) =
           *(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x24);
      iVar4 = *(int *)(param_1 + 0x3a0);
      uVar3 = iRam00deeba8 * *(uint *)(iRam00deeba4 + 0xdeeb5a) + iRam00deebac;
      *(uint *)(iRam00deeba4 + 0xdeeb5a) = uVar3;
      *(uint *)(iVar4 + 0x24) = (uVar3 & 0x7fffffff) >> 0x10;
    }
  }
  func_0x00dee84c(param_1);
  if ((*(int *)(param_1 + 0x3a0) != 0) && (*(int *)(*(int *)(param_1 + 0x3a0) + 0x1c) == 0)) {
    func_0x00dedc28(param_1,0);
  }
  return;
}





static void auto_00dee29c(int param_1){
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iStack_44;
  undefined1 auStack_34 [16];
  
  func_0x00e82184(auStack_34);
  func_0x00e824c0(auStack_34,2,1,0,0,0xffffffff);
  func_0x00e824c0(auStack_34,1,7,0,0,0xffffffff);
  iVar8 = *(int *)(param_1 + 0x340) + 1;
  uVar1 = func_0x01843798(0x54);
  func_0x00e82a40(uVar1,auStack_34,iVar8 * iVar8);
  puVar2 = (undefined4 *)func_0x00e82c28(uVar1);
  uVar10 = *(undefined4 *)(param_1 + 0x330);
  uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x334));
  uVar10 = func_0x01885140(uVar10,uVar10);
  func_0x01884ef8(uVar3,uVar10);
  uVar3 = func_0x00642544();
  iVar8 = *(int *)(param_1 + 0x340);
  uVar3 = func_0x01884efc(uVar3,uVar3);
  uVar10 = func_0x01885094(iVar8);
  uVar3 = func_0x018852d8(uVar3,uVar10);
  iStack_44 = 0;
  if (-1 < iVar8) {
    do {
      uVar10 = func_0x01885094(iStack_44);
      iVar11 = 0;
      do {
        uVar4 = func_0x01885094(iVar11);
        uVar5 = func_0x01885094(iVar8);
        uVar5 = func_0x01885140(uVar5,0x3f000000);
        uVar6 = func_0x01885140(*(undefined4 *)(param_1 + 0x338),0x3e800000);
        uVar7 = func_0x01884ef8(uVar4,uVar5);
        uVar7 = func_0x01885140(uVar7,uVar3);
        *puVar2 = uVar7;
        puVar2[1] = uVar6;
        uVar5 = func_0x01884ef8(uVar10,uVar5);
        uVar5 = func_0x01885140(uVar5,uVar3);
        puVar2[2] = uVar5;
        uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x340));
        uVar4 = func_0x018852d8(uVar4,uVar5);
        puVar2[3] = uVar4;
        uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x340));
        uVar4 = func_0x018852d8(uVar10,uVar4);
        puVar2[4] = uVar4;
        iVar8 = *(int *)(param_1 + 0x340);
        iVar11 = iVar11 + 1;
        puVar2 = puVar2 + 5;
      } while (iVar11 <= iVar8);
      iStack_44 = iStack_44 + 1;
    } while (iStack_44 <= iVar8);
  }
  func_0x00e82c38(uVar1);
  *(undefined4 *)(param_1 + 0x38c) = uVar1;
  iVar8 = func_0x00ded4d0(*(int *)(param_1 + 0x340) + 1);
  *(int *)(param_1 + 0x388) = iVar8;
  pcVar9 = *(code **)(**(int **)(param_1 + 0x38c) + 0x24);
  if (pcVar9 == *(code **)(iRam00dee454 + 0xdee41c)) {
    iVar11 = (*(int **)(param_1 + 0x38c))[0xe];
  }
  else {
    iVar11 = (*pcVar9)();
  }
  *(int *)(iVar8 + 0x18) = iVar11;
  *(undefined4 *)(iVar8 + 0x14) = 0;
  func_0x00e82230(auStack_34);
  return;
}





static void auto_00dede60(int param_1){
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  code *pcVar15;
  code *pcVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 uStack_64;
  int iStack_58;
  int iStack_44;
  undefined1 auStack_34 [16];
  
  func_0x00e82184(auStack_34);
  func_0x00e824c0(auStack_34,2,1,0,0,0xffffffff);
  func_0x00e824c0(auStack_34,2,4,0,0,0xffffffff);
  func_0x00e824c0(auStack_34,1,7,0,0,0xffffffff);
  iVar14 = *(int *)(param_1 + 0x33c) + 1;
  uVar1 = func_0x01843798(0x54);
  func_0x00e82a40(uVar1,auStack_34,iVar14 * iVar14);
  *(undefined4 *)(param_1 + 0x37c) = uVar1;
  puVar2 = (undefined4 *)func_0x00e82c28(uVar1);
  uVar18 = *(undefined4 *)(param_1 + 0x330);
  uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x334));
  uVar18 = func_0x01885140(uVar18,uVar18);
  func_0x01884ef8(uVar1,uVar18);
  uVar1 = func_0x00642544();
  uVar1 = func_0x01884efc(uVar1,uVar1);
  iVar14 = *(int *)(param_1 + 0x33c);
  uVar18 = func_0x01885094(iVar14);
  uVar18 = func_0x018852d8(uVar1,uVar18);
  if (-1 < iVar14) {
    uVar8 = func_0x01885140(uVar1,0x3f000000);
    iStack_44 = 0;
    do {
      uVar9 = func_0x01885094(iStack_44);
      uVar10 = func_0x01885140(uVar9,uVar18);
      uVar10 = func_0x01884ef8(uVar10,uVar8);
      uVar11 = func_0x01885140(uVar10,uVar10);
      uStack_64 = *(undefined4 *)(param_1 + 0x334);
      uVar3 = func_0x018852d8(uVar11,uStack_64);
      if (-1 < iVar14) {
        puVar20 = puVar2 + 3;
        puVar19 = puVar2 + 4;
        puVar17 = puVar2 + 5;
        iVar13 = 0;
        while( true ) {
          uVar4 = func_0x01885094(iVar13);
          uVar5 = func_0x01885140(uVar4,uVar18);
          uVar5 = func_0x01884ef8(uVar5,uVar8);
          uVar6 = func_0x01885140(uVar5,uVar5);
          uVar7 = func_0x018852d8(uVar6,uStack_64);
          uVar7 = func_0x01884efc(uVar7,uVar3);
          uVar7 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x338),uVar7);
          *puVar2 = uVar5;
          puVar2[1] = uVar7;
          puVar2[2] = uVar10;
          *puVar20 = uVar5;
          *puVar19 = uVar7;
          *puVar17 = uVar10;
          uVar5 = func_0x01885140(uVar7,uVar7);
          uVar5 = func_0x01884efc(uVar6,uVar5);
          func_0x01884efc(uVar11,uVar5);
          uVar5 = func_0x00642544();
          iVar14 = func_0x01885520(uVar5,uRam00dee28c);
          if (iVar14 == 0) {
            *puVar20 = 0;
            *puVar19 = 0;
            *puVar17 = 0;
          }
          else {
            uVar5 = func_0x018852d8(0x3f800000,uVar5);
            uVar6 = func_0x01885140(*puVar20,uVar5);
            *puVar20 = uVar6;
            uVar6 = func_0x01885140(*puVar19,uVar5);
            *puVar19 = uVar6;
            uVar5 = func_0x01885140(*puVar17,uVar5);
            *puVar17 = uVar5;
          }
          uVar4 = func_0x01885140(uVar4,0x41000000);
          uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x33c));
          uVar4 = func_0x018852d8(uVar4,uVar5);
          puVar2[6] = uVar4;
          uVar4 = func_0x01885140(uVar9,0x41000000);
          uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x33c));
          uVar4 = func_0x018852d8(uVar4,uVar5);
          puVar2[7] = uVar4;
          iVar14 = *(int *)(param_1 + 0x33c);
          iVar13 = iVar13 + 1;
          puVar2 = puVar2 + 8;
          puVar20 = puVar20 + 8;
          puVar19 = puVar19 + 8;
          puVar17 = puVar17 + 8;
          if (iVar14 < iVar13) break;
          uStack_64 = *(undefined4 *)(param_1 + 0x334);
        }
      }
      iStack_44 = iStack_44 + 1;
    } while (iStack_44 <= iVar14);
  }
  func_0x00e82c38(*(undefined4 *)(param_1 + 0x37c));
  iVar14 = func_0x00ded4d0(*(int *)(param_1 + 0x33c) + 1);
  *(int *)(param_1 + 0x378) = iVar14;
  pcVar15 = *(code **)(iRam00dee290 + 0xdee0e4);
  pcVar16 = *(code **)(**(int **)(param_1 + 0x37c) + 0x24);
  if (pcVar16 == pcVar15) {
    iVar13 = (*(int **)(param_1 + 0x37c))[0xe];
  }
  else {
    iVar13 = (*pcVar16)();
  }
  *(undefined4 *)(iVar14 + 0x14) = 0;
  *(int *)(iVar14 + 0x18) = iVar13;
  iVar14 = *(int *)(param_1 + 0x33c) / 2;
  uVar18 = func_0x01884efc(uVar18);
  iVar13 = iVar14 + 1;
  uVar8 = func_0x01843798(0x54);
  func_0x00e82a40(uVar8,auStack_34,iVar13 * iVar13);
  *(undefined4 *)(param_1 + 0x380) = uVar8;
  puVar2 = (undefined4 *)func_0x00e82c28(uVar8);
  if (-1 < iVar14) {
    uVar1 = func_0x01885140(uVar1,0x3f000000);
    iStack_58 = 0;
    do {
      uVar8 = func_0x01885094(iStack_58);
      uVar8 = func_0x01885140(uVar8,uVar18);
      uVar8 = func_0x01884ef8(uVar8,uVar1);
      uVar9 = func_0x01885140(uVar8,uVar8);
      puVar20 = puVar2 + 3;
      puVar19 = puVar2 + 4;
      puVar17 = puVar2 + 5;
      iVar21 = 0;
      do {
        uVar10 = func_0x01885094(iVar21 << 1);
        uVar10 = func_0x01885140(uVar10,uVar18);
        uVar11 = func_0x01884ef8(uVar10,uVar1);
        puVar17[-5] = uVar11;
        uVar10 = uRam00dee294;
        puVar17[-3] = uVar8;
        puVar17[-4] = uVar10;
        *puVar20 = uVar11;
        *puVar19 = uVar10;
        *puVar17 = uVar8;
        uVar10 = func_0x01885140(uVar11);
        uVar10 = func_0x01884efc(uVar10,uRam00dee298);
        func_0x01884efc(uVar10,uVar9);
        uVar10 = func_0x00642544();
        iVar12 = func_0x01885520(uVar10,uRam00dee28c);
        if (iVar12 == 0) {
          *puVar20 = 0;
          *puVar19 = 0;
          *puVar17 = 0;
        }
        else {
          uVar10 = func_0x018852d8(0x3f800000,uVar10);
          uVar11 = func_0x01885140(*puVar20,uVar10);
          *puVar20 = uVar11;
          uVar11 = func_0x01885140(*puVar19,uVar10);
          *puVar19 = uVar11;
          uVar10 = func_0x01885140(*puVar17,uVar10);
          *puVar17 = uVar10;
        }
        puVar17[1] = 0;
        puVar17[2] = 0;
        iVar21 = iVar21 + 1;
        puVar2 = puVar17 + 3;
        puVar20 = puVar20 + 8;
        puVar19 = puVar19 + 8;
        puVar17 = puVar17 + 8;
      } while (iVar21 <= iVar14);
      iStack_58 = iStack_58 + 1;
    } while (iStack_58 <= iVar14);
  }
  func_0x00e82c38(*(undefined4 *)(param_1 + 0x380));
  iVar14 = func_0x00ded4d0(iVar13);
  *(int *)(param_1 + 900) = iVar14;
  pcVar16 = *(code **)(**(int **)(param_1 + 0x380) + 0x24);
  if (pcVar16 == pcVar15) {
    iVar13 = (*(int **)(param_1 + 0x380))[0xe];
  }
  else {
    iVar13 = (*pcVar16)();
  }
  *(int *)(iVar14 + 0x18) = iVar13;
  *(undefined4 *)(iVar14 + 0x14) = 0;
  func_0x00e82230(auStack_34);
  return;
}





static void auto_00dedc28(int param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_1 + 0x3a0);
  if (iVar7 != 0) {
    func_0x00dedae8(&uStack_34,param_1);
    uVar1 = uRam00deddb4;
    *(undefined4 *)(iVar7 + 0x30) = uStack_34;
    *(undefined4 *)(iVar7 + 0x34) = uStack_30;
    *(undefined4 *)(iVar7 + 0x38) = uStack_2c;
    uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x154),uVar1);
    uVar2 = func_0x01885140(*(undefined4 *)(param_1 + 0x158),uRam00deddb4);
    iVar7 = *(int *)(param_1 + 0x3a0);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x15c),uRam00deddb4);
    uVar4 = func_0x01885140(*(undefined4 *)(param_1 + 0x150),uRam00deddb4);
    *(undefined4 *)(iVar7 + 0x40) = uVar1;
    *(undefined4 *)(iVar7 + 0x3c) = uVar4;
    *(undefined4 *)(iVar7 + 0x44) = uVar2;
    *(undefined4 *)(iVar7 + 0x48) = uVar3;
    uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x350),uRam00deddb8);
    func_0x01885140(uVar1,uRam00deddbc);
    func_0x01884718();
    func_0x0064255c();
    uVar1 = func_0x01884e50();
    iVar7 = func_0x018854e4(uVar1,0x3f000000);
    if (iVar7 == 0) {
      uVar1 = func_0x01884ef8(uVar1,0x3f000000);
      uVar1 = func_0x01884efc(uVar1,uVar1);
    }
    else {
      uVar1 = 0;
    }
    puVar8 = *(undefined4 **)(iRam00deddc0 + 0xdedce0);
    iVar7 = *(int *)(param_1 + 0x3a0);
    uVar3 = puVar8[1];
    uVar6 = *puVar8;
    uVar4 = puVar8[2];
    uVar5 = puVar8[3];
    uVar2 = func_0x01884ef8(puVar8[5],uVar3);
    uVar2 = func_0x01885140(uVar1,uVar2);
    uVar2 = func_0x01884efc(uVar3,uVar2);
    uVar3 = func_0x01884ef8(puVar8[6],uVar4);
    uVar3 = func_0x01885140(uVar1,uVar3);
    uVar3 = func_0x01884efc(uVar4,uVar3);
    uVar4 = func_0x01884ef8(puVar8[7],uVar5);
    uVar4 = func_0x01885140(uVar1,uVar4);
    uVar4 = func_0x01884efc(uVar5,uVar4);
    uVar5 = func_0x01884ef8(puVar8[4],uVar6);
    uVar1 = func_0x01885140(uVar1,uVar5);
    uVar1 = func_0x01884efc(uVar6,uVar1);
    *(undefined4 *)(iVar7 + 0x50) = uVar2;
    *(undefined4 *)(iVar7 + 0x54) = uVar3;
    *(undefined4 *)(iVar7 + 0x4c) = uVar1;
    *(undefined4 *)(iVar7 + 0x58) = uVar4;
    *(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x5c) = uRam00deddc4;
    *(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x60) = *(undefined4 *)(param_1 + 0x34c);
    *(undefined4 *)(*(int *)(param_1 + 0x3a0) + 0x1c) = 1;
    func_0x00ea75f0(*(int *)(param_1 + 0x3a0) + 8);
    if (param_2 != 0) {
      while (*(int *)(*(int *)(param_1 + 0x3a0) + 0x1c) != 3) {
        func_0x00ee0014(10);
      }
    }
  }
  return;
}





static void auto_00defb30(int param_1, undefined4 param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(param_1 + 0x118);
  iVar8 = *(int *)(param_1 + 0x11c);
  iVar7 = *(int *)(param_1 + 0x120);
  uVar6 = *(undefined4 *)(param_1 + 0x324);
  uVar2 = func_0x01885140(iVar1,0);
  uVar2 = func_0x01884efc(uVar2,iVar8);
  uVar3 = func_0x01885140(iVar7,0);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01884efc(uVar2,0x3f800000);
  uVar2 = func_0x01885140(uVar2,0x3f000000);
  uVar3 = func_0x01885140(uVar6,uRam00defd90);
  uVar3 = func_0x01884ef8(uVar3,uVar6);
  uVar2 = func_0x01885140(uVar2,uVar3);
  uVar2 = func_0x01884efc(uVar6,uVar2);
  iStack_50 = iVar7 + -0x80000000;
  iStack_58 = iVar1 + -0x80000000;
  iStack_54 = iVar8 + -0x80000000;
  func_0x00e57f54(param_3 + 0x358,&uStack_84,&iStack_58);
  uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x338),0x3f000000);
  uVar6 = func_0x01885140(uVar3,uStack_84);
  uStack_84 = uVar6;
  uVar4 = func_0x01885140(uVar3,uStack_80);
  uStack_80 = uVar4;
  uVar5 = func_0x01885140(uVar3,uStack_7c);
  uStack_7c = uVar5;
  uVar2 = func_0x01885140(uVar2,0x3f000000);
  func_0x01885140(uVar2,uRam00defd94);
  func_0x01884718();
  func_0x006429b8();
  uVar2 = func_0x01884e50();
  uVar2 = func_0x01885140(uVar3,uVar2);
  iVar1 = func_0x01884ef8(uVar6,uVar2);
  uVar3 = func_0x01884ef8(uVar4,uVar2);
  uVar5 = func_0x01884efc(uVar5,0);
  iStack_58 = iVar1;
  iStack_54 = uVar3;
  iStack_50 = uVar5;
  uVar6 = func_0x01884efc(uVar2,uVar6);
  uStack_4c = uVar6;
  uStack_48 = uVar3;
  uStack_44 = uVar5;
  uStack_3c = func_0x01884efc(uVar2,uVar4);
  uVar2 = *(undefined4 *)(param_1 + 0x198);
  uStack_40 = uVar6;
  uStack_38 = uVar5;
  iStack_34 = iVar1;
  uStack_30 = uStack_3c;
  uStack_2c = uVar5;
  uStack_78 = func_0x01885140(*(undefined4 *)(param_1 + 0x140),uVar2);
  uStack_74 = func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x144));
  uStack_70 = func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x148));
  uStack_6c = func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x14c));
  uVar2 = *(undefined4 *)(param_1 + 0x358);
  uVar3 = func_0x00e7e8f4(3);
  func_0x00e74ca8(uVar2,uVar3,&uStack_78);
  uVar3 = *(undefined4 *)(param_1 + 0x358);
  uVar2 = func_0x00e7e8f4(9);
  func_0x00e74ce4(uVar3,uVar2,*(undefined4 *)(param_1 + 0x368),0);
  iVar1 = (*(int *)(param_1 + 0x32c) + 1) % 8;
  uVar2 = func_0x01885094(iVar1 % 4);
  uVar2 = func_0x01885140(uVar2,0x3e800000);
  uStack_68 = uVar2;
  uVar3 = func_0x01885094((intptr_t)(iVar1 + ((uintptr_t)(iVar1 >> 0x1f) >> 0x1e)) >> 2);
  uVar3 = func_0x01885140(uVar3,0x3f000000);
  uStack_64 = uVar3;
  uStack_60 = func_0x01884efc(uVar2,0x3e800000);
  uStack_5c = func_0x01884efc(uVar3,0x3f000000);
  FUN_00def818(param_1,param_2,&iStack_58,*(undefined4 *)(param_1 + 0x368),
               *(undefined4 *)(param_1 + 0x358),param_3,0,&uStack_68);
  return;
}





static void auto_00dee458(int param_1, undefined4 param_2, undefined4 param_3){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  uVar1 = func_0x00e7e8f4(2);
  func_0x00e74ca8(uVar3,uVar1,param_1 + 0x338);
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  uVar1 = func_0x00e7e8f4(3);
  func_0x00e74ca8(uVar3,uVar1,param_1 + 0x150);
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  uVar1 = func_0x00e7e8f4(4);
  func_0x00e74ca8(uVar3,uVar1,param_1 + 0x160);
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  uVar1 = func_0x00e7e8f4(5);
  func_0x00e74ca8(uVar3,uVar1,param_1 + 0x18c);
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  uVar1 = func_0x00e7e8f4(6);
  func_0x00e74ca8(uVar3,uVar1,param_1 + 0x350);
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  uVar1 = func_0x00e7e8f4(7);
  func_0x00e74ce4(uVar3,uVar1,*(undefined4 *)(param_1 + 0x360),0);
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  uVar1 = func_0x00e7e8f4(8);
  func_0x00e74ce4(uVar3,uVar1,*(undefined4 *)(param_1 + 0x36c),0);
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  uVar1 = func_0x00e82c00(*(undefined4 *)(param_1 + 0x37c));
  iVar2 = func_0x00e7d370(param_2,2,param_3,uVar3,uVar1,*(undefined4 *)(param_1 + 0x37c),
                          *(int *)(param_1 + 0x378),5,
                          *(int *)(*(int *)(param_1 + 0x378) + 0x20) + -2);
  if (iVar2 != 0) {
    func_0x00e7ef88(iVar2,1);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    func_0x00e80410(iVar2,param_2,0,param_3,0);
    uVar3 = *(undefined4 *)(param_1 + 0x354);
    uVar1 = func_0x00e82c00(*(undefined4 *)(param_1 + 0x380));
    iVar2 = func_0x00e7d370(param_2,2,param_3,uVar3,uVar1,*(undefined4 *)(param_1 + 0x380),
                            *(int *)(param_1 + 900),5,*(int *)(*(int *)(param_1 + 900) + 0x20) + -2)
    ;
    if (iVar2 != 0) {
      func_0x00e7ef88(iVar2,5);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      func_0x00e80410(iVar2,param_2,0,param_3,0);
    }
  }
  return;
}





static void auto_00def950(int param_1, undefined4 param_2, int param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar6 = *(undefined4 *)(param_1 + 0x31c);
  uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x118),0);
  uVar1 = func_0x01884efc(uVar1,*(undefined4 *)(param_1 + 0x11c));
  uVar2 = func_0x01885140(*(undefined4 *)(param_1 + 0x120),0);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01884efc(uVar1,0x3f800000);
  uVar1 = func_0x01885140(uVar1,0x3f000000);
  uVar2 = func_0x018852d8(uVar6,uRam00defb28);
  uVar2 = func_0x01884ef8(uVar2,uVar6);
  uVar1 = func_0x01885140(uVar1,uVar2);
  uVar1 = func_0x01884efc(uVar6,uVar1);
  func_0x00e57f54(param_3 + 0x358,&uStack_74,param_1 + 0x118);
  uVar2 = func_0x01885140(*(undefined4 *)(param_1 + 0x338),0x3f000000);
  uVar6 = func_0x01885140(uVar2,uStack_74);
  uStack_74 = uVar6;
  uVar3 = func_0x01885140(uVar2,uStack_70);
  uStack_70 = uVar3;
  uVar4 = func_0x01885140(uVar2,uStack_6c);
  uStack_6c = uVar4;
  uVar1 = func_0x01885140(uVar1,0x3f000000);
  func_0x01885140(uVar1,uRam00defb2c);
  func_0x01884718();
  func_0x006429b8();
  uVar1 = func_0x01884e50();
  uVar1 = func_0x01885140(uVar2,uVar1);
  uVar2 = func_0x01884ef8(uVar6,uVar1);
  uVar5 = func_0x01884ef8(uVar3,uVar1);
  uVar4 = func_0x01884efc(uVar4,0);
  uStack_58 = uVar2;
  uStack_54 = uVar5;
  uStack_50 = uVar4;
  uVar6 = func_0x01884efc(uVar1,uVar6);
  uStack_4c = uVar6;
  uStack_48 = uVar5;
  uStack_44 = uVar4;
  uStack_3c = func_0x01884efc(uVar1,uVar3);
  uVar1 = *(undefined4 *)(param_1 + 0x198);
  uStack_40 = uVar6;
  uStack_38 = uVar4;
  uStack_34 = uVar2;
  uStack_30 = uStack_3c;
  uStack_2c = uVar4;
  uStack_68 = func_0x01885140(*(undefined4 *)(param_1 + 0x130),uVar1);
  uStack_64 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x134));
  uStack_60 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x138));
  uStack_5c = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x13c));
  uVar1 = *(undefined4 *)(param_1 + 0x358);
  uVar2 = func_0x00e7e8f4(3);
  func_0x00e74ca8(uVar1,uVar2,&uStack_68);
  uVar1 = *(undefined4 *)(param_1 + 0x358);
  uVar2 = func_0x00e7e8f4(9);
  func_0x00e74ce4(uVar1,uVar2,*(undefined4 *)(param_1 + 0x364),0);
  FUN_00def818(param_1,param_2,&uStack_58,*(undefined4 *)(param_1 + 0x364),
               *(undefined4 *)(param_1 + 0x358),param_3,0,0);
  return;
}





static void auto_00def818(int param_1, undefined4 param_2, undefined4 *param_3, int *param_4, undefined4 param_5, undefined4 param_6, char param_7, undefined4 *param_8){
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_4 != (int *)0x0) {
    if (param_8 == (undefined4 *)0x0) {
      if (param_7 == '\0') {
        uVar5 = 0x3f800000;
        uVar4 = 0;
        uVar3 = 0;
        uVar6 = 0x3f800000;
      }
      else {
        uStack_40 = 1;
        uStack_3c = 1;
        uStack_38 = 1;
        uStack_34 = 1;
        (**(code **)(*param_4 + 0x20))(param_4,auStack_44);
        uVar3 = func_0x0188508c(uStack_40);
        uVar4 = func_0x018852d8(0x3f000000,uVar3);
        uVar5 = func_0x01884ef8(0x3f800000,uVar4);
        uVar3 = uVar4;
        uVar6 = uVar5;
      }
    }
    else {
      uVar4 = param_8[1];
      uVar5 = param_8[3];
      uVar3 = *param_8;
      uVar6 = param_8[2];
    }
    iVar1 = func_0x00e7d3b0(param_2,param_1 + 0x390,4,0);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)func_0x00e82f90();
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
      puVar2[3] = uVar3;
      puVar2[4] = uVar5;
      puVar2[5] = param_3[3];
      puVar2[6] = param_3[4];
      puVar2[7] = param_3[5];
      puVar2[8] = uVar6;
      puVar2[9] = uVar5;
      puVar2[10] = param_3[9];
      puVar2[0xb] = param_3[10];
      puVar2[0xc] = param_3[0xb];
      puVar2[0xd] = uVar3;
      puVar2[0xe] = uVar4;
      puVar2[0xf] = param_3[6];
      puVar2[0x10] = param_3[7];
      puVar2[0x11] = param_3[8];
      puVar2[0x12] = uVar6;
      puVar2[0x13] = uVar4;
      iVar1 = func_0x00e7d370(param_2,2,param_6,param_5,*(undefined4 *)(param_1 + 0x39c),iVar1,0,5,2
                             );
      func_0x00e7ef88(iVar1,3);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      func_0x00e80410(iVar1,param_2,0,param_6,0);
    }
  }
  return;
}





static void auto_00dee84c(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [5];
  
  uVar6 = *(undefined4 *)(param_1 + 0x350);
  uVar1 = func_0x01885140(uVar6,uRam00deead0);
  uVar1 = func_0x01884efc(uVar1,**(undefined4 **)(iRam00deead4 + 0xdee872));
  iVar2 = func_0x0188550c(uVar1,uRam00deead0);
  if (iVar2 != 0) {
    uVar1 = func_0x01884ef8(uVar1,uRam00deead0);
  }
  func_0x01885140(uVar1,uRam00deead8);
  uVar7 = func_0x01884718();
  func_0x0064255c();
  iVar2 = func_0x01884e50();
  *(int *)(param_1 + 0x118) = iVar2;
  func_0x00642568((intptr_t)uVar7,(intptr_t)((ulonglong)uVar7 >> 0x20));
  iVar3 = func_0x01884e50();
  *(int *)(param_1 + 0x11c) = iVar3 + -0x80000000;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(int *)(param_1 + 0x124) = iVar2 + -0x80000000;
  *(int *)(param_1 + 0x128) = iVar3;
  *(undefined4 *)(param_1 + 300) = 0x80000000;
  func_0x00dee708(&uStack_48,param_1,0,uVar6);
  *(undefined4 *)(param_1 + 0x130) = uStack_48;
  *(undefined4 *)(param_1 + 0x134) = uStack_44;
  *(undefined4 *)(param_1 + 0x138) = uStack_40;
  *(undefined4 *)(param_1 + 0x13c) = uStack_3c;
  func_0x00dee708(&uStack_48,param_1,3,*(undefined4 *)(param_1 + 0x350));
  *(undefined4 *)(param_1 + 0x16c) = uStack_48;
  *(undefined4 *)(param_1 + 0x170) = uStack_44;
  *(undefined4 *)(param_1 + 0x174) = uStack_40;
  *(undefined4 *)(param_1 + 0x178) = uStack_3c;
  func_0x00dee708(&uStack_48,param_1,1,*(undefined4 *)(param_1 + 0x350));
  *(undefined4 *)(param_1 + 0x140) = uStack_48;
  *(undefined4 *)(param_1 + 0x144) = uStack_44;
  *(undefined4 *)(param_1 + 0x148) = uStack_40;
  *(undefined4 *)(param_1 + 0x14c) = uStack_3c;
  func_0x00dee708(&uStack_48,param_1,4,*(undefined4 *)(param_1 + 0x350));
  *(undefined4 *)(param_1 + 0x17c) = uStack_48;
  *(undefined4 *)(param_1 + 0x180) = uStack_44;
  *(undefined4 *)(param_1 + 0x184) = uStack_40;
  *(undefined4 *)(param_1 + 0x188) = uStack_3c;
  iVar2 = func_0x0188550c(uVar1,uRam00deeadc);
  if ((iVar2 == 0) || (iVar2 = func_0x018854f8(uVar1,uRam00deeae0), iVar2 == 0)) {
    uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x144),uRam00deeae4);
    uVar1 = func_0x01885140(uVar1,uRam00deeae8);
    uVar6 = func_0x01885140(*(undefined4 *)(param_1 + 0x148),uRam00deeae4);
    uVar6 = func_0x01885140(uVar6,uRam00deeae8);
    uVar4 = func_0x01885140(*(undefined4 *)(param_1 + 0x14c),uRam00deeae4);
    uVar4 = func_0x01885140(uVar4,uRam00deeae8);
    uVar5 = func_0x01885140(*(undefined4 *)(param_1 + 0x140),uRam00deeae4);
    uVar5 = func_0x01885140(uVar5,uRam00deeae8);
    *(undefined4 *)(param_1 + 0x150) = uVar5;
    *(undefined4 *)(param_1 + 0x154) = uVar1;
    *(undefined4 *)(param_1 + 0x158) = uVar6;
    *(undefined4 *)(param_1 + 0x15c) = uVar4;
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x124);
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x128);
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 300);
  }
  else {
    uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x134),uRam00deeae4);
    uVar6 = func_0x01885140(*(undefined4 *)(param_1 + 0x138),uRam00deeae4);
    uVar4 = func_0x01885140(*(undefined4 *)(param_1 + 0x13c),uRam00deeae4);
    uVar5 = func_0x01885140(*(undefined4 *)(param_1 + 0x130),uRam00deeae4);
    *(undefined4 *)(param_1 + 0x150) = uVar5;
    *(undefined4 *)(param_1 + 0x154) = uVar1;
    *(undefined4 *)(param_1 + 0x158) = uVar6;
    *(undefined4 *)(param_1 + 0x15c) = uVar4;
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x120);
  }
  func_0x00dee708(auStack_38,param_1,2,*(undefined4 *)(param_1 + 0x350));
  *(undefined4 *)(param_1 + 0x15c) = auStack_38[0];
  uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x154));
  uVar6 = func_0x01885140(*(undefined4 *)(param_1 + 0x194),*(undefined4 *)(param_1 + 0x158));
  uVar4 = func_0x01885140(*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x18c));
  *(undefined4 *)(param_1 + 0x150) = uVar4;
  *(undefined4 *)(param_1 + 0x154) = uVar1;
  *(undefined4 *)(param_1 + 0x158) = uVar6;
  return;
}





static void auto_00ded630(int param_1, int *param_2){
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_44 [4];
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_40 = 1;
  uStack_3c = 1;
  uStack_38 = 1;
  uStack_34 = 1;
  (**(code **)(*param_2 + 0x20))(param_2,auStack_44);
  iVar3 = (**(code **)(*param_2 + 0x28))(param_2,0,0,1,&iStack_50);
  iStack_4c = iStack_4c * 2;
  puVar4 = (undefined1 *)(iVar3 + iStack_4c);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda28) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda2c) = uVar1;
  *(undefined1 *)(param_1 + 0x2dc) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda30) = 0xff;
  puVar4 = (undefined1 *)(iVar3 + iStack_50 * (uStack_40 >> 4) + iStack_4c);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda34) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda38) = uVar1;
  *(undefined1 *)(param_1 + 0x2e0) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda3c) = 0xff;
  puVar4 = (undefined1 *)(iVar3 + iStack_50 * ((uStack_40 & 0x7fffffff) >> 3) + iStack_4c);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda40) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda44) = uVar1;
  *(undefined1 *)(param_1 + 0x2e4) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda48) = 0xff;
  puVar4 = (undefined1 *)(iVar3 + iStack_50 * (uStack_40 * 3 >> 4) + iStack_4c);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda4c) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda50) = uVar1;
  *(undefined1 *)(param_1 + 0x2e8) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda54) = 0xff;
  puVar4 = (undefined1 *)(iVar3 + iStack_50 * ((uStack_40 & 0x3fffffff) >> 2) + iStack_4c);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda58) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda5c) = uVar1;
  *(undefined1 *)(param_1 + 0x2ec) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda60) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 5 >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda64) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda68) = uVar1;
  *(undefined1 *)(param_1 + 0x2f0) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda6c) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 6 >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda70) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda74) = uVar1;
  *(undefined1 *)(param_1 + 0x2f4) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda78) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 7 >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda7c) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda80) = uVar1;
  *(undefined1 *)(param_1 + 0x2f8) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda84) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * ((uStack_40 & 0x1fffffff) >> 1) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda88) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda8c) = uVar1;
  *(undefined1 *)(param_1 + 0x2fc) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda90) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 9 >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00deda94) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00deda98) = uVar1;
  *(undefined1 *)(param_1 + 0x300) = uVar2;
  *(undefined1 *)(param_1 + iRam00deda9c) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 10 >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00dedaa0) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00dedaa4) = uVar1;
  *(undefined1 *)(param_1 + 0x304) = uVar2;
  *(undefined1 *)(param_1 + iRam00dedaa8) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 0xb >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00dedaac) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00dedab0) = uVar1;
  *(undefined1 *)(param_1 + 0x308) = uVar2;
  *(undefined1 *)(param_1 + iRam00dedab4) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 0xc >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00dedab8) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00dedabc) = uVar1;
  *(undefined1 *)(param_1 + 0x30c) = uVar2;
  *(undefined1 *)(param_1 + iRam00dedac0) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 0xd >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00dedac4) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00dedac8) = uVar1;
  *(undefined1 *)(param_1 + 0x310) = uVar2;
  *(undefined1 *)(param_1 + iRam00dedacc) = 0xff;
  puVar4 = (undefined1 *)(iStack_50 * (uStack_40 * 0xe >> 4) + iStack_4c + iVar3);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00dedad0) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00dedad4) = uVar1;
  *(undefined1 *)(param_1 + 0x314) = uVar2;
  *(undefined1 *)(param_1 + iRam00dedad8) = 0xff;
  puVar4 = (undefined1 *)(iVar3 + iStack_50 * (uStack_40 * 0xf >> 4) + iStack_4c);
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined1 *)(param_1 + iRam00dedadc) = puVar4[2];
  *(undefined1 *)(param_1 + iRam00dedae0) = uVar1;
  *(undefined1 *)(param_1 + 0x318) = uVar2;
  *(undefined1 *)(param_1 + iRam00dedae4) = 0xff;
  (**(code **)(*param_2 + 0x2c))(param_2,0,0);
  return;
}




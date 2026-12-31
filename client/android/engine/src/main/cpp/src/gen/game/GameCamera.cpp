/* class: GameCamera */
#include "gen/game/GameCamera.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/render/Ogre_Camera.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/game/CameraModel.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_CameraAnimation.h"
#include "gen/game/ChannelList.h"
#include "gen/net/netrt_globals.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/_rebuild32.h"
#include "game/PlayerControl.h"
#include "game/ClientManager.h"
#include "game/World.h"
#include "data/RecordPkgManager.h"
#include "gen/render/Ogre_ScriptVM.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072c794(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00670abc(...);
extern "C" int func_0x0072b81c(...);
extern "C" int func_0x0072b8bc(...);
extern "C" int func_0x0072b9e8(...);
extern "C" int func_0x0093c6c4(...);
extern "C" int func_0x0096c908(...);
extern "C" int func_0x00a37d00(...);
extern "C" int func_0x00e717d0(...);
extern "C" int func_0x00e71db8(...);
extern "C" int FUN_00ddf608(...);
static uintptr_t iRam0072cae4 = 0;
static uintptr_t iRam0072cae8 = 0;
static uintptr_t iRam0072caf0 = 0;
static uintptr_t iRam0072caf4 = 0;
static uintptr_t iRam0072caf8 = 0;
static uintptr_t iRam0072cafc = 0;
static uintptr_t iRam0072cb00 = 0;
static uintptr_t iRam0072cb04 = 0;
static uintptr_t iRam0072cb14 = 0;
static uintptr_t uRam0072caec = 0;
static uintptr_t uRam0072cb08 = 0;
static uintptr_t uRam0072cb0c = 0;
static uintptr_t uRam0072cb10 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072d134(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0066dc70(...);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008822f4(...);
extern "C" int func_0x0088234c(...);
extern "C" int func_0x008f9ec4(...);
extern "C" int func_0x008f9f1c(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00ddf600(...);
static uintptr_t iRam0072d250 = 0;
static uintptr_t iRam0072d258 = 0;
static uintptr_t iRam0072d25c = 0;
static uintptr_t uRam0072d254 = 0;
static uintptr_t uRam0072d260 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072b9e8(undefined4 *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x0072b8f8(...);
extern "C" int func_0x0072c55e(...);
extern "C" int func_0x00785104(...);
extern "C" int func_0x00786860(...);
extern "C" int func_0x0096ebf4(...);
extern "C" int func_0x0096ec18(...);
extern "C" int func_0x0096f6c4(...);
extern "C" int func_0x00a379dc(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int func_0x00d51920(...);
extern "C" int func_0x00ddffb4(...);
extern "C" int func_0x00ddffb8(...);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e587a8(...);
extern "C" int func_0x00e59b48(...);
extern "C" int func_0x00e5a348(...);
extern "C" int func_0x00e5b280(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x00ebaf44(...);
extern "C" int func_0x00ebaf5c(...);
extern "C" int func_0x00ebaf68(...);
extern "C" int func_0x00ebb1cc(...);
extern "C" int FUN_00a37bb4(...);
static uintptr_t iRam0072bdc8 = 0;
static uintptr_t iRam0072bdcc = 0;
static uintptr_t iRam0072bdd0 = 0;
static uintptr_t iRam0072bddc = 0;
static uintptr_t iRam0072c1ac = 0;
static uintptr_t iRam0072c1bc = 0;
static uintptr_t uRam0072bdd4 = 0;
static uintptr_t uRam0072bdd8 = 0;
static uintptr_t uRam0072bde0 = 0;
static uintptr_t uRam0072bde4 = 0;
static uintptr_t uRam0072bde8 = 0;
static uintptr_t uRam0072c194 = 0;
static uintptr_t uRam0072c198 = 0;
static uintptr_t uRam0072c19c = 0;
static uintptr_t uRam0072c1a0 = 0;
static uintptr_t uRam0072c1a4 = 0;
static uintptr_t uRam0072c1a8 = 0;
static uintptr_t uRam0072c1b0 = 0;
static uintptr_t uRam0072c1b4 = 0;
static uintptr_t uRam0072c1b8 = 0;
static uintptr_t uRam0072c1c0 = 0;
static uintptr_t uRam0072c6ec = 0;
static uintptr_t uRam0072c6f0 = 0;
static uintptr_t uRam0072c6f4 = 0;
static uintptr_t uRam0072c6f8 = 0;
static uintptr_t uRam0072c6fc = 0;
static uintptr_t uRam0072c700 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072ce40(undefined4 *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x0096ec98(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x009de3f8(...);
extern "C" int func_0x00a37d60(...);
static uintptr_t iRam0072d02c = 0;
static uintptr_t iRam0072d040 = 0;
static uintptr_t uRam0072d030 = 0;
static uintptr_t uRam0072d034 = 0;
static uintptr_t uRam0072d038 = 0;
static uintptr_t uRam0072d03c = 0;
static uintptr_t uRam0072d044 = 0;
static uintptr_t uRam0072d048 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072cce0(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int func_0x00ebb654(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam0072cdf0 = 0;
static uintptr_t uRam0072cdec = 0;
static uintptr_t uRam0072cdf4 = 0;

GameCamera::GameCamera()
{
  *(uint8_t *)((char *)this + 0x2) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0x9) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint8_t *)((char *)this + 0x61) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint8_t *)((char *)this + 0x84) = 0;
  *(uint8_t *)((char *)this + 0x85) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

// ---- ~GameCamera @ 0072b68c ----
GameCamera::~GameCamera()
{
  // 原库: 成员槽 +0x20 非空时按虚表槽 1 (+0x4, 删除析构) 回收.
    uint32_t *obj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0020_ptr));
    if (obj != 0) {
      reinterpret_cast<void (*)(void *)>(obj[1])(obj);
    }
    return;
}

int * GameCamera::CalCollidedEyePos(World*, Ogre::WorldPos const&, Ogre::Vector3 const&, float)
{
  return 0;
}

// ---- SetEngineCameraPos @ 0x0072cb68
void GameCamera::SetEngineCameraPos(Ogre::WorldPos const& p1)
{
  uintptr_t const cam = (uintptr_t)f0020_ptr;

  if (cam != 0) {
    *(uint32_t *)(cam + 0x8) = *(uint32_t *)((uintptr_t)&p1 + 0x0);
    *(uint32_t *)(cam + 0xc) = *(uint32_t *)((uintptr_t)&p1 + 0x4);
    *(uint32_t *)(cam + 0x10) = *(uint32_t *)((uintptr_t)&p1 + 0x8);
    uintptr_t const vt = *(uint32_t *)cam;
    ((void (*)(uintptr_t))(*(uint32_t *)(vt + 0x44)))(cam);
  }
  return;
}

// ---- SetEngineCameraRot @ 0x0072cb84
void GameCamera::SetEngineCameraRot(Ogre::Quaternion const& p1)
{
  uintptr_t const cam = (uintptr_t)f0020_ptr;

  if (cam != 0) {
    *(uint32_t *)(cam + 0x14) = *(uint32_t *)((uintptr_t)&p1 + 0x0);
    *(uint32_t *)(cam + 0x18) = *(uint32_t *)((uintptr_t)&p1 + 0x4);
    *(uint32_t *)(cam + 0x1c) = *(uint32_t *)((uintptr_t)&p1 + 0x8);
    *(uint32_t *)(cam + 0x20) = *(uint32_t *)((uintptr_t)&p1 + 0xc);
    uintptr_t const vt = *(uint32_t *)cam;
    ((void (*)(uintptr_t))(*(uint32_t *)(vt + 0x44)))(cam);
  }
  return;
}

// ---- UpdateEngineCamera @ 0x0072cba4
void GameCamera::UpdateEngineCamera(float arg1)
{
  uintptr_t const cam = f0020_ptr;
  if (cam == 0) {
    return;
  }
  /* 本地四元数先按内存序填 (0,0,0,1.0f), 再以 +0/+4 两个角度与 0 求欧拉角. */
  Ogre::Quaternion q;
  int32_t *const qw = reinterpret_cast<int32_t *>(&q);
  qw[0] = 0;
  qw[1] = 0;
  qw[2] = 0;
  qw[3] = (int32_t)rb_fb(1.0f);
  q.setEulerAngle(*(float const *)(uintptr_t)((char const *)this + 0x0), rb_asf(f0004_u32), 0.0f);
  /* 引擎相机 +0x14..+0x20 是朝向四元数, 写完通知 vt[0x44]. */
  *(uint32_t *)(cam + 0x14) = (uint32_t)qw[0];
  *(uint32_t *)(cam + 0x18) = (uint32_t)qw[1];
  *(uint32_t *)(cam + 0x1c) = (uint32_t)qw[2];
  *(uint32_t *)(cam + 0x20) = (uint32_t)qw[3];
  uintptr_t const vt = *(uint32_t *)cam;
  ((void (*)(uintptr_t))(*(uint32_t *)(vt + 0x44)))(cam);
  /* vt[0x2b] (+0x2c): 视距按 千分之一 单位换算后下发. */
  ((void (*)(uintptr_t, uint32_t))(*(uint32_t *)(*(uint32_t *)cam + 0x2c)))(cam, (uint32_t)(arg1 * 1000.0f));
}

void GameCamera::applyToEngine(World* arg0)
{
  auto_0072b9e8((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- beginCaptureAnim @ 0x0072d0f4
void GameCamera::beginCaptureAnim(int p1)
{
  reinterpret_cast<Ogre::CameraAnimation *>((uintptr_t)f00a8_u32)
      ->beginCapture(p1, reinterpret_cast<Ogre::Camera *>((uintptr_t)f0020_ptr));
  return;
}

// ---- disableZoom @ 0x0072b77c
void GameCamera::disableZoom()
{
  f0061_u8 = 0;
  f0094_u32 = f0054_u32;
  *(float *)((uintptr_t)this + 0x90) = *(float *)((uintptr_t)this + 0x50) - *(float *)((uintptr_t)this + 0x54);
  *(uint8_t *)((uintptr_t)this + 0x85) = 0;
  f0064_u32 = 0;
  f008c_u32 = 0;
  return;
}

// ---- endCaptureAnim @ 0x0072d104 ----
void GameCamera::endCaptureAnim()
{
  reinterpret_cast<Ogre::CameraAnimation *>((uintptr_t)f00a8_u32)->endCapture();
}

// ---- getBobbing @ 0072b6b0
undefined1 GameCamera::getBobbing()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x84));
}

undefined4 * GameCamera::getEyePos()
{
  // ---- getEyePos @ 0x0072b888 ----
  // 原库: 返回槽 param_1 写相机 +0x8/+0xc/+0x10 各除以 10; 宿主把结果落 eyePos 字段.
  uint32_t const cam = f0020_ptr;
  if (cam == 0) {
    f000c_u32 = 0; f0010_u32 = 0; f0014_u32 = 0;
  } else {
    f000c_u32 = (uint32_t)__aeabi_idiv(*(int32_t *)(cam + 8), 10);
    f0010_u32 = (uint32_t)__aeabi_idiv(*(int32_t *)(cam + 0xc), 10);
    f0014_u32 = (uint32_t)__aeabi_idiv(*(int32_t *)(cam + 0x10), 10);
  }
}

Ogre::Vector3 GameCamera::getPosition()
{
  // 0x0072b8bc: 相机非空时取引擎相机 +0x8/+0xc/+0x10 三轴, 否则返回零向量.
  uint32_t const cam = f0020_ptr;
  if (cam == 0) {
    return Ogre::Vector3();
  }
  return *reinterpret_cast<Ogre::Vector3 const *>(static_cast<uintptr_t>(cam) + 8);
}

undefined4 * GameCamera::getRotation()
{
  return 0;
}

// ---- loadCaptureAnim @ 0072d114
void GameCamera::loadCaptureAnim()
{
  return;
  return;
}

// ---- moveForward @ 0x0072cc04
void GameCamera::moveForward(float arg1)
{
  /* 取 +0x24/+0x2c 两轴的朝向分量, 单位化后按距离放大再交给引擎相机平移. */
  Ogre::Vector3 v;
  v.x = rb_asf(f0024_u32);
  v.y = 0.0f;
  v.z = rb_asf(f002c_u32);
  float const len = std::sqrt(v.x * v.x + v.z * v.z);
  if (len > 1.0e-05f) {
    float const inv = 1.0f / len;
    v.x = v.x * inv;
    v.y = v.y * inv;
    v.z = v.z * inv;
  } else {
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
  }
  float dist = arg1;
  ClientManager *const client = netrt::clientManager();
  if (client->isMobile() != 0) {
    dist = dist * 10.0f;
  }
  Ogre::Vector3 offset;
  offset.x = dist * v.x;
  offset.y = dist * v.y;
  offset.z = dist * v.z;
  uintptr_t const cam = f0020_ptr;
  if (cam != 0) {
    reinterpret_cast<Ogre::Camera *>(cam)->moveCamera(offset);
  }
}

void GameCamera::moveSide(float arg0)
{
  auto_0072cce0((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void GameCamera::moveUp(float arg1)
{
  // 0x0072cdf8: 移动端(ClientManager::isMobile)位移放大 10 倍, 沿相机自身 Y 轴平移.
  float dist = arg1;
  ClientManager *const client = netrt::clientManager();
  if (client != 0 && client->isMobile()) {
    dist = dist * 10.0f;
  }
  uint32_t const cam = f0020_ptr;
  if (cam != 0) {
    Ogre::Vector3 const offset(0.0f, dist, 0.0f);
    reinterpret_cast<Ogre::Camera *>(static_cast<uintptr_t>(cam))->moveCamera(offset);
  }
  return;
}

// ---- playAnim @ 0x0072d118
void GameCamera::playAnim(int p1)
{
  reinterpret_cast<Ogre::CameraAnimation *>((uintptr_t)f00a8_u32)
      ->beginPlay(p1, reinterpret_cast<Ogre::Camera *>((uintptr_t)f0020_ptr));
  return;
}

// ---- resetZoom @ 0072b710
void GameCamera::resetZoom()
{
  f0061_u8 = 0;
  f0094_u32 = f0050_u32;
  f0054_u32 = f0050_u32;
  f0090_u32 = 0;
  f0085_u8 = 0;
  f0064_u32 = 0;
  f008c_u32 = 0;
  return;
}

void GameCamera::rotate(float arg0, float arg1)
{
  auto_0072ce40((undefined4 *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

void GameCamera::rotateOnScreen(int arg1, int arg2)
{
  // ---- rotateOnScreen @ 0x0072d04c ----
  // 原库: 像素位移各除以 +0x48/+0x4c 的屏幕宽高, 得到角度后旋转.
  float const fx = (float)arg1 / *reinterpret_cast<float const *>(&f0048_u32);
  float const fy = (float)arg2 / *reinterpret_cast<float const *>(&f004c_u32);
  rotate(fx, fy);
}

// ---- saveCaptureAnim @ 0072d110
void GameCamera::saveCaptureAnim()
{
  return;
  return;
}

void GameCamera::setBobbing(bool arg0)
{
  auto_0072d134((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- setCameraMode @ 0072b85c
void GameCamera::setCameraMode(CameraModel* arg1)
{
  f005c_ptr = (uint32_t)(uintptr_t)arg1;
  if ((arg1 != 0))
  {
    (*(int32_t *)((char *)arg1 + 8)) = (uint32_t)(uintptr_t)this;
  }
  return;
}

void GameCamera::setFov(float arg1)
{
  // 0x0072b730: 折叠屏设备(ChannelList::isCollapsableDevice)视野按 1.7 缩放, 再同步三个视野槽.
  float fov = arg1;
  ChannelList *const channels = Ogre::Singleton<ChannelList>::ms_Singleton;
  if (channels != 0 && channels->isCollapsableDevice() != 0) {
    fov = fov * 1.7f;
  }
  f0050_u32 = rb_fb(fov);
  f0054_u32 = rb_fb(fov);
  f0094_u32 = rb_fb(fov);
  if (rb_asf(f008c_u32) == 0.0f) {
    f0090_u32 = 0;
  }
  return;
}

void GameCamera::setMode(CameraControlMode arg1)
{
  // 0x0072b7a8: 记录模式; 无本地玩家或录像回放中直接返回, 否则按模式重置并应用相机配置.
  f001c_u32 = static_cast<uint32_t>(arg1);
  PlayerControl *const pc = netrt::gsingleton<PlayerControl>(netrt::kSlotPlayerCtrl);
  if (pc == 0) {
    return;
  }
  RecordPkgManager *const recorder = RecordPkgManager::getInstance();
  if (recorder->isRecordPlaying() != 0) {
    return;
  }
  if (static_cast<int32_t>(arg1) == 5) {
    pc->resetCurCameraConfig(true);
    pc->applyCurCameraConfig();
    return;
  }
  pc->resetCurCameraConfig(false);
  World *const world = pc->fld_0x90_world();
  if (world != 0 && world->getCameraEditState() != 0) {
    Ogre::ScriptVM::game()->callFunction("CameraFrameCloseBtn_OnClick", "s", world);
  }
  pc->applyCurCameraConfig();
  return;
}

// ---- setPosition @ 0072cb58
void GameCamera::setPosition(Ogre::WorldPos const& arg1)
{
  f0030_u32 = (*(uint32_t *)&arg1);
  f0034_u32 = (((uint32_t *)&arg1)[1]);
  f0038_u32 = (((uint32_t *)&arg1)[2]);
  return;
}

// ---- setRotate @ 0x0072d08c
void GameCamera::setRotate(float arg1, float arg2)
{
  /* 偏航归一化到 [0,360), 俯仰夹在 [-88,88]. */
  float *const yaw = reinterpret_cast<float *>((uintptr_t)((char *)this + 0x0));
  float *const pitch = reinterpret_cast<float *>((uintptr_t)((char *)this + 0x4));
  if (arg1 > 360.0f) {
    arg1 = arg1 - 360.0f;
  }
  *yaw = arg1;
  if (arg1 < 0.0f) {
    *yaw = arg1 + 360.0f;
  }
  if (arg2 < -88.0f) {
    *pitch = -88.0f;
    return;
  }
  if (arg2 > 88.0f) {
    *pitch = 88.0f;
    return;
  }
  *pitch = arg2;
}

void GameCamera::setScreenSize(int arg1, int arg2)
{
  // ---- setScreenSize @ 0x0072b81c ----
  // 原库: 记录 +0x48/+0x4c 宽高; 引擎相机非空时按 高==0 取 1.0 否则 宽/高 设比例.
  uint32_t const cam = f0020_ptr;
  f0048_u32 = (uint32_t)arg1;
  f004c_u32 = (uint32_t)arg2;
  if (cam == 0)
    return;
  Ogre::Camera *const c = reinterpret_cast<Ogre::Camera *>((uintptr_t)cam);
  if (arg2 == 0) {
    c->setRatio(1.0f);
    return;
  }
  c->setRatio((float)arg1 / (float)arg2);
}

// ---- setZoomInOut @ 0x0072b6b8
void GameCamera::setZoomInOut(float arg1, int arg2, int arg3)
{
  /* 记录目标缩放与 0.05 步长的两档, +0x90 存与当前缩放的差值, 之后置位手部动画标志. */
  f008c_u32 = rb_fb(arg1);
  f0094_u32 = f0054_u32;
  f0061_u8 = 1;
  f0068_u32 = rb_fb((float)arg2 * 0.05f);
  f006c_u32 = rb_fb((float)arg3 * 0.05f);
  f0090_u32 = rb_fb(arg1 - rb_asf(f0054_u32));
  f0085_u8 = 1;
  f0064_u32 = 0;
}

// ---- stopAnim @ 0x0072d128 ----
void GameCamera::stopAnim()
{
  reinterpret_cast<Ogre::CameraAnimation *>((uintptr_t)f00a8_u32)->endPlay();
}

// ---- tick @ 0072b6a0 ----
void GameCamera::tick()
{
  // +0x5c 处持有相机模型, 有实例才推进.
  uintptr_t model = *reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(this) + 0x5c);
  if (model != 0) {
    reinterpret_cast<CameraModel *>(model)->tick();
  }
  return;
}

void GameCamera::trigerFPSHandAnimation()
{
  // 0x0072b8d8: 置 +0x9 标志并记录当前启动时长到 +0xa0.
  f0009_u8 = 1;
  ClientManager *const client = netrt::clientManager();
  f00a0_u32 = client != 0 ? client->timeSinceStartup() : 0;
  return;
}

void GameCamera::update(float arg0, World* arg1)
{
  auto_0072c794((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)arg1));
}

static_assert(sizeof(GameCamera_layout32) == 172, "sizeof mismatch for GameCamera");
static_assert(offsetof(GameCamera_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0061_u8) == 97, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0084_u8) == 132, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0085_u8) == 133, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, _pad_0003) == 3, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, _pad_0062) == 98, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(GameCamera_layout32, _pad_0086) == 134, "offset mismatch");


static void auto_0072cce0(int param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
  uVar1 = FUN_00a37cf4(uVar6,uVar6);
  uVar2 = FUN_00a37cf4(uVar5,uVar5);
  uVar1 = func_0x00a37b78(uVar1,0);
  func_0x00a37b78(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar3 = func_0x00a37d54(uVar1,uRam0072cdec);
  if (iVar3 == 0) {
    uStack_24 = 0;
    uVar6 = 0;
    uVar5 = 0;
  }
  else {
    uVar1 = func_0x00a37cd0(0x3f800000,uVar1);
    uVar2 = FUN_00a37cf4(uVar6,uVar1);
    uVar5 = FUN_00a37cf4(uVar5,uVar1);
    uVar1 = FUN_00a37cf4(uVar1,0);
    uVar1 = FUN_00a37cf4(uVar1,0);
    uVar6 = func_0x00a37dd4(uVar5,uVar1);
    uVar4 = FUN_00a37cf4(uVar2,0);
    uVar5 = FUN_00a37cf4(uVar5,0);
    uVar5 = func_0x00a37dd4(uVar4,uVar5);
    uStack_24 = func_0x00a37dd4(uVar1,uVar2);
  }
  uStack_2c = uVar6;
  uStack_28 = uVar5;
  iVar3 = (**(code **)(*(int *)**(undefined4 **)(iRam0072cdf0 + 0x72cd3a) + 0xbc))();
  if (iVar3 != 0) {
    param_2 = FUN_00a37cf4(param_2,uRam0072cdf4);
  }
  uStack_2c = FUN_00a37cf4(param_2,uStack_2c);
  uStack_28 = FUN_00a37cf4(param_2,uStack_28);
  uStack_24 = FUN_00a37cf4(param_2,uStack_24);
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x00ebb654(*(int *)(param_1 + 0x20),&uStack_2c);
  }
  return;
}





static void auto_0072ce40(undefined4 *param_1, int param_2, undefined4 param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = **(int **)(iRam0072d02c + 0x72ce4e);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x460) == 0)) {
    iVar4 = param_1[7];
  }
  else {
    if (*(int *)(iVar4 + iRam0072d040) == 1) {
      return;
    }
    iVar4 = param_1[7];
  }
  if (iVar4 == 4) {
    param_2 = param_2 + -0x80000000;
    uStack_28 = 0;
    iStack_2c = param_2;
    uStack_24 = param_3;
    uVar2 = FUN_00a37cf4(param_3,param_3);
    uVar1 = FUN_00a37cf4(param_2,param_2);
    uVar1 = func_0x00a37b78(uVar1,0);
    func_0x00a37b78(uVar1,uVar2);
    uVar2 = func_0x00642544();
    iVar4 = func_0x00a37d54(uVar2,uRam0072d044);
    if (iVar4 == 0) {
      iStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
    }
    else {
      uVar2 = func_0x00a37cd0(0x3f800000,uVar2);
      iStack_2c = FUN_00a37cf4(uVar2,iStack_2c);
      uStack_28 = FUN_00a37cf4(uVar2,uStack_28);
      uStack_24 = FUN_00a37cf4(uVar2,uStack_24);
    }
    func_0x00997c7c(param_1,0,&iStack_2c);
    uVar2 = FUN_00a37cf4(param_3,uRam0072d034);
    uVar1 = *param_1;
    goto code_r0x0072ce92;
  }
  if ((((iVar4 == 5) && (param_1[0x16] != 0)) && (*(int *)(param_1[0x16] + 0x90) != 0)) &&
     (iVar4 = func_0x009de3f8(), iVar4 != 1)) {
    iVar4 = func_0x0096ec98(param_1[0x16],5);
    if (iVar4 == 1) {
      uVar1 = FUN_00a37cf4(param_2,uRam0072d030);
      uVar2 = 0;
    }
    else {
      if (iVar4 != 2) goto code_r0x0072ce72;
      uVar2 = FUN_00a37cf4(param_3,uRam0072d034);
      uVar1 = 0;
    }
  }
  else {
code_r0x0072ce72:
    uVar1 = FUN_00a37cf4(param_2,uRam0072d030);
    uVar2 = FUN_00a37cf4(param_3,uRam0072d034);
  }
  uVar1 = func_0x00a37b78(uVar1,*param_1);
  *param_1 = uVar1;
code_r0x0072ce92:
  iVar4 = func_0x00a37d54(uVar1,uRam0072d038);
  if (iVar4 != 0) {
    uVar1 = func_0x00a37dd4(uVar1,uRam0072d038);
    iVar4 = param_1[0x17];
    *param_1 = uVar1;
    if (iVar4 != 0) {
      uVar1 = func_0x00a37dd4(*(undefined4 *)(iVar4 + 0x10),uRam0072d038);
      *(undefined4 *)(iVar4 + 0x10) = uVar1;
      iVar4 = param_1[0x17];
      uVar1 = func_0x00a37dd4(*(undefined4 *)(iVar4 + 0x20),uRam0072d038);
      *(undefined4 *)(iVar4 + 0x20) = uVar1;
      iVar4 = param_1[0x17];
      uVar1 = func_0x00a37dd4(*(undefined4 *)(iVar4 + 0x18),uRam0072d038);
      *(undefined4 *)(iVar4 + 0x18) = uVar1;
      uVar1 = *param_1;
    }
  }
  iVar4 = func_0x00a37d60(uVar1,0);
  if (iVar4 != 0) {
    uVar1 = func_0x00a37b78(uVar1,uRam0072d038);
    iVar4 = param_1[0x17];
    *param_1 = uVar1;
    if (iVar4 != 0) {
      uVar1 = func_0x00a37b78(*(undefined4 *)(iVar4 + 0x10),uRam0072d038);
      *(undefined4 *)(iVar4 + 0x10) = uVar1;
      iVar4 = param_1[0x17];
      uVar1 = func_0x00a37b78(*(undefined4 *)(iVar4 + 0x20),uRam0072d038);
      *(undefined4 *)(iVar4 + 0x20) = uVar1;
      iVar4 = param_1[0x17];
      uVar1 = func_0x00a37b78(*(undefined4 *)(iVar4 + 0x18),uRam0072d038);
      *(undefined4 *)(iVar4 + 0x18) = uVar1;
    }
  }
  uVar3 = func_0x00a37b78(uVar2,param_1[1]);
  uVar2 = uRam0072d03c;
  iVar4 = func_0x00a37d60(uVar3,uRam0072d03c);
  uVar1 = uRam0072d048;
  if ((iVar4 == 0) && (iVar4 = func_0x00a37d54(uVar3,uRam0072d048), uVar2 = uVar1, iVar4 == 0)) {
    param_1[1] = uVar3;
  }
  else {
    param_1[1] = uVar2;
  }
  return;
}





/* WARNING: Possible PIC construction at 0x0072c652: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0072c664: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0072c680: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0072c6e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0072c71c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0072c756: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0072be08: Changing call to branch */

static void auto_0072b9e8(undefined4 *param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iStack_140;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_1[8] == 0) {
    return;
  }
  if (param_1[0x16] == 0) {
    return;
  }
  piVar17 = *(int **)(iRam0072bdc8 + 0x72ba0e);
  iVar7 = *piVar17;
  if (iVar7 == 0) {
code_r0x0072bf86:
    puVar10 = *(undefined4 **)(iRam0072c1ac + 0x72bf8c);
    param_1[0xf] = *puVar10;
    uVar11 = puVar10[2];
    param_1[0x10] = puVar10[1];
    param_1[0x11] = uVar11;
  }
  else {
    if (*(char *)(*(int *)(iVar7 + 0x90) + iRam0072bdcc) == '\0') {
      func_0x00e56404(&iStack_e8);
      func_0x00e56404(&iStack_a8);
      func_0x00e56404(&iStack_68);
      uVar11 = func_0x00a37dd4(uStack_b4,uStack_34);
      uVar11 = FUN_00a37cf4(uVar11,uRam0072c1a8);
      uVar5 = func_0x00a37dd4(uStack_b0,uStack_30);
      uVar5 = FUN_00a37cf4(uVar5,uRam0072c1a8);
      uVar6 = func_0x00a37dd4(uStack_b8,uStack_38);
      uVar6 = FUN_00a37cf4(uVar6,uRam0072c1a8);
      iStack_104 = func_0x00a37b78(uStack_b8,uVar6);
      iStack_100 = func_0x00a37b78(uStack_b4,uVar11);
      iStack_fc = func_0x00a37b78(uStack_b0,uVar5);
      iStack_f8 = 0;
      iStack_f4 = 0;
      iStack_f0 = 0;
      uStack_ec = 0x3f800000;
      func_0x00e5b280(&iStack_f8,&iStack_e8);
      func_0x00e587a8(&iStack_e8,&iStack_104,&iStack_f8);
      func_0x00ebaf44(param_1[8],1);
      func_0x00ebaf5c(param_1[8],&iStack_e8);
      func_0x00ebaf68(param_1[8],&iStack_a8);
      return;
    }
    if (-1 < *(int *)(iVar7 + 0x98) << 0x1d) goto code_r0x0072bf86;
    puVar10 = *(undefined4 **)(iRam0072bdd0 + 0x72ba38);
    uVar11 = FUN_00a37cf4(puVar10[1],uRam0072bdd4);
    uVar5 = FUN_00a37cf4(puVar10[2],uRam0072bdd4);
    uVar6 = FUN_00a37cf4(*puVar10,uRam0072bdd4);
    param_1[0xf] = uVar6;
    param_1[0x10] = uVar11;
    param_1[0x11] = uVar5;
  }
  iStack_dc = 0x3f800000;
  iStack_e8 = 0;
  iStack_e4 = 0;
  iStack_e0 = 0;
  if (param_1[7] == 4) {
    func_0x00e5c360(&iStack_e8,*param_1,0);
  }
  else {
    func_0x00e5c360(&iStack_e8,*param_1,param_1[1]);
  }
  iStack_68 = 0;
  iStack_64 = 0;
  puVar10 = param_1 + 9;
  iStack_60 = 0x3f800000;
  func_0x00e5a348(&iStack_e8,puVar10,&iStack_68);
  func_0x00785104();
  iVar7 = func_0x00786860();
  if ((iVar7 != 0) && (iVar7 = func_0x00785104(), *(char *)(iVar7 + 0x294) != '\0')) {
    return;
  }
  iStack_a8 = 0;
  iStack_a4 = 0;
  iStack_a0 = 0;
  uStack_9c = 0x3f800000;
  iVar7 = func_0x00d51920(param_1[0x16]);
  if (iVar7 == 0) {
    iStack_140 = 0;
  }
  else {
    piVar12 = (int *)func_0x00d51920(param_1[0x16]);
    iStack_140 = (**(code **)(*piVar12 + 0x210))(piVar12,param_1[0x16],&iStack_a8);
  }
  uVar8 = param_1[7];
  if (uVar8 == 0) {
    FUN_00a37cf4(param_1[0xf],uRam0072bdd8);
    iStack_124 = FUN_00a37bb4();
    iStack_124 = iStack_124 + param_1[0xc];
    FUN_00a37cf4(param_1[0x10],uRam0072bdd8);
    iStack_12c = FUN_00a37bb4();
    iStack_12c = iStack_12c + param_1[0xd];
    FUN_00a37cf4(param_1[0x11],uRam0072bdd8);
    iStack_128 = FUN_00a37bb4();
    uVar11 = uStack_9c;
    iVar9 = iStack_a0;
    iVar16 = iStack_a4;
    iVar15 = iStack_a8;
    iVar14 = iStack_dc;
    iVar4 = iStack_e0;
    iVar3 = iStack_e4;
    iVar7 = iStack_e8;
    iStack_128 = iStack_128 + param_1[0xe];
    if (iStack_140 == 0) {
      if (*(char *)(param_1 + 0x21) != '\0') {
        if (*(int *)(*piVar17 + 0x98) << 0x1d < 0) {
          uVar11 = 0x3fc00000;
          iVar7 = iRam0072bddc;
        }
        else {
          uVar11 = uRam0072c1c0;
          iVar7 = iRam0072c1bc;
        }
        if (param_1[0x17] == 0) {
          return;
        }
        uVar5 = func_0x00ddffb4();
        uVar5 = func_0x00a37b78(uVar5,uVar5);
        uVar5 = FUN_00a37cf4(uVar5,uRam0072bde0);
        uVar6 = func_0x00ddffb8(param_1[0x17]);
        uVar6 = func_0x00a37cd0(uVar5,uVar6);
        uVar6 = func_0x00a37b78(uVar6,uRam0072bde4);
        FUN_00a37cf4(uVar6,uRam0072bde8);
        func_0x00a379dc();
        func_0x0064255c();
        uVar6 = func_0x00a37dc8();
        uVar6 = FUN_00a37cf4(uVar11,uVar6);
        param_1[0x1d] = uVar6;
        uVar6 = func_0x00ddffb8(param_1[0x17]);
        uVar6 = func_0x00a37cd0(uVar5,uVar6);
        FUN_00a37cf4(uVar6,uRam0072bde8);
        func_0x00a379dc();
        func_0x0064255c();
        uVar6 = func_0x00a37dc8();
        iVar3 = func_0x00a37d60(uVar6,0);
        if (iVar3 != 0) {
          func_0x0072c55e();
        }
        uVar11 = FUN_00a37cf4(uVar11,uVar6);
        param_1[0x1e] = uVar11;
        param_1[0x1f] = 0;
        uVar11 = func_0x00ddffb8(param_1[0x17]);
        uVar11 = func_0x00a37cd0(uVar5,uVar11);
        FUN_00a37cf4(uVar11,uRam0072bde8);
        func_0x00a379dc();
        func_0x0064255c();
        uVar11 = func_0x00a37dc8();
        uVar11 = FUN_00a37cf4(iVar7 + -0x80000000,uVar11);
        param_1[0x20] = uVar11;
        iStack_68 = 0;
        iStack_64 = 0;
        iStack_60 = 0;
        iStack_5c = 0x3f800000;
        func_0x00e59b48(&iStack_68,uVar11);
        func_0x00e5a348(&iStack_e8,&iStack_f8,param_1 + 0x1d);
        FUN_00a37cf4(iStack_f8,uRam0072bdd8);
        iVar7 = FUN_00a37bb4();
        iStack_124 = iStack_124 + iVar7;
        FUN_00a37cf4(iStack_f4,uRam0072bdd8);
        iVar7 = FUN_00a37bb4();
        iStack_12c = iStack_12c + iVar7;
        FUN_00a37cf4(iStack_f0,uRam0072bdd8);
        iVar2 = FUN_00a37bb4();
        iVar1 = iStack_5c;
        iVar16 = iStack_60;
        iVar15 = iStack_64;
        iVar14 = iStack_68;
        iVar4 = iStack_dc;
        iVar9 = iStack_e0;
        iVar3 = iStack_e4;
        iVar7 = iStack_e8;
        iStack_128 = iStack_128 + iVar2;
        iStack_138 = iStack_e4;
        iStack_134 = iStack_60;
        iStack_130 = iStack_64;
        uVar11 = FUN_00a37cf4(iStack_e8,iStack_5c);
        uVar5 = FUN_00a37cf4(iVar4,iVar14);
        uVar11 = func_0x00a37b78(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar3,iVar16);
        uVar11 = func_0x00a37b78(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar9,iVar15);
        iStack_e8 = func_0x00a37dd4(uVar11,uVar5);
        uVar11 = FUN_00a37cf4(iVar1,iVar3);
        uVar5 = FUN_00a37cf4(iVar4,iVar15);
        uVar11 = func_0x00a37b78(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar14,iVar9);
        uVar11 = func_0x00a37b78(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar7,iVar16);
        iStack_e4 = func_0x00a37dd4(uVar11,uVar5);
        uVar11 = FUN_00a37cf4(iVar1,iVar9);
        uVar5 = FUN_00a37cf4(iVar4,iVar16);
        uVar11 = func_0x00a37b78(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar7,iVar15);
        uVar11 = func_0x00a37b78(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar14,iVar3);
        iStack_e0 = func_0x00a37dd4(uVar11,uVar5);
        uVar11 = FUN_00a37cf4(iVar1,iVar4);
        uVar5 = FUN_00a37cf4(iVar7,iVar14);
        goto code_r0x0072bd70;
      }
    }
    else {
      iStack_138 = iStack_a4;
      iStack_134 = iStack_e0;
      iStack_130 = iStack_e4;
      uVar5 = FUN_00a37cf4(iStack_a8,iStack_dc);
      uVar6 = FUN_00a37cf4(uVar11,iVar7);
      uVar5 = func_0x00a37b78(uVar5,uVar6);
      uVar6 = FUN_00a37cf4(iVar16,iVar4);
      uVar5 = func_0x00a37b78(uVar5,uVar6);
      uVar6 = FUN_00a37cf4(iVar9,iVar3);
      iStack_e8 = func_0x00a37dd4(uVar5,uVar6);
      uVar5 = FUN_00a37cf4(iVar14,iVar16);
      uVar6 = FUN_00a37cf4(uVar11,iVar3);
      uVar5 = func_0x00a37b78(uVar5,uVar6);
      uVar6 = FUN_00a37cf4(iVar7,iVar9);
      uVar5 = func_0x00a37b78(uVar5,uVar6);
      uVar6 = FUN_00a37cf4(iVar15,iVar4);
      iStack_e4 = func_0x00a37dd4(uVar5,uVar6);
      uVar5 = FUN_00a37cf4(iVar14,iVar9);
      uVar6 = FUN_00a37cf4(uVar11,iVar4);
      uVar5 = func_0x00a37b78(uVar5,uVar6);
      uVar6 = FUN_00a37cf4(iVar15,iVar3);
      uVar5 = func_0x00a37b78(uVar5,uVar6);
      uVar6 = FUN_00a37cf4(iVar7,iVar16);
      iStack_e0 = func_0x00a37dd4(uVar5,uVar6);
      uVar11 = FUN_00a37cf4(iVar14,uVar11);
      uVar5 = FUN_00a37cf4(iVar15,iVar7);
code_r0x0072bd70:
      uVar11 = func_0x00a37dd4(uVar11,uVar5);
      uVar5 = FUN_00a37cf4(iStack_138,iStack_130);
      uVar11 = func_0x00a37dd4(uVar11,uVar5);
      uVar5 = FUN_00a37cf4(iStack_134,iVar9);
      iStack_dc = func_0x00a37dd4(uVar11,uVar5);
    }
    piVar12 = (int *)param_1[8];
    piVar12[2] = iStack_124;
    piVar12[3] = iStack_12c;
    piVar12[4] = iStack_128;
    pcVar13 = *(code **)(*piVar12 + 0x44);
code_r0x0072bdac:
    (*pcVar13)(piVar12);
  }
  else {
    if ((uVar8 & 0xfffffffd) == 1) {
      uVar11 = func_0x00a37cd0(param_1[1],uRam0072c1b0);
      iVar7 = func_0x00a37d60(uVar11,0);
      if (iVar7 == 0) {
        uVar11 = FUN_00a37cf4(uVar11,uRam0072c1b4);
        uVar11 = func_0x00a37dd4(uRam0072c1b8,uVar11);
      }
      else {
        uVar11 = uRam0072c6f4;
      }
      uVar11 = FUN_00a37cf4(uVar11,param_1[0x1c]);
      iStack_f4 = param_1[0xd] + 600;
      iStack_f8 = param_1[0xc];
      iStack_f0 = param_1[0xe];
      iStack_68 = param_1[9] + -0x80000000;
      iStack_64 = param_1[10] + -0x80000000;
      iStack_60 = param_1[0xb] + -0x80000000;
      func_0x0072b8f8(&iStack_104,param_2,&iStack_f8,&iStack_68,uVar11);
      uVar11 = uStack_9c;
      iVar9 = iStack_dc;
      iVar4 = iStack_e0;
      iVar3 = iStack_e4;
      iVar7 = iStack_e8;
      if (iStack_140 != 0) {
        iVar14 = iStack_a8 + -0x80000000;
        iVar15 = iStack_a4 + -0x80000000;
        iVar16 = iStack_a0 + -0x80000000;
        uVar5 = FUN_00a37cf4(iVar14,iStack_dc);
        uVar6 = FUN_00a37cf4(uVar11,iVar7);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar15,iVar4);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar16,iVar3);
        iStack_a8 = func_0x00a37dd4(uVar5,uVar6);
        uVar5 = FUN_00a37cf4(iVar15,iVar9);
        uVar6 = FUN_00a37cf4(uVar11,iVar3);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar16,iVar7);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar14,iVar4);
        iStack_a4 = func_0x00a37dd4(uVar5,uVar6);
        uVar5 = FUN_00a37cf4(iVar16,iVar9);
        uVar6 = FUN_00a37cf4(uVar11,iVar4);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar14,iVar3);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar15,iVar7);
        iStack_a0 = func_0x00a37dd4(uVar5,uVar6);
        uVar11 = FUN_00a37cf4(iVar9,uVar11);
        uVar5 = FUN_00a37cf4(iVar14,iVar7);
        uVar11 = func_0x00a37dd4(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar15,iVar3);
        uVar11 = func_0x00a37dd4(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar16,iVar4);
        uStack_9c = func_0x00a37dd4(uVar11,uVar5);
        iStack_68 = 0;
        iStack_64 = 0;
        iStack_60 = 0x3f800000;
        func_0x00e5a348(&iStack_a8,puVar10,&iStack_68);
      }
      piVar12 = (int *)param_1[8];
      FUN_00a37cf4(param_1[0x10],uRam0072c1a4);
      iVar7 = FUN_00a37bb4();
      iVar7 = iStack_100 + iVar7;
      FUN_00a37cf4(param_1[0x11],uRam0072c1a4);
      iVar3 = FUN_00a37bb4();
      iVar3 = iVar3 + iStack_fc;
      FUN_00a37cf4(param_1[0xf],uRam0072c1a4);
      iVar4 = FUN_00a37bb4();
      piVar12[3] = iVar7;
      piVar12[2] = iVar4 + iStack_104;
      piVar12[4] = iVar3;
      pcVar13 = *(code **)(*piVar12 + 0x44);
      goto code_r0x0072bdac;
    }
    if (uVar8 == 2) {
      uVar11 = func_0x00a37cd0(param_1[1],uRam0072c6ec);
      iVar7 = func_0x00a37d60(uVar11,0);
      if (iVar7 == 0) {
        uVar11 = FUN_00a37cf4(uVar11,uRam0072c6f0);
        uVar11 = func_0x00a37dd4(uRam0072c6f4,uVar11);
      }
      else {
        uVar11 = uRam0072c6f4;
      }
      uVar11 = FUN_00a37cf4(uVar11,param_1[0x1c]);
      iStack_68 = param_1[0xc];
      iStack_64 = param_1[0xd] + 600;
      iStack_60 = param_1[0xe];
      func_0x0072b8f8(&iStack_110,param_2,&iStack_68,puVar10,uVar11);
      iStack_68 = 0;
      iStack_64 = 0;
      iStack_60 = 0x3f800000;
      func_0x00e5a348(&iStack_e8,puVar10,&iStack_68);
      uVar11 = param_1[8];
      FUN_00a37cf4(param_1[0x10],uRam0072c6f8);
      iVar7 = FUN_00a37bb4();
      FUN_00a37cf4(param_1[0x11],uRam0072c6f8);
      iVar3 = FUN_00a37bb4();
      FUN_00a37cf4(param_1[0xf],uRam0072c6f8);
      iStack_104 = FUN_00a37bb4();
      iStack_104 = iStack_104 + iStack_110;
      iStack_f4 = param_1[10] + -0x80000000;
      iStack_f0 = param_1[0xb] + -0x80000000;
      iStack_f8 = param_1[9] + -0x80000000;
      iStack_68 = 0;
      iStack_64 = 0x3f800000;
      iStack_60 = 0;
      iStack_100 = iVar7 + iStack_10c;
      iStack_fc = iVar3 + iStack_108;
      func_0x00ebb1cc(uVar11,&iStack_104,&iStack_f8,&iStack_68);
      uVar11 = uStack_9c;
      iVar9 = iStack_dc;
      iVar4 = iStack_e0;
      iVar3 = iStack_e4;
      iVar7 = iStack_e8;
      if (iStack_140 != 0) {
        iVar14 = iStack_a8 + -0x80000000;
        iVar15 = iStack_a4 + -0x80000000;
        iVar16 = iStack_a0 + -0x80000000;
        uVar5 = FUN_00a37cf4(iVar14,iStack_dc);
        uVar6 = FUN_00a37cf4(uVar11,iVar7);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar15,iVar4);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar16,iVar3);
        iStack_a8 = func_0x00a37dd4(uVar5,uVar6);
        uVar5 = FUN_00a37cf4(iVar15,iVar9);
        uVar6 = FUN_00a37cf4(uVar11,iVar3);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar16,iVar7);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar14,iVar4);
        iStack_a4 = func_0x00a37dd4(uVar5,uVar6);
        uVar5 = FUN_00a37cf4(iVar16,iVar9);
        uVar6 = FUN_00a37cf4(uVar11,iVar4);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar14,iVar3);
        uVar5 = func_0x00a37b78(uVar5,uVar6);
        uVar6 = FUN_00a37cf4(iVar15,iVar7);
        iStack_a0 = func_0x00a37dd4(uVar5,uVar6);
        uVar11 = FUN_00a37cf4(iVar9,uVar11);
        uVar5 = FUN_00a37cf4(iVar14,iVar7);
        uVar11 = func_0x00a37dd4(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar15,iVar3);
        uVar11 = func_0x00a37dd4(uVar11,uVar5);
        uVar5 = FUN_00a37cf4(iVar16,iVar4);
        uStack_9c = func_0x00a37dd4(uVar11,uVar5);
        iStack_68 = 0;
        iStack_64 = 0;
        iStack_60 = 0x3f800000;
        func_0x00e5a348(&iStack_a8,puVar10,&iStack_68);
      }
      goto code_r0x0072be0c;
    }
    if (uVar8 == 4) {
      iStack_68 = 0;
      iStack_64 = 0;
      iStack_60 = 0;
      iStack_5c = 0x3f800000;
      func_0x00e5c360(&iStack_68,0,uRam0072c6fc,0);
      iStack_f8 = 0;
      iStack_f4 = 0;
      iStack_f0 = 0x3f800000;
      func_0x00e5a348(&iStack_68,&iStack_11c,&iStack_f8);
      iStack_104 = param_1[0xc];
      iStack_100 = param_1[0xd] + 600;
      iStack_fc = param_1[0xe];
      iStack_f4 = iStack_118 + -0x80000000;
      iStack_f8 = iStack_11c + -0x80000000;
      iStack_f0 = iStack_114 + -0x80000000;
      func_0x0072b8f8(&iStack_110,param_2,&iStack_104,&iStack_f8,uRam0072c6f4);
      FUN_00a37cf4(param_1[0x10],uRam0072c6f8);
      iVar7 = FUN_00a37bb4();
      piVar12 = (int *)param_1[8];
      FUN_00a37cf4(param_1[0x11],uRam0072c6f8);
      iVar3 = FUN_00a37bb4();
      FUN_00a37cf4(param_1[0xf],uRam0072c6f8);
      iVar4 = FUN_00a37bb4();
      piVar12[3] = iStack_10c + iVar7;
      piVar12[4] = iVar3 + iStack_108;
      piVar12[2] = iVar4 + iStack_110;
      (**(code **)(*piVar12 + 0x44))(piVar12);
      piVar12 = (int *)param_1[8];
      piVar12[5] = iStack_68;
      piVar12[6] = iStack_64;
      piVar12[7] = iStack_60;
      piVar12[8] = iStack_5c;
      (**(code **)(*piVar12 + 0x44))();
      goto code_r0x0072be0c;
    }
    if (uVar8 != 5) goto code_r0x0072be0c;
    iVar7 = func_0x009de3f8(*(undefined4 *)(param_1[0x16] + 0x90));
    if (iVar7 != 1) {
      iVar7 = func_0x0096ec98(param_1[0x16],3);
      if ((iVar7 != 0) ||
         ((iVar7 = func_0x0096ec98(param_1[0x16],4), iVar7 != 0 &&
          (iVar7 = func_0x0096ec98(param_1[0x16],4), iVar7 != 3)))) {
        iVar7 = func_0x0096ec98(param_1[0x16],3);
        if (iVar7 == 0) {
          iVar7 = func_0x0096ec98(param_1[0x16],0);
          if (iVar7 == 1) {
            piVar12 = (int *)param_1[8];
            iVar7 = param_1[0x16];
            uVar11 = *param_1;
            uVar5 = param_1[1];
          }
          else {
            iVar7 = func_0x0096ec98(param_1[0x16],0);
            if ((iVar7 == 2) &&
               (iVar7 = func_0x0096ec18(param_1[0x16]), *(char *)(iVar7 + 8) != '\0')) {
              piVar12 = (int *)param_1[8];
              iVar7 = param_1[0x16];
              uVar11 = *(undefined4 *)(*(int *)(param_1[0x16] + 0xa8) + 0xc);
              uVar5 = *(undefined4 *)(*(int *)(param_1[0x16] + 0xa8) + 0x10);
            }
            else {
              iVar7 = param_1[0x16];
              piVar12 = (int *)param_1[8];
              iVar3 = *(int *)(iVar7 + 0xa8);
              uVar11 = func_0x00a37b78(*(undefined4 *)(iVar3 + 0xc),uRam0072c700);
              uVar5 = *(undefined4 *)(iVar3 + 0x10);
            }
          }
          func_0x0096f6c4(&iStack_68,iVar7,uVar11,uVar5);
          piVar12[4] = iStack_60 * 10;
          piVar12[2] = iStack_68 * 10;
          piVar12[3] = iStack_64 * 10;
          (**(code **)(*piVar12 + 0x44))(piVar12);
        }
        goto code_r0x0072be0c;
      }
      iVar7 = func_0x0096ec98(param_1[0x16],3);
      if (iVar7 == 0) {
        piVar12 = (int *)param_1[8];
        func_0x0096f6c4(&iStack_68,param_1[0x16],*param_1,param_1[1]);
        piVar12[4] = iStack_60 * 10;
        piVar12[2] = iStack_68 * 10;
        piVar12[3] = iStack_64 * 10;
        (**(code **)(*piVar12 + 0x44))();
      }
    }
  }
  piVar12 = (int *)param_1[8];
  piVar12[5] = iStack_e8;
  piVar12[6] = iStack_e4;
  piVar12[7] = iStack_e0;
  piVar12[8] = iStack_dc;
  (**(code **)(*piVar12 + 0x44))();
code_r0x0072be0c:
  if (((*piVar17 != 0) && (param_1[0x17] != 0)) && (iVar7 = func_0x0096ebf4(), iVar7 != 0)) {
    uVar11 = func_0x00a37b78(param_1[6],param_1[6]);
    uVar11 = FUN_00a37cf4(uVar11,uRam0072c194);
    uVar5 = func_0x00ddffb8(param_1[0x17]);
    uVar5 = FUN_00a37cf4(uVar5,uRam0072c198);
    uVar11 = func_0x00a37cd0(uVar11,uVar5);
    uVar11 = func_0x00a37b78(uVar11,uRam0072c19c);
    FUN_00a37cf4(uVar11,uRam0072c1a0);
    func_0x00a379dc();
    func_0x0064255c();
    uVar11 = func_0x00a37dc8();
    uVar11 = func_0x00a37b78(uVar11,uVar11);
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    iVar7 = param_1[8];
    param_1[0x1d] = uVar11;
    iStack_68 = *(int *)(iVar7 + 0x14);
    iStack_64 = *(undefined4 *)(iVar7 + 0x18);
    iStack_60 = *(undefined4 *)(iVar7 + 0x1c);
    iStack_5c = *(undefined4 *)(iVar7 + 0x20);
    func_0x00e5a348(&iStack_68,&iStack_f8,param_1 + 0x1d);
    FUN_00a37cf4(iStack_f4,uRam0072c1a4);
    iVar7 = FUN_00a37bb4();
    piVar17 = (int *)param_1[8];
    iVar9 = piVar17[3];
    FUN_00a37cf4(iStack_f0,uRam0072c1a4);
    iVar3 = FUN_00a37bb4();
    iVar14 = piVar17[4];
    FUN_00a37cf4(iStack_f8,uRam0072c1a4);
    iVar4 = FUN_00a37bb4();
    piVar17[3] = iVar7 + iVar9;
    piVar17[4] = iVar3 + iVar14;
    piVar17[2] = iVar4 + piVar17[2];
    (**(code **)(*piVar17 + 0x44))(piVar17);
  }
  return;
}





static void auto_0072d134(int param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_34 [8];
  uint uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*(undefined1 **)(param_1 + 0x5c) != (undefined1 *)0x0) {
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x84) = 0;
      **(undefined1 **)(param_1 + 0x5c) = 0;
      func_0x00ddf600(*(undefined4 *)(param_1 + 0x5c));
    }
    else {
      puVar5 = *(undefined4 **)(iRam0072d258 + 0x72d1c4);
      iVar6 = iRam0072d25c + 0x72d1c8;
      iVar2 = func_0x0066dc70(*puVar5,iVar6);
      *(char *)(param_1 + 0x84) = '\x01' - (iVar2 == 0);
      pcVar4 = *(char **)(param_1 + 0x5c);
      iVar2 = func_0x0066dc70(*puVar5,iVar6);
      *pcVar4 = '\x01' - (iVar2 == 0);
    }
    piVar3 = *(int **)(iRam0072d250 + 0x72d158);
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x468) != 0)) {
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x90) + 8))();
      iStack_1c = param_2;
      if (iVar2 == 0) {
        func_0x008f9ec4(auStack_34);
        uStack_24 = *(undefined4 *)(*piVar3 + 0x468);
        uStack_2c = uStack_2c | 1;
        uStack_20 = func_0x0093eff8(*piVar3);
        uStack_2c = uStack_2c | 6;
        uVar1 = func_0x00846d38();
        func_0x00849634(uVar1,*(undefined4 *)(*piVar3 + 0x468),uRam0072d260,auStack_34,0,1,3,1,0);
        func_0x008f9f1c(auStack_34);
      }
      else {
        func_0x008822f4(auStack_34);
        uStack_24 = *(undefined4 *)(*piVar3 + 0x468);
        uStack_2c = uStack_2c | 1;
        uStack_20 = func_0x0093eff8();
        uStack_2c = uStack_2c | 6;
        uVar1 = func_0x00846d38();
        func_0x00849434(uVar1,uRam0072d254,auStack_34,0,3,1);
        func_0x0088234c(auStack_34);
      }
    }
  }
  return;
}





static void auto_0072c794(int param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar6 = *(int **)(param_1 + 0x58);
  iVar10 = iRam0072cae4 + 0x72c7aa;
  if (piVar6 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x58) = **(undefined4 **)(iVar10 + iRam0072caf4);
    return;
  }
  if (*(code **)(*piVar6 + 0x10) == *(code **)(iVar10 + iRam0072cae8)) {
    uVar3 = (piVar6[0x26] & 0x1ffU) >> 8;
  }
  else {
    uVar3 = (**(code **)(*piVar6 + 0x10))(piVar6);
  }
  if ((uVar3 != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  iVar1 = func_0x0093c6c4(*(undefined4 *)(param_1 + 0x58));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    func_0x0093c6c4(*(undefined4 *)(param_1 + 0x58));
    iVar1 = func_0x0096c908();
  }
  FUN_00a37cf4(param_2,uRam0072caec);
  uVar2 = func_0x00a37d00();
  iVar7 = **(int **)(iVar10 + iRam0072caf0);
  if (*(int *)(param_1 + 0x48) == *(int *)(iVar7 + 0x5c)) {
    iVar5 = *(int *)(iVar7 + 0x60);
    if (*(int *)(param_1 + 0x4c) != iVar5) goto code_r0x0072c822;
  }
  else {
    iVar5 = *(int *)(iVar7 + 0x60);
code_r0x0072c822:
    func_0x0072b81c(param_1,*(int *)(iVar7 + 0x5c),iVar5);
  }
  iVar7 = iRam0072cb00;
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 9) == '\0') goto code_r0x0072c834;
    *(undefined1 *)(param_1 + 8) = 0;
    puVar8 = *(undefined4 **)(iVar10 + iVar7);
    uVar4 = func_0x00670abc(*puVar8);
    uVar4 = func_0x00a37dd4(uVar4,*(undefined4 *)(param_1 + 0xa0));
    iVar1 = func_0x00a37d60(uVar4,*(undefined4 *)(param_1 + 0x9c));
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 8) = 1;
      *(undefined1 *)(param_1 + 9) = 0;
      uVar4 = func_0x00670abc(*puVar8);
      *(undefined4 *)(param_1 + 0xa0) = uVar4;
      (**(code **)(**(int **)(param_1 + 0x58) + iRam0072cb14))();
      goto code_r0x0072c834;
    }
  }
  else {
    *(undefined1 *)(param_1 + 9) = 1;
    *(undefined1 *)(param_1 + 8) = 0;
    puVar8 = *(undefined4 **)(iVar10 + iRam0072cb00);
  }
  uVar11 = *(undefined4 *)(param_1 + 0xa4);
  uVar4 = func_0x00670abc(*puVar8);
  uVar4 = func_0x00a37dd4(uVar4,*(undefined4 *)(param_1 + 0xa0));
  uVar4 = func_0x00a37cd0(uVar4,*(undefined4 *)(param_1 + 0x9c));
  uVar4 = FUN_00a37cf4(uVar11,uVar4);
  uVar4 = func_0x00a37b78(uVar4,0);
  *(undefined4 *)(param_1 + 0x88) = uVar4;
code_r0x0072c834:
  if (*(char *)(param_1 + 8) != '\0') {
    puVar8 = *(undefined4 **)(iVar10 + iRam0072cb00);
    uVar4 = func_0x00670abc(*puVar8);
    uVar4 = func_0x00a37dd4(uVar4,*(undefined4 *)(param_1 + 0xa0));
    iVar1 = func_0x00a37d60(uVar4,*(undefined4 *)(param_1 + 0x98));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xa0) = uRam0072cb0c;
      *(undefined1 *)(param_1 + 8) = 0;
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0xa4);
      uVar4 = func_0x00670abc(*puVar8);
      uVar4 = func_0x00a37dd4(uVar4,*(undefined4 *)(param_1 + 0xa0));
      uVar4 = func_0x00a37cd0(uVar4,*(undefined4 *)(param_1 + 0x98));
      uVar11 = func_0x00a37dd4(0,uVar9);
      uVar4 = FUN_00a37cf4(uVar4,uVar11);
      uVar4 = func_0x00a37b78(uVar9,uVar4);
      *(undefined4 *)(param_1 + 0x88) = uVar4;
    }
  }
  if (*(char *)(param_1 + 0x85) == '\0') {
    uVar4 = func_0x00a37cd0(param_2,*(undefined4 *)(param_1 + 0x6c));
    uVar4 = func_0x00a37b78(uVar4,*(undefined4 *)(param_1 + 100));
  }
  else {
    uVar4 = func_0x00a37cd0(param_2,*(undefined4 *)(param_1 + 0x68));
    uVar4 = func_0x00a37b78(uVar4,*(undefined4 *)(param_1 + 100));
  }
  iVar1 = func_0x00a37d54(uVar4,0x3f800000);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 100) = uVar4;
    uVar11 = func_0x00a37b78(uVar4,uVar4);
    uVar4 = FUN_00a37cf4(uVar4,uVar4);
    uVar4 = func_0x00a37b78(uVar11,uVar4);
    uVar4 = func_0x00a37cd0(uVar4,uRam0072cb10);
  }
  else {
    *(undefined4 *)(param_1 + 100) = 0x3f800000;
    uVar4 = 0x3f800000;
  }
  uVar4 = FUN_00a37cf4(uVar4,*(undefined4 *)(param_1 + 0x90));
  uVar4 = func_0x00a37b78(uVar4,*(undefined4 *)(param_1 + 0x94));
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xfc) = uVar4;
  piVar6 = *(int **)(iVar10 + iRam0072caf4);
  if ((*piVar6 != 0) && (iVar1 = func_0x0096ebf4(), iVar1 != 0)) {
    uVar4 = func_0x00a37b78(*(undefined4 *)(param_1 + 0x18),param_2);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
  }
  func_0x0072b9e8(param_1,param_3);
  iVar1 = **(int **)(iVar10 + iRam0072caf8);
  if ((iVar1 != 0) && (iVar7 = func_0x00e71db8(iVar1), iVar7 != 0)) {
    *(undefined1 *)(*(int *)(*piVar6 + 0x90) + iRam0072cafc) = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    func_0x00e717d0(iVar1,*(undefined4 *)(param_1 + 0x20));
  }
  (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))(*(int **)(param_1 + 0x20),uVar2);
  if ((*(char *)(param_1 + 8) == '\0') && (*(char *)(param_1 + 9) == '\0')) {
    iVar10 = *(int *)(param_1 + 0x5c);
    if ((iVar10 != 0) && (*(char *)(iVar10 + 0x34) != '\0')) {
      func_0x0072b8bc(&iStack_34,param_1);
      FUN_00ddf608(iVar10,param_2,&iStack_34,*(int *)(param_1 + 0x20) + 0x14);
    }
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 0x88);
    iVar1 = *(int *)(param_1 + 0x20);
    puVar8 = *(undefined4 **)(iVar10 + iRam0072cb04);
    uVar2 = FUN_00a37cf4(uVar11,puVar8[1]);
    uVar4 = FUN_00a37cf4(uVar11,puVar8[2]);
    iStack_34 = FUN_00a37cf4(*puVar8,uVar11);
    iStack_30 = uVar2;
    iStack_2c = uVar4;
    func_0x00e5a348(iVar1 + 0x14,&uStack_4c,&iStack_34);
    iVar10 = *(int *)(param_1 + 0x5c);
    if ((iVar10 != 0) && (*(char *)(iVar10 + 0x34) != '\0')) {
      func_0x0072b8bc(&iStack_40,param_1);
      FUN_00a37cf4(uStack_48,uRam0072cb08);
      iVar1 = FUN_00a37bb4();
      FUN_00a37cf4(uStack_44,uRam0072cb08);
      iVar7 = FUN_00a37bb4();
      FUN_00a37cf4(uStack_4c,uRam0072cb08);
      iStack_34 = FUN_00a37bb4();
      iStack_34 = iStack_34 + iStack_40;
      iStack_30 = iStack_3c + iVar1;
      iStack_2c = iVar7 + iStack_38;
      FUN_00ddf608(iVar10,param_2,&iStack_34,*(int *)(param_1 + 0x20) + 0x14);
    }
  }
  return;
}




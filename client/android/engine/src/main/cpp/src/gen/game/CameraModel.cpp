/* class: CameraModel */
#include "gen/game/CameraModel.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_FixedString.h"
#include "game/DefManager.h"
#include "game/World.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ddf608(char *param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x00670abc(...);
extern "C" int func_0x00d51920(...);
extern "C" int func_0x00e597c0(...);
extern "C" int func_0x00e59b0c(...);
extern "C" int func_0x00e59b68(...);
extern "C" int func_0x00e5a348(...);
extern "C" int func_0x00e5c250(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
extern "C" int func_0x018855c8(...);
static uintptr_t iRam00ddf98c = 0;
static uintptr_t iRam00ddf998 = 0;
static uintptr_t iRam00ddf99c = 0;
static uintptr_t iRam00ddf9a8 = 0;
static uintptr_t iRam00ddfc4c = 0;
static uintptr_t uRam00ddf990 = 0;
static uintptr_t uRam00ddf994 = 0;
static uintptr_t uRam00ddf9a0 = 0;
static uintptr_t uRam00ddf9a4 = 0;
static uintptr_t uRam00ddfc48 = 0;
static uintptr_t uRam00ddfc50 = 0;
static uintptr_t uRam00ddff08 = 0;
static uintptr_t uRam00ddff0c = 0;
static uintptr_t uRam00ddff10 = 0;
static uintptr_t uRam00ddff14 = 0;
static uintptr_t uRam00ddff18 = 0;
static uintptr_t uRam00ddff1c = 0;
static uintptr_t uRam00ddff20 = 0;
static uintptr_t uRam00ddff24 = 0;
static uintptr_t uRam00ddff28 = 0;
static uintptr_t uRam00ddff2c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ddeef8(int param_1 = 0, uint param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x0072fb7c(...);
extern "C" int func_0x00a6caa4(...);
extern "C" int func_0x00ad3288(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00af7578(...);
extern "C" int func_0x00d77aa4(...);
extern "C" int func_0x00dde594(...);
extern "C" int func_0x00ddec80(...);
extern "C" int func_0x00ddeef0(...);
extern "C" int func_0x00ddeef4(...);
extern "C" int func_0x00ec3710(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01870f5c(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00ddf220 = 0;
static uintptr_t iRam00ddf224 = 0;
static uintptr_t iRam00ddf228 = 0;
static uintptr_t iRam00ddf22c = 0;
static uintptr_t iRam00ddf230 = 0;
static uintptr_t iRam00ddf234 = 0;
static uintptr_t iRam00ddf238 = 0;
static uintptr_t iRam00ddf23c = 0;
static uintptr_t iRam00ddf240 = 0;
static uintptr_t iRam00ddf244 = 0;
static uintptr_t iRam00ddf248 = 0;
static uintptr_t iRam00ddf24c = 0;
static uintptr_t iRam00ddf250 = 0;
static uintptr_t iRam00ddf254 = 0;
static uintptr_t iRam00ddf258 = 0;
static uintptr_t iRam00ddf25c = 0;
static uintptr_t iRam00ddf268 = 0;
static uintptr_t iRam00ddf26c = 0;
static uintptr_t iRam00ddf5b4 = 0;
static uintptr_t iRam00ddf5b8 = 0;
static uintptr_t iRam00ddf5d0 = 0;
static uintptr_t iRam00ddf5d4 = 0;
static uintptr_t iRam00ddf5d8 = 0;
static uintptr_t iRam00ddf5dc = 0;
static uintptr_t iRam00ddf5e0 = 0;
static uintptr_t iRam00ddf5e4 = 0;
static uintptr_t iRam00ddf5e8 = 0;
static uintptr_t iRam00ddf5ec = 0;
static uintptr_t iRam00ddf5f4 = 0;
static uintptr_t iRam00ddf5f8 = 0;
static uintptr_t uRam00ddf260 = 0;
static uintptr_t uRam00ddf264 = 0;
static uintptr_t uRam00ddf5b0 = 0;
static uintptr_t uRam00ddf5bc = 0;
static uintptr_t uRam00ddf5c0 = 0;
static uintptr_t uRam00ddf5c4 = 0;
static uintptr_t uRam00ddf5c8 = 0;
static uintptr_t uRam00ddf5cc = 0;
static uintptr_t uRam00ddf5f0 = 0;
static uintptr_t uRam00ddf5fc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dded58(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006c5964(...);
extern "C" int func_0x009de738(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x00e97c38(...);
extern "C" int func_0x00ea732c(...);
extern "C" int func_0x00ec22c8(...);
static uintptr_t iRam00ddeed0 = 0;
static uintptr_t iRam00ddeed4 = 0;
static uintptr_t iRam00ddeed8 = 0;
static uintptr_t iRam00ddeedc = 0;
static uintptr_t iRam00ddeee0 = 0;
static uintptr_t iRam00ddeee4 = 0;
static uintptr_t iRam00ddeee8 = 0;
static uintptr_t iRam00ddeeec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ddffbc(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x00ae01c4(...);
extern "C" int func_0x00e54170(...);
extern "C" int func_0x00ed2ae8(...);
extern "C" int func_0x00ee39cc(...);
extern "C" int func_0x00ee42d0(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00de0094 = 0;
static uintptr_t iRam00de0098 = 0;
static uintptr_t iRam00de009c = 0;
static uintptr_t iRam00de00a0 = 0;
static uintptr_t iRam00de00a4 = 0;
static uintptr_t iRam00de00a8 = 0;

CameraModel::CameraModel()
{
  *(uint8_t *)((char *)this + 0x1) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
}

CameraModel::CameraModel(int, int, char const*, char const*)
{
}

CameraModel::~CameraModel()
{
}

void CameraModel::applyBodyColor(unsigned int arg0)
{
  auto_00ddffbc((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- getCurrentShakeCycle @ 00ddffb8
undefined4 CameraModel::getCurrentShakeCycle()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x60));
}

// ---- getCurrentShakeTime @ 00ddffb4
undefined4 CameraModel::getCurrentShakeTime()
{
  return rb_fb((*(float *)((char *)(const void *)this + 0x50)));
}

// ---- getMoveDirModeView @ 00ddffb0
undefined4 CameraModel::getMoveDirModeView()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x2c));
}

undefined4 CameraModel::hasAnimPlaying(int n1)
{
  // 原库: f0004 为空返回 0, 否则把实参原样转给 Ogre::Model::hasAnimPlaying.
  if (f0004_ptr == 0)
  {
    return 0;
  }
  Ogre::Model* const model = (Ogre::Model*)(uintptr_t)f0004_ptr;
  return model->hasAnimPlaying(n1);
}

undefined4 CameraModel::hasToolAnimPlaying(int)
{
  return (undefined4)0;
}

// ---- isShowMoveDir @ 00ddffa0
undefined1 CameraModel::isShowMoveDir()
{
  uint8_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x28))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint8_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)(const void *)this + 0x28)) + 0xc3));
  }
  return uVar1;
}

void CameraModel::onEnterWorld(World* a1)
{
  /* 原库记录 World* 至 +0x30, 在四组模型指针中至少首组非空时逐个经虚槽 +0x34 挂接场景. */
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x30) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1));
  if (a1 == nullptr || f0004_ptr == 0) {
    return;
  }
  uintptr_t const scene = static_cast<uintptr_t>(a1->getScene());
  uint32_t const models[4] = { f0004_ptr, f0024_ptr, f0028_ptr, f0078_ptr };
  for (uint32_t const model : models) {
    if (model == 0) {
      continue;
    }
    uintptr_t const vt = *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(model));
    auto const attach = reinterpret_cast<void (*)(uintptr_t, uintptr_t, uintptr_t)>(
        *reinterpret_cast<uintptr_t const *>(vt + 0x34));
    attach(static_cast<uintptr_t>(model), scene, 0);
  }
  return;
}

// ---- onLeaveWorld @ 0x00ddeb80
void CameraModel::onLeaveWorld()
{
  if (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x30)) {
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x4)) {
      uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x4))) + thVSlot<0x38>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x4))));
    }
    if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24)) {
      uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24))) + thVSlot<0x38>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24))));
    }
    if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x28)) {
      uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x28))) + thVSlot<0x38>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x28))));
    }
    if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78)) {
      uintptr_t _t3 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78))) + thVSlot<0x38>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x78))));
    }
    *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x30) = 0;
  }
  return;
}

// ---- playHandAnim @ 00ddebc0 ----
void CameraModel::playHandAnim(int arg1)
{
  /* 原库手部模型槽(+0x4)非空时按 (序号, 1.0f, 1.0f, -1) 播放一次动画. */
  Ogre::Model *hand = (Ogre::Model *)(uintptr_t)f0004_ptr;
  if (hand != 0) {
    hand->playAnim(arg1, 1.0f, 1.0f, -1);
  }
  return;
}

// ---- playItemAnim @ 00ddec04 ----
void CameraModel::playItemAnim(int)
{
  /* 原库持物对象槽(+0x24)非空时经其虚表 +0x80 槽唤起动画, 无额外实参. */
  uintptr_t item = (uintptr_t)f0024_ptr;
  if (item != 0) {
    (reinterpret_cast<void (*)(uintptr_t)>(*(uintptr_t *)item))(item);
  }
  return;
}

// ---- playItemMotion @ 00ddec44 ----
void CameraModel::playItemMotion(char const *arg1, bool arg2, int arg3, float arg4)
{
  /* 原库持物对象槽(+0x24)非空时经其虚表 +0x78 槽转发;
     前三个实参原样透传, 浮点实参按原库口径以 32 位位模式压栈传递. */
  uintptr_t item = (uintptr_t)f0024_ptr;
  if (item != 0) {
    uintptr_t bits = (uintptr_t)rb_fb(arg4);
    (reinterpret_cast<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(
        *(uintptr_t *)item))(item, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, bits);
  }
  return;
}

// ---- playWeaponMotion @ 00ddeef0
void CameraModel::playWeaponMotion(char const* arg1, bool arg2, int arg3, float arg4)
{
  return;
  return;
}

// ---- resetShakeTime @ 00ddf600
void CameraModel::resetShakeTime()
{
  f0050_f32 = rb_asf((uint32_t)(0));
  return;
}

void CameraModel::setCurDorsum(int arg0)
{
  auto_00dded58((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void CameraModel::setCurTool(int arg0, char const* arg1, int arg2, int const* arg3, char const* arg4)
{
  auto_00ddeef8((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (undefined4)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)arg3), (undefined4)((uintptr_t)arg4));
}

// ---- setMoveTarget @ 00ddff90
void CameraModel::setMoveTarget(WCoord const& arg1, int arg2)
{
  uint32_t uVar1 = 0;
  f0038_u32 = (*(uint32_t *)&arg1);
  f003c_u32 = (((uint32_t *)&arg1)[1]);
  uVar1 = (((uint32_t *)&arg1)[2]);
  f002c_u32 = arg2;
  f0040_u32 = uVar1;
  return;
}

// ---- show @ 00ddec80 ----
void CameraModel::show(bool arg1)
{
  if (f0034_u8 == static_cast<uint8_t>(arg1)) {
    return;
  }
  if (f0004_ptr == 0) {
    return;
  }
  f0034_u8 = static_cast<uint8_t>(arg1);
  if (f0024_ptr != 0) {
    *(uint8_t *)(static_cast<uintptr_t>(f0024_ptr) + 0xc3) = static_cast<uint8_t>(arg1);
  }
  if (f0078_ptr != 0) {
    *(uint8_t *)(static_cast<uintptr_t>(f0078_ptr) + 0xc3) = static_cast<uint8_t>(arg1);
  }
  if (!arg1 || f002c_u32 != 0) {
    *(uint8_t *)(static_cast<uintptr_t>(f0004_ptr) + 0xc3) = 0;
    return;
  }
  if (f0024_ptr == 0) {
    char *const token = Ogre::FixedString::insert("hand02", -1);
    reinterpret_cast<Ogre::Model *>(static_cast<uintptr_t>(f0004_ptr))
        ->showSkin(Ogre::FixedString(token), false);
    Ogre::FixedString::release(token);
    *(uint8_t *)(static_cast<uintptr_t>(f0004_ptr) + 0xc3) = 1;
    return;
  }
  DefManager *const dm = Ogre::Singleton<DefManager>::ms_Singleton;
  if (dm->getGunDef(*reinterpret_cast<int *>(static_cast<uintptr_t>(f0024_ptr) + 0x114)) == 0) {
    *(uint8_t *)(static_cast<uintptr_t>(f0004_ptr) + 0xc3) = 0;
    return;
  }
  char *const token = Ogre::FixedString::insert("hand02", -1);
  reinterpret_cast<Ogre::Model *>(static_cast<uintptr_t>(f0004_ptr))
      ->showSkin(Ogre::FixedString(token), true);
  Ogre::FixedString::release(token);
  *(uint8_t *)(static_cast<uintptr_t>(f0004_ptr) + 0xc3) = 1;
}

// ---- showMoveDir @ 00ddff84
void CameraModel::showMoveDir(bool arg1)
{
  if ((((int32_t)f0028_ptr) != 0))
  {
    (*(uint8_t *)((char *)rbGetPtrSlot(f0028_ptr) + 0xc3)) = arg1;
  }
  return;
}

// ---- stopHandAnim @ 00ddebe0 ----
void CameraModel::stopHandAnim(int arg1)
{
  /* 原库手部模型槽(+0x4)非空时按序号停止动画. */
  Ogre::Model *hand = (Ogre::Model *)(uintptr_t)f0004_ptr;
  if (hand != 0) {
    hand->stopAnim(arg1);
  }
  return;
}

// ---- stopItemAnim @ 00ddec18 ----
void CameraModel::stopItemAnim(int)
{
  /* 原库持物对象槽(+0x24)非空时经其虚表 +0x84 槽停止动画, 无额外实参. */
  uintptr_t item = (uintptr_t)f0024_ptr;
  if (item != 0) {
    (reinterpret_cast<void (*)(uintptr_t)>(*(uintptr_t *)item))(item);
  }
  return;
}

// ---- stopItemMotion @ 00ddec5c ----
void CameraModel::stopItemMotion(int)
{
  /* 原库持物对象槽(+0x24)非空时经其虚表 +0x7c 槽停止动作, 无额外实参. */
  uintptr_t item = (uintptr_t)f0024_ptr;
  if (item != 0) {
    (reinterpret_cast<void (*)(uintptr_t)>(*(uintptr_t *)item))(item);
  }
  return;
}

// ---- stopWeaponMotion @ 00ddeef4
void CameraModel::stopWeaponMotion(int arg1)
{
  return;
  return;
}

// ---- switchItemMode @ 0x00ddec6c
void CameraModel::switchItemMode(int a1)
{
  if (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x24)) {
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x24))) + thVSlot<0x8c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x24))));
  }
  return;
}

void CameraModel::tick()
{
  /* 记录上一帧坐标, 目标点(+0x8)存在时按半速向它插值. */
  char *const base = reinterpret_cast<char *>(this);
  float const curX = *reinterpret_cast<float *>(base + 0x0c);
  float const curY = *reinterpret_cast<float *>(base + 0x10);
  *reinterpret_cast<float *>(base + 0x14) = curX;
  *reinterpret_cast<float *>(base + 0x18) = curY;
  float const *const target =
      reinterpret_cast<float const *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(base + 0x08)));
  if (target != 0) {
    float const dx = target[1] - curX;
    float const dy = target[0] - curY;
    *reinterpret_cast<float *>(base + 0x0c) = curX + dx * 0.5f;
    *reinterpret_cast<float *>(base + 0x10) = curY + dy * 0.5f;
  }
}

void CameraModel::update(float arg0, Ogre::WorldPos const& arg1, Ogre::Quaternion const& arg2)
{
  auto_00ddf608((char *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}

static_assert(sizeof(CameraModel_layout32) == 140, "sizeof mismatch for CameraModel");
static_assert(offsetof(CameraModel_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0050_f32) == 80, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0054_f32) == 84, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0058_f32) == 88, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0064_f32) == 100, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0068_f32) == 104, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f006c_f32) == 108, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0078_ptr) == 120, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, _pad_0035) == 53, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, _pad_0080) == 128, "offset mismatch");
static_assert(offsetof(CameraModel_layout32, _pad_0088) == 136, "offset mismatch");


static void auto_00ddffbc(int param_1, undefined4 param_2){
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uStack000000fc;
  undefined4 auStack_21c [128];
  
  iVar3 = iRam00de0094;
  uVar7 = (*(uint *)(param_1 + 0x7c) & 0xffff) >> 8;
  if ((uVar7 != 0) &&
     (iVar4 = func_0x00ae01c4(**(undefined4 **)(iRam00de0098 + 0xddffd8),uVar7), iVar4 != 0)) {
    iVar1 = (intptr_t)auStack_21c + iVar3 + 0x218;
    puVar8 = (undefined4 *)(iRam00de00a0 + 0xddfff6);
    func_0x00642448(iVar1,iRam00de009c + 0xddfff2,*(undefined4 *)(iVar4 + 0x44));
    puVar8 = (undefined4 *)*puVar8;
    iVar4 = func_0x00ee39cc(*puVar8);
    if (iVar4 == 0) {
      uVar10 = 0x200;
    }
    else {
      uVar10 = 0xa00;
    }
    iVar4 = (intptr_t)auStack_21c + iVar3 + 0x208;
    *(undefined4 *)((intptr_t)auStack_21c + iVar3 + 0x208) = 0x3f800000;
    *(undefined4 *)((intptr_t)auStack_21c + iVar3 + 0x20c) = 0x3f800000;
    *(undefined4 *)((intptr_t)auStack_21c + iVar3 + 0x210) = 0x3f800000;
    *(undefined4 *)((intptr_t)auStack_21c + iVar3 + 0x214) = 0x3f800000;
    func_0x00e54170(iVar4,param_2);
    puVar2 = &uStack000000fc + iVar3;
    func_0x00642448(puVar2,iRam00de00a4 + 0xde002c,iVar1);
    uVar9 = *puVar8;
    uVar5 = FUN_00ea7038(puVar2,0xffffffff);
    *(undefined4 *)((intptr_t)auStack_21c + iVar3 + 0x204) = uVar5;
    piVar6 = (int *)func_0x00ee42d0(uVar9,(intptr_t)auStack_21c + iVar3 + 0x204,uVar10);
    FUN_00ea7180(*(undefined4 *)((intptr_t)auStack_21c + iVar3 + 0x204));
    func_0x00ed2ae8(*(undefined4 *)(param_1 + 4),piVar6,iVar4);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))(piVar6);
    }
    func_0x00642448(puVar2,iRam00de00a8 + 0xde006e,iVar1);
  }
  return;
}





static void auto_00dded58(int param_1, int param_2){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_94;
  undefined1 auStack_90 [128];
  
  if (param_2 != iRam00ddeed0) {
    piVar1 = *(int **)(param_1 + 0x78);
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      (**(code **)(*piVar1 + 0x38))();
      piVar1 = *(int **)(param_1 + 0x78);
      if (piVar1 == (int *)0x0) goto code_r0x00dded84;
    }
    (**(code **)(*piVar1 + 4))();
code_r0x00dded84:
    *(undefined4 *)(param_1 + 0x78) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x78) == 0) goto code_r0x00ddedc0;
  func_0x00642448(auStack_90,iRam00ddeed4 + 0xdded9c);
  piVar1 = *(int **)(param_1 + 0x78);
  if (piVar1[0x86] == 0) {
    if (*(int *)(param_1 + 0x30) != 0) {
code_r0x00ddee9e:
      (**(code **)(*piVar1 + 0x38))();
      piVar1 = *(int **)(param_1 + 0x78);
    }
code_r0x00ddeea6:
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  else {
    iVar2 = func_0x00ea732c(piVar1[0x86] + 8,auStack_90);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x78) != 0) {
        return;
      }
      goto code_r0x00ddedc0;
    }
    piVar1 = *(int **)(param_1 + 0x78);
    if (*(int *)(param_1 + 0x30) == 0) goto code_r0x00ddeea6;
    if (piVar1 != (int *)0x0) goto code_r0x00ddee9e;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
code_r0x00ddedc0:
  func_0x00642448(auStack_90,iRam00ddeed8 + 0xddedca,iRam00ddeed0);
  piVar1 = (int *)func_0x006c5964(**(undefined4 **)(iRam00ddeedc + 0xddedd4),auStack_90);
  *(int **)(param_1 + 0x78) = piVar1;
  func_0x00e5c360(piVar1 + 5,0,0,0);
  (**(code **)(*piVar1 + 0x44))(piVar1);
  piVar1 = *(int **)(param_1 + 0x78);
  piVar1[2] = 0;
  iVar2 = iRam00ddeee0;
  piVar1[3] = iRam00ddeee0;
  piVar1[4] = iVar2;
  (**(code **)(*piVar1 + 0x44))();
  iVar2 = *(int *)(*(int *)(param_1 + 0x78) + 0x184);
  *(undefined4 *)(iVar2 + 0x228) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x22c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x230) = 0;
  *(undefined4 *)(iVar2 + 0x234) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x78);
  uStack_94 = FUN_00ea7038(iRam00ddeee4 + 0xddee2e,0xffffffff);
  func_0x00ec22c8(uVar3,&uStack_94,1,0);
  FUN_00ea7180(uStack_94);
  iVar2 = iRam00ddeee8;
  piVar1 = *(int **)(param_1 + 0x78);
  piVar1[9] = iRam00ddeee8;
  piVar1[10] = iVar2;
  piVar1[0xb] = iVar2;
  (**(code **)(*piVar1 + 0x44))();
  func_0x00e97c38(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 4),0);
  piVar1 = *(int **)(param_1 + 0x78);
  if (*(code **)(*piVar1 + 0x5c) == *(code **)(iRam00ddeeec + 0xddee6a)) {
    piVar1[0x41] = 3;
  }
  else {
    (**(code **)(*piVar1 + 0x5c))(piVar1,3);
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0x78);
  pcVar4 = *(code **)(*piVar1 + 0x34);
  uVar3 = func_0x009de738();
  (*pcVar4)(piVar1,uVar3,0);
  return;
}





static void auto_00ddeef8(int param_1, uint param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_4c;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int aiStack_38 [5];
  
  piVar1 = *(int **)(param_1 + 0x24);
  iVar11 = iRam00ddf220 + 0xddef10;
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x30) != 0) {
      (**(code **)(*piVar1 + 0x38))();
      piVar1 = *(int **)(param_1 + 0x24);
      if (piVar1 == (int *)0x0) goto code_r0x00ddef32;
    }
    (**(code **)(*piVar1 + 4))();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
code_r0x00ddef32:
  if ((intptr_t)param_2 < 1) goto code_r0x00ddf1ae;
  puVar5 = *(undefined4 **)(iVar11 + iRam00ddf224);
  piVar1 = (int *)func_0x00add6c8(*puVar5,param_2,0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar6 = piVar1[0x4d];
  iVar2 = func_0x018854d0(iVar6,0);
  if (iVar2 != 0) {
    iVar6 = 0x3f800000;
  }
  piVar7 = *(int **)(iVar11 + iRam00ddf228);
  if (*piVar7 == 0) {
    return;
  }
  iVar2 = piVar1[6];
  if (iVar2 == 4) {
    iVar2 = func_0x01870f5c(piVar1 + 0x25,iRam00ddf5d0 + 0xddf33a);
    if (iVar2 != 0) {
      iVar2 = piVar1[6];
      goto code_r0x00ddef86;
    }
    iVar6 = **(int **)(iVar11 + iRam00ddf5d4);
    if (iVar6 == 0) {
      iStack_4c = *(int *)(iVar11 + iRam00ddf5d8);
code_r0x00ddf398:
      iVar6 = *(int *)(*(int *)(**(int **)(iVar11 + iRam00ddf5dc) + 0x48) + 1000);
    }
    else {
      func_0x01871e10(aiStack_38,piVar1 + 0x3b);
      iVar6 = func_0x0072fb7c(iVar6,aiStack_38);
      iStack_4c = *(int *)(iVar11 + iRam00ddf5d8);
      iVar2 = aiStack_38[0] + -0xc;
      if ((iVar2 != iStack_4c) &&
         (iVar9 = func_0x018858cc(aiStack_38[0] + -4,0xffffffff), iVar9 < 1)) {
        func_0x01871148(iVar2,auStack_3c);
      }
      if (iVar6 == 0) goto code_r0x00ddf398;
      iVar6 = 0x3f800000;
    }
  }
  else {
code_r0x00ddef86:
    if (iVar2 == 6) {
      iVar2 = func_0x01870f5c(piVar1 + 0x25,iRam00ddf5e8 + 0xddf4fa);
      if (iVar2 != 0) {
        iVar2 = piVar1[6];
        goto code_r0x00ddef8c;
      }
code_r0x00ddf1cc:
      iVar6 = iRam00ddf268;
    }
    else {
code_r0x00ddef8c:
      if ((iVar2 == 7) || (*piVar1 == iRam00ddf22c)) goto code_r0x00ddf1cc;
    }
    iStack_4c = *(int *)(iVar11 + iRam00ddf230);
  }
  if (*(char *)(param_1 + 0x88) != '\0') {
    iVar2 = func_0x00ad3288(*puVar5,*piVar1);
    if (iVar2 == 0) {
      iVar6 = func_0x01885140(iVar6,uRam00ddf5f0);
    }
    else {
      iVar6 = func_0x01885140(iVar6,uRam00ddf5bc);
    }
  }
  if (piVar1[0xf] == 0x10) {
    func_0x018722e4(aiStack_38,param_6,auStack_40);
    iVar6 = func_0x00d77aa4(param_2,1,0x3f800000,0,0,aiStack_38);
    *(int *)(param_1 + 0x24) = iVar6;
    if (aiStack_38[0] + -0xc != iStack_4c) {
      func_0x00dde594(aiStack_38[0] + -0xc,auStack_3c);
      iVar6 = *(int *)(param_1 + 0x24);
    }
  }
  else {
    if ((((param_2 + iRam00ddf234 & 0xfffffffd) == 0) && (iVar2 = *piVar7, iVar2 != 0)) &&
       (*(int *)(iVar2 + 0x530) != 0 || *(int *)(iVar2 + 0x534) != 0)) {
      func_0x018722e4(aiStack_38,iRam00ddf238 + 0xddeff0,auStack_40);
      iVar6 = func_0x00d77aa4(param_2,1,iVar6,1,0,aiStack_38);
    }
    else {
      func_0x018722e4(aiStack_38,iRam00ddf26c + 0xddf208,auStack_40);
      iVar6 = func_0x00d77aa4(param_2,1,iVar6,0,0,aiStack_38);
    }
    *(int *)(param_1 + 0x24) = iVar6;
    iVar2 = aiStack_38[0] + -0xc;
    if (iVar2 != iStack_4c) {
      iVar6 = func_0x018858cc(aiStack_38[0] + -4,0xffffffff);
      if (iVar6 < 1) {
        func_0x01871148(iVar2,auStack_3c);
        iVar6 = *(int *)(param_1 + 0x24);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x24);
      }
    }
  }
  if (iVar6 == 0) {
    return;
  }
  *(uint *)(iVar6 + 0x114) = param_2;
  if ((param_2 + iRam00ddf23c == 0) || (param_2 + iRam00ddf240 == 0)) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x68))(*(int **)(param_1 + 0x24),3);
  }
  if (((param_2 + iRam00ddf244 < 2) || (param_2 + iRam00ddf248 == 0)) &&
     ((param_2 & 0xfffffff7) == uRam00ddf5b0)) {
    uVar3 = func_0x00ee6be8();
    func_0x00ee677c(uVar3,iRam00ddf5b4 + 0xddf28e,iRam00ddf5b8 + 0xddf290,0,0);
  }
  iVar6 = func_0x00a6caa4(**(undefined4 **)(iVar11 + iRam00ddf24c),param_2,0);
  if ((iVar6 == 0) || (*(char *)(iVar6 + 0x24) == '\0')) {
    piVar7 = *(int **)(param_1 + 0x24);
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    piVar7 = *(int **)(param_1 + 0x24);
    uVar4 = 0xc1000000;
    uVar3 = uRam00ddf5cc;
  }
  func_0x00e5c360(piVar7 + 5,uVar3,uVar4,0);
  (**(code **)(*piVar7 + 0x44))(piVar7);
  func_0x00e97c38(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 4),0x65);
  piVar7 = *(int **)(param_1 + 0x24);
  if (*(code **)(*piVar7 + 0x5c) == *(code **)(iVar11 + iRam00ddf250)) {
    piVar7[0x41] = 3;
  }
  else {
    (**(code **)(*piVar7 + 0x5c))(piVar7,3);
  }
  if (*piVar1 != iRam00ddf22c) {
    iVar2 = piVar1[6];
    if (iVar2 == 4) {
      piVar7 = *(int **)(param_1 + 0x24);
      if (*(code **)(*piVar7 + 0xa0) == *(code **)(iVar11 + iRam00ddf5e0)) {
        *(undefined1 *)(piVar7 + 0x4e) = 1;
      }
      else {
        (**(code **)(*piVar7 + 0xa0))(piVar7,1);
      }
      iVar2 = func_0x01870f5c(piVar1 + 0x25,iRam00ddf5e4 + 0xddf40c);
      if (iVar2 == 0) {
        iVar2 = **(int **)(iVar11 + iRam00ddf5d4);
        if (iVar2 != 0) {
          func_0x01871e10(aiStack_38,piVar1 + 0x3b);
          iVar2 = func_0x0072fb7c(iVar2,aiStack_38);
          if (aiStack_38[0] + -0xc != iStack_4c) {
            func_0x00dde594(aiStack_38[0] + -0xc,auStack_3c);
          }
          if (iVar2 != 0) goto code_r0x00ddf0cc;
        }
        piVar7 = *(int **)(param_1 + 0x24);
        iVar9 = *(int *)(**(int **)(iVar11 + iRam00ddf5dc) + 0x48);
        iVar2 = *(int *)(iVar9 + 0x3f0);
        iVar10 = *(int *)(iVar9 + 0x3f4);
        piVar7[2] = *(int *)(iVar9 + 0x3ec);
        piVar7[4] = iVar10;
        piVar7[3] = iVar2;
        (**(code **)(*piVar7 + 0x44))();
      }
      else {
        iVar2 = func_0x01870f5c(piVar1 + 0x25,iRam00ddf5f4 + 0xddf542);
        if (iVar2 == 0) {
          piVar7 = *(int **)(param_1 + 0x24);
          iVar2 = iRam00ddf5f8;
          goto code_r0x00ddf4e2;
        }
      }
    }
    else if (iVar2 == 6) {
      piVar7 = *(int **)(param_1 + 0x24);
      iVar2 = 0x3e800000;
code_r0x00ddf4e2:
      piVar7[9] = iVar2;
      piVar7[10] = iVar2;
      piVar7[0xb] = iVar2;
      (**(code **)(*piVar7 + 0x44))();
    }
    else if (iVar2 == 5) {
      piVar7 = *(int **)(param_1 + 0x24);
      piVar7[9] = 0x3f000000;
      piVar7[10] = 0x3f000000;
      piVar7[0xb] = 0x3f000000;
      (**(code **)(*piVar7 + 0x44))();
      iVar2 = iRam00ddf5ec;
      piVar7 = *(int **)(param_1 + 0x24);
      piVar7[0xd] = 0;
      piVar7[0xc] = iVar2;
      piVar7[0xe] = iVar2;
      (**(code **)(*piVar7 + 0x44))();
    }
  }
code_r0x00ddf0cc:
  if (*(char *)(param_1 + 0x88) != '\0') {
    iVar2 = func_0x00ad3288(*puVar5,*piVar1);
    if (iVar2 == 0) {
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0x24) == '\0')) {
        piVar1 = *(int **)(param_1 + 0x24);
        uVar3 = 0x40000000;
      }
      else {
        piVar1 = *(int **)(param_1 + 0x24);
        uVar3 = uRam00ddf5fc;
      }
      func_0x00e5c360(piVar1 + 5,uVar3,uRam00ddf5c4,0xc1000000);
      (**(code **)(*piVar1 + 0x44))(piVar1);
      piVar1 = *(int **)(param_1 + 0x24);
      piVar1[2] = 100;
      piVar1[3] = -0x8c;
      piVar1[4] = 0;
      (**(code **)(*piVar1 + 0x44))();
    }
    else {
      piVar1 = *(int **)(param_1 + 0x24);
      func_0x00e5c360(piVar1 + 5,uRam00ddf5c0,uRam00ddf5c4,uRam00ddf5c8);
      (**(code **)(*piVar1 + 0x44))(piVar1);
      piVar1 = *(int **)(param_1 + 0x24);
      piVar1[2] = 0x46;
      piVar1[3] = 0;
      piVar1[4] = -0x32;
      (**(code **)(*piVar1 + 0x44))();
    }
  }
  iVar6 = func_0x00af7578(*puVar5,param_2,0x10);
  if (iVar6 != 0) {
    piVar1 = *(int **)(param_1 + 0x24);
    piVar1[2] = 0;
    piVar1[4] = 0;
    piVar1[3] = 0x32;
    (**(code **)(*piVar1 + 0x44))();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar1 = *(int **)(param_1 + 0x24);
    pcVar8 = *(code **)(*piVar1 + 0x34);
    uVar3 = func_0x009de738();
    (*pcVar8)(piVar1,uVar3,0);
  }
  if ((((*(int *)(param_1 + 0x24) != 0) &&
       (iVar6 = func_0x018414c4(*(int *)(param_1 + 0x24),*(undefined4 *)(iVar11 + iRam00ddf254),
                                *(undefined4 *)(iVar11 + iRam00ddf258),0), iVar6 != 0)) &&
      (iVar6 = *(int *)(iVar6 + 0x140), iVar6 != 0)) && (*(int *)(iVar6 + 0x184) != 0)) {
    aiStack_38[0] = 0x3f800000;
    aiStack_38[1] = 0x3f800000;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    func_0x00ec3710(iVar6,aiStack_38);
  }
  iVar6 = func_0x00add6c8(*puVar5,param_2,0);
  if (((0 < param_4) || (0 < *(int *)(iVar6 + 0x48))) &&
     ((piVar1 = *(int **)(param_1 + 0x24), piVar1 != (int *)0x0 &&
      (*(code **)(*piVar1 + 0x74) != *(code **)(iVar11 + iRam00ddf25c))))) {
    (**(code **)(*piVar1 + 0x74))(piVar1,0);
  }
  func_0x00ddeef4(param_1,uRam00ddf260);
  if (*(char *)(iVar6 + 0x170) != '\0') {
    uVar3 = *(undefined4 *)(iVar6 + 0x1b0);
    iVar11 = func_0x018854e4(uVar3,uRam00ddf264);
    if (iVar11 == 0) {
      func_0x00ddeef0(param_1,iVar6 + 0x170,1,uRam00ddf260,uVar3);
      *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
      func_0x00ddec80(param_1);
      return;
    }
    func_0x00ddeef0(param_1,iVar6 + 0x170,1,uRam00ddf260,0x3f800000);
  }
code_r0x00ddf1ae:
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) ^ 1;
  func_0x00ddec80(param_1);
  return;
}





static void auto_00ddf608(char *param_1, undefined4 param_2, int *param_3, undefined4 *param_4){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  char cVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [3];
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar13 = iRam00ddf98c + 0xddf61e;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uStack_88 = *param_4;
  uStack_84 = param_4[1];
  uStack_80 = param_4[2];
  uStack_7c = param_4[3];
  uStack_b4 = 0;
  uStack_78 = 0;
  uStack_b8 = uRam00ddf990;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_b0 = uRam00ddf994;
  uStack_6c = 0x3f800000;
  func_0x00e597c0(&uStack_78,param_4);
  uVar14 = *(undefined4 *)(param_1 + 0x14);
  piVar8 = *(int **)(iVar13 + iRam00ddf998);
  uVar18 = *(undefined4 *)(*piVar8 + 0x19c);
  uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0xc),uVar14);
  uVar1 = func_0x01885140(uVar18,uVar1);
  uVar1 = func_0x01884efc(uVar14,uVar1);
  uVar15 = *(undefined4 *)(param_1 + 0x18);
  uVar14 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x10),uVar15);
  uVar14 = func_0x01885140(uVar18,uVar14);
  uVar14 = func_0x01884efc(uVar15,uVar14);
  iStack_5c = 0x3f800000;
  uStack_4c = 0x3f800000;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  func_0x00e5c360(&iStack_68,uVar14,uVar1,0);
  piVar9 = *(int **)(iVar13 + iRam00ddf99c);
  if ((*piVar9 != 0) && (piVar2 = (int *)func_0x00d51920(), piVar2 != (int *)0x0)) {
    iVar11 = (**(code **)(*piVar2 + 0x210))(piVar2,*piVar9,&uStack_58);
    uVar18 = uStack_4c;
    uVar15 = uStack_50;
    uVar14 = uStack_54;
    uVar1 = uStack_58;
    iVar10 = iStack_5c;
    iVar4 = iStack_60;
    iVar3 = iStack_68;
    if (iVar11 != 0) {
      uVar5 = func_0x01885140(uStack_58,iStack_5c);
      uVar6 = func_0x01885140(uVar18,iVar3);
      uVar5 = func_0x01884efc(uVar5,uVar6);
      uVar6 = func_0x01885140(uVar14,iVar4);
      uVar5 = func_0x01884efc(uVar5,uVar6);
      iVar11 = iStack_64;
      uVar6 = func_0x01885140(uVar15,iStack_64);
      iStack_68 = func_0x01884ef8(uVar5,uVar6);
      uVar5 = func_0x01885140(iVar10,uVar14);
      uVar6 = func_0x01885140(uVar18,iVar11);
      uVar5 = func_0x01884efc(uVar5,uVar6);
      uVar6 = func_0x01885140(iVar3,uVar15);
      uVar5 = func_0x01884efc(uVar5,uVar6);
      uVar6 = func_0x01885140(uVar1,iVar4);
      iStack_64 = func_0x01884ef8(uVar5,uVar6);
      uVar5 = func_0x01885140(iVar10,uVar15);
      uVar6 = func_0x01885140(uVar18,iVar4);
      uVar5 = func_0x01884efc(uVar5,uVar6);
      uVar6 = func_0x01885140(uVar1,iVar11);
      uVar5 = func_0x01884efc(uVar5,uVar6);
      uVar6 = func_0x01885140(iVar3,uVar14);
      iStack_60 = func_0x01884ef8(uVar5,uVar6);
      uVar18 = func_0x01885140(iVar10,uVar18);
      uVar1 = func_0x01885140(uVar1,iVar3);
      uVar1 = func_0x01884ef8(uVar18,uVar1);
      uVar14 = func_0x01885140(uVar14,iVar11);
      uVar1 = func_0x01884ef8(uVar1,uVar14);
      uVar14 = func_0x01885140(iVar4,uVar15);
      iStack_5c = func_0x01884ef8(uVar1,uVar14);
    }
  }
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    piVar2[5] = iStack_68;
    piVar2[6] = iStack_64;
    piVar2[7] = iStack_60;
    piVar2[8] = iStack_5c;
    (**(code **)(*piVar2 + 0x44))();
  }
  if (*param_1 == '\0') {
code_r0x00ddfb24:
    if (param_1[1] == '\0') {
      cVar17 = '\0';
      uVar1 = *(undefined4 *)(param_1 + 0x70);
    }
    else {
      uVar1 = func_0x00670abc(*piVar8);
      cVar17 = *param_1;
      *(undefined4 *)(param_1 + 0x70) = uVar1;
    }
    uVar14 = func_0x01884efc(param_2,*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = uVar14;
    if (cVar17 != '\0') goto code_r0x00ddf85e;
    iVar3 = func_0x0188550c(uVar1,0);
    if (iVar3 != 0) {
      uVar1 = func_0x00670abc(*piVar8);
      uVar1 = func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x70));
      iVar3 = func_0x018854e4(uVar1,*(undefined4 *)(param_1 + 0x6c));
      if (iVar3 == 0) goto code_r0x00ddfc54;
      uVar1 = func_0x00670abc(*piVar8);
      uVar1 = func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x70));
      uVar1 = func_0x018852d8(uVar1,*(undefined4 *)(param_1 + 0x6c));
      uVar15 = *(undefined4 *)(param_1 + 0x48);
      puVar16 = *(undefined4 **)(iVar13 + iRam00ddfc4c);
      uVar5 = *(undefined4 *)(param_1 + 0x44);
      uVar14 = func_0x01884ef8(puVar16[1],uVar15);
      uVar14 = func_0x01885140(uVar1,uVar14);
      uVar14 = func_0x01884efc(uVar15,uVar14);
      uVar18 = *(undefined4 *)(param_1 + 0x4c);
      uVar15 = func_0x01884ef8(puVar16[2],uVar18);
      uVar15 = func_0x01885140(uVar1,uVar15);
      uVar15 = func_0x01884efc(uVar18,uVar15);
      uVar18 = func_0x01884ef8(*puVar16,uVar5);
      uVar1 = func_0x01885140(uVar1,uVar18);
      uVar1 = func_0x01884efc(uVar5,uVar1);
      *(undefined4 *)(param_1 + 0x44) = uVar1;
      *(undefined4 *)(param_1 + 0x48) = uVar14;
      *(undefined4 *)(param_1 + 0x4c) = uVar15;
      goto code_r0x00ddfbe8;
    }
code_r0x00ddfc54:
    piVar9 = *(int **)(param_1 + 4);
    piVar8 = (int *)0x0;
    if (piVar9 != (int *)0x0) {
      piVar9[2] = *param_3;
      piVar9[3] = param_3[1];
      piVar9[4] = param_3[2];
      (**(code **)(*piVar9 + 0x44))(piVar9);
      piVar8 = *(int **)(param_1 + 4);
    }
    *(undefined4 *)(param_1 + 0x70) = uRam00ddff10;
code_r0x00ddfc7a:
    param_1[1] = *param_1;
    if (piVar8 != (int *)0x0) {
      func_0x01885140(param_2,uRam00ddff14);
      uVar1 = func_0x018855c8();
      (**(code **)(*piVar8 + 0x2c))(piVar8,uVar1);
    }
  }
  else {
    if (param_1[1] == '\0') {
      uVar1 = func_0x00670abc(*piVar8);
      *(undefined4 *)(param_1 + 0x70) = uVar1;
      if (*param_1 == '\0') goto code_r0x00ddfb24;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x70);
    }
    uVar14 = func_0x01884efc(param_2,*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = uVar14;
code_r0x00ddf85e:
    if (*piVar9 == 0) {
code_r0x00ddfef8:
      uVar15 = *(undefined4 *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x60) = uVar15;
    }
    else {
      iVar3 = *(int *)(*piVar9 + 0x98);
      if (iVar3 << 0x1d < 0) {
        uVar15 = func_0x01884efc(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 100));
        *(undefined4 *)(param_1 + 0x60) = uVar15;
      }
      else {
        if (-1 < iVar3 << 0x19) goto code_r0x00ddfef8;
        uVar15 = func_0x01885140(*(undefined4 *)(param_1 + 100),0x3f400000);
        *(undefined4 *)(param_1 + 0x60) = uVar15;
      }
    }
    uVar14 = func_0x01884efc(uVar14,uVar14);
    uVar14 = func_0x01885140(uVar14,uRam00ddf9a0);
    uVar14 = func_0x018852d8(uVar14,uVar15);
    func_0x01885140(uVar14,uRam00ddf9a4);
    uVar19 = func_0x01884718();
    func_0x0064255c();
    uVar14 = func_0x01884e50();
    uVar14 = func_0x01885140(*(undefined4 *)(param_1 + 0x54),uVar14);
    *(undefined4 *)(param_1 + 0x44) = uVar14;
    uVar14 = func_0x01885140(*(undefined4 *)(param_1 + 0x58),0xc0000000);
    func_0x00642568((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20));
    iVar3 = func_0x01884e50();
    iVar4 = func_0x018854e4(iVar3,0);
    if (iVar4 != 0) {
      iVar3 = iVar3 + -0x80000000;
    }
    uVar14 = func_0x01885140(uVar14,iVar3);
    *(undefined4 *)(param_1 + 0x48) = uVar14;
    param_1[0x4c] = '\0';
    param_1[0x4d] = '\0';
    param_1[0x4e] = '\0';
    param_1[0x4f] = '\0';
    iVar3 = func_0x0188550c(uVar1);
    if (iVar3 == 0) {
code_r0x00ddfe9e:
      *(undefined4 *)(param_1 + 0x70) = uRam00ddff10;
    }
    else {
      uVar1 = func_0x00670abc(*piVar8);
      uVar1 = func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x70));
      iVar3 = func_0x018854e4(uVar1,*(undefined4 *)(param_1 + 0x68));
      if (iVar3 == 0) goto code_r0x00ddfe9e;
      uVar1 = func_0x00670abc(*piVar8);
      uVar1 = func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x70));
      uVar1 = func_0x018852d8(uVar1,*(undefined4 *)(param_1 + 0x68));
      puVar16 = *(undefined4 **)(iVar13 + iRam00ddf9a8);
      uVar5 = *puVar16;
      uVar15 = puVar16[1];
      uVar14 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x48),uVar15);
      uVar14 = func_0x01885140(uVar1,uVar14);
      uVar14 = func_0x01884efc(uVar15,uVar14);
      uVar18 = puVar16[2];
      uVar15 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x4c),uVar18);
      uVar15 = func_0x01885140(uVar1,uVar15);
      uVar15 = func_0x01884efc(uVar18,uVar15);
      uVar18 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x44),uVar5);
      uVar1 = func_0x01885140(uVar1,uVar18);
      uVar1 = func_0x01884efc(uVar5,uVar1);
      *(undefined4 *)(param_1 + 0x48) = uVar14;
      *(undefined4 *)(param_1 + 0x44) = uVar1;
      *(undefined4 *)(param_1 + 0x4c) = uVar15;
    }
code_r0x00ddfbe8:
    func_0x00e5a348(&uStack_78,&uStack_ac,param_1 + 0x44);
    piVar8 = *(int **)(param_1 + 4);
    if (piVar8 != (int *)0x0) {
      func_0x01885140(uStack_a8,uRam00ddfc50);
      iVar13 = func_0x0188556c();
      iVar10 = param_3[1];
      func_0x01885140(uStack_a4,uRam00ddfc50);
      iVar3 = func_0x0188556c();
      iVar11 = param_3[2];
      func_0x01885140(uStack_ac,uRam00ddfc50);
      iVar4 = func_0x0188556c();
      iVar12 = *param_3;
      piVar8[3] = iVar13 + iVar10;
      piVar8[4] = iVar3 + iVar11;
      piVar8[2] = iVar4 + iVar12;
      (**(code **)(*piVar8 + 0x44))(piVar8);
      piVar8 = *(int **)(param_1 + 4);
      goto code_r0x00ddfc7a;
    }
    param_1[1] = *param_1;
  }
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x44))();
    (**(code **)(**(int **)(param_1 + 0x78) + 0x48))();
    func_0x01885140(param_2,uRam00ddff14);
    uVar1 = func_0x018855c8();
    (**(code **)(**(int **)(param_1 + 0x78) + 0x2c))(*(int **)(param_1 + 0x78),uVar1);
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x48))();
    func_0x01885140(param_2,uRam00ddff14);
    uVar1 = func_0x018855c8();
    (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))(*(int **)(param_1 + 0x24),uVar1);
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0x28) + 0xc3) == '\0') {
    return;
  }
  uStack_b8 = 0;
  uStack_b4 = uRam00ddff18;
  uStack_b0 = uRam00ddff1c;
  if (*(int *)(param_1 + 0x2c) == 1) {
    uStack_b4 = 0;
    uStack_b0 = uRam00ddff2c;
  }
  func_0x00e5a348(&uStack_88,&uStack_b8,&uStack_b8);
  func_0x01885140(uStack_b8,uRam00ddff20);
  iVar13 = func_0x0188556c();
  iVar10 = *param_3;
  func_0x01885140(uStack_b4,uRam00ddff20);
  iVar3 = func_0x0188556c();
  iVar11 = param_3[1];
  func_0x01885140(uStack_b0,uRam00ddff20);
  iVar4 = func_0x0188556c();
  iVar12 = param_3[2];
  piVar8 = *(int **)(param_1 + 0x28);
  piVar8[2] = iVar13 + iVar10;
  piVar8[3] = iVar3 + iVar11;
  piVar8[4] = iVar4 + iVar12;
  (**(code **)(*piVar8 + 0x44))();
  piVar8 = *(int **)(param_1 + 0x28);
  iVar3 = *piVar8;
  func_0x01885140(param_2,uRam00ddff14);
  uVar1 = func_0x018855c8();
  (**(code **)(iVar3 + 0x2c))(piVar8,uVar1);
  uVar19 = func_0x018846f0(*(int *)(param_1 + 0x38) * 10 - (iVar13 + iVar10));
  func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00ddff08,uRam00ddff0c);
  uVar1 = func_0x01884e50();
  uVar19 = func_0x018846f0(*(int *)(param_1 + 0x40) * 10 - (iVar4 + iVar12));
  func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00ddff08,uRam00ddff0c);
  uVar14 = func_0x01884e50();
  uStack_b4 = 0;
  uStack_b8 = uVar1;
  uStack_b0 = uVar14;
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar1 = func_0x01884efc(uVar1,0);
  uVar14 = func_0x01885140(uVar14,uVar14);
  func_0x01884efc(uVar1,uVar14);
  uVar1 = func_0x00642544();
  iVar13 = func_0x01885520(uVar1,uRam00ddff24);
  if (iVar13 == 0) {
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uStack_b8 = func_0x01885140(uVar1,uStack_b8);
    uStack_b4 = func_0x01885140(uVar1,uStack_b4);
    uStack_b0 = func_0x01885140(uVar1,uStack_b0);
  }
  iVar3 = 0;
  func_0x00e59b68(auStack_a0,&uStack_88);
  uStack_34 = 0x3f800000;
  uStack_38 = 0;
  uStack_30 = 0;
  func_0x00e5a348(&uStack_88,auStack_94,&uStack_38);
  iStack_3c = 0x3f800000;
  uStack_30 = 0x3f800000;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  func_0x00e5c250(&iStack_48,&uStack_38,&uStack_b8);
  uStack_2c = 0x3f800000;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  iVar13 = func_0x018854e4(auStack_a0[0],0);
  if (iVar13 == 0) {
    iVar13 = func_0x018854e4(auStack_a0[0],uRam00ddff28);
    if (iVar13 == 0) goto code_r0x00ddf9bc;
    iVar13 = func_0x018854e4(auStack_a0[0],0);
    if (iVar13 == 0) {
      iVar3 = func_0x01884ef8(uRam00ddff28,auStack_a0[0]);
      iVar3 = iVar3 + -0x80000000;
      goto code_r0x00ddf9bc;
    }
  }
  else {
    iVar13 = func_0x01885520(auStack_a0[0],uRam00ddfc48);
    if (iVar13 == 0) goto code_r0x00ddf9bc;
  }
  iVar3 = func_0x01884efc(auStack_a0[0],uRam00ddff28);
code_r0x00ddf9bc:
  func_0x00e59b0c(&uStack_38,iVar3);
  uVar18 = uStack_2c;
  uVar15 = uStack_30;
  uVar1 = uStack_38;
  iVar10 = iStack_3c;
  iVar3 = iStack_44;
  iVar13 = iStack_48;
  uVar14 = func_0x01885140(iStack_48,uStack_2c);
  uVar5 = func_0x01885140(iVar10,uVar1);
  uVar14 = func_0x01884efc(uVar14,uVar5);
  uVar5 = func_0x01885140(iVar3,uVar15);
  uVar5 = func_0x01884efc(uVar14,uVar5);
  uVar14 = uStack_34;
  iVar4 = iStack_40;
  uVar6 = func_0x01885140(iStack_40,uStack_34);
  iVar11 = func_0x01884ef8(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar18,iVar3);
  uVar6 = func_0x01885140(iVar10,uVar14);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar1,iVar4);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(iVar13,uVar15);
  iVar12 = func_0x01884ef8(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar18,iVar4);
  uVar6 = func_0x01885140(iVar10,uVar15);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(iVar13,uVar14);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar1,iVar3);
  iVar7 = func_0x01884ef8(uVar5,uVar6);
  uVar18 = func_0x01885140(uVar18,iVar10);
  uVar1 = func_0x01885140(iVar13,uVar1);
  uVar1 = func_0x01884ef8(uVar18,uVar1);
  uVar14 = func_0x01885140(iVar3,uVar14);
  uVar1 = func_0x01884ef8(uVar1,uVar14);
  uVar14 = func_0x01885140(uVar15,iVar4);
  iStack_3c = func_0x01884ef8(uVar1,uVar14);
  piVar8 = *(int **)(param_1 + 0x28);
  piVar8[5] = iVar11;
  piVar8[7] = iVar7;
  piVar8[8] = iStack_3c;
  piVar8[6] = iVar12;
  iStack_48 = iVar11;
  iStack_44 = iVar12;
  iStack_40 = iVar7;
  (**(code **)(*piVar8 + 0x44))(piVar8);
  return;
}




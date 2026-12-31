/* class: PCControl */
#include "gen/game/PCControl.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_Timer.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/render/Ogre_InputManager.h"
#include "ogre/core/OgreRoot.h"
#include "ogre/core/OgreSingleton.h"
#include <map>
#include "stubs.h"

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a3dfb8(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0066dc70(...);
extern "C" int func_0x0066e9a0(...);
extern "C" int func_0x006a8e38(...);
extern "C" int func_0x00785104(...);
extern "C" int func_0x00786860(...);
extern "C" int func_0x0093c6c4(...);
extern "C" int func_0x009430e8(...);
extern "C" int func_0x0096c8c8(...);
extern "C" int func_0x0096c908(...);
extern "C" int func_0x0096cf78(...);
extern "C" int func_0x0096ec98(...);
extern "C" int func_0x00970338(...);
extern "C" int func_0x009703e4(...);
extern "C" int func_0x00a3ea20(...);
extern "C" int func_0x00a3ead6(...);
extern "C" int func_0x00a3eafe(...);
extern "C" int func_0x00a3ed1c(...);
extern "C" int func_0x00a3effc(...);
extern "C" int func_0x00a3f04c(...);
extern "C" int func_0x00a3f1d8(...);
extern "C" int func_0x00a3f352(...);
extern "C" int func_0x00a3f3e6(...);
extern "C" int func_0x00a3f424(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00ad3f7c(...);
extern "C" int func_0x00b06d80(...);
extern "C" int func_0x00efaa64(...);
extern "C" int func_0x00f175a0(...);
extern "C" int func_0x00f37424(...);
extern "C" int func_0x00f50b38(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x0188550c(...);
extern "C" int FUN_00ad3fb0(...);
static uintptr_t iRam00a3dfec = 0;
static uintptr_t iRam00a3e3c8 = 0;
static uintptr_t iRam00a3e3cc = 0;
static uintptr_t iRam00a3e3d0 = 0;
static uintptr_t iRam00a3e3d4 = 0;
static uintptr_t iRam00a3e3d8 = 0;
static uintptr_t iRam00a3e3e4 = 0;
static uintptr_t iRam00a3e3e8 = 0;
static uintptr_t iRam00a3e3ec = 0;
static uintptr_t iRam00a3e3f0 = 0;
static uintptr_t iRam00a3e3f4 = 0;
static uintptr_t iRam00a3e3f8 = 0;
static uintptr_t iRam00a3e400 = 0;
static uintptr_t iRam00a3e404 = 0;
static uintptr_t iRam00a3e6a4 = 0;
static uintptr_t iRam00a3e6a8 = 0;
static uintptr_t iRam00a3e6ac = 0;
static uintptr_t iRam00a3e6b0 = 0;
static uintptr_t iRam00a3e9ec = 0;
static uintptr_t iRam00a3e9f0 = 0;
static uintptr_t iRam00a3e9f4 = 0;
static uintptr_t iRam00a3e9f8 = 0;
static uintptr_t iRam00a3e9fc = 0;
static uintptr_t iRam00a3ea00 = 0;
static uintptr_t iRam00a3ea04 = 0;
static uintptr_t iRam00a3ea08 = 0;
static uintptr_t iRam00a3ea0c = 0;
static uintptr_t iRam00a3ea10 = 0;
static uintptr_t iRam00a3ea14 = 0;
static uintptr_t iRam00a3ea18 = 0;
static uintptr_t iRam00a3ea1c = 0;
static uintptr_t uRam00a3e3dc = 0;
static uintptr_t uRam00a3e3e0 = 0;
static uintptr_t uRam00a3e3fc = 0;
static uintptr_t uRam00a3e408 = 0;
static uintptr_t uRam00a3e40c = 0;
static uintptr_t uRam00a3e410 = 0;
static uintptr_t uRam00a3e414 = 0;
static uintptr_t uRam00a3e418 = 0;
static uintptr_t uRam00a3e41c = 0;
static uintptr_t uRam00a3e420 = 0;
static uintptr_t uRam00a3e424 = 0;
static uintptr_t uRam00a3e698 = 0;
static uintptr_t uRam00a3e69c = 0;
static uintptr_t uRam00a3e6a0 = 0;
static uintptr_t uRam00a3e6b4 = 0;
static uintptr_t uRam00a3ed14 = 0;
static uintptr_t uRam00a3ed18 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a3fac0(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00671b40(...);
extern "C" int func_0x00a3fa08(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00a3fc44 = 0;
static uintptr_t iRam00a3fc48 = 0;
static uintptr_t uRam00a3fc4c = 0;
static uintptr_t uRam00a3fc50 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a3f778(int param_1 = 0);
extern "C" int func_0x00a0128c(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_0095abe4(...);
static uintptr_t iRam00a3f8b0 = 0;
static uintptr_t iRam00a3f8b4 = 0;
static uintptr_t iRam00a3f8b8 = 0;
static uintptr_t uRam00a3f8bc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a3f8c0(int param_1 = 0);
extern "C" int func_0x00a3da7c(...);
extern "C" int func_0x00a3da9c(...);
extern "C" int func_0x00a3f6c0(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a3fdc4(int param_1 = 0, char param_2 = 0);
extern "C" int func_0x00a3f60c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);

PCControl::PCControl()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x35) = 0;
  *(uint8_t *)((char *)this + 0x36) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint8_t *)((char *)this + 0x66) = 0;
  *(uint8_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint8_t *)((char *)this + 0xd4) = 0;
  *(uint8_t *)((char *)this + 0xd5) = 0;
  *(uint8_t *)((char *)this + 0xd6) = 0;
  *(uint8_t *)((char *)this + 0xd7) = 0;
  *(uint8_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0xf0) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint8_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint8_t *)((char *)this + 0x180) = 0;
  *(uint8_t *)((char *)this + 0x181) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint32_t *)((char *)this + 0x18c) = 0;
  *(uint32_t *)((char *)this + 0x190) = 0;
  *(uint32_t *)((char *)this + 0x194) = 0;
  *(uint8_t *)((char *)this + 0x199) = 0;
  *(uint8_t *)((char *)this + 0x19a) = 0;
  *(uint32_t *)((char *)this + 0x19c) = 0;
  *(uint8_t *)((char *)this + 0x1a1) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint32_t *)((char *)this + 0x1c0) = 0;
  *(uint32_t *)((char *)this + 0x1c4) = 0;
  *(uint32_t *)((char *)this + 0x1d8) = 0;
  *(uint32_t *)((char *)this + 0x1dc) = 0;
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint32_t *)((char *)this + 0x1e8) = 0;
  *(uint32_t *)((char *)this + 0x1ec) = 0;
  *(uint32_t *)((char *)this + 0x1f0) = 0;
  *(uint32_t *)((char *)this + 0x1f4) = 0;
  *(uint32_t *)((char *)this + 0x1f8) = 0;
  *(uint32_t *)((char *)this + 0x1fc) = 0;
  *(uint32_t *)((char *)this + 0x200) = 0;
  *(uint32_t *)((char *)this + 0x204) = 0;
  *(uint32_t *)((char *)this + 0x208) = 0;
  *(uint32_t *)((char *)this + 0x20c) = 0;
  *(uint32_t *)((char *)this + 0x210) = 0;
  *(uint32_t *)((char *)this + 0x218) = 0;
  *(uint32_t *)((char *)this + 0x21c) = 0;
  *(uint32_t *)((char *)this + 0x220) = 0;
  *(uint32_t *)((char *)this + 0x224) = 0;
  *(uint32_t *)((char *)this + 0x22c) = 0;
}

PCControl::~PCControl()
{
}

undefined4 PCControl::GetButton(UIButtonKey)
{
  return (undefined4)0;
}

// ---- GetButtonDown @ 00a3d684 ----
undefined4 PCControl::GetButtonDown(UIButtonKey arg1)
{
  // PC 端没有按键按下态, 恒返回 0.
  return 0;
}

// ---- GetButtonUp @ 00a3d688 ----
undefined4 PCControl::GetButtonUp(UIButtonKey arg1)
{
  // PC 端没有按键抬起态, 恒返回 0.
  return 0;
}

undefined1 PCControl::GetKey(int)
{
  return (undefined1)0;
}

undefined1 PCControl::GetKeyDown(int keyCode)
{
  // ---- GetKeyDown @ 00a3f56c ----
  // 原库 std::_Rb_tree<char, pair<char const,bool>>::find: 哨兵=tree+4, 根=tree+8, 键槽=node+0x10, 值=node+0x11.
  char key = static_cast<char>(keyCode);
  uintptr_t const tree = (uintptr_t)thAt<0x4c, void>(this);
  uintptr_t const end = tree + 4;
  uintptr_t x = *(uintptr_t *)(end + 4);
  uintptr_t y = end;
  while (x != 0) {
    int8_t const nk = *(int8_t *)(x + 0x10);
    if (nk < (int8_t)key) x = *(uintptr_t *)(x + 0xc);
    else { y = x; x = *(uintptr_t *)(x + 8); }
  }
  uintptr_t node = end;
  if (y != end && !((int8_t)key < *(int8_t *)(y + 0x10))) node = y;
  if (node == end) {
    return (undefined1)0;
  }
  return (undefined1)*reinterpret_cast<uint8_t *>(node + 0x11);
}

undefined1 PCControl::GetKeyUp(int)
{
  return (undefined1)0;
}

void PCControl::ResetKey(int arg0)
{
  auto_00a3fdc4((int)((uintptr_t)this), (char)((uintptr_t)(arg0)));
}

void PCControl::ResetAllInput()
{
  auto_00a3f8c0((int)((uintptr_t)this));
}

// ---- GetDpadValueRaw @ 00a40088 ----
void PCControl::GetDpadValueRaw(float &arg1, float &arg2)
{
  // 原库把 GetAxis 返回的 32 位原始值原样写进两个 float 出参.
  uint32_t raw = static_cast<uint32_t>(GetAxis(0));
  arg1 = *reinterpret_cast<float *>(&raw);
  raw = static_cast<uint32_t>(GetAxis(1));
  arg2 = *reinterpret_cast<float *>(&raw);
  return;
}

// ---- GetDpadValue @ 00a3d680
void PCControl::GetDpadValue(float& arg1, float& arg2)
{
  return;
  return;
}

void PCControl::onInputEvent(Ogre::InputEvent const&)
{
}

undefined4 PCControl::CheckKeyEnable(int)
{
  return (undefined4)0;
}

undefined4 PCControl::GetAxis(int)
{
  return (undefined4)0;
}

// ---- GetMouseButton @ 00a3d8c8
undefined4 PCControl::GetMouseButton(int arg1)
{
  return 0;
}

// ---- GetMouseButtonDown @ 00a3d8d0
undefined4 PCControl::GetMouseButtonDown(int arg1)
{
  return 0;
}

// ---- GetMouseButtonUp @ 00a3d8cc
undefined4 PCControl::GetMouseButtonUp(int arg1)
{
  return 0;
}

undefined1 PCControl::GetXInputKey(int)
{
  return (undefined1)0;
}

// ---- addBeforeDir @ 0x00a3d68c ----
void PCControl::addBeforeDir()
{
  /* +0xdc 的最低位是"已有前置方向"标志; 立起时把 +0xc8 相机对象的 +0x628 置 1.0f,
     +0x62c 清零 (两槽都是 32 位浮点/整数共用的位模式槽). */
  if ((f00dc_u32 & 1u) != 0) {
    uintptr_t cam = rbGetPtrSlot(f00c8_ptr);
    *reinterpret_cast<uint32_t *>((char *)cam + 0x628) = 0x3f800000u;
    *reinterpret_cast<uint32_t *>((char *)cam + 0x62c) = 0;
  }
}

bool PCControl::canOnclick()
{
  return (bool)0;
}

bool PCControl::canPunch()
{
  return (bool)0;
}

bool PCControl::isLockCamera()
{
  return (bool)0;
}

void PCControl::renderUI(bool arg0, void* arg1)
{
  auto_00a3dfb8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- setAccumulatorState @ 00a3d7cc
void PCControl::setAccumulatorState(float arg1)
{
  f010c_u32 = rb_fb(arg1);
  return;
}

// ---- setBasketBallLockState @ 00a3da58
void PCControl::setBasketBallLockState(bool arg1, float arg2, float arg3)
{
  f0110_u8 = ((int8_t)arg1);
  if ((arg1 == 0))
  {
    f0114_u32 = 0;
  }
  else
  {
    f0218_u32 = rb_fb(arg2);
    f021c_u32 = rb_fb(arg3);
  }
  return;
}

// ---- setReversalY @ 00a3d800 ----
void PCControl::setReversalY(int arg1)
{
  // 原库把 +0xd4 的 Y 轴反转开关写成 1 - (实参 == 0).
  *thAt<0xd4, unsigned char>(this) = static_cast<unsigned char>(1 - (arg1 == 0));
  return;
}

void PCControl::setSensitivity(int arg1)
{
  /* 原库: i2f(arg) / 50.0f + 2.0f, 结果按 32 位位模式存进 +0xd0. */
  f00d0_u32 = rb_fb(static_cast<float>(arg1) / 50.0f + 2.0f);
  return;
}

// ---- setSensitivity2 @ 00a3d7f8
void PCControl::setSensitivity2(float arg1)
{
  f00d0_u32 = rb_fb(arg1);
  return;
}

// ---- setSightModel @ 0x00a3d80c ----
void PCControl::setSightModel(int a1)
{
  /* 非零时把光标移到屏幕中心并记下四组中心坐标; 置 f00d5 标志; 教育版经回调切输入模式:
     标志非零发 "none"(模式 1), 否则发 "default"(模式 0). */
  if (a1 != 0) {
    Ogre::Root *const root = Ogre::Root::getSingleton();
    int32_t const cx = root->getScreenWidth() / 2;
    int32_t const cy = root->getScreenHeight() / 2;
    Ogre::InputManager *const input = Ogre::Singleton<Ogre::InputManager>::ms_Singleton;
    input->setCursorPos(cx, cy);
    *thAt<0x138, int32_t>(this) = cx;
    *thAt<0x13c, int32_t>(this) = cy;
    *thAt<0x130, int32_t>(this) = cx;
    *thAt<0x134, int32_t>(this) = cy;
  }
  *thAt<0xd5, uint8_t>(this) = static_cast<uint8_t>(a1 != 0 ? 1 : 0);
  uintptr_t inst = static_cast<uintptr_t>(
      static_cast<uint32_t>(MiniCodeManager::getInstance()));
  MiniCodeManager *const mcm = reinterpret_cast<MiniCodeManager *>(inst);
  if (mcm == 0 || mcm->isEduVersion() == 0) {
    return;
  }
  uintptr_t const cb = static_cast<uintptr_t>(*thAt<0x1c, uint32_t>(mcm));
  if (*thAt<0xd5, uint8_t>(this) != 0) {
    reinterpret_cast<void (*)(int32_t, char const *)>(cb)(-0x1d, "[0, \"none\"]");
    inst = static_cast<uintptr_t>(static_cast<uint32_t>(MiniCodeManager::getInstance()));
    reinterpret_cast<MiniCodeManager *>(inst)->setRTInputMode(1, true);
  } else {
    reinterpret_cast<void (*)(int32_t, char const *)>(cb)(-0x1d, "[0, \"default\"]");
    inst = static_cast<uintptr_t>(static_cast<uint32_t>(MiniCodeManager::getInstance()));
    reinterpret_cast<MiniCodeManager *>(inst)->setRTInputMode(0, true);
  }
}

// ---- setTriggerKeys @ 0x00a40284 ----
void PCControl::setTriggerKeys(int a1, char a2)
{
  /* 教育版运行模式直接放行; 否则只认 A/S/W/D 与 0x10/0x20 这组键.
     模式 0x44 时在本类 +0xf4 的 map 里给该键建项 (值 0), 模式 0x55 时摘除该键. */
  uintptr_t inst = static_cast<uintptr_t>(
      static_cast<uint32_t>(MiniCodeManager::getInstance()));
  MiniCodeManager *const mcm = reinterpret_cast<MiniCodeManager *>(inst);
  bool pass = (mcm != 0 && mcm->isEduRunMode() != 0);
  if (!pass) {
    pass = (a1 == 0x41) || ((a1 & ~4) == 0x53) || (a1 == 0x44) ||
           (((a1 - 0x10) & ~0x10) == 0);
  }
  if (!pass) {
    return;
  }
  std::map<int, int> *const keys =
      reinterpret_cast<std::map<int, int> *>(reinterpret_cast<char *>(this) + 0xf4);
  if (a2 == 0x44) {
    (*keys)[a1] = 0;
  } else if (a2 == 0x55) {
    keys->erase(a1);
  }
}

// ---- showOperateUI @ 00a3d8c0
void PCControl::showOperateUI(bool arg1)
{
  f00d8_u8 = arg1;
  return;
}

void PCControl::tick()
{
  auto_00a3f778((int)((uintptr_t)this));
}

// ---- triggerHeadshotTip @ 00a3d8fc ----
void PCControl::triggerHeadshotTip()
{
  // 原库置 +0x180 的爆头提示标记, 清 +0x194 与 +0x190 的计时, 并把 +0x18c 记成系统刻.
  *thAt<0x180, unsigned char>(this) = 1;
  *thAt<0x194, uint32_t>(this) = 0;
  *thAt<0x18c, int32_t>(this) = Ogre::Timer::getSystemTick();
  *thAt<0x190, uint32_t>(this) = 0;
  return;
}

// ---- triggerNormalshotTip @ 00a3d8d4 ----
void PCControl::triggerNormalshotTip()
{
  // 原库置 +0x181 的普通命中提示标记, 其余与爆头提示同一套计时清零.
  *thAt<0x181, unsigned char>(this) = 1;
  *thAt<0x194, uint32_t>(this) = 0;
  *thAt<0x18c, int32_t>(this) = Ogre::Timer::getSystemTick();
  *thAt<0x190, uint32_t>(this) = 0;
  return;
}

void PCControl::update(float arg0)
{
  auto_00a3fac0((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

static_assert(sizeof(PCControl_layout32) == 560, "sizeof mismatch for PCControl");
static_assert(offsetof(PCControl_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0035_u8) == 53, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0036_u8) == 54, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0066_u8) == 102, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0068_u8) == 104, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00c8_ptr) == 200, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00d4_u8) == 212, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00d5_u8) == 213, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00d6_u8) == 214, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00d7_u8) == 215, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00d8_u8) == 216, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0110_u8) == 272, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0180_u8) == 384, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0181_u8) == 385, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0199_u8) == 409, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f019a_u8) == 410, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01a1_u8) == 417, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(PCControl_layout32, f022c_u32) == 556, "offset mismatch");


static void auto_00a3fdc4(int param_1, char param_2){
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_20;
  int iStack_1c;
  
  iVar6 = param_1 + 0x20;
  if (*(int *)(param_1 + 0x24) == 0) {
code_r0x00a3fe66:
    iVar4 = iVar6;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x24);
    iVar5 = iVar6;
    do {
      while (iVar4 = iVar3, *(char *)(iVar4 + 0x10) < param_2) {
        piVar1 = (int *)(iVar4 + 0xc);
        iVar3 = *piVar1;
        iVar4 = iVar5;
        if (*piVar1 == 0) goto code_r0x00a3fdfa;
      }
      iVar3 = *(int *)(iVar4 + 8);
      iVar5 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x00a3fdfa:
    if (iVar4 == iVar6) goto code_r0x00a3fe66;
    if (*(char *)(iVar4 + 0x10) <= param_2) goto code_r0x00a3fe5a;
  }
  iVar3 = func_0x01843798(0x14);
  *(undefined1 *)(iVar3 + 0x11) = 0;
  *(char *)(iVar3 + 0x10) = param_2;
  func_0x00a3f60c(&iStack_20,param_1 + 0x1c,iVar4,iVar3 + 0x10);
  if (iStack_1c == 0) {
    func_0x018414b4(iVar3);
    iVar4 = iStack_20;
  }
  else {
    if ((iStack_20 == 0) && (iVar6 != iStack_1c)) {
      bVar2 = param_2 < *(char *)(iStack_1c + 0x10);
    }
    else {
      bVar2 = true;
    }
    func_0x0185ec2c(bVar2,iVar3,iStack_1c,iVar6);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    iVar4 = iVar3;
  }
code_r0x00a3fe5a:
  *(undefined1 *)(iVar4 + 0x11) = 0;
  return;
}





static void auto_00a3f8c0(int param_1){
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x24);
  while (iVar1 != 0) {
    func_0x00a3da7c(param_1 + 0x1c,*(undefined4 *)(iVar1 + 0xc));
    iVar3 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar3;
  }
  *(int *)(param_1 + 0x28) = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x2c) = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar1 = *(int *)(param_1 + 0x3c);
  while (iVar1 != 0) {
    func_0x00a3da7c(param_1 + 0x34,*(undefined4 *)(iVar1 + 0xc));
    iVar3 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar3;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(int *)(param_1 + 0x40) = param_1 + 0x38;
  *(int *)(param_1 + 0x44) = param_1 + 0x38;
  iVar1 = *(int *)(param_1 + 0x54);
  while (iVar1 != 0) {
    func_0x00a3da7c(param_1 + 0x4c,*(undefined4 *)(iVar1 + 0xc));
    iVar3 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar3;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(int *)(param_1 + 0x58) = param_1 + 0x50;
  *(int *)(param_1 + 0x5c) = param_1 + 0x50;
  iVar1 = *(int *)(param_1 + 0x6c);
  while (iVar1 != 0) {
    func_0x00a3da9c(param_1 + 100,*(undefined4 *)(iVar1 + 0xc));
    iVar3 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar3;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(int *)(param_1 + 0x70) = param_1 + 0x68;
  *(int *)(param_1 + 0x74) = param_1 + 0x68;
  iVar1 = *(int *)(param_1 + 0x84);
  while (iVar1 != 0) {
    func_0x00a3da9c(param_1 + 0x7c,*(undefined4 *)(iVar1 + 0xc));
    iVar3 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar3;
  }
  *(int *)(param_1 + 0x88) = param_1 + 0x80;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(int *)(param_1 + 0x8c) = param_1 + 0x80;
  *(undefined4 *)(param_1 + 0x90) = 0;
  iVar1 = *(int *)(param_1 + 0x9c);
  while (iVar1 != 0) {
    func_0x00a3da9c(param_1 + 0x94,*(undefined4 *)(iVar1 + 0xc));
    iVar3 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar3;
  }
  *(int *)(param_1 + 0xa0) = param_1 + 0x98;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(int *)(param_1 + 0xa4) = param_1 + 0x98;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  puVar2 = (undefined1 *)func_0x00a3f6c0(param_1 + 0x34);
  *puVar2 = 1;
  return;
}





static void auto_00a3f778(int param_1){
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined1 auStack_21 [5];
  
  if (-1 < *(int *)(param_1 + 0xec)) {
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
  }
  if (*(char *)(param_1 + 0xd5) != '\0') {
    *(undefined4 *)(*(int *)(param_1 + 200) + 0x668) = 0x3f000000;
    *(undefined4 *)(*(int *)(param_1 + 200) + iRam00a3f8b0) = 0x3f000000;
  }
  if (0xe < *(int *)(param_1 + 0xec)) {
    *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
    iVar1 = param_1 + 0x1c;
    auStack_21[0] = 0x57;
    puVar2 = (undefined1 *)func_0x00a3f6c0(iVar1,auStack_21);
    *puVar2 = 0;
    auStack_21[0] = 0x53;
    puVar2 = (undefined1 *)func_0x00a3f6c0(iVar1,auStack_21);
    *puVar2 = 0;
    auStack_21[0] = 0x41;
    puVar2 = (undefined1 *)func_0x00a3f6c0(iVar1,auStack_21);
    *puVar2 = 0;
    auStack_21[0] = 0x44;
    puVar2 = (undefined1 *)func_0x00a3f6c0(iVar1,auStack_21);
    *puVar2 = 0;
    piVar3 = *(int **)(param_1 + 200);
    pcVar6 = *(code **)(*piVar3 + 0x2f8);
    uVar4 = func_0x00a0128c(**(undefined4 **)(iRam00a3f8b8 + 0xa3f898));
    (*pcVar6)(piVar3,1,uVar4);
  }
  if (*(char *)(param_1 + 0x110) != '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x114);
    iVar1 = func_0x01885520(uVar4,0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x114) = uRam00a3f8bc;
    }
    else {
      uVar4 = func_0x01884ef8(uVar4,0x3f800000);
      *(undefined4 *)(param_1 + 0x114) = uVar4;
    }
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    iVar1 = *(int *)(param_1 + 0x100);
    iVar5 = param_1 + 0xf8;
    if (iVar1 != iVar5) {
      iVar7 = iRam00a3f8b4 + 0xa3f802;
      do {
        while (4 < *(int *)(iVar1 + 0x14)) {
          *(undefined4 *)(iVar1 + 0x14) = 0;
          FUN_0095abe4(*(undefined4 *)(param_1 + 200),*(undefined4 *)(iVar1 + 0x10),iVar7);
          iVar1 = func_0x0185ead8(iVar1);
          if (iVar1 == iVar5) {
            return;
          }
        }
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
        iVar1 = func_0x0185ead8(iVar1);
      } while (iVar1 != iVar5);
    }
  }
  return;
}





static void auto_00a3fac0(int param_1, undefined4 param_2){
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = *(int *)(param_1 + 0xa0);
  if (param_1 + 0x98 != iVar8) {
    do {
      iVar9 = *(int *)(iVar8 + 0x14);
      if ((iVar9 != -1) &&
         (iVar1 = func_0x00671b40(**(undefined4 **)(iRam00a3fc44 + 0xa3faf8)), iVar9 != iVar1)) {
        puVar2 = (undefined1 *)func_0x00a3fa08(param_1 + 0x4c,iVar8 + 0x10);
        *puVar2 = 0;
        *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
      }
      iVar8 = func_0x0185ead8(iVar8);
    } while (param_1 + 0x98 != iVar8);
  }
  iVar8 = *(int *)(param_1 + 0x88);
  if (iVar8 != param_1 + 0x80) {
    do {
      iVar9 = *(int *)(iVar8 + 0x14);
      if ((iVar9 != -1) &&
         (iVar1 = func_0x00671b40(**(undefined4 **)(iRam00a3fc48 + 0xa3fb48)), iVar9 != iVar1)) {
        puVar2 = (undefined1 *)func_0x00a3fa08(param_1 + 0x34,iVar8 + 0x10);
        *puVar2 = 0;
        *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
      }
      iVar8 = func_0x0185ead8(iVar8);
    } while (iVar8 != param_1 + 0x80);
  }
  if ((*(char *)(param_1 + 0x180) != '\0') || (*(char *)(param_1 + 0x181) != '\0')) {
    func_0x01885140(param_2,uRam00a3fc4c);
    iVar8 = func_0x0188556c();
    iVar8 = iVar8 + *(int *)(param_1 + 400);
    *(int *)(param_1 + 400) = iVar8;
    iVar9 = *(int *)(param_1 + 0x184);
    if (iVar8 < iVar9) {
      uVar3 = func_0x01885094(iVar8);
      uVar3 = func_0x01885140(uVar3,uRam00a3fc50);
      uVar4 = func_0x01885094(iVar9);
      func_0x018852d8(uVar3,uVar4);
      uVar6 = func_0x0188556c();
      *(uint *)(param_1 + 0x194) = uVar6;
      if ((intptr_t)uVar6 < 0x100) {
        uVar6 = uVar6 & (intptr_t)~uVar6 >> 0x1f;
      }
      else {
        uVar6 = 0xff;
      }
      *(uint *)(param_1 + 0x194) = uVar6;
      iVar1 = *(int *)(param_1 + 0x188);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x188);
      uVar3 = func_0x01885094(iVar8 - iVar9);
      uVar3 = func_0x01885140(uVar3,uRam00a3fc50);
      uVar4 = func_0x01885094(iVar1);
      func_0x018852d8(uVar3,uVar4);
      iVar5 = func_0x0188556c();
      uVar7 = 0xff;
      uVar6 = 0xff - iVar5;
      if ((intptr_t)uVar6 < 0x100) {
        uVar7 = (intptr_t)~uVar6 >> 0x1f & uVar6;
      }
      *(uint *)(param_1 + 0x194) = uVar7;
    }
    if (iVar1 + iVar9 < iVar8) {
      *(undefined4 *)(param_1 + 0x194) = 0;
      *(undefined1 *)(param_1 + 0x180) = 0;
      *(undefined1 *)(param_1 + 0x181) = 0;
    }
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00a3e9e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a3e882: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00a3e9ea) */
/* WARNING: Removing unreachable block (ram,0x00a3e5b6) */

static void auto_00a3dfb8(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int *piVar25;
  uint uStack_b4;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [68];
  
  iVar15 = iRam00a3dfec + 0xa3dfce;
  func_0x00785104();
  iVar1 = func_0x00786860();
  if (iVar1 != 0) {
    return;
  }
  uVar2 = func_0x00f37424();
  if (param_2 != 0) {
    return;
  }
  if (*(char *)(param_1 + 0xd5) == '\0') {
    piVar21 = *(int **)(iVar15 + iRam00a3e3c8);
    iVar1 = *piVar21;
code_r0x00a3e010:
    if (iVar1 != 0) {
      func_0x0093c6c4();
      iVar1 = func_0x0096c908();
      if (iVar1 != 0) {
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x70))
                  (*(int **)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xb4),2,0,0,0,0);
        piVar12 = *(int **)(param_1 + 0xc4);
        iVar1 = **(int **)(iVar15 + iRam00a3e3cc);
        iVar3 = *piVar12;
        uVar16 = func_0x01885094(*(undefined4 *)(iVar1 + 0x5c));
        uVar14 = func_0x01885094(*(undefined4 *)(iVar1 + 0x60));
        (**(code **)(iVar3 + 0x80))(piVar12,0,0,uVar16,uVar14,0xffffffff,0,0,0,0,0,0);
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x74))();
      }
    }
  }
  else {
    piVar21 = *(int **)(iVar15 + iRam00a3e9ec);
    iVar1 = *piVar21;
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x710) != '\0') {
        uVar22 = *(uint *)(iVar1 + 0x610);
        if ((uVar22 < 2) || (uVar22 == 3)) {
code_r0x00a3e6fa:
          if (**(int **)(iVar15 + iRam00a3e9f0) != 0) {
            if (*(int *)(**(int **)(iVar15 + iRam00a3e9f0) + 0x60) - 4U < 2) {
              func_0x00a3f424();
            }
            func_0x01885140(uVar2,0x42000000);
            iVar1 = func_0x0188556c();
            iVar4 = **(int **)(iVar15 + iRam00a3e9f4);
            uVar16 = func_0x01885094(*(undefined4 *)(iVar4 + 0x5c));
            func_0x01885140(uVar16,0x3f000000);
            iVar3 = func_0x0188556c();
            uVar16 = func_0x01885094(*(undefined4 *)(iVar4 + 0x60));
            func_0x01885140(uVar16,0x3f000000);
            iVar4 = func_0x0188556c();
            func_0x0093c6c4(*piVar21);
            iVar13 = func_0x0096c8c8();
            if (iVar13 == 0) {
              func_0x00a3f352();
            }
            func_0x0188556c(uVar2);
            func_0x0093c6c4(*piVar21);
            func_0x0096cf78();
            func_0x0093c6c4(*piVar21);
            iVar13 = func_0x0096c908();
            if (iVar13 == 0) {
              func_0x00a3f04c();
            }
            iVar13 = func_0x009430e8(*(undefined4 *)(param_1 + 200));
            if (((iVar13 != iRam00a3e9f8) &&
                (iVar13 = func_0x009430e8(*(undefined4 *)(param_1 + 200)), iVar13 != iRam00a3e9fc))
               && (iVar13 = func_0x009430e8(*(undefined4 *)(param_1 + 200)), iVar13 != iRam00a3ea00)
               ) {
              if (*(char *)(param_1 + 0x180) == '\0') {
                if (*(char *)(param_1 + 0x181) != '\0') {
                  uVar22 = *(uint *)(param_1 + 0x194);
                  uStack_b4 = uVar22 << 0x10 | uVar22 << 0x18 | uVar22 | uVar22 << 8;
                  goto code_r0x00a3e7f0;
                }
              }
              else {
                uVar22 = *(uint *)(param_1 + 0x194);
                uStack_b4 = uVar22 << 0x10 | uVar22 << 0x18 | uVar22 | uVar22 << 8;
                if (*(char *)(param_1 + 0x181) == '\0') {
                  (**(code **)(**(int **)(param_1 + 0xc4) + 0x70))
                            (*(int **)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xb8),2,0,0,0,0);
                  piVar12 = *(int **)(param_1 + 0xc4);
                  uVar16 = func_0x01885094(iVar1 << 1);
                  iVar13 = *piVar12;
                  uVar14 = func_0x01885094(iVar3 - iVar1);
                  uVar17 = func_0x01885094(iVar4 - iVar1);
                  (**(code **)(iVar13 + 0x80))
                            (piVar12,uVar14,uVar17,uVar16,uVar16,uStack_b4,0,0,0,0,0,0);
                }
                else {
code_r0x00a3e7f0:
                  (**(code **)(**(int **)(param_1 + 0xc4) + 0x70))
                            (*(int **)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc),2,0,0,0,0);
                  piVar12 = *(int **)(param_1 + 0xc4);
                  uVar16 = func_0x01885094(iVar1);
                  uVar14 = func_0x01885140(uVar16,0x3f400000);
                  uVar16 = func_0x01885140(uVar16,0x3fc00000);
                  iVar1 = *piVar12;
                  uVar17 = func_0x01885094(iVar3);
                  uVar17 = func_0x01884ef8(uVar17,uVar14);
                  uVar9 = func_0x01885094(iVar4);
                  uVar14 = func_0x01884ef8(uVar9,uVar14);
                  (**(code **)(iVar1 + 0x80))
                            (piVar12,uVar17,uVar14,uVar16,uVar16,uStack_b4,0,0,0,0,0,0);
                }
                (**(code **)(**(int **)(param_1 + 0xc4) + 0x74))();
              }
            }
          }
        }
        else {
          if (uVar22 != 5) goto code_r0x00a3e010;
          iVar1 = func_0x0096ec98(iVar1,1);
          if (iVar1 == 0) goto code_r0x00a3e6fa;
        }
        iVar1 = *piVar21;
      }
      goto code_r0x00a3e010;
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x70))
            (*(int **)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xb0),2,0,0,0,0);
  uVar16 = *(undefined4 *)(param_1 + 0x10c);
  iVar1 = func_0x0188550c(uVar16,0);
  if (iVar1 != 0) {
    uVar14 = *(undefined4 *)(**(int **)(iVar15 + iRam00a3e3cc) + 0x5c);
    uVar17 = *(undefined4 *)(**(int **)(iVar15 + iRam00a3e3cc) + 0x60);
    iVar1 = func_0x00f50b38(**(undefined4 **)(iVar15 + iRam00a3e3d4),iRam00a3e3d0 + 0xa3e0d4,
                            iRam00a3e3d8 + 0xa3e0ea);
    if (iVar1 != 0) {
      uVar16 = func_0x01885140(uVar16,uRam00a3e3dc);
      uVar16 = func_0x01884ef8(uRam00a3e3e0,uVar16);
      func_0x01885140(uVar2,uVar16);
      iVar3 = func_0x0188556c();
      piVar12 = *(int **)(param_1 + 0xc4);
      uVar16 = func_0x01885094();
      iVar13 = *piVar12;
      uVar14 = func_0x01885094(uVar14);
      func_0x01885140(uVar14,0x3f000000);
      iVar4 = func_0x0188556c();
      uVar14 = func_0x01885094(-(iVar3 / 2) + iVar4);
      uVar17 = func_0x01885094(uVar17);
      func_0x01885140(uVar17,0x3f000000);
      iVar4 = func_0x0188556c();
      uVar17 = func_0x01885094(iVar4 + -(iVar3 / 2));
      (**(code **)(iVar13 + 0x80))
                (piVar12,uVar14,uVar17,uVar16,uVar16,0xffffffff,*(undefined4 *)(iVar1 + 4),
                 *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                 *(undefined4 *)(iVar1 + 0x10),0,0);
    }
  }
  if (*(char *)(param_1 + 0x110) != '\0') {
    func_0x00a3ea20();
  }
  if (*piVar21 != 0) {
    uVar16 = func_0x00970338();
    iVar1 = func_0x0188550c(uVar16,0);
    if (iVar1 != 0) {
      uVar14 = func_0x009430e8(*piVar21);
      puVar24 = *(undefined4 **)(iVar15 + iRam00a3e3e4);
      uVar9 = *puVar24;
      uVar17 = func_0x009703e4(*piVar21);
      iVar3 = func_0x00abd76c(uVar9,uVar17,1);
      puVar23 = *(undefined4 **)(iVar15 + iRam00a3e3d4);
      iVar4 = func_0x00f50b38(*puVar23,iRam00a3e3e8 + 0xa3e1e8,iRam00a3e3ec + 0xa3e1ec);
      iVar1 = iVar4;
      if (iVar4 == 0) {
        iVar1 = func_0x00a3f1d8();
      }
      func_0x01885094(*(undefined4 *)(iVar1 + 4));
      func_0x01885094(*(undefined4 *)(iVar4 + 8));
      if (iVar3 == 0) {
        func_0x00a3eafe();
      }
      iVar1 = FUN_00ad3fb0(*puVar24,uVar14);
      iVar4 = func_0x00f50b38(*puVar23,iRam00a3e3f0 + 0xa3e228,iRam00a3e3f4 + 0xa3e22c);
      if (iVar4 == 0) {
        func_0x00a3eafe();
      }
      if (iVar1 != 0) {
        func_0x00a3ead6();
      }
      uVar14 = func_0x01885094(*(undefined4 *)(iVar4 + 4));
      uVar17 = func_0x01885094(*(undefined4 *)(iVar4 + 8));
      iVar1 = func_0x00f175a0(**(undefined4 **)(iVar15 + iRam00a3e3f8),5);
      if (*(int *)(param_1 + 0xcc) == 1) {
        func_0x00a3ed1c(uVar2,uRam00a3e3fc);
      }
      func_0x01885140();
      iVar4 = func_0x0188556c();
      iVar13 = func_0x00f50b38(*puVar23,iRam00a3e400 + 0xa3e286,iRam00a3e404 + 0xa3e28a);
      if (iVar13 == 0) {
        func_0x00a3effc();
      }
      piVar12 = *(int **)(param_1 + 0xc4);
      uVar9 = func_0x01885140(uVar2,uRam00a3e408);
      uVar5 = func_0x01885094(iVar4);
      iVar18 = *piVar12;
      uVar6 = func_0x01885094(*(undefined4 *)(param_1 + 0x130));
      uVar6 = func_0x01884efc(uVar6,uVar9);
      uVar7 = func_0x01885094(*(int *)(param_1 + 0x134) - iVar4);
      uVar7 = func_0x01884ef8(uVar7,uVar9);
      func_0x01885140(uVar2,uRam00a3e40c);
      func_0x0188556c();
      uVar8 = func_0x01885094();
      (**(code **)(iVar18 + 0x80))
                (piVar12,uVar6,uVar7,uVar8,uVar5,0xffffffff,*(undefined4 *)(iVar13 + 4),
                 *(undefined4 *)(iVar13 + 8),*(undefined4 *)(iVar13 + 0xc),
                 *(undefined4 *)(iVar13 + 0x10),4,0);
      iVar19 = *(int *)(param_1 + 0x134);
      uVar6 = func_0x01885094(iVar19);
      uVar5 = func_0x01884ef8(uVar6,uVar5);
      uVar9 = func_0x01884ef8(uVar5,uVar9);
      iVar20 = *(int *)(param_1 + 0x130);
      uStack_74 = uVar9;
      uVar5 = func_0x01885094(iVar20);
      uVar7 = func_0x01885140(uVar2,uRam00a3e410);
      iVar4 = func_0x01884ef8(uVar5,uVar7);
      iStack_78 = iVar4;
      uVar7 = func_0x01885140(uVar2,uRam00a3e414);
      uStack_6c = func_0x01884efc(uVar9,uVar7);
      uVar9 = func_0x01885140(uVar2,uRam00a3e418);
      uStack_70 = func_0x01884efc(iVar4,uVar9);
      uVar9 = func_0x01885140(uVar2,uRam00a3e41c);
      func_0x01884efc(uVar5,uVar9);
      uVar9 = func_0x0188556c();
      uVar7 = func_0x01885140(uVar2,uRam00a3e420);
      func_0x01884ef8(uVar6,uVar7);
      uVar7 = func_0x0188556c();
      func_0x01885140(uVar2,uRam00a3e424);
      iVar4 = func_0x0188556c();
      func_0x01885140(uVar2,uRam00a3e698);
      iVar13 = func_0x0188556c();
      iVar18 = func_0x018854e4(uVar16,0x3f000000);
      if (iVar18 == 0) {
        uVar8 = func_0x01885140(uVar2,0x42000000);
        uVar10 = func_0x01885094(iVar20 + iVar4);
        uVar10 = func_0x01884efc(uVar10,uVar8);
        *(undefined4 *)(param_1 + 0x140) = uVar10;
        uVar11 = func_0x01885094(iVar19 - iVar13);
        uVar11 = func_0x01884ef8(uVar11,uVar8);
        *(undefined4 *)(param_1 + 0x144) = uVar11;
        *(undefined4 *)(param_1 + 0x148) = uVar10;
        uVar6 = func_0x01884ef8(uVar6,uVar8);
        *(undefined4 *)(param_1 + 0x14c) = uVar6;
        uVar5 = func_0x01884efc(uVar5,uVar8);
        *(undefined4 *)(param_1 + 0x150) = uVar5;
        *(undefined4 *)(param_1 + 0x154) = uVar6;
        uVar6 = func_0x01885094(iVar4);
        uVar8 = func_0x01884ef8(uVar16,0x3f000000);
        uVar8 = func_0x01884efc(uVar8,uVar8);
        uVar5 = func_0x01884efc(uVar5,uVar6);
        uVar6 = func_0x01885140(uVar6,uVar8);
        uVar5 = func_0x01884ef8(uVar5,uVar6);
        *(undefined4 *)(param_1 + 0x158) = uVar5;
        *(undefined4 *)(param_1 + 0x15c) = uVar11;
        *(undefined4 *)(param_1 + 0x160) = uVar14;
        uVar5 = uRam00a3ed14;
        *(undefined4 *)(param_1 + 0x164) = uVar17;
        *(undefined4 *)(param_1 + 0x168) = uVar14;
        uVar5 = func_0x01884efc(uVar17,uVar5);
        *(undefined4 *)(param_1 + 0x16c) = uVar5;
        uVar6 = func_0x01884efc(uVar14,uRam00a3ed18);
        *(undefined4 *)(param_1 + 0x170) = uVar6;
        *(undefined4 *)(param_1 + 0x174) = uVar5;
        uVar5 = func_0x01885140(uVar8,uRam00a3ed18);
        uVar14 = func_0x01884efc(uVar5,uVar14);
        *(undefined4 *)(param_1 + 0x178) = uVar14;
        *(undefined4 *)(param_1 + 0x17c) = uVar17;
        func_0x00efaa64(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x140,param_1 + 0x160,
                        param_1 + 0x148,param_1 + 0x168,param_1 + 0x150,param_1 + 0x170,0xffffffff);
        func_0x00efaa64(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x158,param_1 + 0x178,
                        param_1 + 0x140,param_1 + 0x160,param_1 + 0x150,param_1 + 0x170,0xffffffff);
      }
      else {
        uVar8 = func_0x01885140(uVar2,0x42000000);
        uVar10 = func_0x01885094(iVar20 + iVar4);
        uVar10 = func_0x01884efc(uVar10,uVar8);
        *(undefined4 *)(param_1 + 0x140) = uVar10;
        uVar11 = func_0x01885094(iVar13 << 1);
        uVar11 = func_0x01885140(uVar16,uVar11);
        uVar11 = func_0x01884ef8(uVar6,uVar11);
        uVar11 = func_0x01884ef8(uVar11,uVar8);
        *(undefined4 *)(param_1 + 0x144) = uVar11;
        *(undefined4 *)(param_1 + 0x148) = uVar10;
        uVar6 = func_0x01884ef8(uVar6,uVar8);
        *(undefined4 *)(param_1 + 0x14c) = uVar6;
        uVar5 = func_0x01884efc(uVar5,uVar8);
        *(undefined4 *)(param_1 + 0x150) = uVar5;
        *(undefined4 *)(param_1 + 0x154) = uVar6;
        *(undefined4 *)(param_1 + 0x160) = uVar14;
        uVar5 = func_0x01884efc(uVar16,uVar16);
        uVar5 = func_0x01884ef8(0x3f800000,uVar5);
        uVar5 = func_0x01885140(uVar5,uRam00a3e698);
        uVar5 = func_0x01884efc(uVar5,uVar17);
        *(undefined4 *)(param_1 + 0x164) = uVar5;
        *(undefined4 *)(param_1 + 0x168) = uVar14;
        uVar17 = func_0x01884efc(uVar17,uRam00a3e698);
        *(undefined4 *)(param_1 + 0x16c) = uVar17;
        uVar14 = func_0x01884efc(uVar14,uRam00a3e69c);
        *(undefined4 *)(param_1 + 0x170) = uVar14;
        *(undefined4 *)(param_1 + 0x174) = uVar17;
        func_0x00efaa64(*(undefined4 *)(param_1 + 0xc4),param_1 + 0x140,param_1 + 0x160,
                        param_1 + 0x148,param_1 + 0x168,param_1 + 0x150,param_1 + 0x170,0xffffffff);
      }
      func_0x01885140(uVar16,uRam00a3e6a0);
      uVar16 = func_0x0188556c();
      func_0x00642448(auStack_68,iRam00a3e6a4 + 0xa3e56e,uVar16);
      uStack_7c = 0xff;
      uStack_7b = 0xff;
      uStack_7a = 0xff;
      uStack_79 = 0xff;
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))
                (*(int **)(param_1 + 0xc4),*(undefined4 *)(iVar1 + 0x14),0,auStack_68,&iStack_78,0,0
                 ,0,&uStack_7c,0x3f800000,0,iRam00a3e6a8 + 0xa3e5aa);
      piVar12 = *(int **)(iVar15 + iRam00a3e6ac);
      if ((*piVar12 != 0) && (iVar1 = func_0x00b06d80(), iVar1 != 0)) {
        func_0x00a3f3e6();
      }
      iVar1 = func_0x00ad3f7c(*puVar24);
      iStack_78 = *(int *)(iVar3 + 0x80) * 100 + *(int *)(iVar3 + 0x84);
      iVar3 = func_0x006a8e38(iVar1,&iStack_78);
      uVar16 = 0;
      if (iVar3 != iVar1 + 4) {
        uVar16 = *(undefined4 *)(iVar3 + 0x14);
      }
      puVar24 = *(undefined4 **)(iVar15 + iRam00a3e6b0);
      iVar1 = func_0x0066e9a0(*puVar24,uVar16,&uStack_90,&uStack_8c,&uStack_88,&uStack_84,auStack_80
                              ,&uStack_7c,&iStack_78);
      if (iVar1 != 0) {
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x74))();
        (**(code **)(**(int **)(param_1 + 0xc4) + 0x70))(*(int **)(param_1 + 0xc4),iVar1,2,0,0,0,0);
        piVar25 = *(int **)(param_1 + 0xc4);
        iVar1 = *piVar25;
        uVar16 = func_0x01885094(uVar9);
        uVar14 = func_0x01885094(uVar7);
        (**(code **)(iVar1 + 0x80))
                  (piVar25,uVar16,uVar14,uRam00a3e6b4,uRam00a3e6b4,0xffffffff,uStack_90,uStack_8c,
                   uStack_88,uStack_84,0,0);
      }
      goto code_r0x00a3e890;
    }
  }
  piVar12 = *(int **)(iVar15 + iRam00a3ea04);
  puVar24 = *(undefined4 **)(iVar15 + iRam00a3ea08);
code_r0x00a3e890:
  iVar1 = func_0x0066dc70(*puVar24,iRam00a3ea0c + 0xa3e898);
  if ((((*piVar12 == 0) || (iVar3 = func_0x00b06d80(), iVar3 == 0)) &&
      ((iVar1 == 1 &&
       ((((*piVar21 != 0 && (piVar21 = *(int **)(*piVar21 + 0x90), piVar21 != (int *)0x0)) &&
         (iVar1 = (**(code **)(*piVar21 + 0x70))(), iVar1 != 0)) &&
        ((**(int **)(iVar15 + iRam00a3ea10) != 0 &&
         (*(int *)(**(int **)(iVar15 + iRam00a3ea10) + 0xd4) < 1)))))))) &&
     (*(int *)(**(int **)(iVar15 + iRam00a3e9f0) + 0x68) ==
      *(int *)(**(int **)(iVar15 + iRam00a3e9f0) + 100))) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x70))
              (*(int **)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xac),2,0,0x3f800000,0,0);
    uVar17 = *(undefined4 *)(param_1 + 0x22c);
    uVar16 = *(undefined4 *)(param_1 + 0x220);
    uVar14 = *(undefined4 *)(param_1 + 0x224);
    iVar1 = func_0x00f50b38(**(undefined4 **)(iVar15 + iRam00a3ea18),iRam00a3ea14 + 0xa3e93c,
                            iRam00a3ea1c + 0xa3e944);
    if (iVar1 != 0) {
      uVar17 = func_0x01885094(uVar17);
      func_0x01885140(uVar2,uVar17);
      iVar15 = func_0x0188556c();
      piVar21 = *(int **)(param_1 + 0xc4);
      uVar17 = func_0x01885094(iVar15 / 2);
      uVar9 = func_0x01885094(iVar15);
      iVar15 = *piVar21;
      uVar16 = func_0x01885094(uVar16);
      uVar16 = func_0x01885140(uVar2,uVar16);
      uVar16 = func_0x01884ef8(uVar16,uVar17);
      uVar14 = func_0x01885094(uVar14);
      uVar2 = func_0x01885140(uVar2,uVar14);
      uVar2 = func_0x01884ef8(uVar2,uVar17);
      (**(code **)(iVar15 + 0x80))
                (piVar21,uVar16,uVar2,uVar9,uVar9,0xffffffff,*(undefined4 *)(iVar1 + 4),
                 *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                 *(undefined4 *)(iVar1 + 0x10),0,0);
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x74))();
  return;
}




/* class: EffectManager */
#include "gen/game/EffectManager.h"
#include "gen/game/ClientActor.h"
#include "gen/game/EffectPickItem.h"
#include "gen/game/MpActorManager.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_common_pb.h"
#include "gen/gnustl_abi.h"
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
static void auto_009a1f38();
extern "C" int func_0x009a1f14(...);
static uintptr_t iRam009a1fb8 = 0;
static uintptr_t iRam009a1fbc = 0;
static uintptr_t iRam009a1fc0 = 0;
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
static undefined4 auto_009a33fc(int *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, char param_8 = 0, int param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0, undefined4 param_12 = 0);
extern "C" int func_0x009a6db0(...);
extern "C" int func_0x009a6f5c(...);
extern "C" int func_0x018854d0(...);
static uintptr_t iRam009a3768 = 0;
static uintptr_t iRam009a376c = 0;
static uintptr_t iRam009a3774 = 0;
static uintptr_t iRam009a377c = 0;
static uintptr_t uRam009a3770 = 0;
static uintptr_t uRam009a3778 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_009a2b34(int *param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x008b8fa4(...);
extern "C" int func_0x00e1ac34(...);
static uintptr_t uRam009a2db4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a1860(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x0188550c(...);
extern "C" int FUN_009a17a8(...);
static uintptr_t iRam009a1928 = 0;
static uintptr_t iRam009a192c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a1660(int param_1 = 0);
extern "C" int func_0x009a14f0(...);
extern "C" int func_0x00e9a978(...);
extern "C" int FUN_006424e4(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam009a17a4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a510c(int *param_1 = 0, undefined4 *param_2 = 0, char *param_3 = 0, int param_4 = 0);
extern "C" int func_0x00849434(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x009a1c7c(...);
static uintptr_t iRam009a5474 = 0;
static uintptr_t iRam009a547c = 0;
static uintptr_t iRam009a5480 = 0;
static uintptr_t uRam009a5478 = 0;
static uintptr_t uRam009a5484 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a39dc(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x009a3814(...);
static uintptr_t iRam009a3b6c = 0;
static uintptr_t iRam009a3b70 = 0;
static uintptr_t iRam009a3b74 = 0;
static uintptr_t iRam009a3b78 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a4b18(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x008b9ee4(...);
static uintptr_t uRam009a4cd0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a5b64(int *param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x008f59a8(...);
extern "C" int func_0x008f5a6c(...);
extern "C" int func_0x009a1284(...);
extern "C" int func_0x009a7014(...);
extern "C" int func_0x00a3aac0(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam009a5cf4 = 0;
static uintptr_t iRam009a5cf8 = 0;
static uintptr_t iRam009a5d00 = 0;
static uintptr_t uRam009a5cfc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a3184(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 *param_7 = 0, undefined4 param_8 = 0);
extern "C" int func_0x008b96c4(...);
extern "C" int func_0x009a74b0(...);
static uintptr_t iRam009a33f0 = 0;
static uintptr_t iRam009a33f8 = 0;
static uintptr_t uRam009a33ec = 0;
static uintptr_t uRam009a33f4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a4638(int *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, byte param_5 = 0, int param_6 = 0);
extern "C" int func_0x008b9b0c(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x009a1c20(...);
extern "C" int func_0x009a242c(...);
extern "C" int func_0x009a2a34(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01885094(...);
static uintptr_t iRam009a49c8 = 0;
static uintptr_t iRam009a49cc = 0;
static uintptr_t iRam009a49d4 = 0;
static uintptr_t iRam009a49d8 = 0;
static uintptr_t iRam009a49e4 = 0;
static uintptr_t iRam009a4b10 = 0;
static uintptr_t uRam009a49d0 = 0;
static uintptr_t uRam009a49dc = 0;
static uintptr_t uRam009a49e0 = 0;
static uintptr_t uRam009a4b14 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a2db8(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x008b9314(...);
extern "C" int func_0x009a21a8(...);
extern "C" int func_0x00e1b064(...);
extern "C" int FUN_00a8c7b8(...);
extern "C" int FUN_00e1b138(...);
static uintptr_t uRam009a3040 = 0;
static uintptr_t uRam009a3044 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a14f0(int *param_1 = 0);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018856ec(...);
static uintptr_t iRam009a1658 = 0;
static uintptr_t iRam009a165c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a54b0(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x008b8258(...);
static uintptr_t iRam009a5824 = 0;
static uintptr_t iRam009a5830 = 0;
static uintptr_t uRam009a5828 = 0;
static uintptr_t uRam009a582c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a3b7c(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x008b7690(...);
extern "C" int func_0x008f5234(...);
extern "C" int func_0x008f5324(...);
extern "C" int func_0x009a6fe0(...);
extern "C" int func_0x009a702c(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam009a3ef0 = 0;
static uintptr_t iRam009a3ef4 = 0;
static uintptr_t iRam009a3ef8 = 0;
static uintptr_t iRam009a3efc = 0;
static uintptr_t iRam009a3f00 = 0;
static uintptr_t iRam009a3f04 = 0;
static uintptr_t uRam009a3f08 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a1934(int param_1 = 0);
static uintptr_t iRam009a19d4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a1470(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x009a1198(...);
extern "C" int func_0x009a5fb4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam009a14e8 = 0;
static uintptr_t iRam009a14ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a17a8(int param_1 = 0);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam009a185c = 0;

EffectManager::EffectManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
}

EffectManager::~EffectManager()
{
}

void EffectManager::BroadcastEffectOnEnterWorld(long arg0)
{
  auto_009a3b7c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void EffectManager::BroadcastSoundsOnEnterWorld(long arg0)
{
  auto_009a54b0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void EffectManager::addEffect(BaseEffect* effect)
{
  /* 在 +0x08/+0x0c/+0x10 的 BaseEffect* 向量中按指针去重: 已存在直接返回, 否则尾插. */
  gnustl_abi::Vec &v = *reinterpret_cast<gnustl_abi::Vec *>(reinterpret_cast<uintptr_t>(this) + 8);
  uint32_t const n = vec_size(v, 4);
  uint32_t const effectPtr = (uint32_t)(uintptr_t)effect;
  for (uint32_t i = 0; i < n; ++i) {
    if (*reinterpret_cast<uint32_t *>(v.begin + i * 4) == effectPtr) {
      return;
    }
  }
  uint32_t const slot = vec_push_slot(v, 4);
  *reinterpret_cast<uint32_t *>(slot) = effectPtr;
  return;
}

void EffectManager::checkMusicGridDistance()
{
  auto_009a14f0((int *)((uintptr_t)this));
}

void EffectManager::checkPlayingFinish()
{
  auto_009a17a8((int)((uintptr_t)this));
}

undefined4 * EffectManager::checkSoundPath(char const*)
{
  return 0;
}

void EffectManager::clearParticleEffect()
{
  intptr_t iVar1;
  int32_t *piVar2;

  piVar2 = reinterpret_cast<int32_t *>((uintptr_t)f0008_ptr);
  if ((((int32_t)((intptr_t)f000c_ptr - (intptr_t)piVar2) >> 2) != 0) &&
      (piVar2 != reinterpret_cast<int32_t *>((uintptr_t)f000c_ptr))) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      (*(uint8_t *)((char *)iVar1 + 4)) = 1;
    } while (reinterpret_cast<int32_t *>((uintptr_t)f000c_ptr) != piVar2);
  }
  return;
}

int EffectManager::getParticleOnPos(WCoord const&, char const*)
{
  return (int)0;
}

undefined4 * EffectManager::playActorSound(ClientActor*, char const*, float, float, bool, bool, int)
{
  return (undefined4 *)0;
}

void EffectManager::playBlockCrackEffect(WCoord const& arg0, int arg1, long long arg2)
{
  auto_009a2db8((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2));
}

void EffectManager::playBlockDestroyEffect(int arg0, WCoord const& arg1, DirectionType arg2, int arg3, int arg4)
{
  auto_009a2b34((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)));
}

undefined4 * EffectManager::playLoopSound(WCoord const&, char const*, float, float)
{
  return (undefined4 *)0;
}

void EffectManager::playMusicGrid(WCoord const& arg0, char const* arg1, float arg2, bool arg3, int arg4)
{
  auto_009a4638((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (byte)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

// ---- playParticleEffect @ 0x009a37dc ----
void EffectManager::playParticleEffect(char const* param_2, WCoord const& param_3, int param_4, float param_5, float param_6, bool param_7, int param_8, int param_9, Ogre::ColorQuad param_10, char* param_11)
{
  uintptr_t p1 = (uintptr_t)param_2;
  uintptr_t p2 = (uintptr_t)&param_3;
  auto p3 = (int32_t)param_4;
  auto p4 = (float)param_5;
  auto p5 = (float)param_6;
  auto p6 = (bool)param_7;
  auto p7 = (int32_t)param_8;
  auto p8 = (int32_t)param_9;
  auto p9 = param_10;
  uintptr_t p10 = (uintptr_t)param_11;
  this->playParticleEffectCommon(0x1, reinterpret_cast<char const *>((uintptr_t)p1), *reinterpret_cast<WCoord const *>((uintptr_t)p2), p3, p4, p5, p6, p7, p8, p9, reinterpret_cast<char *>((uintptr_t)p10));
  return;
}

void EffectManager::playParticleEffectCommon(int arg0, char const* arg1, WCoord const& arg2, int arg3, float arg4, float arg5, bool arg6, int arg7, int arg8, Ogre::ColorQuad arg9, char* arg10)
{
  auto_009a33fc((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)), (char)((uintptr_t)(arg6)), (int)((uintptr_t)(arg7)), (undefined4)((uintptr_t)(arg8)), (undefined4)((uintptr_t)&arg9), (undefined4)((uintptr_t)arg10));
}

int EffectManager::playParticleEffectForTrigger(char const*, WCoord const&, float, int)
{
  return (int)0;
}

void EffectManager::playParticleEffectForVehicle(char const* arg0, int arg1, long long arg2, WCoord const& arg3, int arg4)
{
  auto_009a3184((int *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)(arg4)));
}

// ---- playPickItemEffect @ 0x009a3048 ----
// 原库: 新建 EffectPickItem(picker, item, param) 并 addEffect; 世界非远程模式下组
// PB_PlayEffectHC (EffectType=1, PickItem={双方对象 id, param}) 广播给附近玩家 (1600).
void EffectManager::playPickItemEffect(ClientActor* picker, ClientActor* item, int param)
{
  EffectPickItem *const effect = new EffectPickItem(picker, item, param);
  addEffect(effect);
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0000_ptr));
  if (world->isRemoteMode()) {
    return;
  }
  game::hc::PB_PlayEffectHC pb;
  pb.set_EffectType(1);
  game::common::PB_EffectPickItem *const pick = pb.mutable_PickItem();
  pick->set_PickerObj(*reinterpret_cast<uint64_t *>(reinterpret_cast<char *>(picker) + 0xe0));
  pick->set_ItemObj(*reinterpret_cast<uint64_t *>(reinterpret_cast<char *>(item) + 0xe0));
  pick->set_YOffset(param);
  MpActorManager *const mgr = reinterpret_cast<MpActorManager *>(
      static_cast<uintptr_t>(world->fld_0x5b8_u32()));
  WCoord const *const pos = reinterpret_cast<WCoord const *>(
      static_cast<uintptr_t>(picker->getPosition()));
  mgr->sendMsgToNearPlayers(game::common::PB_PLAYEFFECT_HC,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), *pos, 1600, true,
      static_cast<PacketReliability>(1));
}

int * EffectManager::playPosSound(WCoord const&, char const*, float, float, bool, bool, int)
{
  return 0;
}

void EffectManager::playSound(WCoord const&, char const*, GSOUND_TYPE, int)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void EffectManager::playSound(WCoord const&, char const*, float, float, int, int)
{
}

void EffectManager::playSoundAtActor(ClientActor* actor, char const* sound, GSOUND_TYPE type)
{
  (void)type;
  if (actor == 0 || sound == 0) return;
  float const vol = 1.0f;
  float const rate = 1.0f;
  int const param = 0;
  playSoundAtActor(actor, sound, vol, rate, param);
}

// ---- playSoundAtActor @ 0x009a44ec ----
// 原库: 从 actor+0xa8 的移动对象取坐标 (0x3c, 0x40-0x2c, 0x44), 再调
// playSound(WCoord, sound, vol, rate, param, -1).
void EffectManager::playSoundAtActor(ClientActor* actor, char const* sound, float vol, float rate, int param)
{
  unsigned char *const motion = reinterpret_cast<unsigned char *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(actor) + 0xa8)));
  WCoord pos;
  pos.x = (int32_t)*reinterpret_cast<uint32_t *>(motion + 0x3c);
  pos.y = (int32_t)(*reinterpret_cast<uint32_t *>(motion + 0x40) - *reinterpret_cast<uint32_t *>(motion + 0x2c));
  pos.z = (int32_t)*reinterpret_cast<uint32_t *>(motion + 0x44);
  playSound(pos, sound, vol, rate, param, -1);
}

void EffectManager::playText3DEffect(char const* arg0, WCoord const& arg1, int arg2, Ogre::ColourValue const* arg3)
{
  auto_009a1470((int *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)arg3));
}

int EffectManager::playTriggerSound(WCoord const&, char const*, float, float, bool)
{
  return (int)0;
}

void EffectManager::releaseAllSoundDesc()
{
  auto_009a1f38();
}

void EffectManager::setParticleEffectScale(char const* arg0, WCoord const& arg1, float arg2)
{
  auto_009a5b64((int *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

// ---- stopActorSound @ 009a1930
void EffectManager::stopActorSound(ClientActor* arg1, char const* arg2, bool arg3)
{
  return;
  return;
}

void EffectManager::stopAllSoundEffects()
{
  auto_009a1934((int)((uintptr_t)this));
}

void EffectManager::stopMusicGrid(WCoord const& arg0, char const* arg1)
{
  auto_009a4b18((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void EffectManager::stopParticleEffect(char const* arg0, WCoord const& arg1)
{
  auto_009a39dc((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

void EffectManager::stopPosSound(WCoord const& arg0, char const* arg1, bool arg2)
{
  auto_009a510c((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (char *)((uintptr_t)arg1), (int)((uintptr_t)(arg2)));
}

// ---- syncStopParticleEffect @ 0x009a3814 ----
// 原库: 世界非远程模式下组 PB_PlayEffectHC (EffectType=11, Particle={name, pos}) 并广播
// 给附近玩家 (8000).
void EffectManager::syncStopParticleEffect(char const* name, WCoord const& pos)
{
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0000_ptr));
  if (world->isRemoteMode()) {
    return;
  }
  game::hc::PB_PlayEffectHC pb;
  pb.set_EffectType(11);
  game::common::PB_EffectParticle *const particle = pb.mutable_Particle();
  particle->set_Name(name);
  game::common::PB_Vector3 *const outPos = particle->mutable_Pos();
  outPos->set_X(pos.x);
  outPos->set_Y(pos.y);
  outPos->set_Z(pos.z);
  MpActorManager *const mgr = reinterpret_cast<MpActorManager *>(
      static_cast<uintptr_t>(world->fld_0x5b8_u32()));
  mgr->sendMsgToNearPlayers(game::common::PB_PLAYEFFECT_HC,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), pos, 8000, true,
      static_cast<PacketReliability>(1));
}

void EffectManager::tick()
{
  auto_009a1660((int)((uintptr_t)this));
}

void EffectManager::update(float arg0)
{
  auto_009a1860((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

static_assert(sizeof(EffectManager_layout32) == 1464, "sizeof mismatch for EffectManager");
static_assert(offsetof(EffectManager_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0054_f32) == 84, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(EffectManager_layout32, _pad_0070) == 112, "offset mismatch");


static void auto_009a17a8(int param_1){
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_24 [4];
  
  iVar5 = *(int *)(param_1 + 100);
  iVar6 = param_1 + 0x5c;
  do {
    if (iVar5 == iVar6) {
      return;
    }
    while( true ) {
      uVar1 = (**(code **)(**(int **)(iVar5 + 0x20) + 8))();
      uVar2 = (**(code **)(**(int **)(iVar5 + 0x20) + 0x20))();
      if (((uVar2 ^ 1) & 0xff) <= uVar1) break;
      if (*(int **)(iVar5 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x20) + 4))();
      }
      *(undefined4 *)(iVar5 + 0x20) = 0;
      iVar3 = func_0x0185ead8(iVar5);
      iVar5 = func_0x0185eda4(iVar5,iVar6);
      iVar7 = *(int *)(iVar5 + 0x1c) + -0xc;
      if ((iVar7 != *(int *)(iRam009a185c + 0x9a1814)) &&
         (iVar4 = func_0x018858cc(*(int *)(iVar5 + 0x1c) + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar7,auStack_24);
      }
      func_0x018414b4(iVar5);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
      iVar5 = iVar3;
      if (iVar3 == iVar6) {
        return;
      }
    }
    iVar5 = func_0x0185ead8(iVar5);
  } while( true );
}





static void auto_009a1470(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)(*(int *)*param_1 + 0xac);
  if (pcVar3 == *(code **)(iRam009a14e8 + 0x9a148c)) {
    uVar1 = (uintptr_t)*(ushort *)((int *)*param_1 + 0x25);
  }
  else {
    uVar1 = (*pcVar3)();
  }
  if (*(ushort *)(**(int **)(iRam009a14ec + 0x9a14a0) + 0x24) == uVar1) {
    uVar2 = func_0x01843798(0x14);
    func_0x009a5fb4(uVar2,*param_1,param_2,param_3,param_4,param_5);
    func_0x009a1198(param_1,uVar2);
  }
  return;
}





static void auto_009a1934(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_2c [8];
  
  iVar4 = param_1 + 0x5c;
  if (*(int *)(param_1 + 100) != iVar4) {
    iVar5 = *(int *)(iRam009a19d4 + 0x9a1956);
    iVar2 = *(int *)(param_1 + 100);
    while( true ) {
      if (*(int **)(iVar2 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x20) + 4))();
      }
      *(undefined4 *)(iVar2 + 0x20) = 0;
      iVar1 = func_0x0185ead8(iVar2);
      iVar2 = func_0x0185eda4(iVar2,iVar4);
      iVar6 = *(int *)(iVar2 + 0x1c) + -0xc;
      if ((iVar6 == iVar5) ||
         (iVar3 = func_0x018858cc(*(int *)(iVar2 + 0x1c) + -4,0xffffffff), 0 < iVar3)) {
        func_0x018414b4(iVar2);
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
      }
      else {
        func_0x01871148(iVar6,auStack_2c);
        func_0x018414b4(iVar2);
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
      }
      if (iVar1 == iVar4) break;
      iVar2 = iVar1;
    }
  }
  return;
}





static void auto_009a3b7c(int param_1, undefined4 param_2){
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint extraout_r1_00;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  uint uStack_68;
  int iStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  piVar8 = *(int **)(param_1 + 8);
  iVar9 = iRam009a3ef0 + 0x9a3b96;
  if (((intptr_t)*(int **)(param_1 + 0xc) - (intptr_t)piVar8 >> 2 == 0) ||
     (piVar8 == *(int **)(param_1 + 0xc))) {
    return;
  }
  do {
    while (((*piVar8 == 0 ||
            (iVar2 = func_0x018414c4(*piVar8,*(undefined4 *)(iVar9 + iRam009a3ef4),
                                     *(undefined4 *)(iVar9 + iRam009a3ef8),0), iVar2 == 0)) ||
           (*(int *)(iVar2 + 0x18) != iRam009a3efc))) {
code_r0x009a3ba6:
      piVar8 = piVar8 + 1;
      if (*(int **)(param_1 + 0xc) == piVar8) {
        return;
      }
    }
    iVar6 = *(int *)(iVar2 + 8);
    if ((0 < iVar6) && (iVar6 = iVar6 - *(int *)(iVar2 + 0xc), iVar6 < 1)) goto code_r0x009a3ba6;
    func_0x01871e10(&iStack_80,iVar2 + 0x14);
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    func_0x009a6fe0(iVar2,&uStack_7c);
    uVar3 = func_0x009a702c(iVar2);
    func_0x008f5234(auStack_70);
    uVar1 = uStack_68;
    uStack_4c = 0;
    uStack_68 = uStack_68 | 3;
    if (iStack_60 == 0) {
      iVar2 = func_0x01843798(0x28,extraout_r1,uVar1,*(undefined4 *)(iVar9 + iRam009a3f04));
      func_0x008b7690();
      iStack_60 = iVar2;
    }
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 2;
    *(int *)(iStack_60 + 0x14) = iVar6;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar2 = func_0x01843798(0x28,iVar6,uStack_68,*(undefined4 *)(iVar9 + iRam009a3f04));
      func_0x008b7690();
      iStack_60 = iVar2;
    }
    uVar1 = uStack_68;
    uVar5 = *(uint *)(iStack_60 + 8);
    *(uint *)(iStack_60 + 8) = uVar5 | 8;
    *(undefined4 *)(iStack_60 + 0x1c) = 0;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar2 = func_0x01843798(0x28,uVar5,uVar1,*(undefined4 *)(iVar9 + iRam009a3f04));
      func_0x008b7690();
      iStack_60 = iVar2;
    }
    uVar1 = uStack_68;
    uVar5 = *(uint *)(iStack_60 + 8);
    *(uint *)(iStack_60 + 8) = uVar5 | 0x10;
    *(undefined4 *)(iStack_60 + 0x20) = 0;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar2 = func_0x01843798(0x28,uVar5,uVar1,*(undefined4 *)(iVar9 + iRam009a3f04));
      func_0x008b7690();
      iStack_60 = iVar2;
    }
    uVar1 = uStack_68;
    uVar5 = *(uint *)(iStack_60 + 8);
    *(uint *)(iStack_60 + 8) = uVar5 | 4;
    *(undefined4 *)(iStack_60 + 0x18) = 0xffffffff;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar2 = func_0x01843798(0x28,uVar5,uVar1,*(undefined4 *)(iVar9 + iRam009a3f04));
      func_0x008b7690();
      uVar5 = extraout_r1_00;
      iStack_60 = iVar2;
    }
    iVar2 = iStack_60;
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 1;
    piVar4 = *(int **)(iStack_60 + 0x10);
    if (piVar4 == (int *)**(int **)(iVar9 + iRam009a3f00)) {
      piVar4 = (int *)func_0x01843798(4,uVar5,iStack_60,*(undefined4 *)(iVar9 + iRam009a3f04));
      iVar6 = *(int *)(iVar9 + iRam009a3f04);
      *piVar4 = iVar6 + 0xc;
      *(int **)(iVar2 + 0x10) = piVar4;
    }
    else {
      iVar6 = *(int *)(iVar9 + iRam009a3f04);
    }
    func_0x01871e84(piVar4,&iStack_80);
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar2;
    }
    iVar2 = iStack_60;
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 0x20;
    iVar7 = *(int *)(iStack_60 + 0x24);
    if (iVar7 == 0) {
      iVar7 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar2 + 0x24) = iVar7;
    }
    *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 1;
    *(undefined4 *)(iVar7 + 0x10) = uStack_7c;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar2;
    }
    iVar2 = iStack_60;
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 0x20;
    iVar7 = *(int *)(iStack_60 + 0x24);
    if (iVar7 == 0) {
      iVar7 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar2 + 0x24) = iVar7;
    }
    *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 2;
    *(undefined4 *)(iVar7 + 0x14) = uStack_78;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar2;
    }
    iVar2 = iStack_60;
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 0x20;
    iVar7 = *(int *)(iStack_60 + 0x24);
    if (iVar7 == 0) {
      iVar7 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar2 + 0x24) = iVar7;
    }
    *(undefined4 *)(iVar7 + 0x18) = uStack_74;
    *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 4;
    uStack_68 = uStack_68 | 0x400;
    uStack_48 = uVar3;
    uVar3 = func_0x00846d38();
    func_0x00849634(uVar3,param_2,uRam009a3f08,auStack_70,0,1,3,1,0);
    func_0x008f5324(auStack_70);
    iVar2 = iStack_80 + -0xc;
    if ((iVar2 == iVar6) || (iVar6 = func_0x018858cc(iStack_80 + -4,0xffffffff), 0 < iVar6))
    goto code_r0x009a3ba6;
    func_0x01871148(iVar2,auStack_84);
    piVar8 = piVar8 + 1;
    if (*(int **)(param_1 + 0xc) == piVar8) {
      return;
    }
  } while( true );
}





static void auto_009a54b0(int param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 auStack_70 [8];
  uint uStack_68;
  undefined4 uStack_4c;
  int iStack_34;
  
  iVar10 = *(int *)(param_1 + 100);
  param_1 = param_1 + 0x5c;
  if (iVar10 != param_1) {
    iVar6 = *(int *)(iRam009a5824 + 0x9a54de);
    do {
      while( true ) {
        uStack_80 = *(undefined4 *)(iVar10 + 0x10);
        uStack_7c = *(undefined4 *)(iVar10 + 0x14);
        uStack_78 = *(undefined4 *)(iVar10 + 0x18);
        func_0x01871e10(&iStack_74,iVar10 + 0x1c);
        piVar9 = *(int **)(iVar10 + 0x20);
        func_0x008f5234(auStack_70);
        uStack_4c = 9;
        uStack_68 = uRam009a582c | uStack_68;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        iVar7 = iStack_34;
        iVar5 = iStack_74;
        *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 1;
        piVar8 = *(int **)(iStack_34 + 0x10);
        if (piVar8 == (int *)**(int **)(iRam009a5830 + 0x9a56bc)) {
          piVar8 = (int *)func_0x01843798(4);
          *piVar8 = iVar6 + 0xc;
          *(int **)(iVar7 + 0x10) = piVar8;
        }
        uVar4 = func_0x00642430(iVar5);
        func_0x0187157c(piVar8,iVar5,uVar4);
        uStack_68 = uStack_68 | 0x1000;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        iVar5 = iStack_34;
        uVar4 = (**(code **)(*piVar9 + 0x24))(piVar9);
        *(undefined4 *)(iVar5 + 0x14) = uVar4;
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 2;
        uStack_68 = uStack_68 | 0x1000;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        iVar5 = iStack_34;
        uVar4 = (**(code **)(*piVar9 + 0x28))(piVar9);
        *(undefined4 *)(iVar5 + 0x18) = uVar4;
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 4;
        uStack_68 = uStack_68 | 0x1000;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        iVar5 = iStack_34;
        uVar3 = (**(code **)(*piVar9 + 0x20))(piVar9);
        *(undefined1 *)(iVar5 + 0x1c) = uVar3;
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 8;
        uStack_68 = uStack_68 | 0x1000;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        iVar5 = iStack_34;
        uVar4 = (**(code **)(*piVar9 + 0x2c))(piVar9);
        *(undefined4 *)(iVar5 + 0x34) = uVar4;
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x80;
        uStack_68 = uStack_68 | 0x1000;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        uVar2 = uStack_78;
        uVar1 = uStack_7c;
        uVar4 = uStack_80;
        *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x10;
        *(undefined4 *)(iStack_34 + 0x20) = 1;
        uStack_68 = uStack_68 | 0x1000;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        iVar5 = iStack_34;
        *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x40;
        iVar7 = *(int *)(iStack_34 + 0x30);
        if (iVar7 == 0) {
          iVar7 = func_0x01843798(0x1c);
          func_0x008b0598();
          *(int *)(iVar5 + 0x30) = iVar7;
        }
        *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 1;
        *(undefined4 *)(iVar7 + 0x10) = uVar4;
        uStack_68 = uStack_68 | 0x1000;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        iVar5 = iStack_34;
        *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x40;
        iVar7 = *(int *)(iStack_34 + 0x30);
        if (iVar7 == 0) {
          iVar7 = func_0x01843798(0x1c);
          func_0x008b0598();
          *(int *)(iVar5 + 0x30) = iVar7;
        }
        *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 2;
        *(undefined4 *)(iVar7 + 0x14) = uVar1;
        uStack_68 = uStack_68 | 0x1000;
        if (iStack_34 == 0) {
          iVar5 = func_0x01843798(0x38);
          func_0x008b8258();
          iStack_34 = iVar5;
        }
        iVar5 = iStack_34;
        *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x40;
        iVar7 = *(int *)(iStack_34 + 0x30);
        if (iVar7 == 0) {
          iVar7 = func_0x01843798(0x1c);
          func_0x008b0598();
          *(int *)(iVar5 + 0x30) = iVar7;
        }
        *(undefined4 *)(iVar7 + 0x18) = uVar2;
        *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 4;
        uVar4 = func_0x00846d38();
        func_0x00849634(uVar4,param_2,uRam009a5828,auStack_70,0,1,3,1,0);
        func_0x008f5324(auStack_70);
        iVar5 = iStack_74 + -0xc;
        if ((iVar5 != iVar6) && (iVar7 = func_0x018858cc(iStack_74 + -4,0xffffffff), iVar7 < 1))
        break;
        iVar10 = func_0x0185ead8(iVar10);
        if (iVar10 == param_1) {
          return;
        }
      }
      func_0x01871148(iVar5,auStack_84);
      iVar10 = func_0x0185ead8(iVar10);
    } while (iVar10 != param_1);
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x009a1612) */

static void auto_009a14f0(int *param_1){
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar5 = *(int **)(iRam009a1658 + 0x9a1504);
  uVar1 = *(ushort *)(*piVar5 + 0x24);
  pcVar4 = *(code **)(*(int *)*param_1 + 0xac);
  if (pcVar4 == *(code **)(iRam009a165c + 0x9a1518)) {
    uVar3 = (uintptr_t)*(ushort *)((int *)*param_1 + 0x25);
  }
  else {
    uVar3 = (*pcVar4)();
  }
  bVar9 = uVar1 == uVar3;
  if (bVar9) {
    iVar7 = *piVar5;
    iVar8 = *(int *)(iVar7 + 0x28);
    iStack_2c = func_0x0188434c(iVar8,100);
    iVar6 = *(int *)(iVar7 + 0x2c);
    iStack_2c = iStack_2c + (iVar8 + iStack_2c * -100 >> 0x1f);
    iStack_30 = func_0x0188434c(iVar6,100);
    iVar7 = *(int *)(iVar7 + 0x30);
    iStack_30 = iStack_30 + (iVar6 + iStack_30 * -100 >> 0x1f);
    iStack_34 = func_0x0188434c(iVar7,100);
    iStack_34 = iStack_34 + (iVar7 + iStack_34 * -100 >> 0x1f);
  }
  else {
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
  }
  piVar5 = (int *)param_1[0xc];
  do {
    while( true ) {
      if (param_1 + 10 == piVar5) {
        return;
      }
      if (bVar9) break;
code_r0x009a161a:
      if ((int *)piVar5[7] != (int *)0x0) {
        (**(code **)(*(int *)piVar5[7] + 4))();
      }
      piVar2 = (int *)func_0x0185ead8(piVar5);
      func_0x0185eda4(piVar5,param_1 + 10);
      func_0x018414b4();
      param_1[0xe] = param_1[0xe] + -1;
      piVar5 = piVar2;
    }
    iVar8 = piVar5[5] - iStack_30;
    iVar7 = piVar5[6] - iStack_34;
    lVar10 = func_0x018856ec(piVar5[4] - iStack_2c,piVar5[4] - iStack_2c >> 0x1f);
    lVar11 = func_0x018856ec(iVar8,iVar8 >> 0x1f,iVar8,iVar8 >> 0x1f);
    lVar12 = func_0x018856ec(iVar7,iVar7 >> 0x1f,iVar7,iVar7 >> 0x1f);
    if (0x400 < lVar10 + lVar11 + lVar12) goto code_r0x009a161a;
    piVar5 = (int *)func_0x0185ead8(piVar5);
  } while( true );
}





static void auto_009a2db8(int *param_1, int *param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [8];
  uint uStack_60;
  undefined4 uStack_44;
  int iStack_30;
  
  if ((int *)param_1[0x11] != (int *)0x0) {
    iVar4 = param_2[1];
    piVar2 = (int *)param_1[0x11];
    piVar5 = param_1 + 0x10;
    do {
      while (piVar6 = piVar2, iVar4 <= piVar6[5]) {
        if (piVar6[5] <= iVar4) {
          if ((piVar6[6] < param_2[2]) || ((piVar6[6] <= param_2[2] && (piVar6[4] < *param_2))))
          break;
        }
        piVar2 = (int *)piVar6[2];
        piVar5 = piVar6;
        if ((int *)piVar6[2] == (int *)0x0) goto code_r0x009a2e02;
      }
      piVar1 = piVar6 + 3;
      piVar2 = (int *)*piVar1;
      piVar6 = piVar5;
    } while ((int *)*piVar1 != (int *)0x0);
code_r0x009a2e02:
    if ((param_1 + 0x10 != piVar6) && (piVar6[5] <= iVar4)) {
      if (iVar4 <= piVar6[5]) {
        if ((param_2[2] < piVar6[6]) || ((param_2[2] <= piVar6[6] && (*param_2 < piVar6[4]))))
        goto code_r0x009a2e0c;
      }
      iVar4 = piVar6[7];
      goto code_r0x009a2e4a;
    }
  }
code_r0x009a2e0c:
  if (param_3 < 0) {
    return;
  }
  iVar4 = func_0x01843798(0x2c);
  func_0x00e1b064(iVar4,*param_1,param_2);
  piVar2 = (int *)func_0x009a21a8(param_1 + 0xf,param_2);
  *piVar2 = iVar4;
code_r0x009a2e4a:
  FUN_00e1b138(iVar4,param_3,param_5,param_6);
  iVar4 = (**(code **)(*(int *)*param_1 + 8))();
  if (iVar4 == 0) {
    func_0x008f5234(auStack_68);
    uStack_44 = 8;
    uStack_60 = uRam009a3040 | uStack_60;
    if (iStack_30 == 0) {
      iVar4 = func_0x01843798(0x20);
      func_0x008b9314();
      iStack_30 = iVar4;
    }
    *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 1;
    *(int *)(iStack_30 + 0x1c) = param_3;
    uStack_60 = uStack_60 | 0x200;
    if (iStack_30 == 0) {
      iVar4 = func_0x01843798(0x20);
      func_0x008b9314();
      iStack_30 = iVar4;
    }
    *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 2;
    *(undefined4 *)(iStack_30 + 0x10) = param_5;
    *(undefined4 *)(iStack_30 + 0x14) = param_6;
    uStack_60 = uStack_60 | 0x200;
    if (iStack_30 == 0) {
      iVar4 = func_0x01843798(0x20);
      func_0x008b9314();
      iStack_30 = iVar4;
    }
    iVar4 = iStack_30;
    iVar3 = *(int *)(iStack_30 + 0x18);
    *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 4;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar4 + 0x18) = iVar3;
    }
    *(int *)(iVar3 + 0x10) = *param_2;
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 1;
    uStack_60 = uStack_60 | 0x200;
    if (iStack_30 == 0) {
      iVar4 = func_0x01843798(0x20);
      func_0x008b9314();
      iStack_30 = iVar4;
    }
    iVar4 = iStack_30;
    iVar3 = *(int *)(iStack_30 + 0x18);
    *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 4;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar4 + 0x18) = iVar3;
    }
    *(int *)(iVar3 + 0x14) = param_2[1];
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 2;
    uStack_60 = uStack_60 | 0x200;
    if (iStack_30 == 0) {
      iVar4 = func_0x01843798(0x20);
      func_0x008b9314();
      iStack_30 = iVar4;
    }
    iVar4 = iStack_30;
    iVar3 = *(int *)(iStack_30 + 0x18);
    *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 4;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar4 + 0x18) = iVar3;
    }
    *(int *)(iVar3 + 0x18) = param_2[2];
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 4;
    iStack_74 = *param_2 * 100 + 0x32;
    iStack_6c = param_2[2] * 100 + 0x32;
    iStack_70 = param_2[1] * 100 + 0x32;
    FUN_00a8c7b8(*(undefined4 *)(*param_1 + 0x5b8),uRam009a3044,auStack_68,&iStack_74,0x640,1,1);
    func_0x008f5324(auStack_68);
  }
  return;
}





static void auto_009a4638(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, byte param_5, int param_6){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int extraout_r1;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  byte bStack_48;
  int iStack_44;
  
  iVar8 = iRam009a49c8 + 0x9a465a;
  iVar1 = (**(code **)(*(int *)*param_1 + 8))();
  if (iVar1 == 0) {
    func_0x008f5234(&uStack_70);
    uStack_4c = 5;
    uStack_68 = uStack_68 | 0x41;
    if (iStack_44 == 0) {
      iVar1 = func_0x01843798(0x24);
      func_0x008b9b0c();
      iStack_44 = iVar1;
    }
    *(uint *)(iStack_44 + 8) = *(uint *)(iStack_44 + 8) | 2;
    *(undefined4 *)(iStack_44 + 0x14) = param_4;
    uStack_68 = uStack_68 | 0x40;
    if (iStack_44 == 0) {
      iVar1 = func_0x01843798(0x24);
      func_0x008b9b0c();
      iStack_44 = iVar1;
    }
    *(uint *)(iStack_44 + 8) = *(uint *)(iStack_44 + 8) | 4;
    *(uint *)(iStack_44 + 0x18) = (uintptr_t)param_5;
    uStack_68 = uStack_68 | 0x40;
    if (iStack_44 == 0) {
      iVar1 = func_0x01843798(0x24);
      func_0x008b9b0c();
      iStack_44 = iVar1;
    }
    iVar1 = iStack_44;
    *(uint *)(iStack_44 + 8) = *(uint *)(iStack_44 + 8) | 1;
    piVar2 = *(int **)(iStack_44 + 0x10);
    if (piVar2 == (int *)**(int **)(iVar8 + iRam009a49cc)) {
      piVar2 = (int *)func_0x01843798(4);
      *piVar2 = *(int *)(iVar8 + iRam009a4b10) + 0xc;
      *(int **)(iVar1 + 0x10) = piVar2;
    }
    uVar5 = func_0x00642430(param_3);
    func_0x0187157c(piVar2,param_3,uVar5);
    if (param_6 < 0) {
      uStack_68 = uStack_68 | 0x40;
      if (iStack_44 == 0) {
        iVar1 = func_0x01843798(0x24);
        func_0x008b9b0c();
        iStack_44 = iVar1;
      }
      *(uint *)(iStack_44 + 8) = *(uint *)(iStack_44 + 8) | 8;
      *(undefined4 *)(iStack_44 + 0x20) = 0;
    }
    else {
      uStack_68 = uStack_68 | 0x40;
      if (iStack_44 == 0) {
        iVar1 = func_0x01843798(0x24);
        func_0x008b9b0c();
        iStack_44 = iVar1;
      }
      *(uint *)(iStack_44 + 8) = *(uint *)(iStack_44 + 8) | 8;
      *(int *)(iStack_44 + 0x20) = param_6 + 1;
    }
    uStack_68 = uStack_68 | 0x40;
    if (iStack_44 == 0) {
      iVar1 = func_0x01843798(0x24);
      func_0x008b9b0c();
      iStack_44 = iVar1;
    }
    iVar1 = iStack_44;
    *(uint *)(iStack_44 + 8) = *(uint *)(iStack_44 + 8) | 0x10;
    iVar3 = *(int *)(iStack_44 + 0x1c);
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar1 + 0x1c) = iVar3;
    }
    *(int *)(iVar3 + 0x10) = *param_2;
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 1;
    uStack_68 = uStack_68 | 0x40;
    if (iStack_44 == 0) {
      iVar1 = func_0x01843798(0x24);
      func_0x008b9b0c();
      iStack_44 = iVar1;
    }
    iVar1 = iStack_44;
    *(uint *)(iStack_44 + 8) = *(uint *)(iStack_44 + 8) | 0x10;
    iVar3 = *(int *)(iStack_44 + 0x1c);
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar1 + 0x1c) = iVar3;
    }
    *(int *)(iVar3 + 0x14) = param_2[1];
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 2;
    uStack_68 = uStack_68 | 0x40;
    if (iStack_44 == 0) {
      iVar1 = func_0x01843798(0x24);
      func_0x008b9b0c();
      iStack_44 = iVar1;
    }
    iVar1 = iStack_44;
    *(uint *)(iStack_44 + 8) = *(uint *)(iStack_44 + 8) | 0x10;
    iVar3 = *(int *)(iStack_44 + 0x1c);
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar1 + 0x1c) = iVar3;
    }
    *(int *)(iVar3 + 0x18) = param_2[2];
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 4;
    iStack_7c = *param_2 * 100 + 0x32;
    iStack_74 = param_2[2] * 100 + 0x32;
    iStack_78 = param_2[1] * 100 + 0x32;
    FUN_00a8c7b8(*(undefined4 *)(*param_1 + 0x5b8),uRam009a49d0,&uStack_70,&iStack_7c,0x960,1,3);
    func_0x008f5324(&uStack_70);
  }
  piVar2 = (int *)func_0x009a1c20(param_1 + 9,param_2);
  if (param_1 + 10 != piVar2) {
    if (param_5 != 0) {
      return;
    }
    if ((int *)piVar2[7] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[7] + 4))();
    }
    func_0x0185eda4(piVar2,param_1 + 10);
    func_0x018414b4();
    param_1[0xe] = param_1[0xe] + -1;
  }
  piVar2 = *(int **)(iVar8 + iRam009a49d4);
  iVar10 = *piVar2;
  iVar11 = *(int *)(iVar10 + 0x28);
  iVar1 = func_0x0188434c(iVar11,100);
  iVar12 = *(int *)(iVar10 + 0x2c);
  iVar3 = func_0x0188434c(iVar12,100);
  iVar13 = *(int *)(iVar10 + 0x30);
  iVar4 = func_0x0188434c(iVar13,100);
  pcVar9 = *(code **)(*(int *)*param_1 + 0xac);
  if (pcVar9 == *(code **)(iVar8 + iRam009a49d8)) {
    uVar7 = (uintptr_t)*(ushort *)((int *)*param_1 + 0x25);
  }
  else {
    uVar7 = (*pcVar9)();
    iVar10 = *piVar2;
  }
  if (*(ushort *)(iVar10 + 0x24) == uVar7) {
    iVar10 = (iVar3 + (iVar12 + iVar3 * -100 >> 0x1f)) - param_2[1];
    iVar1 = (iVar1 + (iVar11 + iVar1 * -100 >> 0x1f)) - *param_2;
    iVar3 = (iVar4 + (iVar13 + iVar4 * -100 >> 0x1f)) - param_2[2];
    lVar14 = func_0x018856ec(iVar1,iVar1 >> 0x1f);
    lVar15 = func_0x018856ec(iVar10,iVar10 >> 0x1f,iVar10);
    lVar16 = func_0x018856ec(iVar3,iVar3 >> 0x1f,iVar3,iVar3 >> 0x1f);
    lVar16 = lVar14 + lVar15 + lVar16;
    if ((lVar16 < 0x100000000) &&
       ((((intptr_t)((ulonglong)lVar16 >> 0x20) != 0 || ((uintptr_t)lVar16 <= uRam009a4b14)) &&
        (iVar1 = func_0x009a242c(param_3), *(int *)(iVar1 + 0x20) != 0)))) {
      uStack_70 = uRam009a49dc;
      uStack_6c = uRam009a49e0;
      uStack_68 = 0x3f800000;
      uStack_64 = param_4;
      uVar5 = func_0x01885094(param_2[1] * 100 + 0x32);
      uVar6 = func_0x01885094(param_2[2] * 100 + 0x32);
      uStack_60 = func_0x01885094(*param_2 * 100 + 0x32);
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      bStack_48 = param_5;
      uStack_5c = uVar5;
      uStack_58 = uVar6;
      if (param_6 < 0) {
        param_6 = func_0x00997a98(*(undefined4 *)(iVar1 + 0x20));
      }
      else if (*(int *)(iVar1 + 0x20) <= param_6) {
        func_0x018843e8(param_6);
        param_6 = extraout_r1;
      }
      piVar2 = (int *)**(int **)(iVar8 + iRam009a49e4);
      if ((piVar2 != (int *)0x0) &&
         (iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,iVar1 + param_6 * 4,&uStack_70), iVar1 != 0))
      {
        piVar2 = (int *)func_0x009a2a34(param_1 + 9,param_2);
        *piVar2 = iVar1;
      }
    }
  }
  return;
}





static void auto_009a3184(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 *param_7, undefined4 param_8){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_68 [8];
  uint uStack_60;
  undefined4 uStack_44;
  int iStack_28;
  
  uVar1 = func_0x01843798(0x40);
  func_0x009a74b0(uVar1,*param_1,param_2,param_7,param_5,param_6,param_8,0,0,0xffffffff,0);
  func_0x009a1198(param_1,uVar1);
  iVar2 = (**(code **)(*(int *)*param_1 + 8))();
  if (iVar2 == 0) {
    func_0x008f5234(auStack_68);
    uStack_44 = 10;
    uStack_60 = uRam009a33ec | uStack_60;
    if (iStack_28 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b96c4();
      iStack_28 = iVar2;
    }
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 2;
    *(undefined4 *)(iStack_28 + 0x18) = param_5;
    *(undefined4 *)(iStack_28 + 0x1c) = param_6;
    uStack_60 = uStack_60 | 0x2000;
    if (iStack_28 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b96c4();
      iStack_28 = iVar2;
    }
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 8;
    *(undefined4 *)(iStack_28 + 0x24) = param_8;
    uStack_60 = uStack_60 | 0x2000;
    if (iStack_28 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b96c4();
      iStack_28 = iVar2;
    }
    iVar2 = iStack_28;
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 1;
    piVar4 = *(int **)(iStack_28 + 0x10);
    if (piVar4 == (int *)**(int **)(iRam009a33f0 + 0x9a324a)) {
      piVar4 = (int *)func_0x01843798(4);
      *piVar4 = *(int *)(iRam009a33f8 + 0x9a3312) + 0xc;
      *(int **)(iVar2 + 0x10) = piVar4;
    }
    uVar1 = func_0x00642430(param_2);
    func_0x0187157c(piVar4,param_2,uVar1);
    uStack_60 = uStack_60 | 0x2000;
    if (iStack_28 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b96c4();
      iStack_28 = iVar2;
    }
    iVar2 = iStack_28;
    iVar3 = *(int *)(iStack_28 + 0x20);
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 4;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar2 + 0x20) = iVar3;
    }
    *(undefined4 *)(iVar3 + 0x10) = *param_7;
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 1;
    uStack_60 = uStack_60 | 0x2000;
    if (iStack_28 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b96c4();
      iStack_28 = iVar2;
    }
    iVar2 = iStack_28;
    iVar3 = *(int *)(iStack_28 + 0x20);
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 4;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar2 + 0x20) = iVar3;
    }
    *(undefined4 *)(iVar3 + 0x14) = param_7[1];
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 2;
    uStack_60 = uStack_60 | 0x2000;
    if (iStack_28 == 0) {
      iVar2 = func_0x01843798(0x28);
      func_0x008b96c4();
      iStack_28 = iVar2;
    }
    iVar2 = iStack_28;
    iVar3 = *(int *)(iStack_28 + 0x20);
    *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 4;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar2 + 0x20) = iVar3;
    }
    uVar1 = uRam009a33f4;
    *(undefined4 *)(iVar3 + 0x18) = param_7[2];
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 4;
    FUN_00a8c7b8(*(undefined4 *)(*param_1 + 0x5b8),uVar1,auStack_68,param_7,8000,1,1);
    func_0x008f5324(auStack_68);
  }
  return;
}





static void auto_009a5b64(int *param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_48 [8];
  uint uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int iStack_24;
  
  iVar2 = func_0x009a1284(param_1,param_3,param_2);
  if (iVar2 != 0) {
    iVar3 = func_0x00a3aac0(**(undefined4 **)(iRam009a5cf4 + 0x9a5b8a));
    uVar4 = *(undefined4 *)(iVar3 + 0xb0);
    iVar3 = func_0x018854f8(param_4,0);
    if (iVar3 != 0) {
      param_4 = 0x3f800000;
    }
    iVar3 = func_0x01885520(param_4,uVar4);
    if (iVar3 != 0) {
      param_4 = uVar4;
    }
    func_0x009a7014(iVar2,param_4);
  }
  if (((int *)*param_1 != (int *)0x0) &&
     (iStack_38 = (**(code **)(*(int *)*param_1 + 8))(), iStack_38 == 0)) {
    func_0x008f59a8(auStack_48);
    uStack_40 = uStack_40 | 0xb;
    uStack_34 = param_4;
    if (piStack_28 == (int *)**(int **)(iRam009a5cf8 + 0x9a5be6)) {
      piStack_28 = (int *)func_0x01843798(4);
      *piStack_28 = *(int *)(iRam009a5d00 + 0x9a5c9e) + 0xc;
    }
    piVar1 = piStack_28;
    uVar4 = func_0x00642430(param_2);
    func_0x0187157c(piVar1,param_2,uVar4);
    uStack_40 = uStack_40 | 0x10;
    if (iStack_24 == 0) {
      iVar2 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_24 = iVar2;
    }
    *(undefined4 *)(iStack_24 + 0x10) = *param_3;
    *(uint *)(iStack_24 + 8) = *(uint *)(iStack_24 + 8) | 1;
    uStack_40 = uStack_40 | 0x10;
    if (iStack_24 == 0) {
      iVar2 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_24 = iVar2;
    }
    *(undefined4 *)(iStack_24 + 0x14) = param_3[1];
    *(uint *)(iStack_24 + 8) = *(uint *)(iStack_24 + 8) | 2;
    uStack_40 = uStack_40 | 0x10;
    if (iStack_24 == 0) {
      iVar2 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_24 = iVar2;
    }
    uVar4 = uRam009a5cfc;
    *(undefined4 *)(iStack_24 + 0x18) = param_3[2];
    *(uint *)(iStack_24 + 8) = *(uint *)(iStack_24 + 8) | 4;
    uStack_40 = uStack_40 | 4;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_00a8c7b8(*(undefined4 *)(*param_1 + 0x5b8),uVar4,auStack_48,param_3,8000,1,1);
    func_0x008f5a6c(auStack_48);
  }
  return;
}





static void auto_009a4b18(int *param_1, int *param_2){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [8];
  uint uStack_58;
  undefined4 uStack_3c;
  int iStack_30;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 8))();
  if (iVar1 == 0) {
    func_0x008f5234(auStack_60);
    uStack_3c = 6;
    uStack_58 = uStack_58 | 0x81;
    if (iStack_30 == 0) {
      iVar1 = func_0x01843798(0x14);
      func_0x008b9ee4();
      iStack_30 = iVar1;
    }
    iVar1 = iStack_30;
    iVar2 = *(int *)(iStack_30 + 0x10);
    *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 1;
    if (iVar2 == 0) {
      iVar2 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar1 + 0x10) = iVar2;
    }
    *(int *)(iVar2 + 0x10) = *param_2;
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 1;
    uStack_58 = uStack_58 | 0x80;
    if (iStack_30 == 0) {
      iVar1 = func_0x01843798(0x14);
      func_0x008b9ee4();
      iStack_30 = iVar1;
    }
    iVar1 = iStack_30;
    iVar2 = *(int *)(iStack_30 + 0x10);
    *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 1;
    if (iVar2 == 0) {
      iVar2 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar1 + 0x10) = iVar2;
    }
    *(int *)(iVar2 + 0x14) = param_2[1];
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 2;
    uStack_58 = uStack_58 | 0x80;
    if (iStack_30 == 0) {
      iVar1 = func_0x01843798(0x14);
      func_0x008b9ee4();
      iStack_30 = iVar1;
    }
    iVar1 = iStack_30;
    iVar2 = *(int *)(iStack_30 + 0x10);
    *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 1;
    if (iVar2 == 0) {
      iVar2 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar1 + 0x10) = iVar2;
    }
    *(int *)(iVar2 + 0x18) = param_2[2];
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 4;
    iStack_6c = *param_2 * 100 + 0x32;
    iStack_64 = param_2[2] * 100 + 0x32;
    iStack_68 = param_2[1] * 100 + 0x32;
    FUN_00a8c7b8(*(undefined4 *)(*param_1 + 0x5b8),uRam009a4cd0,auStack_60,&iStack_6c,0xc80,1,3);
    func_0x008f5324(auStack_60);
  }
  piVar3 = (int *)func_0x009a1c20(param_1 + 9,param_2);
  if (param_1 + 10 != piVar3) {
    if ((int *)piVar3[7] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[7] + 4))();
    }
    func_0x0185eda4(piVar3,param_1 + 10);
    func_0x018414b4();
    param_1[0xe] = param_1[0xe] + -1;
  }
  return;
}





static void auto_009a39dc(int param_1, undefined4 param_2, int *param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar6 = *(int **)(param_1 + 8);
  iVar5 = iRam009a3b6c + 0x9a39f2;
  if (((intptr_t)*(int **)(param_1 + 0xc) - (intptr_t)piVar6 >> 2 != 0) &&
     (piVar6 != *(int **)(param_1 + 0xc))) {
    do {
      while (*piVar6 != 0) {
        iVar1 = func_0x018414c4(*piVar6,*(undefined4 *)(iVar5 + iRam009a3b74),
                                *(undefined4 *)(iVar5 + iRam009a3b78),0,
                                *(undefined4 *)(iVar5 + iRam009a3b74),
                                *(undefined4 *)(iVar5 + iRam009a3b78));
        iStack_34 = 0;
        iStack_30 = 0;
        iStack_2c = 0;
        if (iVar1 == 0) break;
        func_0x018722e4(&iStack_3c,param_2,&iStack_38);
        func_0x01871e10(&iStack_38,iVar1 + 0x14);
        iVar2 = func_0x009a6fe0(iVar1,&iStack_34);
        if ((((iVar2 == 0) || (iStack_34 != *param_3)) || (iStack_30 != param_3[1])) ||
           (iStack_2c != param_3[2])) {
code_r0x009a3a10:
          piVar4 = (int *)(iStack_38 + -0xc);
          iVar2 = iStack_38;
        }
        else {
          piVar4 = (int *)(iStack_38 + -0xc);
          iVar2 = iStack_38;
          if ((*(int *)(iStack_3c + -0xc) == *piVar4) &&
             (iVar3 = func_0x006423b8(iStack_3c,iStack_38), iVar3 == 0)) {
            *(undefined1 *)(iVar1 + 4) = 1;
            func_0x009a3814(param_1,param_2,param_3);
            goto code_r0x009a3a10;
          }
        }
        piVar7 = *(int **)(iVar5 + iRam009a3b70);
        if ((piVar4 != piVar7) && (iVar1 = func_0x018858cc(iVar2 + -4,0xffffffff), iVar1 < 1)) {
          func_0x01871148(piVar4,auStack_40);
        }
        piVar4 = (int *)(iStack_3c + -0xc);
        if ((piVar4 == piVar7) || (iVar1 = func_0x018858cc(iStack_3c + -4,0xffffffff), 0 < iVar1))
        break;
        func_0x01871148(piVar4,&iStack_38);
        piVar6 = piVar6 + 1;
        if (*(int **)(param_1 + 0xc) == piVar6) {
          return;
        }
      }
      piVar6 = piVar6 + 1;
    } while (*(int **)(param_1 + 0xc) != piVar6);
  }
  return;
}





static void auto_009a510c(int *param_1, undefined4 *param_2, char *param_3, int param_4){
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_7c;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int aiStack_64 [6];
  undefined4 uStack_4c;
  int iStack_34;
  
  iVar7 = iRam009a5474 + 0x9a5124;
  if ((param_4 == 0) || (*param_1 == 0)) {
    if (param_3 == (char *)0x0) goto code_r0x009a52fc;
    cVar1 = *param_3;
  }
  else {
    if (param_3 == (char *)0x0) goto code_r0x009a52fc;
    func_0x008f5234(&uStack_70);
    uStack_4c = 9;
    uStack_68 = uStack_68 | uRam009a5478;
    if (iStack_34 == 0) {
      iVar5 = func_0x01843798(0x38);
      func_0x008b8258();
      iStack_34 = iVar5;
    }
    iVar5 = iStack_34;
    *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 1;
    piVar3 = *(int **)(iStack_34 + 0x10);
    if (piVar3 == (int *)**(int **)(iVar7 + iRam009a547c)) {
      piVar3 = (int *)func_0x01843798(4);
      *piVar3 = *(int *)(iVar7 + iRam009a5480) + 0xc;
      *(int **)(iVar5 + 0x10) = piVar3;
    }
    uVar2 = func_0x00642430(param_3);
    func_0x0187157c(piVar3,param_3,uVar2);
    uStack_68 = uStack_68 | 0x1000;
    if (iStack_34 == 0) {
      iVar5 = func_0x01843798(0x38);
      func_0x008b8258();
      iStack_34 = iVar5;
    }
    *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x10;
    *(undefined4 *)(iStack_34 + 0x20) = 2;
    uStack_68 = uStack_68 | 0x1000;
    if (iStack_34 == 0) {
      iVar5 = func_0x01843798(0x38);
      func_0x008b8258();
      iStack_34 = iVar5;
    }
    iVar5 = iStack_34;
    iVar9 = *(int *)(iStack_34 + 0x30);
    *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x40;
    if (iVar9 == 0) {
      iVar9 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar5 + 0x30) = iVar9;
    }
    *(undefined4 *)(iVar9 + 0x10) = *param_2;
    *(uint *)(iVar9 + 8) = *(uint *)(iVar9 + 8) | 1;
    uStack_68 = uStack_68 | 0x1000;
    if (iStack_34 == 0) {
      iVar5 = func_0x01843798(0x38);
      func_0x008b8258();
      iStack_34 = iVar5;
    }
    iVar5 = iStack_34;
    iVar9 = *(int *)(iStack_34 + 0x30);
    *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x40;
    if (iVar9 == 0) {
      iVar9 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar5 + 0x30) = iVar9;
    }
    *(undefined4 *)(iVar9 + 0x14) = param_2[1];
    *(uint *)(iVar9 + 8) = *(uint *)(iVar9 + 8) | 2;
    uStack_68 = uStack_68 | 0x1000;
    if (iStack_34 == 0) {
      iVar5 = func_0x01843798(0x38);
      func_0x008b8258();
      iStack_34 = iVar5;
    }
    iVar5 = iStack_34;
    iVar9 = *(int *)(iStack_34 + 0x30);
    *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x40;
    if (iVar9 == 0) {
      iVar9 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar5 + 0x30) = iVar9;
    }
    *(undefined4 *)(iVar9 + 0x18) = param_2[2];
    *(uint *)(iVar9 + 8) = *(uint *)(iVar9 + 8) | 4;
    iVar5 = (**(code **)(*(int *)*param_1 + 8))();
    if (iVar5 == 0) {
      uVar2 = func_0x00846d38();
      func_0x008497e8(uVar2,uRam009a5484,&uStack_70,0,1,3);
    }
    else {
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,0x1780,&uStack_70,0,3,1);
    }
    func_0x008f5324(&uStack_70);
    cVar1 = *param_3;
  }
  if (cVar1 != '\0') {
    uStack_70 = *param_2;
    uStack_6c = param_2[1];
    uStack_68 = param_2[2];
    func_0x018722e4(aiStack_64,param_3,auStack_74);
    piVar3 = (int *)func_0x009a1c7c(param_1 + 0x16,&uStack_70);
    if (param_1 + 0x17 == piVar3) {
      iStack_7c = *(int *)(iVar7 + iRam009a5480);
    }
    else {
      if ((int *)piVar3[8] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[8] + 4))();
      }
      piVar3[8] = 0;
      iVar5 = func_0x0185eda4(piVar3,param_1 + 0x17);
      iStack_7c = *(int *)(iVar7 + iRam009a5480);
      iVar7 = *(int *)(iVar5 + 0x1c) + -0xc;
      if ((iVar7 != iStack_7c) &&
         (iVar9 = func_0x018858cc(*(int *)(iVar5 + 0x1c) + -4,0xffffffff), iVar9 < 1)) {
        func_0x01871148(iVar7,auStack_74);
      }
      func_0x018414b4(iVar5);
      param_1[0x1b] = param_1[0x1b] + -1;
    }
    if (aiStack_64[0] + -0xc == iStack_7c) {
      return;
    }
    iVar7 = func_0x018858cc(aiStack_64[0] + -4,0xffffffff);
    if (iVar7 < 1) {
      func_0x01871148(aiStack_64[0] + -0xc,auStack_74);
      return;
    }
    return;
  }
code_r0x009a52fc:
  piVar3 = param_1 + 0x17;
  if (piVar3 != (int *)param_1[0x19]) {
    iVar7 = *(int *)(iVar7 + iRam009a5480);
    piVar8 = (int *)param_1[0x19];
    while( true ) {
      if ((int *)piVar8[8] != (int *)0x0) {
        (**(code **)(*(int *)piVar8[8] + 4))();
      }
      piVar8[8] = 0;
      piVar4 = (int *)func_0x0185ead8(piVar8);
      iVar5 = func_0x0185eda4(piVar8,piVar3);
      iVar9 = *(int *)(iVar5 + 0x1c) + -0xc;
      if ((iVar9 != iVar7) &&
         (iVar6 = func_0x018858cc(*(int *)(iVar5 + 0x1c) + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iVar9,&uStack_70);
      }
      func_0x018414b4(iVar5);
      param_1[0x1b] = param_1[0x1b] + -1;
      if (piVar3 == piVar4) break;
      piVar8 = piVar4;
    }
  }
  return;
}





static void auto_009a1660(int param_1){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  func_0x009a14f0();
  piVar8 = *(int **)(param_1 + 8);
  piVar5 = *(int **)(param_1 + 0xc);
  while (piVar8 != piVar5) {
    piVar1 = (int *)*piVar8;
    if (piVar1 != (int *)0x0) {
      if ((char)piVar1[1] == '\0') {
        piVar8 = piVar8 + 1;
        (**(code **)(*piVar1 + 8))();
        piVar5 = *(int **)(param_1 + 0xc);
      }
      else {
        (**(code **)(*piVar1 + 4))();
        piVar5 = *(int **)(param_1 + 0xc);
        if ((piVar8 + 1 == piVar5) || ((intptr_t)piVar5 - (intptr_t)(piVar8 + 1) >> 2 == 0)) {
          piVar5 = piVar5 + -1;
          *(int **)(param_1 + 0xc) = piVar5;
        }
        else {
          FUN_006424e4(piVar8);
          piVar5 = (int *)(*(int *)(param_1 + 0xc) + -4);
          *(int **)(param_1 + 0xc) = piVar5;
        }
      }
    }
  }
  puVar6 = *(undefined4 **)(param_1 + 0x18);
  for (puVar10 = *(undefined4 **)(param_1 + 0x14); puVar10 != puVar6; puVar10 = puVar10 + 1) {
    while( true ) {
      puVar9 = (undefined4 *)*puVar10;
      if (*(int *)(param_1 + 4) < (intptr_t)puVar9[1]) break;
      iVar7 = **(int **)(iRam009a17a4 + 0x9a16a2);
      if (iVar7 != 0) {
        uVar2 = func_0x01885094(puVar9[3]);
        uVar3 = func_0x01885094(puVar9[4]);
        uStack_2c = func_0x01885094(puVar9[2]);
        uStack_28 = uVar2;
        uStack_24 = uVar3;
        func_0x00e9a978(iVar7,puVar9,&uStack_2c,puVar9[5],puVar9[6],puVar9[7],puVar9[8]);
      }
      FUN_00ea7180(*puVar9);
      func_0x018414b4(puVar9);
      puVar6 = *(undefined4 **)(param_1 + 0x18);
      if ((puVar10 + 1 != puVar6) && ((intptr_t)puVar6 - (intptr_t)(puVar10 + 1) >> 2 != 0)) {
        FUN_006424e4(puVar10);
        puVar6 = *(undefined4 **)(param_1 + 0x18);
      }
      puVar6 = puVar6 + -1;
      *(undefined4 **)(param_1 + 0x18) = puVar6;
      if (puVar10 == puVar6) goto code_r0x009a170c;
    }
  }
code_r0x009a170c:
  iVar7 = *(int *)(param_1 + 0x48);
  while (iVar7 != param_1 + 0x40) {
    piVar5 = *(int **)(iVar7 + 0x1c);
    if (piVar5 != (int *)0x0) {
      if ((char)piVar5[1] == '\0') {
        (**(code **)(*piVar5 + 8))();
        iVar7 = func_0x0185ead8(iVar7);
      }
      else {
        (**(code **)(*piVar5 + 4))();
        iVar4 = func_0x0185ead8(iVar7);
        func_0x0185eda4(iVar7,param_1 + 0x40);
        func_0x018414b4();
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
        iVar7 = iVar4;
      }
    }
  }
  return;
}





static void auto_009a1860(int param_1, undefined4 param_2){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xc);
  uVar6 = 0;
  if (iVar4 - iVar5 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar5 + uVar6 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
        iVar5 = *(int *)(param_1 + 8);
        iVar4 = *(int *)(param_1 + 0xc);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uintptr_t)(iVar4 - iVar5 >> 2));
  }
  iVar4 = **(int **)(iRam009a1928 + 0x9a18a0);
  if (iVar4 != 0) {
    uVar2 = func_0x01885094(*(undefined4 *)(iVar4 + 0x2c));
    uVar3 = func_0x01885094(*(undefined4 *)(iVar4 + 0x30));
    uStack_38 = func_0x01885094(*(undefined4 *)(iVar4 + 0x28));
    uStack_2c = 0;
    uStack_24 = 0;
    uStack_28 = 0x3f800000;
    piVar1 = (int *)**(int **)(iRam009a192c + 0x9a18d8);
    uStack_34 = uVar2;
    uStack_30 = uVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x3c))(piVar1,&uStack_38,0,iVar4 + 0x34,&uStack_2c);
    }
    uVar2 = func_0x01884efc(param_2,*(undefined4 *)(param_1 + 0x54));
    iVar4 = func_0x0188550c(uVar2,0x3f800000);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x54) = uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x54) = 0;
      if (*(int *)(param_1 + 0x6c) != 0) {
        FUN_009a17a8(param_1);
      }
    }
  }
  return;
}





static undefined4 auto_009a2b34(int *param_1, int param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_68 [8];
  uint uStack_60;
  int iStack_48;
  undefined4 uStack_44;
  
  uVar2 = func_0x01843798(0x24);
  func_0x00e1ac34(uVar2,*param_1,param_2,param_3,param_4,param_5,param_6);
  func_0x009a1198(param_1,uVar2);
  if ((param_2 == 0) && (iVar3 = (**(code **)(*(int *)*param_1 + 8))(), iVar3 == 0)) {
    func_0x008f5234(auStack_68);
    uStack_44 = 4;
    uStack_60 = uStack_60 | 0x21;
    if (iStack_48 == 0) {
      iVar3 = func_0x01843798(0x24);
      func_0x008b8fa4();
      iStack_48 = iVar3;
    }
    *(uint *)(iStack_48 + 8) = *(uint *)(iStack_48 + 8) | 1;
    *(undefined4 *)(iStack_48 + 0x10) = param_4;
    uStack_60 = uStack_60 | 0x20;
    if (iStack_48 == 0) {
      iVar3 = func_0x01843798(0x24);
      func_0x008b8fa4();
      iStack_48 = iVar3;
    }
    *(uint *)(iStack_48 + 8) = *(uint *)(iStack_48 + 8) | 2;
    *(undefined4 *)(iStack_48 + 0x14) = 0;
    uStack_60 = uStack_60 | 0x20;
    if (iStack_48 == 0) {
      iVar3 = func_0x01843798(0x24);
      func_0x008b8fa4();
      iStack_48 = iVar3;
    }
    *(uint *)(iStack_48 + 8) = *(uint *)(iStack_48 + 8) | 4;
    *(undefined4 *)(iStack_48 + 0x1c) = param_5;
    uStack_60 = uStack_60 | 0x20;
    if (iStack_48 == 0) {
      iVar3 = func_0x01843798(0x24);
      func_0x008b8fa4();
      iStack_48 = iVar3;
    }
    iVar3 = iStack_48;
    iVar4 = *(int *)(iStack_48 + 0x18);
    *(uint *)(iStack_48 + 8) = *(uint *)(iStack_48 + 8) | 8;
    if (iVar4 == 0) {
      iVar4 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar3 + 0x18) = iVar4;
    }
    *(undefined4 *)(iVar4 + 0x10) = *param_3;
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 1;
    uStack_60 = uStack_60 | 0x20;
    if (iStack_48 == 0) {
      iVar3 = func_0x01843798(0x24);
      func_0x008b8fa4();
      iStack_48 = iVar3;
    }
    iVar3 = iStack_48;
    iVar4 = *(int *)(iStack_48 + 0x18);
    *(uint *)(iStack_48 + 8) = *(uint *)(iStack_48 + 8) | 8;
    if (iVar4 == 0) {
      iVar4 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar3 + 0x18) = iVar4;
    }
    *(undefined4 *)(iVar4 + 0x14) = param_3[1];
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 2;
    uStack_60 = uStack_60 | 0x20;
    if (iStack_48 == 0) {
      iVar3 = func_0x01843798(0x24);
      func_0x008b8fa4();
      iStack_48 = iVar3;
    }
    iVar3 = iStack_48;
    iVar4 = *(int *)(iStack_48 + 0x18);
    *(uint *)(iStack_48 + 8) = *(uint *)(iStack_48 + 8) | 8;
    if (iVar4 == 0) {
      iVar4 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar3 + 0x18) = iVar4;
    }
    *(undefined4 *)(iVar4 + 0x18) = param_3[2];
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 4;
    uStack_60 = uStack_60 | 0x20;
    if (iStack_48 == 0) {
      iVar3 = func_0x01843798(0x24);
      func_0x008b8fa4();
      iStack_48 = iVar3;
    }
    uVar1 = uRam009a2db4;
    *(uint *)(iStack_48 + 8) = *(uint *)(iStack_48 + 8) | 0x10;
    *(undefined4 *)(iStack_48 + 0x20) = param_6;
    FUN_00a8c7b8(*(undefined4 *)(*param_1 + 0x5b8),uVar1,auStack_68,param_3,0x640,1,1);
    func_0x008f5324(auStack_68);
  }
  return uVar2;
}





static undefined4 auto_009a33fc(int *param_1, int param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, char param_8, int param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [8];
  uint uStack_68;
  int iStack_60;
  int iStack_4c;
  undefined4 uStack_48;
  
  piVar6 = *(int **)(iRam009a3768 + 0x9a3412);
  iVar5 = *piVar6;
  if ((iVar5 != 0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) {
    if (*(code **)(*piVar1 + 0xac) == *(code **)(iRam009a376c + 0x9a3434)) {
      uVar4 = (uintptr_t)*(ushort *)(piVar1 + 0x25);
    }
    else {
      uVar4 = (**(code **)(*piVar1 + 0xac))();
      iVar5 = *piVar6;
    }
    if (*(ushort *)(iVar5 + 0x24) == uVar4) {
      uVar7 = func_0x01843798(0x24);
      func_0x009a6db0(uVar7,*param_1,param_3,param_4,param_5,param_9,param_10,param_11,param_12);
      iVar5 = func_0x018854d0(param_6,0);
      if ((iVar5 == 0) || (iVar5 = func_0x018854d0(param_7,0), iVar5 == 0)) {
        func_0x009a6f5c(uVar7,param_6,param_7,0);
        if (0 < param_2) goto code_r0x009a34a8;
code_r0x009a3686:
        uVar2 = 0x3f800000;
        param_2 = 1;
      }
      else {
        if (param_2 < 1) goto code_r0x009a3686;
code_r0x009a34a8:
        if (param_2 < 0x3e9) {
          uVar2 = func_0x01885094(param_2);
        }
        else {
          param_2 = 1000;
          uVar2 = uRam009a3770;
        }
      }
      func_0x009a7014(uVar7,uVar2);
      func_0x009a1198(param_1,uVar7);
      goto joined_r0x009a34c8;
    }
  }
  uVar7 = 0;
joined_r0x009a34c8:
  if ((param_8 != '\0') && (iStack_4c = (**(code **)(*(int *)*param_1 + 8))(), iStack_4c == 0)) {
    func_0x008f5234(auStack_70);
    uStack_68 = uStack_68 | 3;
    if (iStack_60 == 0) {
      iVar5 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar5;
    }
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 2;
    *(undefined4 *)(iStack_60 + 0x14) = param_5;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar5 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar5;
    }
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 8;
    *(undefined4 *)(iStack_60 + 0x1c) = param_6;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar5 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar5;
    }
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 0x10;
    *(undefined4 *)(iStack_60 + 0x20) = param_7;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar5 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar5;
    }
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 4;
    *(undefined4 *)(iStack_60 + 0x18) = param_11;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar5 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar5;
    }
    iVar5 = iStack_60;
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 1;
    piVar6 = *(int **)(iStack_60 + 0x10);
    if (piVar6 == (int *)**(int **)(iRam009a3774 + 0x9a357a)) {
      piVar6 = (int *)func_0x01843798(4);
      *piVar6 = *(int *)(iRam009a377c + 0x9a36a8) + 0xc;
      *(int **)(iVar5 + 0x10) = piVar6;
    }
    uVar2 = func_0x00642430(param_3);
    func_0x0187157c(piVar6,param_3,uVar2);
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar5 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar5;
    }
    iVar5 = iStack_60;
    iVar3 = *(int *)(iStack_60 + 0x24);
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 0x20;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar5 + 0x24) = iVar3;
    }
    *(undefined4 *)(iVar3 + 0x10) = *param_4;
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 1;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar5 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar5;
    }
    iVar5 = iStack_60;
    iVar3 = *(int *)(iStack_60 + 0x24);
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 0x20;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar5 + 0x24) = iVar3;
    }
    *(undefined4 *)(iVar3 + 0x14) = param_4[1];
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 2;
    uStack_68 = uStack_68 | 2;
    if (iStack_60 == 0) {
      iVar5 = func_0x01843798(0x28);
      func_0x008b7690();
      iStack_60 = iVar5;
    }
    iVar5 = iStack_60;
    iVar3 = *(int *)(iStack_60 + 0x24);
    *(uint *)(iStack_60 + 8) = *(uint *)(iStack_60 + 8) | 0x20;
    if (iVar3 == 0) {
      iVar3 = func_0x01843798(0x1c);
      func_0x008b0598();
      *(int *)(iVar5 + 0x24) = iVar3;
    }
    *(undefined4 *)(iVar3 + 0x18) = param_4[2];
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 4;
    uStack_68 = uStack_68 | 0x400;
    uStack_48 = func_0x01885094(param_2);
    if (param_9 == 0) {
      param_9 = 8000;
    }
    else {
      param_9 = param_9 * 100;
    }
    FUN_00a8c7b8(*(undefined4 *)(*param_1 + 0x5b8),uRam009a3778,auStack_70,param_4,param_9,1,1);
    func_0x008f5324(auStack_70);
  }
  return uVar7;
}





static void auto_009a1f38(){
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam009a1fb8 + 0x9a1f4c;
  for (iVar4 = *(int *)(iRam009a1fb8 + 0x9a1f54); iVar4 != iVar1; iVar4 = func_0x0185ead8(iVar4)) {
    puVar3 = *(undefined4 **)(iVar4 + 0x14);
    if (puVar3 != (undefined4 *)0x0) {
      puVar2 = puVar3 + 8;
      do {
        puVar2 = puVar2 + -1;
        FUN_00ea7180(*puVar2);
      } while (puVar3 != puVar2);
      func_0x018414b4(puVar3);
      *(undefined4 *)(iVar4 + 0x14) = 0;
    }
  }
  iVar5 = iRam009a1fbc + 0x9a1f82;
  iVar4 = *(int *)(iRam009a1fbc + 0x9a1f8a);
  iVar1 = iRam009a1fc0;
  while (iRam009a1fc0 = iVar1, iVar4 != 0) {
    func_0x009a1f14(iVar5,*(undefined4 *)(iVar4 + 0xc));
    iVar1 = *(int *)(iVar4 + 8);
    FUN_00ea7180(*(undefined4 *)(iVar4 + 0x10));
    func_0x018414b4(iVar4);
    iVar4 = iVar1;
    iVar1 = iRam009a1fc0;
  }
  *(int *)(iVar1 + 0x9a1fb4) = iVar1 + 0x9a1fac;
  *(undefined4 *)(iVar1 + 0x9a1fb0) = 0;
  *(int *)(iVar1 + 0x9a1fb8) = iVar1 + 0x9a1fac;
  *(undefined4 *)(iVar1 + 0x9a1fbc) = 0;
  return;
}




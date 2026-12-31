/* class: NavigationPath */
#include "gen/game/NavigationPath.h"
#include "gen/game/LivingLocoMotion.h"
#include "gen/game/ClientActor.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"

#include "stubs.h"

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
static void auto_009960e4(int *param_1 = 0);
static uintptr_t iRam00996310 = 0;
static uintptr_t iRam00996314 = 0;
static uintptr_t iRam0099631c = 0;
static uintptr_t uRam00996318 = 0;
static uintptr_t uRam00996320 = 0;
static uintptr_t unaff_r10 = 0;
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
static void auto_00994a50(int *param_1 = 0);
extern "C" int func_0x009dfb5c(...);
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
static void auto_00995958(int *param_1 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00995080(...);
extern "C" int func_0x0099543c(...);
extern "C" int func_0x00d4f0c0(...);
extern "C" int func_0x00da2318(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int FUN_00995468(...);
static uintptr_t iRam00995be0 = 0;
static uintptr_t iRam00995be4 = 0;
static uintptr_t iRam00995be8 = 0;
static uintptr_t iRam00995bec = 0;
static uintptr_t iRam00995bf0 = 0;
static uintptr_t iRam00995bf4 = 0;
static uintptr_t iRam00995bf8 = 0;
static uintptr_t iRam00995bfc = 0;
static uintptr_t iRam00995c00 = 0;
static uintptr_t iRam00995c04 = 0;
static uintptr_t iRam00995c08 = 0;
static uintptr_t iRam00995c0c = 0;
static uintptr_t iRam00995f68 = 0;
static uintptr_t iRam00995f6c = 0;
static uintptr_t iRam00995f70 = 0;
static uintptr_t iRam00995f74 = 0;
static uintptr_t iRam00995f78 = 0;
static uintptr_t iRam00995f7c = 0;
static uintptr_t iRam00995f80 = 0;
static uintptr_t iRam00995f84 = 0;
static uintptr_t iRam00995f88 = 0;
static uintptr_t iRam00995f94 = 0;
static uintptr_t iRam00995f98 = 0;
static uintptr_t iRam00995f9c = 0;
static uintptr_t iRam009960d8 = 0;
static uintptr_t iRam009960dc = 0;
static uintptr_t iRam009960e0 = 0;
static uintptr_t uRam00995f8c = 0;
static uintptr_t uRam00995f90 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00995468(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00994a04(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x009a6f5c(...);
extern "C" int func_0x009a6f98(...);
extern "C" int func_0x009a7058(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00995810 = 0;
static uintptr_t iRam00995814 = 0;
static uintptr_t iRam00995824 = 0;
static uintptr_t iRam00995828 = 0;
static uintptr_t iRam00995954 = 0;
static uintptr_t uRam00995818 = 0;
static uintptr_t uRam0099581c = 0;
static uintptr_t uRam00995820 = 0;
static uintptr_t uRam00995950 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009963a4(int *param_1 = 0);
extern "C" int func_0x006a0bb8(...);
extern "C" int func_0x006a0bd4(...);
extern "C" int func_0x006a0e68(...);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x008873c4(...);
extern "C" int func_0x0088741c(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00942c98(...);
extern "C" int func_0x00994660(...);
extern "C" int func_0x00995414(...);
extern "C" int func_0x00995958(...);
extern "C" int func_0x009a6fe0(...);
extern "C" int func_0x009a703c(...);
extern "C" int func_0x009a7048(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00e1a858(...);
extern "C" int func_0x00fc8c0c(...);
extern "C" int func_0x00fca68c(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_00995364(...);
static uintptr_t iRam00996630 = 0;
static uintptr_t iRam00996634 = 0;
static uintptr_t iRam00996638 = 0;
static uintptr_t iRam00996640 = 0;
static uintptr_t iRam00996644 = 0;
static uintptr_t iRam00996648 = 0;
static uintptr_t uRam0099663c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00995364(int *param_1 = 0);
extern "C" int func_0x009a1284(...);
static uintptr_t iRam0099540c = 0;
static uintptr_t iRam00995410 = 0;

NavigationPath::NavigationPath()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
}

NavigationPath::NavigationPath(ClientActor* a1)
{
}

NavigationPath::~NavigationPath()
{
}

void NavigationPath::ChangelinePathTips(int arg0)
{
  auto_00995468((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- canNavigate @ 00994660 ----
char NavigationPath::canNavigate()
{
  /* +0x00 是 Actor 的 32 位指针槽; +0x38/+0x3c 是两台坐骑槽, 有坐骑时改用坐骑判定.
   * 判据链与原库一致: 移动组件 +0xa8 及其 +0xa8 标志 -> +0xa2 -> 水中/岩浆 -> +0xcc, 兜底 +0x8b. */
  ClientActor *const actor = reinterpret_cast<ClientActor *>((uintptr_t)f0000_ptr);
  if (actor == 0) {
    return 0;
  }
  if ((*thAt<0x38, uint32_t>(actor) != 0) || (*thAt<0x3c, uint32_t>(actor) != 0)) {
    ClientActor *const rider = reinterpret_cast<ClientActor *>((uintptr_t)actor->getRidingActor());
    if (rider == 0) {
      return 0;
    }
    uint32_t const rideMotion = *thAt<0xa8, uint32_t>(rider);
    if ((rideMotion == 0) || (*thAt<0xa8, uint8_t>((void *)(uintptr_t)rideMotion) == 0)) {
      if (*thAt<0xa2, uint8_t>(rider) == 0) {
        return 0;
      }
      uint32_t const wet = rider->isInWater();
      if ((wet == 0) && (rider->handleLavaMovement() == 0)) {
        return 0;
      }
    }
    return static_cast<char>(*thAt<0xcc, uint8_t>(rider));
  }
  uint32_t const selfMotion = *thAt<0xa8, uint32_t>(actor);
  if ((selfMotion == 0) || (*thAt<0xa8, uint8_t>((void *)(uintptr_t)selfMotion) == 0)) {
    if (*thAt<0xa2, uint8_t>(actor) == 0) {
      goto LAB_00994688;
    }
    if (actor->isInWater() == 0) {
      /* 原库此处重新取一次 +0x00 的 Actor 槽再判岩浆; 槽在本函数内未被改写, 仍是同一对象. */
      if (actor->handleLavaMovement() == 0) {
        goto LAB_00994688;
      }
    }
  }
  if (*thAt<0xcc, uint8_t>(actor) != 0) {
    return static_cast<char>(*thAt<0xcc, uint8_t>(actor));
  }
LAB_00994688:
  return static_cast<char>(*thAt<0x8b, uint8_t>(actor));
}

void NavigationPath::clearMoveForward()
{
  /* 所属 Actor 的 +0xa8 是移动组件; 有组件才把前进分量清零. */
  void *const actor = (void *)(uintptr_t)f0000_ptr;
  if (actor == 0) {
    return;
  }
  uint32_t const loco = *thAt<0xa8, uint32_t>(actor);
  if (loco == 0) {
    return;
  }
  LivingLocoMotion *const motion = (LivingLocoMotion *)(uintptr_t)loco;
  motion->setMoveForward(0.0f);
  return;
}

void NavigationPath::clearParticleEffect()
{
  auto_00995364((int *)((uintptr_t)this));
}

// ---- clearPathEntity @ 0099543c ----
void NavigationPath::clearPathEntity()
{
  (*thAtRaw<0x10, uint8_t>(this)) = 0;
  clearParticleEffect();
  return;
}

NavigationPath_PosV12 NavigationPath::getActorPosition()
{
  NavigationPath_PosV12 ret = {};
  return ret;
}

// ---- getPath @ 00994d34 ----
undefined4 NavigationPath::getPath()
{
  // +0x10 是路径有效标志, 有效时返回 +0x0c 的路径指针.
  if ((*(uint8_t *)((char *)this + 0x10)) == 0) {
    return 0;
  }
  return (*(uint32_t *)((char *)this + 0x0c));
}

// ---- getPathLeft @ 00995448
int NavigationPath::getPathLeft()
{
  if (noPath() != 0) {
    return 0;
  }
  uint32_t const path = *thAtRaw<0xc, uint32_t>(this);
  if (path == 0) {
    return 0;
  }
  return (int)(*(uint32_t *)(uintptr_t)(path + 0x10) - *(uint32_t *)(uintptr_t)(path + 0xc));
}

undefined4 NavigationPath::getPathSearchRange()
{
  return (undefined4)0;
}

undefined4 NavigationPath::getPathTo(ClientActor*, WCoord const&, int, bool, bool, bool, bool, bool, int)
{
  return (undefined4)0;
}

undefined4 * NavigationPath::getPathTo(int a1, int a2, int a3, int a4, int a5)
{
  /* 原库先判能否寻路; 能则把 (a1, a2, a3) 组成 WCoord, 范围 -1 时取默认搜索范围,
     再从 +0x0 的宿主取五个标志位, 交给另一重载寻路. */
  if (canNavigate() == 0) {
    return (undefined4 *)0;
  }
  int range = a4;
  if (range == -1) {
    range = static_cast<int>(getPathSearchRange());
  }
  const uintptr_t actor = f0000_ptr;
  int pos[3] = {a1, a2, a3};
  const undefined4 result = getPathTo(
      reinterpret_cast<ClientActor *>(actor),
      *reinterpret_cast<WCoord const *>(pos),
      range,
      *reinterpret_cast<const unsigned char *>(actor + 0xa3) != 0,
      *reinterpret_cast<const unsigned char *>(actor + 0xa4) != 0,
      *reinterpret_cast<const unsigned char *>(actor + 0xa1) != 0,
      *reinterpret_cast<const unsigned char *>(actor + 0xa0) != 0,
      *reinterpret_cast<const unsigned char *>(actor + 0xa2) != 0,
      a5);
  return reinterpret_cast<undefined4 *>(static_cast<uintptr_t>(result));
}

int NavigationPath::getPathableYPos()
{
  return (int)0;
}

int NavigationPath::isDirectPathBetweenPoints(WCoord const&, WCoord const&, WCoord const&)
{
  return (int)0;
}

undefined4 NavigationPath::isPositionClear(WCoord const&, WCoord const&, WCoord const&, float, float)
{
  return (undefined4)0;
}

int NavigationPath::isSafeToStandAt(WCoord const&, WCoord const&, WCoord const&, float, float)
{
  return (int)0;
}

// ---- noPath @ 00995414 ----
uint NavigationPath::noPath()
{
  uint result = 1;
  if (*thAtRaw<0x10, uint8_t>(this) != 0) {
    uintptr_t path = (uintptr_t)f000c_ptr;
    if (path == 0) {
      result = 0;
    }
  }
  return result;
}

void NavigationPath::pathFollow()
{
  auto_00995958((int *)((uintptr_t)this));
}

void NavigationPath::removeSunnyPath()
{
  auto_00994a50((int *)((uintptr_t)this));
}

undefined4 NavigationPath::setPath(PathEntity*, float)
{
  return (undefined4)0;
}

void NavigationPath::showParticleEffect()
{
  auto_009960e4((int *)((uintptr_t)this));
}

void NavigationPath::tick()
{
  auto_009963a4((int *)((uintptr_t)this));
}

void NavigationPath::tryMoveTo(ClientActor*, float, int, int)
{
}

int NavigationPath::tryMoveTo(int a1, int a2, int a3, float a4, int a5, int a6, bool a7)
{
  /* 原库先经 +0x0 的对象虚表槽 0xc8 判可行动, 不可行返回 0; 可行则寻路并设路径. */
  const uintptr_t obj = f0000_ptr;
  if (obj == 0) {
    return 0;
  }
  const int ok = reinterpret_cast<int (*)(void *)>(
      *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(obj) + 0xc8))(reinterpret_cast<void *>(obj));
  if (ok == 0) {
    return 0;
  }
  undefined4 *path = getPathTo(a1, a2, a3, a5, a6);
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x28) = a7 ? 1 : 0;
  clearParticleEffect();
  const int result = setPath(reinterpret_cast<PathEntity *>(path), a4);
  if (result == 0) {
    *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  } else {
    f0038_u32 = 0;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f000c_ptr) + 0xc) = 0;
    showParticleEffect();
  }
  return result;
}

static_assert(sizeof(NavigationPath_layout32) == 324, "sizeof mismatch for NavigationPath");
static_assert(offsetof(NavigationPath_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(NavigationPath_layout32, f003c_u32) == 60, "offset mismatch");


static void auto_00995364(int *param_1){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (((param_1[0xc] - param_1[0xb] >> 2) * -0x55555555 != 0) &&
     (piVar2 = *(int **)(*param_1 + 0x90), piVar2 != (int *)0x0)) {
    if (*(code **)(*piVar2 + 0x20) == *(code **)(iRam0099540c + 0x9953a0)) {
      iVar4 = piVar2[0x16a];
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2);
    }
    if (iVar4 != 0) {
      iVar1 = param_1[0xb];
      if (0xb < param_1[0xc] - iVar1) {
        iVar3 = 0;
        iVar5 = iRam00995410 + 0x9953c4;
        do {
          iVar1 = func_0x009a1284(iVar4,iVar1 + iVar3 * 0xc,iVar5);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 4) = 1;
          }
          iVar1 = param_1[0xb];
          iVar3 = iVar3 + 1;
        } while (iVar3 < (param_1[0xc] - iVar1 >> 2) * -0x55555555);
      }
      param_1[0xc] = iVar1;
    }
  }
  return;
}





static void auto_009963a4(int *param_1){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_48 [12];
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_2c;
  
  iVar9 = iRam00996630 + 0x9963ba;
  if (*param_1 != 0) {
    param_1[5] = param_1[5] + 1;
    iVar10 = *(int *)(*param_1 + 0xa8);
    if (iVar10 != 0) {
      func_0x006a0bd4(iVar10);
      if ((*(char *)(iVar10 + 0xa9) == '\0') &&
         (*(int *)(*param_1 + 0x40) == 0 && *(int *)(*param_1 + 0x44) == 0)) {
        *(undefined1 *)(iVar10 + 5) = 0;
      }
      iVar1 = func_0x00995414(param_1);
      if (iVar1 == 0) {
        iVar1 = func_0x00994660(param_1);
        if (iVar1 != 0) {
          func_0x00995958(param_1);
        }
        if (param_1[3] != 0) {
          iVar1 = func_0x00995414(param_1);
          if (iVar1 == 0) {
            func_0x00e1a858(auStack_48,param_1[3],*param_1,*(undefined4 *)(param_1[3] + 0xc));
            piVar3 = (int *)param_1[3];
            if ((piVar3[3] < piVar3[1] - *piVar3 >> 4) &&
               (piVar3 = (int *)(*piVar3 + piVar3[3] * 0x10), (char)piVar3[3] != '\0')) {
              iStack_38 = piVar3[1] * 100;
              uStack_34 = piVar3[2] * 100 + 0x32;
              iStack_3c = *piVar3 * 100 + 0x32;
              func_0x006a0e68(iVar10);
            }
            else {
              func_0x006a0bb8(iVar10,auStack_48,param_1[1]);
            }
            if ((param_1[0xc] - param_1[0xb] >> 2) * -0x55555555 != 0) {
              piVar3 = *(int **)(*param_1 + 0x90);
              if (piVar3 == (int *)0x0) {
                return;
              }
              if (*(code **)(*piVar3 + 0x20) == *(code **)(iVar9 + iRam00996644)) {
                iVar10 = piVar3[0x16a];
              }
              else {
                iVar10 = (**(code **)(*piVar3 + 0x20))();
              }
              if (iVar10 == 0) {
                return;
              }
              piVar3 = (int *)func_0x00d4fd6c(*param_1);
              iVar6 = *piVar3;
              iVar11 = 0;
              iVar7 = piVar3[2];
              iStack_3c = 0;
              iStack_38 = 0;
              uStack_34 = 0;
              iVar1 = param_1[0xb];
              if (0xb < param_1[0xc] - iVar1) {
                iVar8 = iRam00996648 + 0x99656c;
                do {
                  iVar1 = func_0x009a1284(iVar10,iVar1 + iVar11 * 0xc,iVar8);
                  if ((((iVar1 != 0) && (iVar4 = func_0x009a7048(), iVar4 != 0)) &&
                      (iVar4 = func_0x009a6fe0(iVar1,&iStack_3c), iVar4 != 0)) &&
                     ((uVar5 = iVar6 - iStack_3c >> 0x1f,
                      (intptr_t)((iVar6 - iStack_3c) + uVar5 ^ uVar5) < 0x97 &&
                      (uVar5 = (intptr_t)(iVar7 - uStack_34) >> 0x1f,
                      (intptr_t)((iVar7 - uStack_34) + uVar5 ^ uVar5) < 0x96)))) {
                    func_0x009a703c(iVar1,0);
                  }
                  iVar1 = param_1[0xb];
                  iVar11 = iVar11 + 1;
                } while (iVar11 < (param_1[0xc] - iVar1 >> 2) * -0x55555555);
              }
            }
          }
          if (*(int *)(param_1[3] + 0x10) <= *(int *)(param_1[3] + 0xc)) {
            FUN_00995364(param_1);
            if (((*param_1 != 0) &&
                (iVar10 = func_0x018414c4(*param_1,*(undefined4 *)(iVar9 + iRam00996634),
                                          *(undefined4 *)(iVar9 + iRam00996638),0), iVar10 != 0)) &&
               (iVar1 = func_0x00942c98(), iVar1 == 0)) {
              func_0x008873c4(&iStack_3c);
              uStack_2c = func_0x0093eff8(iVar10);
              uStack_34 = uStack_34 | 1;
              uVar2 = func_0x00846d38();
              func_0x00849434(uVar2,uRam0099663c,&iStack_3c,0,3,1);
              func_0x0088741c(&iStack_3c);
            }
            piVar3 = (int *)func_0x00fc8c0c();
            iVar10 = (**(code **)(*piVar3 + 8))();
            if ((iVar10 != 0) && (*(char *)(*param_1 + 0x144) != '\0')) {
              func_0x018414c4(*param_1,*(undefined4 *)(iVar9 + iRam00996634),
                              *(undefined4 *)(iVar9 + iRam00996640),0);
              func_0x00fca68c();
            }
          }
        }
      }
    }
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x009958b4) */
/* WARNING: Removing unreachable block (ram,0x00995498) */

static void auto_00995468(int *param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int iVar14;
  undefined4 *puVar15;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((((((char)param_1[10] != '\0') && (*param_1 != 0)) && (param_2 < *(int *)(param_1[3] + 0x10)))
      && ((2 < param_2 && (param_1[0xe] != param_2)))) &&
     (piVar9 = *(int **)(*param_1 + 0x90), piVar9 != (int *)0x0)) {
    if (*(code **)(*piVar9 + 0x20) == *(code **)(iRam00995810 + 0x9954c8)) {
      iVar7 = piVar9[0x16a];
    }
    else {
      iVar7 = (**(code **)(*piVar9 + 0x20))(piVar9);
    }
    if (iVar7 != 0) {
      iVar8 = param_1[0xb];
      uStack_48 = 0;
      uStack_44 = 0;
      param_1[0xe] = param_2;
      iVar11 = 0;
      if (0xb < param_1[0xc] - iVar8) {
        iVar10 = iRam00995814 + 0x9954fc;
        iVar14 = 0;
        do {
          iVar8 = func_0x009a1284(iVar7,iVar8 + (iVar14 + iVar11) * 4,iVar10);
          if (iVar8 == 0) break;
          iVar11 = iVar11 + 1;
          iVar14 = iVar11 * 2;
          if (param_2 < iVar11 * 3) break;
          func_0x009a703c(iVar8,0);
          iVar8 = param_1[0xb];
        } while (iVar11 < (param_1[0xc] - iVar8 >> 2) * -0x55555555);
      }
      iVar8 = *(int *)param_1[3];
      if ((param_2 < ((int *)param_1[3])[1] - iVar8 >> 4) &&
         (piVar9 = (int *)(iVar8 + param_2 * 0x10), piVar9 != (int *)0x0)) {
        iVar10 = *piVar9;
        iVar12 = piVar9[2];
        iVar14 = piVar9[1];
        func_0x00994a04(&iStack_40,param_1);
        iVar8 = func_0x01885094(iStack_3c + iVar14 * -100);
        iVar11 = func_0x01885094(iStack_38 + iVar12 * -100);
        iStack_34 = func_0x01885094(iStack_40 + iVar10 * -100);
        iStack_30 = iVar8;
        iStack_2c = iVar11;
        func_0x00997c7c(&uStack_48,&uStack_44,&iStack_34);
        uVar1 = func_0x01885094(iVar10 * 100 - iStack_40);
        uVar2 = func_0x01885094(iVar14 * 100 - iStack_3c);
        uVar3 = func_0x01885094(iVar12 * 100 - iStack_38);
        uVar4 = func_0x01885140(uVar1,uVar1);
        uVar5 = func_0x01885140(uVar3,uVar3);
        uVar2 = func_0x01885140(uVar2,uVar2);
        uVar2 = func_0x01884efc(uVar4,uVar2);
        func_0x01884efc(uVar2,uVar5);
        uVar2 = func_0x00642544();
        iVar8 = func_0x01885520(uVar2,uRam00995818);
        if (iVar8 == 0) {
          uVar1 = 0;
          uStack_58 = 0;
        }
        else {
          uVar2 = func_0x018852d8(0x3f800000,uVar2);
          uVar1 = func_0x01885140(uVar1,uVar2);
          uStack_58 = func_0x01885140(uVar3,uVar2);
        }
        iVar10 = iStack_40 + iVar10 * -100;
        iVar11 = iStack_3c + iVar14 * -100;
        iVar8 = iStack_38 + iVar12 * -100;
        func_0x01885094(iVar10 * iVar10 + iVar11 * iVar11 + iVar8 * iVar8);
        uVar2 = func_0x00642544();
        func_0x018852d8(uVar2,uRam0099581c);
        iVar8 = func_0x0188556c();
        if (1 < iVar8) {
          iVar11 = iStack_3c + 0x32;
          iStack_3c = iVar11;
          uVar1 = func_0x01885140(uVar1,uRam0099581c);
          uVar1 = func_0x01885140(uVar1,uRam00995820);
          uVar2 = func_0x01885140(uStack_58,uRam0099581c);
          uVar2 = func_0x01885140(uVar2,uRam00995820);
          iStack_5c = 0;
          do {
            uVar3 = func_0x01885094(iStack_40);
            func_0x01884efc(uVar3,uVar1);
            iVar10 = func_0x0188556c();
            iStack_40 = iVar10;
            uVar3 = func_0x01885094(iStack_38);
            func_0x01884efc(uVar3,uVar2);
            iVar14 = func_0x0188556c();
            piVar9 = *(int **)(*param_1 + 0x90);
            pcVar13 = *(code **)(*piVar9 + 0x3c);
            iStack_38 = iVar14;
            iVar12 = func_0x0188434c(iVar10,100);
            iVar6 = func_0x0188434c(iVar11,100);
            iStack_2c = func_0x0188434c(iVar14,100);
            iStack_2c = iStack_2c + (iStack_2c * -100 + iVar14 >> 0x1f);
            iStack_34 = iVar12 + (iVar12 * -100 + iVar10 >> 0x1f);
            iStack_30 = iVar6 + (iVar6 * -100 + iVar11 >> 0x1f);
            iVar11 = (*pcVar13)(piVar9,&iStack_34);
            if (iVar11 < 1) {
code_r0x00995764:
              iVar14 = iStack_38;
              iVar10 = iStack_3c;
              iVar11 = iStack_40;
              piVar9 = *(int **)(*param_1 + 0x90);
              pcVar13 = *(code **)(*piVar9 + 0x3c);
              iVar12 = func_0x0188434c(iStack_40,100);
              if (iVar11 + iVar12 * -100 < 0) {
                iVar12 = iVar12 + -1;
              }
              iVar11 = func_0x0188434c(iVar10 + -100,100);
              iStack_2c = func_0x0188434c(iVar14,100);
              iStack_2c = iStack_2c + (iStack_2c * -100 + iVar14 >> 0x1f);
              iStack_34 = iVar12;
              iStack_30 = iVar11 + (iVar11 * -100 + iVar10 + -100 >> 0x1f);
              iVar11 = (*pcVar13)(piVar9,&iStack_34);
              if (iVar11 == 0) {
                iStack_3c = iStack_3c + -100;
              }
            }
            else {
              puVar15 = *(undefined4 **)(iRam00995824 + 0x995746);
              iVar10 = func_0x00abd76c(*puVar15,iVar11,1);
              if ((iVar10 == 0) ||
                 (iVar11 = func_0x00abd76c(*puVar15,iVar11,1), *(int *)(iVar11 + 0x10) != 1))
              goto code_r0x00995764;
              iStack_3c = iStack_3c + 100;
            }
            piVar9 = (int *)param_1[0xb];
            if (piVar9 != (int *)param_1[0xc]) {
              iVar11 = iRam00995828 + 0x995802;
              do {
                iVar10 = func_0x009a1284(iVar7,piVar9,iVar11);
                if ((iVar10 != 0) && (iVar14 = func_0x009a7048(), iVar14 == 0)) {
                  func_0x009a703c(iVar10,1);
                  func_0x009a6f5c(iVar10,uStack_48,uRam00995950,0);
                  uVar3 = func_0x01885094(iStack_40);
                  uVar4 = func_0x01885094(iStack_3c);
                  uVar5 = func_0x01885094(iStack_38);
                  func_0x009a6f98(iVar10,uVar3,uVar4,uVar5);
                  *piVar9 = iStack_40;
                  piVar9[1] = iStack_3c;
                  piVar9[2] = iStack_38;
                  goto code_r0x00995890;
                }
                piVar9 = piVar9 + 3;
              } while (piVar9 != (int *)param_1[0xc]);
            }
            iVar11 = func_0x009a37dc(iVar7,iRam00995954 + 0x9958e6,&iStack_40,0,uStack_48,
                                     uRam00995950,0,0x10,0,0xffffffff,0);
            if (iVar11 != 0) {
              func_0x009a7058(iVar11,1);
              piVar9 = (int *)param_1[0xc];
              if (piVar9 == (int *)param_1[0xd]) {
                func_0x006e4f48(param_1 + 0xb,&iStack_40);
              }
              else {
                iVar11 = 0;
                if (piVar9 != (int *)0x0) {
                  *piVar9 = iStack_40;
                  piVar9[1] = iStack_3c;
                  piVar9[2] = iStack_38;
                  iVar11 = param_1[0xc];
                }
                param_1[0xc] = iVar11 + 0xc;
              }
            }
code_r0x00995890:
            iStack_5c = iStack_5c + 3;
            if (iVar8 <= iStack_5c) {
              return;
            }
            iVar11 = iStack_3c;
          } while( true );
        }
      }
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00995958(int *param_1){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int iStack_70;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [12];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar9 = iRam00995be0 + 0x99596c;
  if ((*param_1 != 0) && (param_1[3] != 0)) {
    func_0x00994a04(&iStack_4c,param_1);
    iVar2 = iStack_48;
    piVar10 = (int *)param_1[3];
    iVar7 = piVar10[4];
    iVar12 = piVar10[3];
    if (iVar12 < iVar7) {
      iVar15 = *piVar10;
      iVar14 = piVar10[1];
      iVar1 = func_0x0188434c(iStack_48,100);
      piVar10 = (int *)(iVar15 + iVar12 * 0x10 + 4);
      do {
        if (iVar14 - iVar15 >> 4 <= iVar12) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)software_udf(0xff,0x9959e8);
          (*pcVar11)();
        }
        iVar8 = iVar1 + -1;
        if (-1 < iVar1 * -100 + iVar2) {
          iVar8 = iVar1;
        }
        if (*piVar10 != iVar8) {
          iVar7 = iVar12;
          goto code_r0x009959f2;
        }
        iVar12 = iVar12 + 1;
        piVar10 = piVar10 + 4;
      } while (iVar12 != iVar7);
    }
code_r0x009959f2:
    iVar2 = (**(code **)(*(int *)*param_1 + 0x240))();
    iStack_70 = *param_1;
    if (((uintptr_t)(iVar2 + iRam00995be4) < 3) &&
       (piVar10 = *(int **)(iStack_70 + 0x90), piVar10 != (int *)0x0)) {
      piVar13 = (int *)param_1[3];
      iVar2 = piVar13[3];
      if (iVar2 < piVar13[4]) {
        iVar12 = 0;
        if (iVar2 < piVar13[1] - *piVar13 >> 4) {
          iVar12 = *piVar13 + iVar2 * 0x10;
        }
        iVar2 = (**(code **)(*piVar10 + 0x3c))(piVar10,iVar12);
        if ((((((iVar2 + iRam00995bec == 0) || ((iVar2 + iRam00995bf0 & 0xfffffffbU) < 3)) ||
              (iVar2 == iRam00995bf4)) ||
             ((iVar2 + iRam00995bf8 == 0 || (iVar2 + iRam00995bfc == 0)))) ||
            (iVar2 + iRam00995c00 == 0)) ||
           (((iVar2 + iRam00995c04 == 0 || (iVar2 + iRam00995c08 == 0)) ||
            (iVar2 + iRam00995c0c == 0)))) {
          (**(code **)(*piVar10 + 0x40))(piVar10,iVar12);
          iVar12 = func_0x00da2318();
          if ((iVar12 == 0) &&
             (piVar13 = (int *)func_0x006c615c(**(undefined4 **)(iVar9 + iRam009960d8),iVar2),
             piVar13 != (int *)0x0)) {
            (**(code **)(*(int *)*param_1 + 0x164))((int *)*param_1,2,0);
            iVar12 = 0;
            piVar16 = (int *)param_1[3];
            if (piVar16[3] < piVar16[1] - *piVar16 >> 4) {
              iVar12 = *piVar16 + piVar16[3] * 0x10;
            }
            iStack_34 = 0;
            iStack_30 = 0;
            iStack_2c = 0;
            (**(code **)(*piVar13 + 0xa8))(piVar13,piVar10,iVar12,3,0,&iStack_34);
            func_0x00ed0994(iRam009960dc + 0x99601e,0x1bc,2);
            func_0x00ed09b4(iRam009960e0 + 0x996028,iVar2);
          }
        }
        piVar13 = (int *)param_1[3];
        iVar2 = piVar13[3];
        iVar12 = iVar2 + -1;
        if (-1 < iVar12) {
          iVar1 = iVar12 * 0x10;
code_r0x00995c7a:
          piVar16 = (int *)0x0;
          if (iVar12 < piVar13[1] - *piVar13 >> 4) {
            piVar16 = (int *)(*piVar13 + iVar1);
          }
          iVar14 = (**(code **)(*piVar10 + 0x3c))(piVar10,piVar16);
          if (((((iVar14 + iRam00995f88 != 0) && (2 < (iVar14 + iRam00995f68 & 0xfffffffbU))) &&
               (iVar14 != iRam00995f6c)) &&
              ((iVar14 + iRam00995f70 != 0 && (iVar14 + iRam00995f74 != 0)))) &&
             (((iVar14 + iRam00995f78 != 0 &&
               ((iVar14 + iRam00995f7c != 0 && (iVar14 + iRam00995f80 != 0)))) &&
              (iVar14 + iRam00995f84 != 0)))) {
code_r0x00995c5a:
            iVar12 = iVar12 + -1;
            iVar1 = iVar1 + -0x10;
            if (((iVar12 - iVar2) + 6 < 1) || (iVar12 < 0)) goto code_r0x009960a8;
            piVar13 = (int *)param_1[3];
            goto code_r0x00995c7a;
          }
          (**(code **)(*piVar10 + 0x40))(piVar10,piVar16);
          iVar15 = func_0x00da2318();
          if (iVar15 == 0) goto code_r0x00995c5a;
          iVar15 = piVar16[1];
          iVar8 = *piVar16;
          iVar17 = piVar16[2];
          piVar13 = (int *)func_0x00d4fd6c(*param_1);
          uVar3 = func_0x01885094((iVar8 * 100 + 0x32) - *piVar13);
          uVar4 = func_0x01885094(iVar15 * 100 - piVar13[1]);
          uVar5 = func_0x01885094((iVar17 * 100 + 0x32) - piVar13[2]);
          uVar6 = func_0x00d4f0c0(*param_1);
          func_0x01885140(uVar6,uRam00995f8c);
          uVar18 = func_0x01884718();
          uVar19 = func_0x0064255c();
          uVar18 = func_0x00642568((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
          iVar15 = func_0x01884e50((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20));
          uVar3 = func_0x01885140(uVar3,iVar15 + -0x80000000);
          uVar4 = func_0x01885140(uVar4,uRam00995f90);
          uVar3 = func_0x01884efc(uVar3,uVar4);
          iVar15 = func_0x01884e50((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
          uVar4 = func_0x01885140(uVar5,iVar15 + -0x80000000);
          uVar3 = func_0x01884efc(uVar3,uVar4);
          iVar15 = func_0x01885520(uVar3,0);
          if (iVar15 != 0) goto code_r0x00995c5a;
          piVar13 = (int *)func_0x006c615c(**(undefined4 **)(iVar9 + iRam00995f94),iVar14);
          if (piVar13 != (int *)0x0) {
            (**(code **)(*(int *)*param_1 + 0x164))((int *)*param_1,2,0);
            iVar1 = 0;
            iVar2 = *(int *)param_1[3];
            if (iVar12 < ((int *)param_1[3])[1] - iVar2 >> 4) {
              iVar1 = iVar2 + iVar12 * 0x10;
            }
            iStack_34 = 0;
            iStack_30 = 0;
            iStack_2c = 0;
            (**(code **)(*piVar13 + 0xa8))(piVar13,piVar10,iVar1,3,0,&iStack_34);
            func_0x00ed0994(iRam00995f98 + 0x995dfa,0x1dc,2);
            func_0x00ed09b4(iRam00995f9c + 0x995e04,iVar14);
            piVar13 = (int *)param_1[3];
            goto joined_r0x009960b0;
          }
code_r0x009960a8:
          piVar13 = (int *)param_1[3];
        }
      }
joined_r0x009960b0:
      if ((iVar7 < 1) || (piVar13[4] <= iVar7)) {
        iStack_70 = *param_1;
      }
      else {
        if (iVar7 < piVar13[1] - *piVar13 >> 4) {
          iVar2 = *piVar13 + iVar7 * 0x10;
          pcVar11 = *(code **)(*piVar10 + 0x3c);
        }
        else {
          iVar2 = 0;
          pcVar11 = *(code **)(*piVar10 + 0x3c);
        }
        iVar12 = (*pcVar11)(piVar10,iVar2);
        if (((((iVar12 + iRam00995f88 == 0) || ((iVar12 + iRam00995f68 & 0xfffffffbU) < 3)) ||
             (iVar12 == iRam00995f6c)) ||
            (((iVar12 + iRam00995f70 == 0 || (iVar12 + iRam00995f74 == 0)) ||
             ((iVar12 + iRam00995f78 == 0 ||
              ((iVar12 + iRam00995f7c == 0 || (iVar12 + iRam00995f80 == 0)))))))) ||
           (iVar12 + iRam00995f84 == 0)) {
          (**(code **)(*piVar10 + 0x40))(piVar10,iVar2);
          iVar2 = func_0x00da2318();
          if ((iVar2 == 0) &&
             (piVar13 = (int *)func_0x006c615c(**(undefined4 **)(iVar9 + iRam009960d8),iVar12),
             piVar13 != (int *)0x0)) {
            (**(code **)(*(int *)*param_1 + 0x168))((int *)*param_1,2);
            iVar2 = 0;
            iVar9 = *(int *)param_1[3];
            if (iVar7 < ((int *)param_1[3])[1] - iVar9 >> 4) {
              iVar2 = iVar9 + iVar7 * 0x10;
            }
            iStack_34 = 0;
            iStack_30 = 0;
            iStack_2c = 0;
            (**(code **)(*piVar13 + 0xa8))(piVar13,piVar10,iVar2,3,0,&iStack_34);
          }
        }
        iStack_70 = *param_1;
        piVar13 = (int *)param_1[3];
      }
    }
    else {
      piVar13 = (int *)param_1[3];
    }
    iVar9 = *(int *)(*(int *)(iStack_70 + 0xa8) + 0x24);
    iVar2 = *(int *)(*(int *)(iStack_70 + 0xa8) + 0x28);
    iVar12 = param_1[0xf];
    if (iVar12 == -1) {
      iVar12 = iVar9 * iVar9;
    }
    iVar1 = piVar13[3];
    if (iVar1 < iVar7) {
      while( true ) {
        iVar1 = iVar1 + 1;
        iVar14 = iVar1;
        if (iVar1 < 0) {
          iVar14 = piVar13[3];
        }
        if ((iVar14 < piVar13[1] - *piVar13 >> 4) &&
           (*(char *)(iVar14 * 0x10 + *piVar13 + 0xc) != '\0')) {
          iVar12 = 900;
        }
        func_0x00e1a858(&iStack_34,piVar13,iStack_70);
        if ((iStack_4c - iStack_34) * (iStack_4c - iStack_34) +
            (iStack_48 - iStack_30) * (iStack_48 - iStack_30) +
            (iStack_44 - iStack_2c) * (iStack_44 - iStack_2c) < iVar12) {
          *(int *)(param_1[3] + 0xc) = iVar1;
        }
        if (iVar1 == iVar7) break;
        piVar13 = (int *)param_1[3];
        iStack_70 = *param_1;
      }
      piVar13 = (int *)param_1[3];
      iStack_70 = piVar13[3];
    }
    else {
      iStack_70 = iVar1;
    }
    iVar12 = func_0x0188434c(iVar9 + 100,100);
    iVar12 = iVar12 + (iVar9 + 100 + iVar12 * -100 >> 0x1f);
    iVar9 = func_0x0188434c(iVar2,100);
    iVar7 = iVar7 + -1;
    if (iStack_70 <= iVar7) {
      do {
        func_0x00e1a858(auStack_40,piVar13,*param_1,iVar7);
        iStack_34 = iVar12;
        iStack_30 = iVar9 + (iVar2 + iVar9 * -100 >> 0x1f) + 1;
        iStack_2c = iVar12;
        iVar1 = func_0x00995080(param_1,&iStack_4c,auStack_40,&iStack_34);
        if (iVar1 != 0) {
          *(int *)(param_1[3] + 0xc) = iVar7;
          if (((char)param_1[10] != '\0') && (4 < iVar7 - param_1[0xe])) {
            FUN_00995468(param_1,iVar7);
          }
          break;
        }
        piVar13 = (int *)param_1[3];
        iVar7 = iVar7 + -1;
      } while (piVar13[3] <= iVar7);
    }
    iVar9 = param_1[5];
    if (100 < iVar9 - param_1[6]) {
      if ((iStack_4c - param_1[7]) * (iStack_4c - param_1[7]) +
          (iStack_48 - param_1[8]) * (iStack_48 - param_1[8]) +
          (iStack_44 - param_1[9]) * (iStack_44 - param_1[9]) <= iRam00995be8) {
        func_0x0099543c(param_1);
        iVar9 = param_1[5];
      }
      param_1[6] = iVar9;
      param_1[7] = iStack_4c;
      param_1[8] = iStack_48;
      param_1[9] = iStack_44;
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00994a50(int *param_1){
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + 0x90);
    iVar4 = *(int *)(iVar4 + 0xa8);
    iVar6 = *(int *)(iVar4 + 0x40);
    uVar8 = *(undefined4 *)(iVar4 + 0x44);
    if (iVar7 != 0) {
      uVar2 = func_0x0188434c(*(undefined4 *)(iVar4 + 0x3c),100,0xa8,iVar4 + 0x48);
      uVar8 = func_0x0188434c(uVar8,100);
      iVar4 = func_0x009dfb5c(iVar7,uVar2,uVar8);
      iVar6 = func_0x0188434c(iVar6 + 0x32,100);
      if (((iVar6 < iVar4) && (piVar3 = (int *)param_1[3], piVar3 != (int *)0x0)) && (0 < piVar3[4])
         ) {
        iVar4 = 0;
        do {
          if (piVar3[1] - *piVar3 >> 4 <= iVar4) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x994ad6);
            (*pcVar1)();
          }
          puVar5 = (undefined4 *)(*piVar3 + iVar4 * 0x10);
          iVar9 = puVar5[1];
          iVar6 = func_0x009dfb5c(iVar7,*puVar5,puVar5[2]);
          if (iVar6 <= iVar9) {
            *(int *)(param_1[3] + 0x10) = iVar4 + -1;
            return;
          }
          piVar3 = (int *)param_1[3];
          iVar4 = iVar4 + 1;
        } while (iVar4 < piVar3[4]);
      }
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_009960e4(int *param_1){
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint unaff_r10;
  int iStack_5c;
  int iStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((((char)param_1[10] != '\0') && (*param_1 != 0)) && (3 < *(int *)(param_1[3] + 0x10))) &&
     (piVar6 = *(int **)(*param_1 + 0x90), piVar6 != (int *)0x0)) {
    if (*(code **)(*piVar6 + 0x20) == *(code **)(iRam00996310 + 0x996124)) {
      iStack_54 = piVar6[0x16a];
    }
    else {
      iStack_54 = (**(code **)(*piVar6 + 0x20))(piVar6);
    }
    if (iStack_54 != 0) {
      iVar4 = param_1[0xb];
      uStack_48 = 0;
      uStack_44 = 0;
      if ((param_1[0xc] - iVar4 >> 2) * -0x55555555 != 0) {
        if (0xb < param_1[0xc] - iVar4) {
          iVar8 = 0;
          iVar9 = iRam00996314 + 0x996174;
          do {
            iVar4 = func_0x009a1284(iStack_54,iVar4 + iVar8 * 0xc,iVar9);
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 4) = 1;
            }
            iVar4 = param_1[0xb];
            iVar8 = iVar8 + 1;
          } while (iVar8 < (param_1[0xc] - iVar4 >> 2) * -0x55555555);
        }
        param_1[0xc] = iVar4;
      }
      puVar5 = (undefined4 *)param_1[3];
      piVar6 = (int *)*puVar5;
      if (puVar5[1] - (intptr_t)piVar6 < 0x10) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x9962fa);
        (*pcVar1)();
      }
      iStack_5c = *piVar6;
      iVar4 = piVar6[1];
      iVar8 = piVar6[2];
      if (((2 < (intptr_t)puVar5[4]) && (0x2f < puVar5[1] - (intptr_t)piVar6)) &&
         (piVar6 = piVar6 + 8, piVar6 != (int *)0x0)) {
        iVar9 = 2;
        do {
          iVar10 = *piVar6;
          iStack_3c = piVar6[1];
          iVar7 = piVar6[2];
          iStack_40 = iVar10;
          iStack_38 = iVar7;
          uVar2 = func_0x01885094(iVar4 - iStack_3c);
          uVar3 = func_0x01885094(iVar8 - iVar7);
          uStack_34 = func_0x01885094(iStack_5c - iVar10);
          uStack_30 = uVar2;
          uStack_2c = uVar3;
          func_0x00997c7c(&uStack_48,&uStack_44,&uStack_34);
          iVar8 = iStack_38;
          iVar4 = iStack_3c;
          iStack_5c = iStack_40;
          iStack_40 = iStack_40 * 100;
          iStack_3c = iStack_3c * 100 + 0x32;
          iStack_38 = iStack_38 * 100;
          unaff_r10 = unaff_r10 | 0xffff | uRam00996318;
          iVar7 = func_0x009a37dc(iStack_54,iRam0099631c + 0x996292,&iStack_40,0,uStack_48,
                                  uRam00996320,0,0x10,0,unaff_r10,0);
          if (iVar7 != 0) {
            func_0x009a7058(iVar7,1);
            piVar6 = (int *)param_1[0xc];
            if (piVar6 == (int *)param_1[0xd]) {
              func_0x006e4f48(param_1 + 0xb,&iStack_40);
            }
            else {
              iVar7 = 0;
              if (piVar6 != (int *)0x0) {
                *piVar6 = iStack_40;
                piVar6[1] = iStack_3c;
                piVar6[2] = iStack_38;
                iVar7 = param_1[0xc];
              }
              param_1[0xc] = iVar7 + 0xc;
            }
          }
          piVar6 = (int *)param_1[3];
          iVar9 = iVar9 + 3;
        } while (((iVar9 < piVar6[4]) && (iVar9 < piVar6[1] - *piVar6 >> 4)) &&
                (piVar6 = (int *)(*piVar6 + iVar9 * 0x10), piVar6 != (int *)0x0));
      }
    }
  }
  return;
}




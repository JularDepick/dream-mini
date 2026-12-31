/* class: CustomMotionMgr */
#include "gen/game/CustomMotionMgr.h"
#include "gen/game/CustomMotion.h"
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
static void auto_00777d28(int param_1 = 0);
extern "C" int func_0x006c58d8(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int func_0x00ea7150(...);
extern "C" int func_0x00eb6e40(...);
extern "C" int func_0x00eb94bc(...);
extern "C" int func_0x00eb99ac(...);
extern "C" int func_0x00edd3d4(...);
extern "C" int func_0x00ede260(...);
extern "C" int FUN_006424e4(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00777fbc = 0;
static uintptr_t iRam00777fc0 = 0;
static uintptr_t iRam00777fc8 = 0;
static uintptr_t iRam00777fcc = 0;
static uintptr_t iRam00777fd0 = 0;
static uintptr_t uRam00777fc4 = 0;
static uintptr_t uRam00777fd4 = 0;
static uintptr_t uRam00777fd8 = 0;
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
static void auto_00778b60(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0);
static uintptr_t iRam00778e60 = 0;
static uintptr_t iRam00778e64 = 0;
static uintptr_t iRam00778e68 = 0;
static uintptr_t iRam00778e6c = 0;
static uintptr_t iRam00778e70 = 0;
static uintptr_t iRam00778e74 = 0;
static uintptr_t iRam00778e78 = 0;
static uintptr_t iRam00778e7c = 0;
static uintptr_t iRam00778e80 = 0;
static uintptr_t iRam00778e84 = 0;
static uintptr_t iRam00778e88 = 0;
static uintptr_t iRam00778e8c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00778e90(int param_1 = 0);
extern "C" int func_0x00671678(...);
extern "C" int func_0x0072e548(...);
extern "C" int func_0x0073df70(...);
extern "C" int func_0x00a379e8(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00a37bc0(...);
extern "C" int func_0x00e956dc(...);
extern "C" int func_0x00ea57b8(...);
extern "C" int func_0x00ea5998(...);
extern "C" int func_0x00ea5b8c(...);
extern "C" int FUN_00777d28(...);
static uintptr_t iRam007791d0 = 0;
static uintptr_t iRam007791d4 = 0;
static uintptr_t iRam007791d8 = 0;
static uintptr_t iRam007791dc = 0;
static uintptr_t iRam007791e4 = 0;
static uintptr_t iRam007791e8 = 0;
static uintptr_t iRam007791ec = 0;
static uintptr_t iRam007791f0 = 0;
static uintptr_t iRam007791f4 = 0;
static uintptr_t uRam007791e0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0077afd4(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int *param_5 = 0);
extern "C" int func_0x0077450c(...);
extern "C" int func_0x007753d8(...);
extern "C" int func_0x0077ae24(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x009ff1b0(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00b120cc(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
static uintptr_t iRam0077b2c4 = 0;
static uintptr_t iRam0077b2c8 = 0;
static uintptr_t iRam0077b2cc = 0;
static uintptr_t iRam0077b2d0 = 0;
static uintptr_t iRam0077b2d4 = 0;
static uintptr_t iRam0077b2d8 = 0;
static uintptr_t iRam0077b2dc = 0;
static uintptr_t iRam0077b2e0 = 0;
static uintptr_t iRam0077b2e4 = 0;
static uintptr_t iRam0077b2e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00777a6c(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x00775c54(...);
extern "C" int func_0x00e9c9e0(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam00777b30 = 0;
static uintptr_t iRam00777b34 = 0;
static uintptr_t iRam00777b38 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0077a148(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00777b84(...);
extern "C" int func_0x0077a0a4(...);
extern "C" int func_0x00a37990(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
static uintptr_t iRam0077a200 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0077ad6c(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x0073621c(...);
static uintptr_t iRam0077ae20 = 0;

CustomMotionMgr::CustomMotionMgr()
{
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

CustomMotionMgr::~CustomMotionMgr()
{
}

void CustomMotionMgr::addAndSaveCustoMotionByAR(CustomMotion* arg0, int arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3)
{
  auto_0077afd4((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int *)((uintptr_t)&arg3));
}

void CustomMotionMgr::addCusMotionIDFileMap(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1)
{
  auto_0077ad6c((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

undefined4 CustomMotionMgr::addCusMotionToAct(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, CustomMotion*)
{
  return (undefined4)0;
}

void CustomMotionMgr::addCustomMotion(CustomMotion* arg0, RES_LIB_TYPE arg1)
{
  auto_0077a148((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

undefined4 CustomMotionMgr::findCusMotionID(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

undefined4 CustomMotionMgr::getCustomMotion(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void CustomMotionMgr::initCusMotionAct()
{
  auto_00777d28((int)((uintptr_t)this));
}

undefined4 CustomMotionMgr::isCusMotionBone(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void CustomMotionMgr::leaveWorld()
{
  // ---- leaveWorld @ 0x0x00777b3c ----
  // 原库: 扫 +0x0/+0x4 的裸指针数组, 逐元素析构 CustomMotion 后 operator delete, 元素清零, 最后把 end 收回 begin.
  uint32_t const begin = f0000_ptr;
  int32_t const n = ((int32_t)f0004_ptr - (int32_t)begin) >> 2;
  uint32_t *const items = reinterpret_cast<uint32_t *>((uintptr_t)begin);
  for (uint32_t i = 0; i < (uint32_t)n; ++i) {
    uint32_t const p = items[i];
    if (p == 0)
      continue;
    reinterpret_cast<CustomMotion *>((uintptr_t)p)->~CustomMotion();
    ::operator delete(reinterpret_cast<void *>((uintptr_t)p));
    items[i] = 0;
  }
  f0004_ptr = begin;
}

void CustomMotionMgr::loadMapCustomMotion(long long arg0, int arg1, int arg2)
{
  auto_00778b60((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void CustomMotionMgr::loadOneResCustomMotion(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1, RES_LIB_TYPE arg2)
{
  auto_00777a6c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)&arg2));
}

void CustomMotionMgr::loadResCustomMotion()
{
  auto_00778e90((int)((uintptr_t)this));
}

// ---- onLoadCustomMotion @ 0077a208 ----
void CustomMotionMgr::onLoadCustomMotion(CustomMotion *motion, RES_LIB_TYPE type)
{
  if (motion != 0) {
      addCustomMotion(motion, type);
    }
    return;
}

void CustomMotionMgr::onSwitchAccountSucceed(int)
{
  // ---- onSwitchAccountSucceed @ 0x0x007791f8 ----
  // 原库: 与 leaveWorld 同形的清表 (+0xc/+0x10), 再清 +0x18 字节标记, 最后重载资源.
  uint32_t const begin = f000c_u32;
  int32_t const n = ((int32_t)f0010_ptr - (int32_t)begin) >> 2;
  uint32_t *const items = reinterpret_cast<uint32_t *>((uintptr_t)begin);
  for (uint32_t i = 0; i < (uint32_t)n; ++i) {
    uint32_t const p = items[i];
    if (p == 0)
      continue;
    reinterpret_cast<CustomMotion *>((uintptr_t)p)->~CustomMotion();
    ::operator delete(reinterpret_cast<void *>((uintptr_t)p));
    items[i] = 0;
  }
    f0010_ptr = begin;
  f0018_u8 = 0;
  loadResCustomMotion();
}

undefined4 CustomMotionMgr::reEncryptCustomMotion(long long, int, int)
{
  return (undefined4)0;
}

static_assert(sizeof(CustomMotionMgr_layout32) == 72, "sizeof mismatch for CustomMotionMgr");
static_assert(offsetof(CustomMotionMgr_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, _pad_0019) == 25, "offset mismatch");
static_assert(offsetof(CustomMotionMgr_layout32, _pad_0030) == 48, "offset mismatch");


static void auto_0077ad6c(int param_1, int *param_2, undefined4 param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_30 [4];
  int *apiStack_2c [2];
  
  iVar5 = param_1 + 0x34;
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar8 = *param_2;
    uVar7 = *(uint *)(iVar8 + -0xc);
    iVar2 = *(int *)(param_1 + 0x38);
    iVar9 = iVar5;
    do {
      while( true ) {
        iVar3 = iVar2;
        uVar6 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
        uVar4 = uVar6;
        if (uVar7 < uVar6) {
          uVar4 = uVar7;
        }
        iVar2 = func_0x006423b8(*(int *)(iVar3 + 0x10),iVar8,uVar4);
        if (iVar2 == 0) {
          iVar2 = uVar6 - uVar7;
        }
        if (-1 < iVar2) break;
        piVar1 = (int *)(iVar3 + 0xc);
        iVar2 = *piVar1;
        iVar3 = iVar9;
        if (*piVar1 == 0) goto code_r0x0077adc6;
      }
      iVar2 = *(int *)(iVar3 + 8);
      iVar9 = iVar3;
    } while (*(int *)(iVar3 + 8) != 0);
code_r0x0077adc6:
    bVar10 = iVar5 != iVar3;
    iVar5 = iVar3;
    if (bVar10) {
      uVar6 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
      uVar4 = uVar6;
      if (uVar7 < uVar6) {
        uVar4 = uVar7;
      }
      iVar2 = func_0x006423b8(iVar8,*(int *)(iVar3 + 0x10),uVar4);
      if (iVar2 == 0) {
        iVar2 = uVar7 - uVar6;
      }
      if (-1 < iVar2) goto code_r0x0077adea;
    }
  }
  apiStack_2c[0] = param_2;
  iVar3 = func_0x0073621c(param_1 + 0x30,iVar5,iRam0077ae20 + 0x77ae18,apiStack_2c,auStack_30);
code_r0x0077adea:
  *(undefined4 *)(iVar3 + 0x14) = param_3;
  return;
}





static void auto_0077a148(int param_1, int param_2, int param_3){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_24;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  if (param_2 != 0) {
    iStack_24 = param_2;
    func_0x00a37990(aiStack_1c,param_2 + 0x2c);
    iVar1 = func_0x00777b84(param_1,aiStack_1c);
    if ((aiStack_1c[0] + -0xc != *(int *)(iRam0077a200 + 0x77a174)) &&
       (iVar2 = FUN_00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar2 < 1)) {
      FUN_00a3796c(aiStack_1c[0] + -0xc,auStack_20);
    }
    if (iVar1 == 0) {
      if (param_3 == 0) {
        piVar3 = *(int **)(param_1 + 4);
        if (piVar3 == *(int **)(param_1 + 8)) {
          func_0x0077a0a4(param_1,&iStack_24);
        }
        else {
          iVar1 = 0;
          if (piVar3 != (int *)0x0) {
            *piVar3 = iStack_24;
            iVar1 = *(int *)(param_1 + 4);
          }
          *(int *)(param_1 + 4) = iVar1 + 4;
        }
      }
      else if (param_3 == 1) {
        piVar3 = *(int **)(param_1 + 0x10);
        if (piVar3 == *(int **)(param_1 + 0x14)) {
          func_0x0077a0a4(param_1 + 0xc,&iStack_24);
        }
        else {
          iVar1 = 0;
          if (piVar3 != (int *)0x0) {
            *piVar3 = iStack_24;
            iVar1 = *(int *)(param_1 + 0x10);
          }
          *(int *)(param_1 + 0x10) = iVar1 + 4;
        }
      }
    }
  }
  return;
}





static void auto_00777a6c(undefined4 param_1, undefined4 param_2, int param_3, int param_4){
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  iVar1 = FUN_00a37a0c(0x34);
  iVar3 = iRam00777b30 + 0x777a90;
  func_0x00775c54();
  func_0x00a37990(&iStack_24,param_2);
  piVar2 = (int *)FUN_00a37a0c(0x18);
  *piVar2 = *(int *)(iVar3 + iRam00777b34) + 8;
  func_0x00a37990(piVar2 + 1,&iStack_24);
  piVar2[2] = iVar1;
  *(undefined1 *)(piVar2 + 3) = 0;
  piVar2[4] = param_3;
  piVar2[5] = param_4;
  func_0x00e9c9e0(piVar2);
  if ((iStack_24 + -0xc != *(int *)(iVar3 + iRam00777b38)) &&
     (iVar1 = FUN_00a3795c(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
    FUN_00a3796c(iStack_24 + -0xc,auStack_28);
  }
  return;
}





static void auto_0077afd4(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int *param_5){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  int iStack_d0;
  int aiStack_cc [9];
  char acStack_a8 [64];
  int aiStack_68 [17];
  
  iVar8 = iRam0077b2c4 + 0x77afea;
  if ((param_2 != 0) && (piVar6 = *(int **)(iVar8 + iRam0077b2c8), *piVar6 != 0)) {
    iStack_dc = param_2;
    func_0x0064240c(acStack_a8,0,0x40);
    uVar2 = func_0x00ee6be8();
    func_0x00ee677c(uVar2,iRam0077b2cc + 0x77b01c,iRam0077b2d0 + 0x77b01e,1,1,acStack_a8);
    if (acStack_a8[0] != '\0') {
      piVar1 = aiStack_cc + 1;
      aiStack_cc[1] = 0;
      aiStack_cc[2] = 0;
      aiStack_cc[3] = 0;
      aiStack_cc[4] = 0;
      aiStack_cc[5] = 0;
      aiStack_cc[6] = 0;
      aiStack_cc[7] = 0;
      aiStack_cc[8] = 0;
      uVar2 = func_0x009ff194(*piVar6);
      uVar3 = func_0x0064249c(0);
      func_0x00642448(piVar1,iRam0077b2d4 + 0x77b064,uVar2,uVar3);
      iVar7 = iStack_dc;
      func_0x00a37978(aiStack_cc,piVar1,auStack_d8);
      uVar2 = func_0x009ff194(*piVar6);
      uVar3 = func_0x009ff1b0(*piVar6);
      func_0x00a37978(aiStack_68,uVar3,auStack_d4);
      func_0x0077450c(iVar7,aiStack_cc,uVar2,aiStack_68,param_3,param_4);
      iVar7 = *(int *)(iVar8 + iRam0077b2d8);
      if ((aiStack_68[0] + -0xc != iVar7) &&
         (iVar5 = FUN_00a3795c(aiStack_68[0] + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(aiStack_68[0] + -0xc,&iStack_d0);
      }
      iVar5 = aiStack_cc[0] + -0xc;
      if ((iVar5 != iVar7) && (iVar4 = FUN_00a3795c(aiStack_cc[0] + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iVar5,aiStack_68);
      }
      func_0x0064240c(aiStack_68,0,0x40);
      func_0x00642448(aiStack_68,iRam0077b2dc + 0x77b0ee,piVar1);
      iVar5 = iStack_dc;
      func_0x00a37978(aiStack_cc,aiStack_68,auStack_d4);
      func_0x007753d8(iVar5,aiStack_cc);
      iVar5 = aiStack_cc[0] + -0xc;
      if ((iVar5 != iVar7) && (iVar4 = FUN_00a3795c(aiStack_cc[0] + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iVar5,&iStack_d0);
      }
      piVar6 = *(int **)(param_1 + 0x10);
      if (*(int **)(param_1 + 0x14) == piVar6) {
        func_0x0077a0a4(param_1 + 0xc,&iStack_dc);
      }
      else {
        iVar5 = 0;
        if (piVar6 != (int *)0x0) {
          *piVar6 = iStack_dc;
          iVar5 = *(int *)(param_1 + 0x10);
        }
        *(int *)(param_1 + 0x10) = iVar5 + 4;
      }
      uVar2 = func_0x00ee6be8();
      func_0x00ee677c(uVar2,iRam0077b2e0 + 0x77b146,iRam0077b2e4 + 0x77b14a,acStack_a8,param_4,
                      piVar1,1,*param_5);
      func_0x00a37990(aiStack_cc,iStack_dc + 0x2c);
      func_0x0077ae24(param_1,aiStack_cc,iStack_dc);
      iVar5 = aiStack_cc[0] + -0xc;
      if ((iVar5 != iVar7) && (iVar4 = FUN_00a3795c(aiStack_cc[0] + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iVar5,&iStack_d0);
      }
      iVar8 = **(int **)(iVar8 + iRam0077b2e8);
      if ((iVar8 != 0) && (*(int *)(*param_5 + -0xc) != 0)) {
        func_0x00a37978(&iStack_d0,acStack_a8,auStack_d8);
        func_0x00a37990(aiStack_cc,param_5);
        func_0x00b120cc(iVar8,&iStack_d0,aiStack_cc,0x18,0,0,0);
        if ((aiStack_cc[0] + -0xc != iVar7) &&
           (iVar8 = FUN_00a3795c(aiStack_cc[0] + -4,0xffffffff), iVar8 < 1)) {
          FUN_00a3796c(aiStack_cc[0] + -0xc,auStack_d4);
        }
        if ((iStack_d0 + -0xc != iVar7) &&
           (iVar8 = FUN_00a3795c(iStack_d0 + -4,0xffffffff), iVar8 < 1)) {
          FUN_00a3796c(iStack_d0 + -0xc,aiStack_cc);
        }
      }
    }
  }
  return;
}





static void auto_00778e90(int param_1){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined1 uStack_86;
  undefined4 uStack_78;
  undefined2 uStack_74;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar5 = iRam007791d0 + 0x778ea6;
  FUN_00777d28();
  if (*(char *)(param_1 + 0x18) == '\0') {
    *(undefined1 *)(param_1 + 0x18) = 1;
    uStack_98 = *(undefined4 *)(iRam007791d4 + 0x778ecc);
    uStack_94 = *(undefined4 *)(iRam007791d4 + 0x778ed0);
    uStack_90 = *(undefined4 *)(iRam007791d4 + 0x778ed4);
    uStack_8c = *(undefined4 *)(iRam007791d4 + 0x778ed8);
    uStack_88 = *(undefined2 *)(iRam007791d4 + 0x778edc);
    uStack_86 = *(undefined1 *)(iRam007791d4 + 0x778ede);
    puVar7 = *(undefined4 **)(iVar5 + iRam007791d8);
    iVar1 = func_0x00ea5b8c(*puVar7,&uStack_98);
    if (iVar1 == 0) {
      func_0x00ea57b8(*puVar7,&uStack_98);
    }
    func_0x00a37978(&iStack_b0,iRam007791dc + 0x778ef8);
    uStack_78 = uRam007791e0;
    uStack_74 = 0x2f;
    func_0x00a37978(&iStack_ac,&uStack_78,&iStack_58);
    func_0x00a37bc0(&iStack_ac,&iStack_b0);
    iVar8 = *(int *)(iVar5 + iRam007791e4);
    iStack_54 = iVar8 + 0xc;
    iStack_58 = *(int *)(iVar5 + iRam007791e8) + 8;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    puStack_34 = (undefined4 *)0x0;
    puStack_30 = (undefined4 *)0x0;
    uStack_2c = 0;
    iStack_50 = iStack_54;
    uVar2 = func_0x00ea5998(*puVar7);
    func_0x0072e548(&iStack_58,uVar2);
    iVar1 = iStack_ac;
    uVar2 = func_0x00642430(iStack_ac);
    func_0x00a37b14(&iStack_50,iVar1,uVar2);
    uStack_4c = 1;
    uStack_48 = 0;
    uStack_44 = 0;
    func_0x00e956dc(&iStack_58,iVar1);
    if (puStack_34 != puStack_30) {
      puVar7 = puStack_34;
      do {
        while( true ) {
          func_0x00a37978(&iStack_a8,*puVar7,&iStack_9c);
          func_0x00a37990(&iStack_a4,&iStack_ac);
          func_0x0073df70(&iStack_a0,iRam007791f0 + 0x77902a,&iStack_a8);
          piVar3 = (int *)func_0x00a379e8(&iStack_a0,iRam007791f4 + 0x779036,4);
          iStack_9c = *piVar3;
          *piVar3 = iVar8 + 0xc;
          func_0x00a37bc0(&iStack_a4,&iStack_9c);
          iVar1 = iStack_9c + -0xc;
          if ((iVar1 != iVar8) && (iVar4 = FUN_00a3795c(iStack_9c + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar1,auStack_b4);
          }
          iVar1 = iStack_a0 + -0xc;
          if ((iVar1 != iVar8) && (iVar4 = FUN_00a3795c(iStack_a0 + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar1,&iStack_9c);
          }
          iVar1 = FUN_00a37a0c(0x34);
          func_0x00775c54();
          func_0x00a37990(&iStack_9c,&iStack_a4);
          piVar3 = (int *)FUN_00a37a0c(0x18);
          iVar4 = *(int *)(iVar5 + iRam007791ec);
          iVar6 = iVar4 + 8;
          *piVar3 = iVar6;
          func_0x00a37990(piVar3 + 1,&iStack_9c,iVar5,iVar6,iVar4);
          piVar3[2] = iVar1;
          *(undefined1 *)(piVar3 + 3) = 0;
          piVar3[4] = -1;
          piVar3[5] = 1;
          func_0x00e9c9e0(piVar3);
          iVar1 = iStack_9c + -0xc;
          if ((iVar1 != iVar8) && (iVar4 = FUN_00a3795c(iStack_9c + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar1,&iStack_a0);
          }
          iVar1 = iStack_a4 + -0xc;
          if ((iVar1 != iVar8) && (iVar4 = FUN_00a3795c(iStack_a4 + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar1,&iStack_9c);
          }
          iVar1 = iStack_a8 + -0xc;
          if ((iVar1 == iVar8) || (iVar4 = FUN_00a3795c(iStack_a8 + -4,0xffffffff), 0 < iVar4))
          break;
          FUN_00a3796c(iVar1,&iStack_9c);
          puVar7 = puVar7 + 1;
          if (puStack_30 == puVar7) goto code_r0x007790ae;
        }
        puVar7 = puVar7 + 1;
      } while (puStack_30 != puVar7);
    }
code_r0x007790ae:
    func_0x00671678(&iStack_58);
    if ((iStack_ac + -0xc != iVar8) && (iVar5 = FUN_00a3795c(iStack_ac + -4,0xffffffff), iVar5 < 1))
    {
      FUN_00a3796c(iStack_ac + -0xc,&iStack_9c);
    }
    if ((iStack_b0 + -0xc != iVar8) && (iVar5 = FUN_00a3795c(iStack_b0 + -4,0xffffffff), iVar5 < 1))
    {
      FUN_00a3796c(iStack_b0 + -0xc,&iStack_9c);
    }
  }
  return;
}





static void auto_00778b60(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10){
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 uStack00000000;
  undefined1 uStack00000024;
  undefined1 uStack00000028;
  undefined1 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 uStack00000034;
  undefined1 uStack00000038;
  undefined1 uStack0000003c;
  undefined1 uStack0000013c;
  int aiStack_7ffffffc [536870902];
  
  iVar6 = iRam00778e60;
  iVar12 = iRam00778e60 + 0x7fffffd8;
  iVar11 = iRam00778e60 + 0x7fffffd8;
  *(int *)((intptr_t)aiStack_7ffffffc + iRam00778e60 + 0x7fffffe4) = iRam00778e64 + 0x778b7a;
  iVar7 = (intptr_t)aiStack_7ffffffc + iRam00778e60 + 0x7ffffff4;
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iRam00778e60 + 0x7fffffe8) =
       &uStack0000013c + iRam00778e60;
  func_0x00a37978(iVar7,iRam00778e68 + 0x778b88,&uStack0000013c + iRam00778e60);
  if (*(int *)((intptr_t)register0x00000054 + iVar6 + 0x268) == 1) {
    func_0x00a379e8(iVar7,iRam00778e8c + 0x778dc0,0x1a);
  }
  puVar1 = &uStack0000003c + iVar6;
  uVar9 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar12) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = param_4;
  func_0x00642448(puVar1,iRam00778e6c + 0x778b9e,uVar9);
  puVar13 = *(undefined4 **)(*(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) + iRam00778e70);
  iVar7 = func_0x00ea5b8c(*puVar13,puVar1);
  if (iVar7 == 0) {
    func_0x00ea57b8(*puVar13,puVar1);
  }
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = param_4;
  func_0x00642448(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8),
                  iRam00778e74 + 0x778bca,
                  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4));
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = &param_8 + iVar6;
  iVar7 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4);
  uVar9 = *puVar13;
  iVar12 = *(int *)(iVar7 + iRam00778e78);
  *(int *)(&param_9 + iVar6) = iVar12 + 0xc;
  *(int *)(&param_10 + iVar6) = iVar12 + 0xc;
  iVar7 = *(int *)(iVar7 + iRam00778e7c);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = iVar7;
  *(int *)(&param_8 + iVar6) = iVar7 + 8;
  *(undefined4 *)(&uStack00000024 + iVar6) = 0;
  *(undefined4 *)(&uStack00000028 + iVar6) = 0;
  *(undefined4 *)(&uStack0000002c + iVar6) = 0;
  *(undefined4 *)(&uStack00000030 + iVar6) = 0;
  *(undefined4 *)(&uStack00000034 + iVar6) = 0;
  *(undefined4 *)(&uStack00000038 + iVar6) = 0;
  uVar9 = func_0x00ea5998(uVar9);
  func_0x0072e548(&param_8 + iVar6,uVar9);
  uVar10 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8);
  uVar9 = func_0x00642430(uVar10);
  func_0x00a37b14(&param_10 + iVar6,uVar10,uVar9);
  iVar7 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec);
  *(undefined4 *)(iVar7 + 0xc) = 1;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(undefined4 *)(iVar7 + 0x14) = 0;
  func_0x00e956dc(iVar7,uVar10);
  piVar2 = (int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8);
  piVar3 = (int *)(&param_5 + iVar6);
  piVar4 = (int *)(&param_6 + iVar6);
  puVar13 = *(undefined4 **)(&uStack00000030 + iVar6);
  piVar5 = (int *)(&param_7 + iVar6);
  if (puVar13 != *(undefined4 **)(&uStack00000034 + iVar6)) {
    do {
      while( true ) {
        func_0x00a37978(piVar2,*puVar13,piVar5);
        func_0x00a37978(piVar3,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8),piVar5);
        func_0x0073df70(piVar4,iRam00778e84 + 0x778cde,piVar2);
        piVar8 = (int *)func_0x00a379e8(piVar4,iRam00778e88 + 0x778cea,4);
        *piVar5 = *piVar8;
        *piVar8 = iVar12 + 0xc;
        func_0x00a37bc0(piVar3,piVar5);
        iVar7 = *piVar5 + -0xc;
        if ((iVar7 == iVar12) || (iVar11 = FUN_00a3795c(*piVar5 + -4,0xffffffff), 0 < iVar11)) {
          iVar7 = *piVar4;
        }
        else {
          FUN_00a3796c(iVar7,(intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0);
          iVar7 = *piVar4;
        }
        if ((iVar7 + -0xc != iVar12) && (iVar11 = FUN_00a3795c(iVar7 + -4,0xffffffff), iVar11 < 1))
        {
          FUN_00a3796c(iVar7 + -0xc,piVar5);
        }
        iVar7 = FUN_00a37a0c(0x34);
        func_0x00775c54();
        func_0x00a37990(piVar5,piVar3);
        piVar8 = (int *)FUN_00a37a0c(0x18);
        iVar11 = *(int *)(*(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) + iRam00778e80);
        *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = iVar11;
        *piVar8 = iVar11 + 8;
        func_0x00a37990(piVar8 + 1,piVar5);
        piVar8[2] = iVar7;
        iVar7 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x264);
        *(undefined1 *)(piVar8 + 3) = 0;
        piVar8[5] = 0;
        piVar8[4] = iVar7;
        func_0x00e9c9e0(piVar8);
        iVar7 = *piVar5 + -0xc;
        if ((iVar7 != iVar12) && (iVar11 = FUN_00a3795c(*piVar5 + -4,0xffffffff), iVar11 < 1)) {
          FUN_00a3796c(iVar7,piVar4);
        }
        iVar7 = *piVar3 + -0xc;
        if ((iVar7 != iVar12) && (iVar11 = FUN_00a3795c(*piVar3 + -4,0xffffffff), iVar11 < 1)) {
          FUN_00a3796c(iVar7,piVar5);
        }
        iVar7 = *piVar2 + -0xc;
        if ((iVar7 == iVar12) || (iVar11 = FUN_00a3795c(*piVar2 + -4,0xffffffff), 0 < iVar11))
        break;
        FUN_00a3796c(iVar7,piVar5);
        puVar13 = puVar13 + 1;
        if (*(undefined4 **)(&uStack00000034 + iVar6) == puVar13) goto code_r0x00778d62;
      }
      puVar13 = puVar13 + 1;
    } while (*(undefined4 **)(&uStack00000034 + iVar6) != puVar13);
  }
code_r0x00778d62:
  func_0x00671678(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec));
  iVar7 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
  iVar11 = iVar7 + -0xc;
  if ((iVar11 != iVar12) && (iVar7 = FUN_00a3795c(iVar7 + -4,0xffffffff), iVar7 < 1)) {
    FUN_00a3796c(iVar11,&param_7 + iVar6);
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00777d28(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    return;
  }
  uStack_128 = *(undefined4 *)(iRam00777fbc + 0x777d56);
  uStack_124 = *(undefined4 *)(iRam00777fbc + 0x777d5a);
  uStack_120 = *(undefined4 *)(iRam00777fbc + 0x777d5e);
  uStack_11c = *(undefined4 *)(iRam00777fbc + 0x777d62);
  uStack_118 = *(undefined4 *)(iRam00777fbc + 0x777d66);
  uStack_114 = *(undefined4 *)(iRam00777fbc + 0x777d6a);
  uStack_110 = *(undefined4 *)(iRam00777fbc + 0x777d6e);
  uStack_10c = *(undefined4 *)(iRam00777fbc + 0x777d72);
  uStack_108 = *(undefined4 *)(iRam00777fbc + 0x777d76);
  uStack_104 = *(undefined4 *)(iRam00777fbc + 0x777d7a);
  iVar1 = func_0x006c58d8(**(undefined4 **)(iRam00777fc0 + 0x777d6c),&uStack_128,0,0x200);
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x118);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x00edd3d4(iVar1,uRam00777fc4);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x20);
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)FUN_00a37a0c(0x50);
  func_0x00eb94bc();
  puVar8 = (undefined4 *)piVar3[9];
  if (puVar8 != (undefined4 *)piVar3[10]) {
    iVar6 = 0;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uRam00777fc4;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 3;
      iVar6 = piVar3[9];
    }
    piVar3[9] = iVar6 + 0x10;
    goto code_r0x00777dd4;
  }
  iVar6 = piVar3[8];
  uVar9 = (intptr_t)puVar8 - iVar6 >> 4;
  if (uVar9 == 0) {
    uVar7 = 1;
code_r0x00777f28:
    iVar10 = uVar7 * 0x10;
    iVar5 = FUN_00a37a0c(iVar10);
    iVar6 = piVar3[8];
  }
  else {
    uVar7 = uVar9 * 2;
    if ((uVar7 < uVar9) || (uRam00777fd8 < uVar7)) {
      uVar7 = uRam00777fd8;
      goto code_r0x00777f28;
    }
    if (uVar7 != 0) goto code_r0x00777f28;
    iVar10 = 0;
    iVar5 = 0;
  }
  puVar8 = (undefined4 *)(iVar5 + (piVar3[9] - iVar6));
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = uRam00777fc4;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 3;
  }
  iVar6 = piVar3[8];
  iVar11 = piVar3[9] - iVar6;
  if (iVar11 >> 4 != 0) {
    FUN_006424e4(iVar5,iVar6,iVar11);
    iVar6 = piVar3[8];
  }
  if (iVar6 != 0) {
    FUN_00a379c4(iVar6);
  }
  piVar3[8] = iVar5;
  piVar3[9] = iVar5 + iVar11 + 0x10;
  piVar3[10] = iVar5 + iVar10;
code_r0x00777dd4:
  iVar6 = *(int *)(iVar1 + 0x24);
  iVar10 = *(int *)(iVar1 + 0x28);
  uVar9 = (iVar10 - iVar6 >> 3) * -0x55555555;
  if (uVar9 == 0) {
    piStack_134 = (int *)0x0;
  }
  else {
    if (uRam00777fd4 < uVar9) {
      func_0x00a37bd8();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piStack_134 = (int *)FUN_00a37a0c();
    iVar6 = *(int *)(iVar1 + 0x24);
    iVar10 = *(int *)(iVar1 + 0x28);
  }
  piVar4 = piStack_134;
  if (iVar6 != iVar10) {
    do {
      if (piVar4 != (int *)0x0) {
        func_0x0064237c(piVar4,iVar6,0x18);
      }
      iVar6 = iVar6 + 0x18;
      piVar4 = piVar4 + 6;
    } while (iVar6 != iVar10);
    iVar6 = *(int *)(iVar1 + 0x24);
    iVar10 = *(int *)(iVar1 + 0x28);
  }
  piVar4 = piStack_134;
  if (0 < (iVar10 - iVar6 >> 3) * -0x55555555) {
    do {
      if ((*piVar4 != 0) &&
         (iVar5 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2, 0 < iVar5)) {
        iVar6 = 0;
        do {
          piVar4 = (int *)FUN_00a37a0c(0xac);
          func_0x0064240c(piVar4,0,0xac);
          iVar11 = iRam00777fcc;
          iVar10 = iRam00777fc8;
          piVar4[1] = 1;
          iVar11 = *(int *)(iVar11 + 0x777ea4);
          piVar4[0x13] = *(int *)(iVar10 + 0x777ea0) + 8;
          *piVar4 = iVar11 + 8;
          iVar10 = iRam00777fd0;
          piVar4[8] = 1;
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar10 = *(int *)(iVar10 + 0x777eb8);
          piVar4[0xc] = 1;
          piVar4[0x14] = 1;
          iVar10 = iVar10 + 8;
          piVar4[7] = iVar10;
          piVar4[0x18] = 1;
          piVar4[0x20] = 1;
          piVar4[0x1f] = iVar10;
          piVar4[0x24] = 1;
          uStack_12c = *(undefined4 *)(*(int *)(iVar6 * 4 + *(int *)(iVar2 + 0x14)) + 0x14);
          func_0x00ea7150();
          func_0x00eb6e40(piVar4,&uStack_12c,iVar6);
          FUN_00ea7180(uStack_12c);
          func_0x00eb99ac(piVar3,piVar4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
        break;
      }
      piVar4 = piVar4 + 6;
    } while (piVar4 != (int *)((iVar10 - iVar6) + (intptr_t)piStack_134));
  }
  func_0x00ede260(iVar1,piVar3,0);
  (**(code **)(*piVar3 + 4))(piVar3);
  if (piStack_134 != (int *)0x0) {
    FUN_00a379c4(piStack_134);
  }
  return;
}




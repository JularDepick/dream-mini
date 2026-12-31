/* class: MBP */
#include "gen/game/MBP.h"
#include "gen/game/BitArray.h"
#include "gen/game/MBP_PairManager.h"
#include "gen/game/Region.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd_Array.h"
#include "gen/th_abi.h"

#include "stubs.h"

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
static void auto_01319d40(int *param_1 = 0);
extern "C" int func_0x01319a58(...);
extern "C" int func_0x01320494(...);
extern "C" int FUN_013151f8(...);
static uintptr_t iRam01319e6c = 0;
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
// AUTO_COMPAT_DEFS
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

static undefined4 auto_01318d84(int param_1 = 0, uint param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined2 param_5 = 0);
extern "C" int func_0x0131589c(...);
extern "C" int func_0x01317138(...);
extern "C" int FUN_013153e0(...);
extern "C" int FUN_013182e8(...);
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_013182e8(int param_1 = 0, int param_2 = 0, uint param_3 = 0, undefined2 *param_4 = 0);
extern "C" int func_0x0119d1f8(...);
static int (*pcRam01bbc878)(...) = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_01318ed4(int param_1 = 0, uint *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x01315fc4(...);
extern "C" int FUN_01318d84(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_013172f8(int *param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x01316010(...);
extern "C" int func_0x01884efc(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_01317fa4(int param_1 = 0, uint param_2 = 0, uint param_3 = 0, uint param_4 = 0);
extern "C" int func_0x013152ac(...);
extern "C" int func_0x01317c28(...);
extern "C" int func_0x01317dec(...);
extern "C" int func_0x0162f2a8(...);
static uintptr_t iRam01320758 = 0;
static uintptr_t iRam0132075c = 0;
static uintptr_t iRam01320760 = 0;
static uintptr_t iRam01320764 = 0;
static uintptr_t iRam01320768 = 0;
static uintptr_t iRam0132076c = 0;

namespace {
/* MBP 区域记录 0x28 字节: +0x1c 区域对象指针槽 (与 BroadPhaseMBP::getRegions 视图一致). */
struct MBPRegionRecordView
{
  unsigned int f0000_u32;   // +0x00
  unsigned int mBounds[6];  // +0x04
  unsigned int mRegionSlot; // +0x1c
  unsigned int mActiveFlag; // +0x20
  unsigned int mUserData;   // +0x24
};
static_assert(sizeof(MBPRegionRecordView) == 0x28, "MBP 区域记录步长");
static_assert(offsetof(MBPRegionRecordView, mRegionSlot) == 0x1c, "MBP 区域记录 +0x1c");
}

MBP::MBP()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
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
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0xc68) = 0;
  *(uint32_t *)((char *)this + 0x106c) = 0;
  *(uint32_t *)((char *)this + 0x1070) = 0;
  *(uint32_t *)((char *)this + 0x1074) = 0;
  *(uint32_t *)((char *)this + 0x1078) = 0;
  *(uint32_t *)((char *)this + 0x107c) = 0;
}

MBP::~MBP()
{
}

uint MBP::addObject(physx::Bp::IAABB const&, unsigned int, bool)
{
  return (uint)0;
}

uint MBP::addRegion(physx::PxBroadPhaseRegion const&, bool, physx::PxBounds3 const*, float const*)
{
  return (uint)0;
}

// ---- addToOutOfBoundsArray @ 0x01317828 ----
// 原库: 越界对象数组为 +0x106c 起的三连 (data/size/capacity). 容量 (清 bit31) <= size 时
// 调 Array<unsigned int>::growAndPushBack; 否则 data[size] = index 后 size++.
void MBP::addToOutOfBoundsArray(unsigned int index)
{
  unsigned char *base = reinterpret_cast<unsigned char *>(this);
  physx::shdfnd::ArrayHeader &arr = *reinterpret_cast<physx::shdfnd::ArrayHeader *>(base + 0x106c);
  if ((arr.capacity & ~physx::shdfnd::kArrayNotOwnedBit) <= arr.size) {
    reinterpret_cast<physx::shdfnd::Array<unsigned int> *>(&arr)->growAndPushBack(index);
    return;
  }
  unsigned int *data = static_cast<unsigned int *>(physx_rt::ptrSlotGet(arr.data));
  if (data != 0) {
    data[arr.size] = index;
  }
  ++arr.size;
}

undefined4 MBP::finalize(physx::Bp::BroadPhaseMBP*)
{
  return (undefined4)0;
}

// ---- findOverlaps @ 0x013172a4 ----
// 原库: 内嵌 MBP_PairManager (this+0x24) 的 +0x1c/+0x20/+0x24 依次写过滤组表, 对象数组槽,
// 过滤 LUT; 再对每个带区域对象的记录调 Region::findOverlaps(pairManager).
void MBP::findOverlaps(physx::Bp::FilterGroup::Enum const* groups, bool const* lut)
{
  unsigned char *base = reinterpret_cast<unsigned char *>(this);
  const unsigned int nbRegions = *reinterpret_cast<const unsigned int *>(base);
  const unsigned int objectsSlot = *reinterpret_cast<const unsigned int *>(base + 0x18);
  physx_rt::ptrSlotSet(*reinterpret_cast<unsigned int *>(base + 0x40),
      const_cast<physx::Bp::FilterGroup::Enum *>(groups));
  *reinterpret_cast<unsigned int *>(base + 0x44) = objectsSlot;
  physx_rt::ptrSlotSet(*reinterpret_cast<unsigned int *>(base + 0x48), const_cast<bool *>(lut));
  const unsigned int regionsSlot = *reinterpret_cast<const unsigned int *>(base + 0xc);
  if (nbRegions == 0) {
    return;
  }
  MBP_PairManager *pairs = reinterpret_cast<MBP_PairManager *>(base + 0x24);
  const unsigned char *cur = static_cast<const unsigned char *>(physx_rt::ptrSlotGet(regionsSlot));
  for (unsigned int i = 0; i < nbRegions; ++i, cur += 0x28) {
    const MBPRegionRecordView *record = reinterpret_cast<const MBPRegionRecordView *>(cur);
    Region *region = static_cast<Region *>(physx_rt::ptrSlotGet(record->mRegionSlot));
    if (region != 0) {
      region->findOverlaps(*pairs);
    }
  }
}

// ---- freeBuffers @ 013170f8 ----
void MBP::freeBuffers()
{
  // 非多态类: 裸偏移即宿主偏移. +0x54 的位图数组清空, +0x1070 的计数归零.
  reinterpret_cast<BitArray *>(reinterpret_cast<char *>(this) + 0x54)->empty();
  *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 0x1070) = 0;
  return;
}

undefined4 MBP::getRegion(unsigned int arg1)
{
  if (arg1 < *(uint32_t *)this) {
    return (undefined4)(*(uint32_t *)((char *)(uintptr_t)(*(uint32_t *)((char *)this + 0xc)) + arg1 * 0x28 + 0x1c));
  }
  return (undefined4)0;
}

void MBP::populateNewRegion(physx::Bp::IAABB const& arg0, Region* arg1, unsigned int arg2, physx::PxBounds3 const* arg3, float const* arg4)
{
  auto_01318ed4((int)((uintptr_t)this), (uint *)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)arg3), (int)((uintptr_t)arg4));
}

void MBP::preallocate(unsigned int arg0, unsigned int arg1, unsigned int arg2)
{
  auto_01317fa4((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)));
}

// ---- prepareOverlaps @ 0x0131a7bc ----
// 原库: 对每个带区域对象的记录调 Region::prepareOverlaps.
void MBP::prepareOverlaps()
{
  const unsigned char *base = reinterpret_cast<const unsigned char *>(this);
  const unsigned int nbRegions = *reinterpret_cast<const unsigned int *>(base);
  if (nbRegions == 0) {
    return;
  }
  const unsigned int regionsSlot = *reinterpret_cast<const unsigned int *>(base + 0xc);
  const unsigned char *cur = static_cast<const unsigned char *>(physx_rt::ptrSlotGet(regionsSlot));
  for (unsigned int i = 0; i < nbRegions; ++i, cur += 0x28) {
    const MBPRegionRecordView *record = reinterpret_cast<const MBPRegionRecordView *>(cur);
    Region *region = static_cast<Region *>(physx_rt::ptrSlotGet(record->mRegionSlot));
    if (region != 0) {
      region->prepareOverlaps();
    }
  }
}

// ---- purgeHandles @ 0x01317138 ----
void MBP::purgeHandles(MBP_Object* p1, unsigned int p2)
{
  if (p2 < 2) {
    return;
  }
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const obj = (uintptr_t)p1;
  uintptr_t const slot = self + (uintptr_t)p2 * 4;
  uintptr_t const idx = (uintptr_t)*reinterpret_cast<uint32_t *>(obj + 8);
  uintptr_t const table = (uintptr_t)*reinterpret_cast<uint32_t *>(self + (uintptr_t)p2 * 0xc + 0x5c);
  *reinterpret_cast<uint32_t *>(table + idx * 4) = *reinterpret_cast<uint32_t *>(slot + 0xc68);
  *reinterpret_cast<uint32_t *>(slot + 0xc68) = (uint32_t)idx;
  return;
}

undefined4 MBP::removeObject(unsigned int)
{
  return (undefined4)0;
}

undefined4 MBP::removeRegion(unsigned int)
{
  return (undefined4)0;
}

void MBP::reset()
{
  auto_01319d40((int *)((uintptr_t)this));
}

void MBP::shiftOrigin(physx::PxVec3 const& arg0, physx::PxBounds3 const* arg1, float const* arg2)
{
  auto_013172f8((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)arg2));
}

void MBP::storeHandles(MBP_Object* arg0, unsigned int arg1, RegionHandle const* arg2)
{
  auto_013182e8((int)((uintptr_t)this), (int)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)), (undefined2 *)((uintptr_t)arg2));
}

undefined4 MBP::updateObject(unsigned int, physx::Bp::IAABB const&)
{
  return (undefined4)0;
}

void MBP::updateObjectAfterNewRegionAdded(unsigned int arg0, physx::Bp::IAABB const& arg1, Region* arg2, unsigned int arg3)
{
  auto_01318d84((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)arg2), (undefined2)((uintptr_t)(arg3)));
}

undefined4 MBP::updateObjectAfterRegionRemoval(unsigned int, Region*)
{
  return (undefined4)0;
}

static_assert(sizeof(MBP_layout32) == 4224, "sizeof mismatch for MBP");
static_assert(offsetof(MBP_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MBP_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MBP_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MBP_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MBP_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(MBP_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(MBP_layout32, f0c68_u32) == 3176, "offset mismatch");
static_assert(offsetof(MBP_layout32, f106c_u32) == 4204, "offset mismatch");
static_assert(offsetof(MBP_layout32, f1070_u32) == 4208, "offset mismatch");
static_assert(offsetof(MBP_layout32, f1074_u32) == 4212, "offset mismatch");
static_assert(offsetof(MBP_layout32, f1078_u32) == 4216, "offset mismatch");
static_assert(offsetof(MBP_layout32, f107c_u32) == 4220, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_0003) == 3, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_0319) == 793, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_031a) == 794, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_031d) == 797, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_041a) == 1050, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_041e) == 1054, "offset mismatch");
static_assert(offsetof(MBP_layout32, _pad_0c6c) == 3180, "offset mismatch");


static void auto_01317fa4(int param_1, uint param_2, uint param_3, uint param_4){
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if ((param_2 != 0) &&
     (*(undefined4 *)(param_1 + 0x10) = 0, (*(uint *)(param_1 + 0x14) & 0x7fffffff) < param_2)) {
    func_0x01317c28(param_1 + 0xc);
  }
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if ((*(uint *)(param_1 + 0x20) & 0x7fffffff) < param_3) {
      func_0x01317dec(param_1 + 0x18,param_3);
    }
    func_0x013152ac(param_1 + 0x1078,param_3);
    func_0x0064240c(*(undefined4 *)(param_1 + 0x1078),0,*(int *)(param_1 + 0x107c) << 2);
  }
  puVar1 = (uint *)(param_1 + 0x24);
  if (param_4 == 0) {
    return;
  }
  if ((param_4 - 1 & param_4) == 0) {
    *puVar1 = param_4;
    *(uint *)(param_1 + 0x28) = param_4 - 1;
    *(uint *)(param_1 + 0x3c) = param_4;
  }
  else {
    param_4 = param_4 | param_4 >> 1;
    param_4 = param_4 | param_4 >> 2;
    param_4 = param_4 | param_4 >> 4;
    param_4 = param_4 | param_4 >> 8;
    param_4 = param_4 | param_4 >> 0x10;
    uVar5 = param_4 + 1;
    *puVar1 = uVar5;
    *(uint *)(param_1 + 0x28) = param_4;
    *(uint *)(param_1 + 0x3c) = uVar5;
  }
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar7 != 0) {
    piVar2 = (int *)func_0x0162f2a8();
    (**(code **)(*piVar2 + 0xc))(piVar2,iVar7);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  uVar5 = *puVar1;
  if (uVar5 << 2 == 0) {
    uVar4 = 0;
  }
  else {
    piVar2 = (int *)func_0x0162f2a8();
    uVar4 = (**(code **)(*piVar2 + 8))
                      (piVar2,uVar5 << 2,iRam01320758 + 0x1320644,iRam0132075c + 0x132064c,0x53);
    uVar5 = *puVar1;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  if (uVar5 == 0) {
    uVar4 = 0;
    iVar7 = 0;
  }
  else {
    func_0x0064240c(uVar4,0xff,uVar5 << 2);
    uVar5 = *puVar1;
    uVar4 = 0;
    if (uVar5 << 3 != 0) {
      piVar2 = (int *)func_0x0162f2a8();
      uVar4 = (**(code **)(*piVar2 + 8))
                        (piVar2,uVar5 << 3,iRam01320768 + 0x132073c,iRam0132076c + 0x1320740,0x57);
      uVar5 = *puVar1;
    }
    iVar7 = 0;
    if (uVar5 << 2 != 0) {
      piVar2 = (int *)func_0x0162f2a8();
      iVar7 = (**(code **)(*piVar2 + 8))
                        (piVar2,uVar5 << 2,iRam01320760 + 0x1320708,iRam01320764 + 0x132070c,0x58);
    }
  }
  if ((*(int *)(param_1 + 0x2c) != 0) &&
     (func_0x0064237c(uVar4,*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x2c) << 3),
     *(int *)(param_1 + 0x2c) != 0)) {
    iVar9 = *(int *)(param_1 + 0x38);
    uVar5 = 0;
    iVar10 = *(int *)(param_1 + 0x30);
    puVar3 = (undefined4 *)(iVar7 + -4);
    iVar8 = iVar9;
    do {
      piVar2 = (int *)(iVar8 + 4);
      iVar8 = iVar8 + 8;
      uVar6 = ((uintptr_t)*(ushort *)(uVar5 * 8 + iVar9) | *piVar2 << 0x10) * -0x7fff - 1;
      uVar6 = (uVar6 ^ uVar6 >> 10) * 9;
      uVar6 = (uVar6 ^ uVar6 >> 6) * -0x7ff - 1;
      uVar6 = (uVar6 ^ uVar6 >> 0x10) & *(uint *)(param_1 + 0x28);
      puVar3 = puVar3 + 1;
      *puVar3 = *(undefined4 *)(iVar10 + uVar6 * 4);
      *(uint *)(iVar10 + uVar6 * 4) = uVar5;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x2c));
  }
  iVar8 = *(int *)(param_1 + 0x34);
  if (iVar8 != 0) {
    piVar2 = (int *)func_0x0162f2a8();
    (**(code **)(*piVar2 + 0xc))(piVar2,iVar8);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x38);
  if (iVar8 != 0) {
    piVar2 = (int *)func_0x0162f2a8();
    (**(code **)(*piVar2 + 0xc))(piVar2,iVar8);
  }
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  *(int *)(param_1 + 0x34) = iVar7;
  return;
}





static void auto_013172f8(int *param_1, undefined4 *param_2, int param_3, int param_4){
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r2;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  ushort *puVar18;
  undefined4 uVar19;
  int *piVar20;
  bool bVar21;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar7 = param_1[3];
  if (*param_1 != 0) {
    uVar3 = *param_1 * 0x28 + uVar7;
    uVar4 = uVar3;
    uVar9 = uVar7;
    do {
      if (*(int *)(uVar9 + 0x1c) != 0) {
        uVar13 = *(int *)(uVar9 + 4) << 1;
        if ((intptr_t)uVar13 < 0) {
          uVar13 = uVar13 & 0x7fffffff;
        }
        else {
          uVar13 = ~uVar13;
        }
        uVar2 = *(int *)(uVar9 + 8) << 1;
        if ((intptr_t)uVar2 < 0) {
          uVar2 = uVar2 & 0x7fffffff;
        }
        else {
          uVar2 = ~uVar2;
        }
        uVar11 = *(int *)(uVar9 + 0xc) << 1;
        if ((intptr_t)uVar11 < 0) {
          uVar11 = uVar11 & 0x7fffffff;
        }
        else {
          uVar11 = ~uVar11;
        }
        uVar10 = *(int *)(uVar9 + 0x10) << 1;
        if ((intptr_t)uVar10 < 0) {
          uVar10 = uVar10 & 0x7fffffff;
        }
        else {
          uVar10 = ~uVar10;
        }
        uVar8 = *(int *)(uVar9 + 0x14) << 1;
        if ((intptr_t)uVar8 < 0) {
          uVar8 = uVar8 & 0x7fffffff;
        }
        else {
          uVar8 = ~uVar8;
        }
        uVar1 = *(int *)(uVar9 + 0x18) << 1;
        if (-1 < (intptr_t)uVar1) {
          uVar4 = ~uVar1;
        }
        uVar19 = param_2[1];
        if (-1 >= (intptr_t)uVar1) {
          uVar4 = uVar1 & 0x7fffffff;
        }
        uVar2 = func_0x01884ef8(uVar2,uVar19);
        uVar14 = param_2[2];
        uVar11 = func_0x01884ef8(uVar11,uVar14);
        uVar16 = *param_2;
        uVar10 = func_0x01884ef8(uVar10,uVar16);
        uVar8 = func_0x01884ef8(uVar8,uVar19);
        uVar4 = func_0x01884ef8(uVar4,uVar14);
        uVar13 = func_0x01884ef8(uVar13,uVar16);
        if ((intptr_t)uVar13 < 0) {
          uVar13 = ~uVar13;
        }
        else {
          uVar13 = uVar13 | 0x80000000;
        }
        if ((intptr_t)uVar2 < 0) {
          uVar2 = ~uVar2;
        }
        else {
          uVar2 = uVar2 | 0x80000000;
        }
        if ((intptr_t)uVar11 < 0) {
          uVar11 = ~uVar11;
        }
        else {
          uVar11 = uVar11 | 0x80000000;
        }
        if ((intptr_t)uVar10 < 0) {
          uVar10 = ~uVar10;
        }
        else {
          uVar10 = uVar10 | 0x80000000;
        }
        if ((intptr_t)uVar8 < 0) {
          uVar8 = ~uVar8;
        }
        else {
          uVar8 = uVar8 | 0x80000000;
        }
        if ((intptr_t)uVar4 < 0) {
          uVar4 = ~uVar4;
        }
        else {
          uVar4 = uVar4 | 0x80000000;
        }
        *(uint *)(uVar9 + 4) = uVar13 >> 1;
        *(uint *)(uVar9 + 8) = uVar2 >> 1;
        *(uint *)(uVar9 + 0xc) = uVar11 >> 1;
        *(uint *)(uVar9 + 0x10) = uVar10 >> 1;
        *(uint *)(uVar9 + 0x14) = uVar8 >> 1;
        *(uint *)(uVar9 + 0x18) = uVar4 >> 1;
        uVar4 = extraout_r2;
      }
      uVar9 = uVar9 + 0x28;
    } while (uVar9 != uVar3);
  }
  iVar5 = param_1[7];
  if (iVar5 != 0) {
    iVar15 = 0;
    piVar12 = (int *)(param_1[6] + 8);
    do {
      uVar4 = (uintptr_t)*(ushort *)(piVar12 + -1);
      if (uVar4 != 0) {
        iVar6 = piVar12[-2] * 0x18;
        uVar19 = *(undefined4 *)(param_4 + piVar12[-2] * 4);
        iVar17 = param_3 + iVar6;
        uVar9 = func_0x01884ef8(*(undefined4 *)(iVar17 + 4),uVar19);
        uVar3 = func_0x01884ef8(*(undefined4 *)(iVar17 + 8),uVar19);
        uVar13 = func_0x01884efc(uVar19,*(undefined4 *)(iVar17 + 0xc));
        uVar2 = func_0x01884efc(uVar19,*(undefined4 *)(iVar17 + 0x10));
        uVar11 = func_0x01884efc(uVar19,*(undefined4 *)(iVar17 + 0x14));
        uStack_40 = func_0x01884ef8(*(undefined4 *)(param_3 + iVar6),uVar19);
        if ((intptr_t)uStack_40 < 0) {
          uStack_40 = ~uStack_40;
        }
        else {
          uStack_40 = uStack_40 | 0x80000000;
        }
        if ((intptr_t)uVar9 < 0) {
          uVar9 = ~uVar9;
        }
        else {
          uVar9 = uVar9 | 0x80000000;
        }
        bVar21 = (intptr_t)uVar3 < 0;
        if (bVar21) {
          uVar3 = ~uVar3;
        }
        uStack_3c = uVar9 >> 1;
        if (!bVar21) {
          uVar3 = uVar3 | 0x80000000;
        }
        uStack_38 = uVar3 >> 1;
        if ((intptr_t)uVar13 < 0) {
          uVar13 = ~uVar13;
        }
        else {
          uVar13 = uVar13 | 0x80000000;
        }
        if ((intptr_t)uVar2 < 0) {
          uVar2 = ~uVar2;
        }
        else {
          uVar2 = uVar2 | 0x80000000;
        }
        if ((intptr_t)uVar11 < 0) {
          uVar11 = ~uVar11;
        }
        else {
          uVar11 = uVar11 | 0x80000000;
        }
        uStack_40 = uStack_40 >> 1;
        uStack_34 = uVar13 >> 1;
        uStack_30 = uVar2 >> 1;
        uStack_2c = uVar11 >> 1;
        piVar20 = piVar12;
        if (uVar4 != 1) {
          piVar20 = (int *)(param_1[uVar4 * 3 + 0x17] + *piVar12 * 4);
        }
        uVar9 = 0;
        puVar18 = (ushort *)((intptr_t)piVar20 + 2);
        do {
          uVar9 = uVar9 + 1;
          func_0x01316010(*(undefined4 *)((uintptr_t)*puVar18 * 0x28 + uVar7 + 0x1c),puVar18[-1],
                          &uStack_40);
          puVar18 = puVar18 + 2;
        } while (uVar9 < uVar4);
      }
      iVar15 = iVar15 + 1;
      piVar12 = piVar12 + 3;
    } while (iVar15 != iVar5);
  }
  return;
}





static void auto_01318ed4(int param_1, uint *param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6){
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uStack_4c;
  uint *puStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar12 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x1078);
  iVar13 = *(int *)(param_1 + 0x18);
  if (iVar7 != 0) {
    iVar14 = *(int *)(param_1 + 0x107c);
    piVar11 = (int *)(iVar7 + iVar14 * 4);
    do {
      iVar14 = iVar14 + -1;
      if (iVar14 == -1) {
        uStack_44 = 0;
        goto code_r0x01318f30;
      }
      piVar11 = piVar11 + -1;
    } while (*piVar11 == 0);
    uStack_44 = (uintptr_t)((0x1f - LZCOUNT(*piVar11)) + iVar14 * 0x20) >> 5;
code_r0x01318f30:
    uStack_4c = 0;
    puStack_48 = (uint *)(iVar7 + -4);
    do {
      puStack_48 = puStack_48 + 1;
      uVar8 = *puStack_48;
      if (uVar8 != 0) {
        do {
          iVar7 = (0x1fU - LZCOUNT(-uVar8 & uVar8) | uStack_4c << 5) * 0xc;
          iVar14 = iVar13 + iVar7;
          uVar5 = (uintptr_t)*(ushort *)(iVar14 + 4);
          if (uVar5 == 0) {
            iVar6 = *(int *)(iVar13 + iVar7);
            iVar7 = iVar6 * 0x18;
            uVar10 = *(undefined4 *)(param_6 + iVar6 * 4);
            iVar6 = param_5 + iVar7;
            uVar5 = func_0x01884ef8(*(undefined4 *)(iVar6 + 4),uVar10);
            uVar1 = func_0x01884ef8(*(undefined4 *)(iVar6 + 8),uVar10);
            uVar2 = func_0x01884efc(uVar10,*(undefined4 *)(iVar6 + 0xc));
            uVar3 = func_0x01884efc(uVar10,*(undefined4 *)(iVar6 + 0x10));
            uVar4 = func_0x01884efc(uVar10,*(undefined4 *)(iVar6 + 0x14));
            uStack_40 = func_0x01884ef8(*(undefined4 *)(param_5 + iVar7),uVar10);
            if ((intptr_t)uStack_40 < 0) {
              uStack_40 = ~uStack_40;
            }
            else {
              uStack_40 = uStack_40 | 0x80000000;
            }
            if ((intptr_t)uVar5 < 0) {
              uVar5 = ~uVar5;
            }
            else {
              uVar5 = uVar5 | 0x80000000;
            }
            if ((intptr_t)uVar1 < 0) {
              uVar1 = ~uVar1;
            }
            else {
              uVar1 = uVar1 | 0x80000000;
            }
            if ((intptr_t)uVar2 < 0) {
              uVar2 = ~uVar2;
            }
            else {
              uVar2 = uVar2 | 0x80000000;
            }
            if ((intptr_t)uVar3 < 0) {
              uVar3 = ~uVar3;
            }
            else {
              uVar3 = uVar3 | 0x80000000;
            }
            if ((intptr_t)uVar4 < 0) {
              uVar4 = ~uVar4;
            }
            else {
              uVar4 = uVar4 | 0x80000000;
            }
            uStack_38 = uVar1 >> 1;
            uStack_34 = uVar2 >> 1;
            uStack_30 = uVar3 >> 1;
            uStack_2c = uVar4 >> 1;
            uStack_40 = uStack_40 >> 1;
            uStack_3c = uVar5 >> 1;
            uVar10 = *(undefined4 *)(iVar14 + 8);
          }
          else {
            if (uVar5 == 1) {
              puVar9 = (undefined2 *)(iVar14 + 8);
            }
            else {
              puVar9 = (undefined2 *)
                       (*(int *)(uVar5 * 0xc + param_1 + 0x5c) + *(int *)(iVar14 + 8) * 4);
            }
            uVar10 = func_0x01315fc4(*(undefined4 *)((uintptr_t)(ushort)puVar9[1] * 0x28 + iVar12 + 0x1c)
                                     ,&uStack_40,*puVar9);
          }
          if ((((*param_2 <= uStack_34) && (uStack_40 <= param_2[3])) && (param_2[1] <= uStack_30))
             && (((uStack_3c <= param_2[4] && (param_2[2] <= uStack_2c)) &&
                 (uStack_38 <= param_2[5])))) {
            FUN_01318d84(param_1,uVar10,&uStack_40,param_3,param_4);
          }
          uVar8 = uVar8 & uVar8 - 1;
        } while (uVar8 != 0);
      }
      uStack_4c = uStack_4c + 1;
    } while (uStack_4c <= uStack_44);
  }
  return;
}





static void auto_013182e8(int param_1, int param_2, uint param_3, undefined2 *param_4){
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_3 == 1) {
    uVar1 = param_4[1];
    *(undefined2 *)(param_2 + 8) = *param_4;
    *(undefined2 *)(param_2 + 10) = uVar1;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  iVar6 = param_3 * 0xc + param_1;
  param_1 = param_1 + param_3 * 4;
  iVar2 = *(int *)(param_1 + 0xc68);
  if (iVar2 != -1) {
    *(int *)(param_2 + 8) = iVar2;
    iVar3 = *(int *)(iVar6 + 0x5c) + iVar2 * 4;
    *(undefined4 *)(param_1 + 0xc68) = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + iVar2 * 4);
    goto code_r0x0064237c;
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar6 + 0x60);
  iVar2 = *(int *)(iVar6 + 0x60);
  uVar7 = *(uint *)(iVar6 + 100) & 0x7fffffff;
  uVar5 = iVar2 + (param_3 & 0x3fffffff);
  if (uVar7 < uVar5) {
    if (uVar7 == 0) {
      uVar4 = uVar5;
      if (uVar5 < 2) {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = *(uint *)(iVar6 + 100) << 1;
      if (uVar4 <= uVar5) {
        uVar4 = uVar5;
      }
      if (uVar4 <= uVar7) goto code_r0x013183b4;
    }
    func_0x0119d1f8(iVar6 + 0x5c,uVar4);
    iVar2 = *(int *)(iVar6 + 0x60);
  }
code_r0x013183b4:
  *(uint *)(iVar6 + 0x60) = uVar5;
  iVar3 = *(int *)(iVar6 + 0x5c) + iVar2 * 4;
code_r0x0064237c:
                    /* WARNING: Could not recover jumptable at 0x00642384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01bbc878)(iVar3,param_4,param_3 * 4);
  return;
}





static undefined4 auto_01318d84(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5){
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 auStack_42c [516];
  
  uVar4 = param_2 >> 7;
  uVar3 = param_2 >> 2;
  iVar6 = uVar3 * 0xc + *(int *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x50) <= uVar4) {
    FUN_013153e0(param_1 + 0x4c,uVar3);
  }
  uVar7 = 1;
  uVar5 = (uintptr_t)*(ushort *)(iVar6 + 4);
  *(uint *)(*(int *)(param_1 + 0x4c) + uVar4 * 4) =
       *(uint *)(*(int *)(param_1 + 0x4c) + uVar4 * 4) | 1 << (uVar3 & 0x1f);
  if (uVar5 == 1) {
    iVar2 = iVar6 + 8;
  }
  else {
    iVar2 = *(int *)(uVar5 * 0xc + param_1 + 0x5c) + *(int *)(iVar6 + 8) * 4;
    if (uVar5 == 0) {
      iVar2 = 1;
      uVar4 = 0;
      goto code_r0x01318e40;
    }
  }
  uVar4 = 0;
  do {
    uVar3 = uVar4;
    uVar4 = uVar3 + 1;
    auStack_42c[uVar3 * 2] = *(undefined2 *)(iVar2 + uVar3 * 4);
    auStack_42c[uVar3 * 2 + 1] = *(undefined2 *)(iVar2 + uVar3 * 4 + 2);
  } while (uVar4 < uVar5);
  iVar2 = uVar3 + 2;
  uVar7 = (undefined2)iVar2;
code_r0x01318e40:
  uVar1 = func_0x0131589c(param_4,param_3,param_2,param_2 & 1);
  auStack_42c[uVar4 * 2] = uVar1;
  auStack_42c[uVar4 * 2 + 1] = param_5;
  func_0x01317138(param_1,iVar6,uVar5);
  FUN_013182e8(param_1,iVar6,iVar2,auStack_42c);
  *(undefined2 *)(iVar6 + 4) = uVar7;
  return 1;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_01319d40(int *param_1){
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1[3];
  for (iVar6 = *param_1; iVar6 != 0; iVar6 = iVar6 + -1) {
    iVar4 = *(int *)(iVar5 + 0x1c);
    if (iVar4 != 0) {
      func_0x01319a58(iVar4);
      piVar1 = (int *)func_0x0162f2a8();
      if (*(code **)(*piVar1 + 0xc) == *(code **)(iRam01319e6c + 0x1319d88)) {
        if (piVar1[0x13] != 0) {
          uVar3 = 0;
          do {
            piVar2 = *(int **)(piVar1[0x12] + uVar3 * 4);
            uVar3 = uVar3 + 1;
            (**(code **)(*piVar2 + 4))(piVar2,iVar4);
          } while (uVar3 < (uintptr_t)piVar1[0x13]);
        }
        (**(code **)(*(int *)piVar1[0x15] + 0xc))((int *)piVar1[0x15],iVar4);
      }
      else {
        (**(code **)(*piVar1 + 0xc))(piVar1,iVar4);
      }
      *(undefined4 *)(iVar5 + 0x1c) = 0;
    }
    iVar5 = iVar5 + 0x28;
  }
  *param_1 = 0;
  param_1[1] = -1;
  param_1[2] = -1;
  piVar2 = param_1 + 0x319;
  piVar1 = param_1;
  do {
    piVar1[0x18] = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = -1;
    piVar1 = piVar1 + 3;
  } while (piVar2 != param_1 + 0x41a);
  param_1[4] = 0;
  param_1[7] = 0;
  func_0x01320494(param_1 + 9);
  FUN_013151f8(param_1 + 0x13);
  FUN_013151f8(param_1 + 0x15);
  param_1[0x41c] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}




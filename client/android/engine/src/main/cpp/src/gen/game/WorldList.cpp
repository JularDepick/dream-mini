/* class: WorldList */
#include "gen/game/WorldList.h"
#include "gen/game/_rebuild32.h"
#include <cstring>
#include "gen/game/WorldDesc.h"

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
static void auto_00a33bf0();
static uintptr_t iRam00a33c94 = 0;
static uintptr_t iRam00a33c98 = 0;
static uintptr_t in_r3 = 0;
static uintptr_t in_stack_00000000 = 0;
static uintptr_t in_stack_00000004 = 0;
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
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a346e4(int param_1 = 0, undefined4 *param_2 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a33a34(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00afd918(...);
extern "C" int func_0x00afdcb4(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam00a33b88 = 0;
static uintptr_t iRam00a33b8c = 0;
static uintptr_t iRam00a33b90 = 0;
static uintptr_t iRam00a33b94 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a3457c(int param_1 = 0, int param_2 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a344e8(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a3374c(...);
static uintptr_t iRam00a34578 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a34680(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x009f3fb0(...);
extern "C" int func_0x00a337b0(...);
extern "C" int func_0x00a33b98(...);
extern "C" int func_0x00a34444(...);
extern "C" int func_0x01843798(...);

// ---- WorldList @ 0x00a33740 ----
WorldList::WorldList()
{
  f0000_u32 = 0;
  f0004_ptr = 0;
  f0008_ptr = 0;
}

WorldList::~WorldList()
{
}

void WorldList::addMyWorld(tagOWorld const& arg0)
{
  auto_00a34680((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void WorldList::addOpenWorld(tagOpenOWShow const& arg0)
{
  auto_00a346e4((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void WorldList::clear()
{
  uint32_t *const begin = reinterpret_cast<uint32_t *>(rbGetPtrSlot(f0000_u32));
  uint32_t *const end = reinterpret_cast<uint32_t *>(rbGetPtrSlot(f0004_ptr));
  if (begin == 0 || end == 0) {
    f0004_ptr = f0000_u32;
    return;
  }
  for (uint32_t *p = begin; p != end; ++p) {
    WorldDesc *const desc = rbPtrCast<WorldDesc>(*p);
    if (desc != 0) {
      desc->~WorldDesc();
      ::operator delete((void *)desc);
      *p = 0;
    }
  }
  if (begin != end) {
    f0004_ptr = f0000_u32;
  }
  return;
}

void WorldList::deleteWorldDesc(long long id)
{
  uint32_t const lo = (uint32_t)(uint64_t)id;
  uint32_t const hi = (uint32_t)((uint64_t)id >> 32);
  uint32_t *p = reinterpret_cast<uint32_t *>(rbGetPtrSlot(f0000_u32));
  uint32_t *end = reinterpret_cast<uint32_t *>(rbGetPtrSlot(f0004_ptr));
  if (p == 0 || end == 0) {
    return;
  }
  while (p != end) {
    WorldDesc *const cand = rbPtrCast<WorldDesc>(*p);
    if (cand != 0 && cand->f0000_u32 == lo && cand->f0004_u32 == hi) {
      break;
    }
    ++p;
  }
  if (p == end) {
    return;
  }
  WorldDesc *const desc = rbPtrCast<WorldDesc>(*p);
  delete desc;
  *p = 0;
  end = reinterpret_cast<uint32_t *>(rbGetPtrSlot(f0004_ptr));
  if (p + 1 != end) {
    memmove(p, p + 1, (size_t)((char *)end - (char *)(p + 1)));
  }
  uintptr_t const newEnd = reinterpret_cast<uintptr_t>(end - 1);
  f0004_ptr = rbSetPtrSlot(f0004_ptr, newEnd);
}

WorldDesc * WorldList::findWorldDesc(long long id)
{
  uint32_t const lo = (uint32_t)(uint64_t)id;
  uint32_t const hi = (uint32_t)((uint64_t)id >> 32);
  uint32_t const *p = reinterpret_cast<uint32_t const *>(rbGetPtrSlot(f0000_u32));
  uint32_t const *end = reinterpret_cast<uint32_t const *>(rbGetPtrSlot(f0004_ptr));
  while (p != end) {
    WorldDesc *const desc = rbPtrCast<WorldDesc>(*p);
    if (desc != 0) {
      if ((desc->f0000_u32 == lo && desc->f0004_u32 == hi) ||
          (desc->f0008_u32 == lo && desc->f000c_u32 == hi)) {
        return desc;
      }
    }
    ++p;
  }
  return 0;
}

// ---- getDownRecordNum @ 00a33d68
int WorldList::getDownRecordNum()
{
  /* 向量首尾槽与元素均为 32 位指针令牌, 一律经侧表还原为真实指针. */
  const uint32_t *piVar3 = (const uint32_t *)rbGetPtrSlot(f0000_u32);
  const uint32_t *end = (const uint32_t *)rbGetPtrSlot(f0004_ptr);
  int iVar1 = 0;
  while (piVar3 != end)
  {
    int32_t *iVar2 = rbPtrCast<int32_t>(*piVar3);
    if ((1 < (*(int32_t *)((char *)iVar2 + 0x1c))) &&
        ((*(int32_t *)((char *)iVar2 + 0x1c)) != (*(int32_t *)((char *)iVar2 + 0x18))))
    {
      iVar1 = iVar1 + (int32_t)((*(int32_t *)((char *)iVar2 + 0x10)) == 9);
    }
    piVar3 = piVar3 + 1;
  }
  return iVar1;
}

// ---- getDownWorldNum @ 00a33d00
int WorldList::getDownWorldNum()
{
  /* 与 getDownRecordNum 同构, 末位比较取反向. */
  const uint32_t *piVar3 = (const uint32_t *)rbGetPtrSlot(f0000_u32);
  const uint32_t *end = (const uint32_t *)rbGetPtrSlot(f0004_ptr);
  int iVar1 = 0;
  while (piVar3 != end)
  {
    int32_t *iVar2 = rbPtrCast<int32_t>(*piVar3);
    if ((1 < (*(int32_t *)((char *)iVar2 + 0x1c))) &&
        ((*(int32_t *)((char *)iVar2 + 0x1c)) != (*(int32_t *)((char *)iVar2 + 0x18))))
    {
      iVar1 = iVar1 + (int32_t)((*(int32_t *)((char *)iVar2 + 0x10)) != 9);
    }
    piVar3 = piVar3 + 1;
  }
  return iVar1;
}

// ---- getMyCreateRecordNum @ 00a33d30
int WorldList::getMyCreateRecordNum()
{
  /* 命中多帧分支时不计数, 与反编译内层 while 一致. */
  const uint32_t *piVar2 = (const uint32_t *)rbGetPtrSlot(f0000_u32);
  const uint32_t *piVar4 = (const uint32_t *)rbGetPtrSlot(f0004_ptr);
  int iVar1 = 0;
  if (piVar2 == piVar4)
  {
    return iVar1;
  }
  for (;;)
  {
    for (;;)
    {
      int32_t *iVar3 = rbPtrCast<int32_t>(*piVar2);
      if ((1 < (*(int32_t *)((char *)iVar3 + 0x1c))) &&
          ((*(int32_t *)((char *)iVar3 + 0x1c)) != (*(int32_t *)((char *)iVar3 + 0x18))))
      {
        break;
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + (int32_t)((*(int32_t *)((char *)iVar3 + 0x10)) == 9);
      if (piVar4 == piVar2)
      {
        return iVar1;
      }
    }
    piVar2 = piVar2 + 1;
    if (piVar4 == piVar2)
    {
      break;
    }
  }
  return iVar1;
}

// ---- getMyCreateWorldNum @ 00a33cc8
int WorldList::getMyCreateWorldNum()
{
  const uint32_t *piVar2 = (const uint32_t *)rbGetPtrSlot(f0000_u32);
  const uint32_t *piVar4 = (const uint32_t *)rbGetPtrSlot(f0004_ptr);
  int iVar1 = 0;
  if (piVar2 == piVar4)
  {
    return iVar1;
  }
  for (;;)
  {
    for (;;)
    {
      int32_t *iVar3 = rbPtrCast<int32_t>(*piVar2);
      if ((1 < (*(int32_t *)((char *)iVar3 + 0x1c))) &&
          ((*(int32_t *)((char *)iVar3 + 0x1c)) != (*(int32_t *)((char *)iVar3 + 0x18))))
      {
        break;
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + (int32_t)((*(int32_t *)((char *)iVar3 + 0x10)) != 9);
      if (piVar4 == piVar2)
      {
        return iVar1;
      }
    }
    piVar2 = piVar2 + 1;
    if (piVar4 == piVar2)
    {
      break;
    }
  }
  return iVar1;
}

// ---- getNumOpenWorld @ 00a33c9c
void WorldList::getNumOpenWorld()
{
  /* 只扫开放世界条目, 命中即break, 返回类型为 void 无累加. */
  const uint32_t *piVar1 = (const uint32_t *)rbGetPtrSlot(f0000_u32);
  const uint32_t *piVar2 = (const uint32_t *)rbGetPtrSlot(f0004_ptr);
  if (piVar1 == piVar2)
  {
    return;
  }
  for (;;)
  {
    for (;;)
    {
      int32_t *obj = rbPtrCast<int32_t>(*piVar1);
      if (*(int32_t *)((char *)obj + 0x30) == 1)
      {
        break;
      }
      piVar1 = piVar1 + 1;
      if (piVar2 == piVar1)
      {
        return;
      }
    }
    piVar1 = piVar1 + 1;
    if (piVar2 == piVar1)
    {
      break;
    }
  }
}

// ---- getNumWorld @ 0x00a33e14 ----
int WorldList::getNumWorld()
{
  /* 首尾槽各存一个 32 位指针令牌, 还原成真实地址后按 4 字节元素数求长度. */
  uintptr_t begin = rbGetPtrSlot(f0000_u32);
  uintptr_t end = rbGetPtrSlot(f0004_ptr);
  return (int)((end - begin) >> 2);
}

// ---- getRecentlyOpenedWorldId @ 00a33d98
undefined8 WorldList::getRecentlyOpenedWorldId()
{
  /* 取 0x48..0x4c 向量内时间戳最大的世界, 首尾槽与元素均为 32 位令牌. */
  const uint32_t *piVar3 = (const uint32_t *)rbGetPtrSlot(f0000_u32);
  const uint32_t *end = (const uint32_t *)rbGetPtrSlot(f0004_ptr);
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar1 = 0;
  while (piVar3 != end)
  {
    uint32_t *puVar2 = rbPtrCast<uint32_t>(*piVar3);
    if (uVar1 < puVar2[9])
    {
      uVar4 = puVar2[0];
      uVar5 = puVar2[1];
      uVar1 = puVar2[9];
    }
    piVar3 = piVar3 + 1;
  }
  return ((uint64_t)uVar5 << 32) | (uint64_t)uVar4;
}

// ---- getWorldDesc @ 0x00a33e20 ----
undefined4 WorldList::getWorldDesc(int arg1)
{
  uint32_t uVar1 = (uint32_t)getNumWorld();
  uint32_t t = (uint32_t)((((int32_t)arg1 >> 0x1f) - ((int32_t)uVar1 >> 0x1f)) +
                          (int32_t)(uVar1 <= (uint32_t)arg1));
  if (((t & 0xff) == 0) && (-1 < arg1)) {
    return rbPtrCast<uint32_t>(f0000_u32)[arg1];
  }
  return 0;
}

// ---- getWorldGameLabel @ 0x00a33e48 ----
undefined4 WorldList::getWorldGameLabel(int arg1)
{
  uint32_t uVar1 = (uint32_t)getNumWorld();
  uint32_t t = (uint32_t)((((int32_t)arg1 >> 0x1f) - ((int32_t)uVar1 >> 0x1f)) +
                          (int32_t)(uVar1 <= (uint32_t)arg1));
  if (((t & 0xff) == 0) && (-1 < arg1)) {
    uint32_t iVar3 = rbPtrCast<uint32_t>(f0000_u32)[arg1];
    if (iVar3 != 0) {
      return rbPtrCast<uint32_t>(iVar3)[0x20];
    }
  }
  return 0;
}

void WorldList::initMy(tagCSMyOWList const& arg0)
{
  auto_00a344e8((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void WorldList::initOpen(tagCSOpenOWList const& arg0)
{
  auto_00a3457c((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void WorldList::updateMy(tagCSMyOWList const& arg0)
{
  auto_00a33a34((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void WorldList::updateWorldShare(long long arg0, int arg1, int arg2)
{
  auto_00a33bf0();
}

static_assert(sizeof(WorldList_layout32) == 12, "sizeof mismatch for WorldList");
static_assert(offsetof(WorldList_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(WorldList_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(WorldList_layout32, f0008_ptr) == 8, "offset mismatch");


static void auto_00a34680(int param_1, undefined4 *param_2){
  int iVar1;
  int *piVar2;
  int iStack_14;
  
  iStack_14 = func_0x00a33b98(param_1,param_2,*param_2,param_2[1]);
  if (iStack_14 == 0) {
    iVar1 = func_0x01843798(0x170);
    func_0x009f3fb0();
    piVar2 = *(int **)(param_1 + 4);
    iStack_14 = iVar1;
    if (piVar2 == *(int **)(param_1 + 8)) {
      func_0x00a34444(param_1,&iStack_14);
    }
    else {
      if (piVar2 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        *piVar2 = iVar1;
        iVar1 = *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 4) = iVar1 + 4;
    }
  }
  func_0x00a337b0(iStack_14,param_2);
  return;
}





static void auto_00a344e8(int param_1, int *param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 auStack_24 [2];
  
  func_0x00a3374c();
  piVar5 = param_2 + 2;
  iVar4 = 0;
  if (0 < *param_2) {
    do {
      while( true ) {
        uVar1 = func_0x01843798(0x170);
        func_0x009f3fb0();
        auStack_24[0] = uVar1;
        func_0x00a337b0(uVar1,piVar5);
        puVar3 = *(undefined4 **)(param_1 + 4);
        if (puVar3 != *(undefined4 **)(param_1 + 8)) break;
        func_0x00a34444(param_1,auStack_24);
        iVar4 = iVar4 + 1;
        piVar5 = (int *)((intptr_t)piVar5 + iRam00a34578);
        if (*param_2 <= iVar4) {
          return;
        }
      }
      iVar2 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = auStack_24[0];
        iVar2 = *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 4) = iVar2 + 4;
      iVar4 = iVar4 + 1;
      piVar5 = (int *)((intptr_t)piVar5 + iRam00a34578);
    } while (iVar4 < *param_2);
  }
  return;
}





static void auto_00a3457c(int param_1, int param_2){
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puStack_24;
  
  func_0x00a3374c();
  iVar6 = param_2 + 0x62;
  iVar7 = 0;
  if (0 < *(short *)(param_2 + 6)) {
    do {
      puVar1 = (undefined4 *)func_0x01843798(0x170);
      func_0x009f3fb0();
      uVar4 = *(undefined4 *)(iVar6 + -0x56);
      *puVar1 = *(undefined4 *)(iVar6 + -0x5a);
      puVar1[1] = uVar4;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = (uintptr_t)*(ushort *)(iVar6 + -10);
      puStack_24 = puVar1;
      uVar4 = func_0x00642430(iVar6 + -0x52);
      func_0x0187157c(puVar1 + 5,iVar6 + -0x52,uVar4);
      puVar1[6] = *(undefined4 *)(iVar6 + -0x32);
      uVar4 = func_0x00642430(iVar6 + -0x2e);
      func_0x0187157c(puVar1 + 8,iVar6 + -0x2e,uVar4);
      puVar1[0xb] = *(undefined4 *)(iVar6 + -0xe);
      puVar1[0x10] = (uintptr_t)*(ushort *)(iVar6 + -6);
      puVar1[0x11] = (uintptr_t)*(ushort *)(iVar6 + -8);
      puVar1[10] = 0;
      puVar1[9] = 0;
      uVar2 = 0x88;
      if (*(ushort *)(iVar6 + -2) < 0x89) {
        uVar2 = *(ushort *)(iVar6 + -2);
      }
      func_0x0064237c(puVar1 + 0x2a,iVar6,uVar2);
      piVar5 = *(int **)(param_1 + 4);
      if (piVar5 == *(int **)(param_1 + 8)) {
        func_0x00a34444(param_1,&puStack_24);
      }
      else {
        iVar3 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = (intptr_t)puStack_24;
          iVar3 = *(int *)(param_1 + 4);
        }
        *(int *)(param_1 + 4) = iVar3 + 4;
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x160;
    } while (iVar7 < *(short *)(param_2 + 6));
  }
  return;
}





static void auto_00a33a34(int *param_1, int *param_2){
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  
  iVar5 = param_1[1];
  iVar4 = *param_1;
  uVar12 = 0;
  iVar7 = iRam00a33b88 + 0xa33a5a;
  if (iVar5 - iVar4 >> 2 != 0) {
    do {
      while ((iVar11 = uVar12 * 4, 1 < *(int *)(*(int *)(iVar4 + iVar11) + 0x30) - 2U ||
             (iVar2 = *param_2, iVar2 < 1))) {
        uVar12 = uVar12 + 1;
        if ((uintptr_t)(iVar5 - iVar4 >> 2) <= uVar12) {
          return;
        }
      }
      iVar5 = 0;
      pcVar10 = (char *)((intptr_t)param_2 + 0xda);
      do {
        while ((piVar8 = *(int **)(iVar4 + iVar11), *piVar8 == *(int *)(pcVar10 + -0xd2) &&
               (piVar8[1] == *(int *)(pcVar10 + -0xce)))) {
          piVar8[0x13] = (intptr_t)pcVar10[iRam00a33b90];
          *(int *)(*(int *)(*param_1 + iVar11) + 0x50) = (intptr_t)pcVar10[0x218];
          iVar4 = *(int *)(*(int *)(*param_1 + iVar11) + 0x30);
          *(int *)(*(int *)(*param_1 + iVar11) + 0x30) = (intptr_t)*pcVar10;
          cVar1 = *pcVar10;
          if (cVar1 == '\x01') {
            uVar6 = 1;
            uVar3 = **(undefined4 **)(iVar7 + iRam00a33b94);
code_r0x00a33b36:
            func_0x00afd918(uVar3,1,uVar6);
          }
          else {
            if (cVar1 == '\0') {
              uVar6 = 2;
              uVar3 = **(undefined4 **)(iVar7 + iRam00a33b94);
              goto code_r0x00a33b36;
            }
            if (cVar1 == '\x02') {
              puVar9 = *(undefined4 **)(iVar7 + iRam00a33b94);
              if (iVar4 == 3) {
                func_0x00afd918(*puVar9,1,0);
              }
              FUN_00eadb0c();
              func_0x00afdcb4(*puVar9);
              iVar4 = *param_1;
              iVar2 = *param_2;
              break;
            }
            if ((cVar1 == '\x03') && (iVar4 == 2)) {
              uVar6 = 0;
              uVar3 = **(undefined4 **)(iVar7 + iRam00a33b94);
              goto code_r0x00a33b36;
            }
          }
          iVar5 = iVar5 + 1;
          iVar4 = *param_1;
          iVar2 = *param_2;
          pcVar10 = pcVar10 + iRam00a33b8c;
          if (iVar2 <= iVar5) goto code_r0x00a33b0a;
        }
        iVar5 = iVar5 + 1;
        pcVar10 = pcVar10 + iRam00a33b8c;
      } while (iVar5 < iVar2);
code_r0x00a33b0a:
      iVar5 = param_1[1];
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uintptr_t)(iVar5 - iVar4 >> 2));
  }
  return;
}





static void auto_00a346e4(int param_1, undefined4 *param_2){
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puStack_14;
  
  puStack_14 = (undefined4 *)func_0x00a33b98(param_1,param_2,*param_2,param_2[1]);
  if (puStack_14 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)func_0x01843798(0x170);
    func_0x009f3fb0();
    puVar4 = *(undefined4 **)(param_1 + 4);
    puStack_14 = puVar1;
    if (puVar4 == *(undefined4 **)(param_1 + 8)) {
      func_0x00a34444(param_1,&puStack_14);
    }
    else {
      iVar5 = 0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = (undefined4)(uintptr_t)(puVar1);
        iVar5 = *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 4) = iVar5 + 4;
    }
  }
  puVar1 = puStack_14;
  uVar3 = param_2[1];
  *puStack_14 = *param_2;
  puStack_14[1] = uVar3;
  puStack_14[2] = 0;
  puStack_14[3] = 0;
  puStack_14[4] = (uintptr_t)*(ushort *)(param_2 + 0x14);
  uVar3 = func_0x00642430(param_2 + 2);
  func_0x0187157c(puVar1 + 5,param_2 + 2,uVar3);
  puVar1[6] = param_2[10];
  uVar3 = func_0x00642430(param_2 + 0xb);
  func_0x0187157c(puVar1 + 8,param_2 + 0xb,uVar3);
  puVar1[0xb] = param_2[0x13];
  puVar1[0x10] = (uintptr_t)*(ushort *)(param_2 + 0x15);
  puVar1[0x11] = (uintptr_t)*(ushort *)((intptr_t)param_2 + 0x52);
  puVar1[10] = 0;
  puVar1[9] = 0;
  uVar2 = 0x88;
  if (*(ushort *)(param_2 + 0x16) < 0x89) {
    uVar2 = *(ushort *)(param_2 + 0x16);
  }
  func_0x0064237c(puVar1 + 0x2a,(intptr_t)param_2 + 0x5a,uVar2);
  return;
}





static void auto_00a33bf0(){
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_stack_00000000;
  int in_stack_00000004;
  
  iVar1 = func_0x00a33b98();
  iVar4 = iRam00a33c94 + 0xa33c00;
  if (iVar1 != 0) {
    if ((-1 < in_stack_00000000) && (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != in_stack_00000000)) {
      if (in_stack_00000000 == 1) {
        func_0x00afd918(**(undefined4 **)(iVar4 + iRam00a33c98),1,1,
                        *(undefined4 **)(iVar4 + iRam00a33c98),in_r3);
        *(undefined4 *)(iVar1 + 0x30) = 1;
      }
      else if (in_stack_00000000 == 0) {
        func_0x00afd918(**(undefined4 **)(iVar4 + iRam00a33c98),1,2,
                        *(undefined4 **)(iVar4 + iRam00a33c98),in_r3);
        *(undefined4 *)(iVar1 + 0x30) = 0;
      }
      else if (in_stack_00000000 == 2) {
        if (iVar2 == 3) {
          puVar3 = *(undefined4 **)(iVar4 + iRam00a33c98);
          func_0x00afd918(*puVar3,1,0,iRam00a33c98,in_r3);
        }
        else {
          puVar3 = *(undefined4 **)(iVar4 + iRam00a33c98);
        }
        func_0x00afdcb4(*puVar3);
        *(undefined4 *)(iVar1 + 0x30) = 2;
      }
      else {
        if ((in_stack_00000000 == 3) && (iVar2 == 2)) {
          func_0x00afd918(**(undefined4 **)(iVar4 + iRam00a33c98),1,0,
                          *(undefined4 **)(iVar4 + iRam00a33c98),in_r3);
        }
        *(int *)(iVar1 + 0x30) = in_stack_00000000;
      }
    }
    if ((-1 < in_stack_00000004) && (*(int *)(iVar1 + 0x50) != in_stack_00000004)) {
      func_0x00afdcb4(**(undefined4 **)(iVar4 + iRam00a33c98));
      *(int *)(iVar1 + 0x50) = in_stack_00000004;
    }
  }
  return;
}




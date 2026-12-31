/* class: CTriggerPositionToolManager */
#include "gen/game/CTriggerPositionToolManager.h"
#include "gen/game/EffectParticle.h"
#include "gen/gnustl_abi.h"
#include <cstring>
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
static void auto_00b18bec(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x009a1198(...);
extern "C" int func_0x009a6db0(...);
extern "C" int func_0x009a703c(...);
static uintptr_t iRam00b18cf4 = 0;
static uintptr_t iRam00b18cfc = 0;
static uintptr_t iRam00b18d00 = 0;
static uintptr_t uRam00b18cf8 = 0;
static uintptr_t unaff_r11 = 0;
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
static undefined4 auto_00b19f30(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0);
extern "C" int func_0x00adc500(...);
extern "C" int func_0x00afe69c(...);
extern "C" int func_0x00b1896c(...);
static uintptr_t iRam00b1a070 = 0;
static uintptr_t iRam00b1a074 = 0;
static uintptr_t iRam00b1a078 = 0;
static uintptr_t iRam00b1a07c = 0;
static uintptr_t iRam00b1a080 = 0;
static uintptr_t iRam00b1a088 = 0;
static uintptr_t uRam00b1a084 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00b192c0(undefined4 *param_1 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x00b18d60(...);
extern "C" int func_0x00b18f88(...);
extern "C" int func_0x00b19120(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
static uintptr_t iRam00b195f8 = 0;
static uintptr_t iRam00b195fc = 0;
static uintptr_t iRam00b19600 = 0;
static uintptr_t iRam00b19604 = 0;
static uintptr_t iRam00b19608 = 0;
static uintptr_t iRam00b19718 = 0;
static uintptr_t uRam00b1971c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00b19bc8(int *param_1 = 0);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00b19724(...);
extern "C" int func_0x00b19a18(...);
static uintptr_t iRam00b19edc = 0;
static uintptr_t iRam00b19ee0 = 0;
static uintptr_t iRam00b19ee4 = 0;
static uintptr_t iRam00b19eec = 0;
static uintptr_t iRam00b19ef0 = 0;
static uintptr_t iRam00b19ef4 = 0;
static uintptr_t uRam00b19ee8 = 0;

CTriggerPositionToolManager::CTriggerPositionToolManager()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
}

CTriggerPositionToolManager::~CTriggerPositionToolManager()
{
}

void CTriggerPositionToolManager::Clear()
{
  /* 原库置脏标记 +0x40=1; 遍历向量逐条释放记录 +0x14 的 COW 串引用, 尾指针归到首指针清空向量. */
  *(uint8_t *)((char *)this + 0x40) = 1;
  int *begin = (int *)*(uint32_t const *)(const void *)this;
  int *end = ((int **)(const void *)this)[1];
  for (int *p = begin; p != end; p += 8) {
    gnustl_abi::dispose(*reinterpret_cast<uint32_t *>((char *)p + 0x14));
  }
  ((int **)(const void *)this)[1] = begin;
}

void CTriggerPositionToolManager::ClearEffect()
{
  /* 原库向量元素 0x20 字节, 元素 +0x1c 非空时置其 +4 字节为 1 并清空指针. */
  int *const begin = (int *)*(uint32_t *)(const void *)this;
  int *const end = ((int **)(const void *)this)[1];
  if (((end - begin) >> 5) != 0 && begin != end)
  {
    int *p = (int *)((char *)begin + 0x1c);
    do
    {
      int const effect = *p;
      if (effect != 0)
      {
        *(unsigned char *)((char *)effect + 4) = 1;
        *p = 0;
      }
      int *const q = p + 1;
      p = p + 8;
      if (end == q)
      {
        break;
      }
    } while (true);
  }
}

void CTriggerPositionToolManager::CreateEffect(World* arg0)
{
  auto_00b18bec((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void CTriggerPositionToolManager::CreatePoint(int arg0, WCoord& arg1)
{
  auto_00b19f30((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1));
}

int CTriggerPositionToolManager::CreateUUID()
{
  return (int)0;
}

undefined4 CTriggerPositionToolManager::DeletePoint(int)
{
  return (undefined4)0;
}

// ---- GetBackPoint @ 0x00b18b88 ----
int CTriggerPositionToolManager::GetBackPoint()
{
  int32_t *p = (int32_t *)(void *)this;
  int32_t n = (int32_t)(((uint32_t)p[1] - (uint32_t)p[0]) >> 5);
  if (n == 0) return 0;
  return p[0] + (n - 1) * 0x20;
}

// ---- GetDataByUUID ----
int * CTriggerPositionToolManager::GetDataByUUID(unsigned int arg1)
{
  /* 原库元素区 [this+0, this+4), 元素 0x20 字节, 首字为 UUID; 未命中返回空. */
  uint32_t const begin = *(uint32_t const *)(const void *)this;
  uint32_t const end = ((uint32_t const *)(const void *)this)[1];
  int *entry = reinterpret_cast<int *>(static_cast<uintptr_t>(begin));
  if (static_cast<int32_t>(end) - static_cast<int32_t>(begin) < 0x20)
  {
    return 0;
  }
  if (*entry != static_cast<int>(arg1))
  {
    do
    {
      entry += 8;
      if (entry == reinterpret_cast<int *>(static_cast<uintptr_t>(end)))
      {
        return 0;
      }
    } while (*entry != static_cast<int>(arg1));
  }
  return entry;
}

// ---- Init @ 00b18994
void CTriggerPositionToolManager::Init(int arg1)
{
  if ((arg1 < 0))
  {
    f000c_u32 = 0;
  }
  else
  {
    f000c_u32 = arg1;
  }
  f0040_u8 = 0;
  return;
}

// ---- IsNeedSave @ 00b1898c
undefined1 CTriggerPositionToolManager::IsNeedSave()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x40));
}

void CTriggerPositionToolManager::LoadFromFlatBuffer()
{
  auto_00b19bc8((int *)((uintptr_t)this));
}

void CTriggerPositionToolManager::ModifyName(int id, char* name)
{
  /* 原库元素 0x20 字节, 首字为 UUID, +0x14 为名称字符串槽;
     命中后置 +0x40 脏标记并按 C 串长度覆盖名称. */
  if (name == 0)
  {
    return;
  }
  int* const begin = (int*)*(uint32_t*)(const void*)this;
  int* const end = ((int**)(const void*)this)[1];
  if (((end - begin) >> 5) == 0 || begin == end)
  {
    return;
  }
  for (int* p = begin; p != end; p += 8)
  {
    if (*p != id)
    {
      continue;
    }
    *(uint8_t*)((char*)this + 0x40) = 1;
    gnustl_abi::assign_range(*reinterpret_cast<uint32_t*>((char*)p + 0x14),
                             name, (uint32_t)::strlen(name));
  }
}

void CTriggerPositionToolManager::Save2FlatBuffer()
{
  auto_00b192c0((undefined4 *)((uintptr_t)this));
}

void CTriggerPositionToolManager::ShowEffect(bool arg1)
{
  /* 原库向量元素 0x20 字节, 元素 +0x1c 为特效粒子指针, 非空则逐个显示. */
  int *const begin = (int *)*(uint32_t *)(const void *)this;
  int *const end = ((int **)(const void *)this)[1];
  if (((end - begin) >> 5) != 0 && begin != end)
  {
    int *p = begin;
    do
    {
      int *const next = (int *)((char *)p + 0x20);
      int const effect = *(int *)((char *)p + 0x1c);
      if (effect != 0)
      {
        ((EffectParticle *)effect)->show(arg1);
      }
      p = next;
    } while (p != end);
  }
}

// ---- UpdatePreviewPos @ 00b18bcc
void CTriggerPositionToolManager::UpdatePreviewPos(WCoord& arg1)
{
  if ((((int32_t)f0030_u32) < 6))
  {
    f0030_u32 = (((int32_t)f0030_u32) + 1);
  }
  else
  {
    f0030_u32 = 0;
    f0018_u32 = (*(uint32_t *)&arg1);
    f001c_u32 = (((uint32_t *)&arg1)[1]);
    f0020_u32 = (((uint32_t *)&arg1)[2]);
  }
  return;
}

// ---- getCount @ 0x00b189b0 ----
int CTriggerPositionToolManager::getCount()
{
  return (int)(((uint32_t *)(const void *)this)[1] - *(uint32_t *)(const void *)this) >> 5;
}

// ---- getNameIndex @ 00b189ec
undefined4 CTriggerPositionToolManager::getNameIndex()
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc));
}

int CTriggerPositionToolManager::getPositionByIndex(int, int)
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc));
}

// ---- gotoToolMode @ 00b189a8
void CTriggerPositionToolManager::gotoToolMode()
{
  f0030_u32 = 0;
  return;
}

static_assert(sizeof(CTriggerPositionToolManager_layout32) == 88, "sizeof mismatch for CTriggerPositionToolManager");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0040_u8) == 64, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, _pad_0041) == 65, "offset mismatch");
static_assert(offsetof(CTriggerPositionToolManager_layout32, _pad_0054) == 84, "offset mismatch");


static void auto_00b19bc8(int *param_1){
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ushort *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uStack_188;
  undefined1 auStack_170 [4];
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int *piStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  iVar7 = *param_1;
  iVar16 = param_1[1];
  if (iVar7 == iVar16) {
    iVar18 = *(int *)(iRam00b19ef4 + 0xb19ec0);
  }
  else {
    iVar18 = *(int *)(iRam00b19edc + 0xb19bee);
    iVar5 = iVar7;
    do {
      while( true ) {
        iVar13 = *(int *)(iVar5 + 0x14) + -0xc;
        if ((iVar13 == iVar18) ||
           (iVar2 = func_0x018858cc(*(int *)(iVar5 + 0x14) + -4,0xffffffff), 0 < iVar2)) break;
        iVar5 = iVar5 + 0x20;
        func_0x01871148(iVar13,auStack_128);
        if (iVar16 == iVar5) goto code_r0x00b19c1e;
      }
      iVar5 = iVar5 + 0x20;
    } while (iVar16 != iVar5);
  }
code_r0x00b19c1e:
  iVar16 = iRam00b19ee0;
  param_1[1] = iVar7;
  func_0x018722e4(&iStack_16c,iVar16 + 0xb19c2e,auStack_128);
  if (param_1[0x14] == 1) {
    func_0x01871b44(&iStack_16c,iRam00b19ef0 + 0xb19e64,0x1a);
  }
  func_0x00642448(auStack_128,iRam00b19ee4 + 0xb19c4a,iStack_16c,param_1[0x12],param_1[0x12],
                  param_1[0x13]);
  piVar3 = (int *)func_0x00998a68(auStack_128,&iStack_168);
  if (piVar3 != (int *)0x0) {
    iStack_15c = iStack_168 + (intptr_t)piVar3;
    uStack_158 = 0;
    uStack_150 = 0;
    uStack_154 = 0x40;
    uStack_14c = uRam00b19ee8;
    piStack_160 = piVar3;
    iVar7 = func_0x00b19724(&piStack_160,0,piVar3);
    if (iVar7 != 0) {
      piVar8 = (int *)(*piVar3 + (intptr_t)piVar3);
      if (piVar8 == (int *)0x0) {
        func_0x006424a8(piVar3);
      }
      else {
        iVar7 = 0;
        if ((4 < *(ushort *)((intptr_t)piVar8 - *piVar8)) &&
           (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[2], uVar6 != 0)) {
          iVar7 = *(int *)((intptr_t)piVar8 + uVar6);
        }
        param_1[3] = iVar7;
        if ((((6 < *(ushort *)((intptr_t)piVar8 - *piVar8)) &&
             (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[3],
             piVar8 = (int *)((intptr_t)piVar8 + uVar6), uVar6 != 0)) &&
            (piVar8 = (int *)((intptr_t)piVar8 + *piVar8), piVar8 != (int *)0x0)) &&
           (iVar7 = *piVar8, 0 < iVar7)) {
          iVar16 = 0;
          piVar17 = piVar8;
          do {
            piVar17 = piVar17 + 1;
            piVar15 = (int *)((intptr_t)piVar17 + *piVar17);
            if (piVar15 != (int *)0x0) {
              puVar12 = (ushort *)((intptr_t)piVar15 - *piVar15);
              uVar1 = *puVar12;
              if (uVar1 < 5) {
                puVar14 = (undefined4 *)0x0;
                uStack_188 = 0;
                uVar19 = 0;
              }
              else {
                uStack_188 = 0;
                if (puVar12[2] != 0) {
                  uStack_188 = *(undefined4 *)((intptr_t)piVar15 + (uintptr_t)puVar12[2]);
                }
                if (uVar1 < 7) {
                  uVar19 = 0;
                  puVar14 = (undefined4 *)0x0;
                }
                else {
                  uVar19 = 0;
                  if (puVar12[3] != 0) {
                    uVar19 = *(undefined4 *)((intptr_t)piVar15 + (uintptr_t)puVar12[3]);
                  }
                  puVar14 = (undefined4 *)0x0;
                  if ((8 < uVar1) && (puVar12[4] != 0)) {
                    puVar14 = (undefined4 *)((intptr_t)piVar15 + (uintptr_t)puVar12[4]);
                  }
                }
              }
              uVar9 = *puVar14;
              uVar10 = puVar14[1];
              uVar11 = puVar14[2];
              func_0x018722e4(&iStack_164,iRam00b19eec + 0xb19d4a,&uStack_148);
              if (((10 < *(ushort *)((intptr_t)piVar15 - *piVar15)) &&
                  (uVar6 = (uintptr_t)((ushort *)((intptr_t)piVar15 - *piVar15))[5],
                  piVar15 = (int *)((intptr_t)piVar15 + uVar6), uVar6 != 0)) &&
                 (iVar7 = (intptr_t)piVar15 + *piVar15, iVar7 != 0)) {
                iVar7 = iVar7 + 4;
                uVar4 = func_0x00642430(iVar7);
                func_0x0187157c(&iStack_164,iVar7,uVar4);
              }
              iStack_134 = iVar18 + 0xc;
              uStack_130 = 0;
              uStack_12c = 0;
              uStack_148 = uStack_188;
              uStack_144 = uVar19;
              uStack_140 = uVar9;
              uStack_13c = uVar10;
              uStack_138 = uVar11;
              func_0x01871e84(&iStack_134,&iStack_164);
              uStack_12c = 0;
              puVar14 = (undefined4 *)param_1[1];
              if ((undefined4 *)param_1[2] == puVar14) {
                func_0x00b19a18(param_1,&uStack_148);
              }
              else {
                iVar7 = 0;
                if (puVar14 != (undefined4 *)0x0) {
                  *puVar14 = uStack_148;
                  puVar14[1] = uStack_144;
                  puVar14[2] = uStack_140;
                  puVar14[3] = uStack_13c;
                  puVar14[4] = uStack_138;
                  func_0x01871e10(puVar14 + 5,&iStack_134);
                  puVar14[6] = uStack_130;
                  puVar14[7] = uStack_12c;
                  iVar7 = param_1[1];
                }
                param_1[1] = iVar7 + 0x20;
              }
              iVar7 = iStack_134 + -0xc;
              if ((iVar7 != iVar18) &&
                 (iVar5 = func_0x018858cc(iStack_134 + -4,0xffffffff), iVar5 < 1)) {
                func_0x01871148(iVar7,auStack_170);
              }
              iVar7 = iStack_164 + -0xc;
              if ((iVar7 != iVar18) &&
                 (iVar5 = func_0x018858cc(iStack_164 + -4,0xffffffff), iVar5 < 1)) {
                func_0x01871148(iVar7,&uStack_148);
              }
              iVar7 = *piVar8;
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar7);
        }
        func_0x006424a8(piVar3);
      }
    }
  }
  if ((iStack_16c + -0xc != iVar18) &&
     (iVar7 = func_0x018858cc(iStack_16c + -4,0xffffffff), iVar7 < 1)) {
    func_0x01871148(iStack_16c + -0xc,&uStack_148);
  }
  return;
}





static void auto_00b192c0(undefined4 *param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iStack_184;
  undefined4 *puStack_180;
  undefined4 *puStack_178;
  undefined1 auStack_16c [4];
  int iStack_168;
  int iStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  undefined1 *puStack_158;
  int *piStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  undefined1 uStack_144;
  undefined1 uStack_143;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  uint uStack_134;
  undefined1 uStack_130;
  undefined1 uStack_12f;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  
  iVar4 = iRam00b195f8 + 0xb192d2;
  iStack_160 = 0x400;
  iStack_164 = *(int *)(iVar4 + iRam00b195fc) + 8;
  puStack_15c = (undefined1 *)func_0x01843874();
  uStack_144 = 0;
  uStack_130 = 0;
  uStack_143 = 0;
  puStack_158 = puStack_15c + iStack_160;
  iStack_150 = 0;
  iStack_14c = 0;
  iStack_148 = 0;
  puStack_140 = (undefined4 *)0x0;
  puStack_13c = (undefined4 *)0x0;
  puStack_138 = (undefined4 *)0x0;
  uStack_134 = 1;
  uStack_12f = 1;
  uStack_12c = 0;
  piStack_154 = &iStack_164;
  iVar1 = func_0x01843798(0x80);
  if (iStack_150 != 0) {
    func_0x018414b4();
  }
  puVar11 = puStack_13c;
  puVar5 = puStack_140;
  iStack_148 = iVar1 + 0x80;
  iStack_150 = iVar1;
  iStack_14c = iVar1;
  if ((uintptr_t)((intptr_t)puStack_138 - (intptr_t)puStack_140) < 0x40) {
    iVar1 = (intptr_t)puStack_13c - (intptr_t)puStack_140;
    puVar3 = (undefined4 *)func_0x01843798(0x40);
    puVar12 = puVar3;
    for (; puVar5 != puVar11; puVar5 = puVar5 + 1) {
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = *puVar5;
      }
      puVar12 = puVar12 + 1;
    }
    if (puStack_140 != (undefined4 *)0x0) {
      func_0x018414b4();
    }
    puStack_13c = (undefined4 *)((intptr_t)puVar3 + iVar1);
    puStack_138 = puVar3 + 0x10;
    puStack_140 = puVar3;
  }
  puVar5 = (undefined4 *)*param_1;
  if (puVar5 == (undefined4 *)param_1[1]) {
    uVar8 = param_1[3];
    iVar1 = 0;
    puStack_178 = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puStack_180 = (undefined4 *)0x0;
    puStack_178 = (undefined4 *)0x0;
    puVar11 = (undefined4 *)0x0;
    do {
      uStack_124 = puVar5[3];
      uStack_120 = puVar5[4];
      uStack_128 = puVar5[2];
      iVar1 = puVar5[5];
      uVar10 = *(uint *)(iVar1 + -0xc);
      uVar9 = ~(uVar10 + iStack_160) - ((intptr_t)puStack_15c - (intptr_t)puStack_158) & 3;
      if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar9) {
        func_0x00680ab4(&iStack_160,uVar9);
        puStack_158 = puStack_158 + -uVar9;
code_r0x00b193aa:
        *puStack_158 = 0;
        if ((uVar9 != 1) && (puStack_158[1] = 0, uVar9 == 3)) {
          puStack_158[2] = 0;
        }
      }
      else {
        puStack_158 = puStack_158 + -uVar9;
        if (uVar9 != 0) goto code_r0x00b193aa;
      }
      if (puStack_158 == puStack_15c) {
        func_0x00680ab4(&iStack_160,1);
      }
      puStack_158 = puStack_158 + -1;
      *puStack_158 = 0;
      if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar10) {
        func_0x00680ab4(&iStack_160,uVar10);
      }
      puStack_158 = puStack_158 + -uVar10;
      func_0x0064237c(puStack_158,iVar1,uVar10);
      func_0x0068842c(&iStack_164,uVar10);
      uVar8 = func_0x00b18d60(&iStack_164,*puVar5,puVar5[1],&uStack_128,
                              puStack_15c + (iStack_160 - (intptr_t)puStack_158));
      if (puVar11 == puStack_180) {
        uVar10 = (intptr_t)puVar11 - (intptr_t)puStack_178 >> 2;
        if (uVar10 == 0) {
          iStack_184 = 4;
code_r0x00b1959a:
          puVar3 = (undefined4 *)func_0x01843798(iStack_184);
          puVar12 = puVar3 + 1;
        }
        else {
          uVar9 = uVar10 * 2;
          if ((uVar9 < uVar10) || (uRam00b1971c < uVar9)) {
            iStack_184 = -4;
            goto code_r0x00b1959a;
          }
          iStack_184 = uVar10 << 3;
          puVar12 = (undefined4 *)&UndefinedInstruction;
          puVar3 = (undefined4 *)0x0;
          if (uVar9 != 0) goto code_r0x00b1959a;
        }
        puVar7 = (undefined4 *)((intptr_t)puVar3 + ((intptr_t)puVar11 - (intptr_t)puStack_178));
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = uVar8;
        }
        if (puVar11 != puStack_178) {
          puVar12 = puVar3;
          puVar7 = puStack_178;
          do {
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = *puVar7;
            }
            puVar7 = puVar7 + 1;
            puVar12 = puVar12 + 1;
          } while (puVar11 != puVar7);
          puVar12 = (undefined4 *)
                    (((intptr_t)puVar11 - (intptr_t)(puStack_178 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar3);
        }
        if (puStack_178 != (undefined4 *)0x0) {
          func_0x018414b4(puStack_178);
        }
        puStack_180 = (undefined4 *)(iStack_184 + (intptr_t)puVar3);
        puStack_178 = puVar3;
      }
      else {
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = uVar8;
        }
        puVar12 = puVar11 + 1;
      }
      puVar5 = puVar5 + 8;
      puVar11 = puVar12;
    } while ((undefined4 *)param_1[1] != puVar5);
    uVar8 = param_1[3];
    if (puStack_178 == puVar12) {
      iVar1 = 0;
      puVar5 = (undefined4 *)0x0;
    }
    else {
      iVar1 = (intptr_t)puVar12 - (intptr_t)puStack_178 >> 2;
      puVar5 = puStack_178;
    }
  }
  uVar2 = func_0x00b19120(&iStack_164,puVar5,iVar1);
  iVar1 = func_0x00b18f88(&iStack_164,uVar8,uVar2);
  uVar10 = uStack_134 - 1 & (uintptr_t)(puStack_158 + (-(iStack_160 + 4) - (intptr_t)puStack_15c));
  if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar10) {
    func_0x00680ab4(&iStack_160,uVar10);
    puStack_158 = puStack_158 + -uVar10;
code_r0x00b19476:
    puVar6 = puStack_158;
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    } while (puVar6 != puStack_158 + uVar10);
  }
  else {
    puStack_158 = puStack_158 + -uVar10;
    if (uVar10 != 0) goto code_r0x00b19476;
  }
  if (uStack_134 < 4) {
    uStack_134 = 4;
  }
  uVar10 = (uintptr_t)(puStack_158 + (-iStack_160 - (intptr_t)puStack_15c)) & 3;
  if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar10) {
    func_0x00680ab4(&iStack_160,uVar10);
    puStack_158 = puStack_158 + -uVar10;
  }
  else {
    puStack_158 = puStack_158 + -uVar10;
    if (uVar10 == 0) goto code_r0x00b194bc;
  }
  *puStack_158 = 0;
  if ((uVar10 != 1) && (puStack_158[1] = 0, uVar10 == 3)) {
    puStack_158[2] = 0;
  }
code_r0x00b194bc:
  func_0x0068842c(&iStack_164,puStack_15c + (((iStack_160 + 4) - iVar1) - (intptr_t)puStack_158));
  uStack_143 = 1;
  func_0x018722e4(&iStack_168,iRam00b19600 + 0xb194e0,&uStack_128);
  if (param_1[0x14] == 1) {
    func_0x01871b44(&iStack_168,iRam00b19718 + 0xb19652,0x1a);
  }
  func_0x00642448(&uStack_128,iRam00b19604 + 0xb19502,iStack_168,param_1[0x13],param_1[0x12],
                  param_1[0x13]);
  func_0x00998850(&uStack_128,puStack_158,puStack_15c + (iStack_160 - (intptr_t)puStack_158),1);
  *(undefined1 *)(param_1 + 0x10) = 0;
  if ((iStack_168 + -0xc != *(int *)(iVar4 + iRam00b19608)) &&
     (iVar1 = func_0x018858cc(iStack_168 + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(iStack_168 + -0xc,auStack_16c);
  }
  if (puStack_178 != (undefined4 *)0x0) {
    func_0x018414b4(puStack_178);
  }
  func_0x007302a4(&iStack_164);
  return;
}





static undefined4 auto_00b19f30(int param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12){
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 uStack00000000;
  int aiStack_220 [128];
  
  iVar2 = iRam00b1a070;
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  iVar8 = iRam00b1a070 + 0x200;
  iVar3 = func_0x00b1896c();
  iVar7 = iRam00b1a07c;
  if (iVar3 < 1) {
    uVar5 = 0;
  }
  else {
    uVar4 = **(undefined4 **)(iRam00b1a074 + 0xb19f5e);
    *(undefined4 *)((intptr_t)aiStack_220 + iVar8) = uVar5;
    *(undefined4 *)((intptr_t)aiStack_220 + iVar2 + 0x204) = 1;
    *(int *)((intptr_t)aiStack_220 + iVar2 + 0x208) = iRam00b1a078 + 0xb19f72;
    func_0x00afe69c(uVar4,2,1,1);
    *(undefined4 *)((intptr_t)aiStack_220 + iVar2 + 0x21c) = param_2;
    iVar8 = *(int *)(iVar7 + 0xb19f82);
    *(int *)((intptr_t)aiStack_220 + iVar2 + 0x218) = iVar3;
    *(undefined4 *)(&param_5 + iVar2) = *param_3;
    uVar4 = param_3[1];
    *(int *)(&param_8 + iVar2) = iVar8 + 0xc;
    *(undefined4 *)(&param_6 + iVar2) = uVar4;
    *(undefined4 *)(&param_7 + iVar2) = param_3[2];
    *(undefined4 *)(&param_9 + iVar2) = 0;
    *(undefined4 *)(&param_10 + iVar2) = 0;
    *(undefined4 *)(&param_11 + iVar2) = 0;
    func_0x0064240c(&param_12 + iVar2,0,0x1fc);
    uVar4 = func_0x00adc500(**(undefined4 **)(iRam00b1a080 + 0xb19fb2),uRam00b1a084);
    puVar1 = &param_11 + iVar2;
    func_0x00642448(puVar1,iRam00b1a088 + 0xb19fc2,uVar4,uVar5);
    uVar5 = func_0x00642430(puVar1);
    func_0x0187157c(&param_8 + iVar2,puVar1,uVar5);
    puVar6 = *(undefined4 **)(param_1 + 4);
    if (puVar6 == *(undefined4 **)(param_1 + 8)) {
      func_0x00b19a18(param_1,(intptr_t)aiStack_220 + iVar2 + 0x218);
    }
    else {
      iVar7 = 0;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *(undefined4 *)((intptr_t)aiStack_220 + iVar2 + 0x218);
        puVar6[1] = *(undefined4 *)((intptr_t)aiStack_220 + iVar2 + 0x21c);
        puVar6[2] = *(undefined4 *)(&param_5 + iVar2);
        puVar6[3] = *(undefined4 *)(&param_6 + iVar2);
        puVar6[4] = *(undefined4 *)(&param_7 + iVar2);
        func_0x01871e10(puVar6 + 5,&param_8 + iVar2);
        puVar6[6] = *(undefined4 *)(&param_9 + iVar2);
        puVar6[7] = *(undefined4 *)(&param_10 + iVar2);
        iVar7 = *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 4) = iVar7 + 0x20;
    }
    *(undefined1 *)(param_1 + 0x40) = 1;
    iVar7 = *(int *)(&param_8 + iVar2) + -0xc;
    if ((iVar7 != iVar8) &&
       (iVar8 = func_0x018858cc(*(int *)(&param_8 + iVar2) + -4,0xffffffff), iVar8 < 1)) {
      func_0x01871148(iVar7,(intptr_t)aiStack_220 + iVar2 + 0x214);
    }
    uVar5 = 1;
  }
  return uVar5;
}





static void auto_00b18bec(int *param_1, int *param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint unaff_r11;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar4 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 - iVar4 >> 5 != 0) {
    if (*(code **)(*param_2 + 0xac) == *(code **)(iRam00b18cf4 + 0xb18c22)) {
      uVar6 = (uintptr_t)*(ushort *)(param_2 + 0x25);
    }
    else {
      uVar6 = (**(code **)(*param_2 + 0xac))(param_2);
      iVar4 = *param_1;
      iVar2 = param_1[1];
    }
    if (iVar2 != iVar4) {
      puVar5 = (undefined4 *)(iVar4 + 0x1c);
      do {
        if (uVar6 == puVar5[-6]) {
          iStack_30 = puVar5[-4] * 100 + 0x32;
          iStack_2c = puVar5[-3] * 100 + 0x32;
          iStack_34 = puVar5[-5] * 100 + 0x32;
          unaff_r11 = unaff_r11 | 0xff | uRam00b18cf8;
          uVar1 = func_0x01843798(0x24);
          func_0x009a6db0(uVar1,param_2,iRam00b18cfc + 0xb18ca4,&iStack_34,0,0,0,unaff_r11,0);
          *puVar5 = uVar1;
          if (*(code **)(*param_2 + 0x20) == *(code **)(iRam00b18d00 + 0xb18cba)) {
            iVar2 = param_2[0x16a];
          }
          else {
            iVar2 = (**(code **)(*param_2 + 0x20))(param_2);
            uVar1 = *puVar5;
          }
          func_0x009a1198(iVar2,uVar1);
          func_0x009a703c(*puVar5,0);
        }
        puVar3 = puVar5 + 1;
        puVar5 = puVar5 + 8;
      } while ((undefined4 *)param_1[1] != puVar3);
    }
  }
  return;
}




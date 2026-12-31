/* class: CTriggerAreaToolManager */
#include "gen/game/CTriggerAreaToolManager.h"
#include "game/WCoord.h"
#include <cstdint>
#include <cstring>
#include "gen/game/EffectParticle.h"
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
static void auto_00e2ee10(int *param_1 = 0, int *param_2 = 0);
static uintptr_t iRam00e2ef20 = 0;
static uintptr_t iRam00e2ef24 = 0;
static uintptr_t uRam00e2ef1c = 0;
static uintptr_t unaff_r9 = 0;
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
static undefined4 auto_00e30268(int *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined4 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0);
extern "C" int func_0x009a1198(...);
extern "C" int func_0x009a6db0(...);
extern "C" int func_0x009a6f98(...);
extern "C" int func_0x009a703c(...);
extern "C" int func_0x009b4088(...);
extern "C" int func_0x00adc500(...);
extern "C" int func_0x00afdd28(...);
extern "C" int func_0x00afe69c(...);
extern "C" int func_0x00e2edc4(...);
extern "C" int func_0x00e2f0e0(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01885094(...);
static uintptr_t iRam00e3055c = 0;
static uintptr_t iRam00e30560 = 0;
static uintptr_t iRam00e30564 = 0;
static uintptr_t iRam00e30568 = 0;
static uintptr_t iRam00e3056c = 0;
static uintptr_t iRam00e30570 = 0;
static uintptr_t iRam00e30578 = 0;
static uintptr_t iRam00e3057c = 0;
static uintptr_t iRam00e30580 = 0;
static uintptr_t iRam00e30584 = 0;
static uintptr_t iRam00e307b4 = 0;
static uintptr_t iRam00e307b8 = 0;
static uintptr_t uRam00e30574 = 0;
static uintptr_t uRam00e30588 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e2ff84(undefined4 *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00e2efdc(...);
extern "C" int func_0x00e2f598(...);
static uintptr_t uRam00e30050 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e307bc(int param_1 = 0, undefined2 *param_2 = 0);
extern "C" int func_0x00e2f22c(...);
extern "C" int func_0x00e30054(...);
static uintptr_t iRam00e308c8 = 0;
extern "C" intptr_t stub_func_0x00e2f038(...);
extern "C" intptr_t stub_func_0x018414b4(...);
extern "C" intptr_t stub_func_0x00afe668(...);

CTriggerAreaToolManager::CTriggerAreaToolManager()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint8_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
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
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint8_t *)((char *)this + 0x60) = 0;
}

CTriggerAreaToolManager::~CTriggerAreaToolManager()
{
}

void CTriggerAreaToolManager::AddPoint(TriggerAreaToolData& arg0)
{
  auto_00e307bc((int)((uintptr_t)this), (undefined2 *)((uintptr_t)&arg0));
}

// ---- ClearEffect @ 00e2ef28 ----
void CTriggerAreaToolManager::ClearEffect()
{
  /* 原库元素 0x38 字节, 元素 +0x34 为特效粒子指针: 非空时置粒子 +0x4 字节标志并清空该槽. */
  uint32_t const begin = f0000_u32;
  uint32_t const end = f0004_ptr;
  if (begin == end)
  {
    return;
  }
  char *p = reinterpret_cast<char *>(static_cast<uintptr_t>(begin));
  char *const stop = reinterpret_cast<char *>(static_cast<uintptr_t>(end));
  for (; p != stop; p += 0x38)
  {
    uint32_t const effect = *(uint32_t const *)(const void *)(p + 0x34);
    if (effect != 0)
    {
      *(uint8_t *)(uintptr_t)(effect + 4) = 1;
      *(uint32_t *)(void *)(p + 0x34) = 0;
    }
  }
  return;
}

void CTriggerAreaToolManager::CreateEffect(World* arg0)
{
  auto_00e2ee10((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void CTriggerAreaToolManager::CreatePoint(WCoord& arg0)
{
  auto_00e30268((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

int CTriggerAreaToolManager::CreateUUID()
{
  return (int)0;
}

undefined4 CTriggerAreaToolManager::DeleteArea(int)
{
  return (undefined4)0;
}

undefined4 CTriggerAreaToolManager::DeletePoint(int)
{
  return (undefined4)0;
}

uintptr_t CTriggerAreaToolManager::GetAreaToolDataByUUID(unsigned int a1)
{
  /* 按 +0x00/+0x04 区间遍历 0x38 字节条目, 在 +0x1c 处比对 UUID. */
  uintptr_t const begin = *reinterpret_cast<uintptr_t const *>(this);
  uintptr_t const end = *reinterpret_cast<uintptr_t const *>(reinterpret_cast<char *>(this) + 4);
  for (uintptr_t it = begin; it != end; it += 0x38) {
    if (*reinterpret_cast<uint32_t const *>(it + 0x1c) == a1) {
      return it;
    }
  }
  return 0;
}

undefined2 * CTriggerAreaToolManager::GetBackPoint()
{
  return 0;
}

// ---- GetState @ 00e2f02c
uint CTriggerAreaToolManager::GetState()
{
  return (((uint32_t)(((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x58)))) << (uint32_t)(2)) | (*(unsigned int *)((char *)(const void *)this + 0xc)));
}

// ---- GetWorldID @ 00e2f160
undefined4 CTriggerAreaToolManager::GetWorldID()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x10));
}

// ---- Init @ 00e2edf8
void CTriggerAreaToolManager::Init(int arg1, int arg2)
{
  f000c_u32 = arg1;
  f0014_u32 = arg2;
  f0058_u32 = 2;
  if ((arg2 < 0))
  {
    f0014_u32 = 0;
  }
  f005c_u32 = 0;
  return;
}

// ---- IsAreaTooBig @ 00e2efdc
bool CTriggerAreaToolManager::IsAreaTooBig()
{
  uint8_t bVar1 = 0;
  int32_t iVar2 = 0;
  bVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0xc))) == 1))
  {
    iVar2 = ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x4)));
    bVar1 = (((uint32_t)(0x80) < (uint32_t)(((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x28))) - (*(int32_t *)((char *)(uintptr_t)iVar2 + (-(0x28))))) + 0x41))) || (((uint32_t)(0x200) < (uint32_t)(((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x2c))) - (*(int32_t *)((char *)(uintptr_t)iVar2 + (-(0x24))))) + 0x101))) || ((uint32_t)(0x80) < (uint32_t)(((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x30))) - (*(int32_t *)((char *)(uintptr_t)iVar2 + (-(0x20))))) + 0x41)))));
  }
  return bVar1;
}

// ---- IsNeedSave @ 00e2efb4
undefined1 CTriggerAreaToolManager::IsNeedSave()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x60));
}

void CTriggerAreaToolManager::ModifyName(int a1, char* a2)
{
  /* 原库按 UUID 查找区域工具, 置 +0x60 改名标志并复制名称到条目 +0x24. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uintptr_t const entry = GetAreaToolDataByUUID(a1);
  if (entry == 0 || a2 == 0) {
    return;
  }
  *reinterpret_cast<uint8_t *>(self + 0x60) = 1;
  std::strcpy(reinterpret_cast<char *>(entry + 0x24), a2);
  return;
}

// ---- RePlace @ 00e2efcc
undefined4 CTriggerAreaToolManager::RePlace(int arg1)
{
  (*(unsigned int *)((char *)(const void *)this + 0x58)) = 0;
  (*(unsigned int *)((char *)(const void *)this + 0x54)) = arg1;
  (*(unsigned char *)((char *)(const void *)this + 0x60)) = 1;
  return 1;
}

undefined4 CTriggerAreaToolManager::RevertPoint()
{
  return (undefined4)0;
}

// ---- SetColorId @ 00e2f150 ----
void CTriggerAreaToolManager::SetColorId(int uuid, int colorId)
{
  int data = GetAreaToolDataByUUID((unsigned int)uuid);
  if (data != 0) {
    // TriggerAreaToolData 在 gen/types.h 里是不透明块, 颜色 id 落在原库 +0x2c.
    *(int *)((char *)(uintptr_t)data + 0x2c) = colorId;
  }
  return;
}

// ---- SetDirtyState @ 00e2efbc
void CTriggerAreaToolManager::SetDirtyState(bool arg1)
{
  f0060_u8 = arg1;
  return;
}

// ---- ShowEffect ----
void CTriggerAreaToolManager::ShowEffect(bool arg1)
{
  /* 原库元素 0x38 字节, 元素 +0x34 为特效粒子指针, 非空即逐个显示. */
  int *const begin = reinterpret_cast<int *>(static_cast<uintptr_t>(*(uint32_t const *)(const void *)this));
  int *const end = reinterpret_cast<int *>(static_cast<uintptr_t>(((uint32_t const *)(const void *)this)[1]));
  if (begin != end)
  {
    int *p = begin;
    do
    {
      int *const next = reinterpret_cast<int *>(reinterpret_cast<char *>(p) + 0x38);
      int const effect = *(int *)(reinterpret_cast<char *>(p) + 0x34);
      if (effect != 0)
      {
        reinterpret_cast<EffectParticle *>(static_cast<uintptr_t>(effect))->show(arg1);
      }
      p = next;
    } while (p != end);
  }
  return;
}

void CTriggerAreaToolManager::UpdatePreviewPos(WCoord &pos)
{
  int32_t *self = reinterpret_cast<int32_t *>(this);
  self[10] = pos.x;
  self[11] = pos.y;
  self[12] = pos.z;
  self[16] = 0;
  if (self[3] == 1) {
    int32_t span = self[1] - self[0];
    if ((span >> 3) * 0x49249249 != 0) {
      uintptr_t state = static_cast<uintptr_t>(stub_func_0x00e2f038());
      char *stateBytes = reinterpret_cast<char *>(state);
      int32_t dx = pos.x - *reinterpret_cast<int32_t *>(stateBytes + 0x10);
      int32_t dy = pos.y - *reinterpret_cast<int32_t *>(stateBytes + 0x14);
      int32_t dz = pos.z - *reinterpret_cast<int32_t *>(stateBytes + 0x18);
      stub_func_0x018414b4(state);
      auto absi = [](int32_t v) { return v < 0 ? -v : v; };
      stub_func_0x00afe668(0, 1, 1, absi(dx) + 1, absi(dy) + 1, absi(dz) + 1);
    }
  }
}

void CTriggerAreaToolManager::UpdateRect(World* arg0, unsigned int arg1)
{
  auto_00e2ff84((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- gotoToolMode @ 00e2efc4
void CTriggerAreaToolManager::gotoToolMode()
{
  f0050_u32 = 0;
  return;
}

undefined4 CTriggerAreaToolManager::syncArea(TriggerAreaToolData const&, _cg_ns_CTriggerAreaToolManager_SYNCAREAMODE&)
{
  return (undefined4)0;
}

static_assert(sizeof(CTriggerAreaToolManager_layout32) == 100, "sizeof mismatch for CTriggerAreaToolManager");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, f0060_u8) == 96, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, _pad_0019) == 25, "offset mismatch");
static_assert(offsetof(CTriggerAreaToolManager_layout32, _pad_0061) == 97, "offset mismatch");


static void auto_00e307bc(int param_1, undefined2 *param_2){
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_54;
  undefined2 auStack_50 [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(iRam00e308c8 + 0xe307c6);
  iStack_2c = iVar3 + 0xc;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  auStack_50[0] = *param_2;
  uStack_4c = *(undefined4 *)(param_2 + 2);
  uStack_48 = *(undefined4 *)(param_2 + 4);
  uStack_24 = 0x11;
  uStack_44 = *(undefined4 *)(param_2 + 6);
  uStack_40 = *(undefined4 *)(param_2 + 8);
  uStack_3c = *(undefined4 *)(param_2 + 10);
  uStack_38 = *(undefined4 *)(param_2 + 0xc);
  uStack_34 = *(undefined4 *)(param_2 + 0xe);
  uStack_30 = *(undefined4 *)(param_2 + 0x10);
  func_0x01871e84(&iStack_2c,param_2 + 0x12);
  uStack_28 = *(undefined4 *)(param_2 + 0x14);
  uStack_24 = *(undefined4 *)(param_2 + 0x16);
  uStack_20 = *(undefined4 *)(param_2 + 0x18);
  uStack_1c = *(undefined4 *)(param_2 + 0x1a);
  puVar1 = *(undefined2 **)(param_1 + 4);
  if (puVar1 == *(undefined2 **)(param_1 + 8)) {
    func_0x00e30054(param_1,auStack_50);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = auStack_50[0];
      *(undefined4 *)(puVar1 + 2) = uStack_4c;
      *(undefined4 *)(puVar1 + 4) = uStack_48;
      *(undefined4 *)(puVar1 + 6) = uStack_44;
      *(undefined4 *)(puVar1 + 8) = uStack_40;
      *(undefined4 *)(puVar1 + 10) = uStack_3c;
      *(undefined4 *)(puVar1 + 0xc) = uStack_38;
      *(undefined4 *)(puVar1 + 0xe) = uStack_34;
      *(undefined4 *)(puVar1 + 0x10) = uStack_30;
      func_0x01871e10(puVar1 + 0x12,&iStack_2c);
      *(undefined4 *)(puVar1 + 0x14) = uStack_28;
      *(undefined4 *)(puVar1 + 0x16) = uStack_24;
      *(undefined4 *)(puVar1 + 0x18) = uStack_20;
      *(undefined4 *)(puVar1 + 0x1a) = uStack_1c;
      iVar2 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar2 + 0x38;
  }
  uStack_54 = 1;
  func_0x00e2f22c(param_1,auStack_50,&uStack_54);
  iVar2 = iStack_2c + -0xc;
  if ((iVar2 != iVar3) && (iVar3 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar2,&uStack_54);
  }
  return;
}





static void auto_00e2ff84(undefined4 *param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  short *psVar3;
  short *psVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  psVar3 = (short *)*param_1;
  if (((intptr_t)param_1[1] - (intptr_t)psVar3 >> 3) * 0x49249249 != 0) {
    psVar4 = psVar3;
    if (psVar3 != (short *)param_1[1]) {
      do {
        while (*psVar4 != 2) {
          psVar3 = (short *)param_1[1];
          psVar4 = psVar4 + 0x1c;
          if (psVar3 == psVar4) goto code_r0x00e2ffdc;
        }
        func_0x00e2f598(param_2,psVar4 + 8,psVar4 + 2,uRam00e30050,*(undefined4 *)(psVar4 + 0x16));
        psVar3 = (short *)param_1[1];
        psVar4 = psVar4 + 0x1c;
      } while (psVar3 != psVar4);
    }
code_r0x00e2ffdc:
    uStack_30 = *(undefined4 *)(psVar3 + -0x14);
    uStack_2c = *(undefined4 *)(psVar3 + -0x12);
    uStack_28 = *(undefined4 *)(psVar3 + -0x10);
    uStack_24 = param_1[10];
    uStack_20 = param_1[0xb];
    uStack_1c = param_1[0xc];
    if (((param_1[0x16] == 1) && (param_1[0x15] != 0)) && (iVar1 = param_1[0x17], iVar1 != 0)) {
      uStack_30 = *(undefined4 *)(iVar1 + 0x10);
      uStack_2c = *(undefined4 *)(iVar1 + 0x14);
      uStack_28 = *(undefined4 *)(iVar1 + 0x18);
    }
    iVar1 = func_0x00e2efdc(param_1);
    uVar2 = 0x11;
    if (iVar1 != 0) {
      uVar2 = 0xf;
    }
    if ((param_1[3] == 1) || (param_1[0x16] == 1)) {
      func_0x00e2f598(param_2,&uStack_30,&uStack_24,uRam00e30050,uVar2);
    }
  }
  return;
}





static undefined4 auto_00e30268(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int iVar14;
  undefined2 *puVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined1 uStack00000000;
  int aiStack_224 [128];
  
  iVar1 = iRam00e3055c;
  iVar9 = iRam00e3055c + 0x200;
  iVar3 = iRam00e3055c + 0x200;
  iVar4 = iRam00e3055c + 0x200;
  iVar2 = func_0x00e2efdc();
  iVar14 = iRam00e30560 + 0xe30288;
  if (iVar2 == 0) {
    uVar7 = func_0x00e2edc4(param_1);
    iVar12 = param_1[5];
    iVar2 = param_1[0x16];
    *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x218) = uVar7;
    *(int *)((intptr_t)aiStack_224 + iVar1 + 0x21c) = iVar12;
    if (iVar2 == 2) {
      puVar5 = (undefined2 *)(&param_10 + iVar1);
      iVar11 = *(int *)(iVar14 + iRam00e30564);
      iVar2 = param_2[2];
      *(undefined4 *)(&param_17 + iVar1) = uVar7;
      *(int *)(&param_19 + iVar1) = iVar11 + 0xc;
      *puVar5 = 0;
      *(undefined4 *)(&param_18 + iVar1) = 0;
      *(undefined4 *)(&param_20 + iVar1) = 0;
      *(undefined4 *)(&param_21 + iVar1) = 0x11;
      *(undefined4 *)(&param_22 + iVar1) = 0;
      *(undefined4 *)(&param_23 + iVar1) = 0;
      iVar9 = *param_2;
      *(int *)(&param_16 + iVar1) = iVar2;
      *(int *)(&param_14 + iVar1) = iVar9;
      *(int *)(&param_11 + iVar1) = iVar9;
      iVar2 = param_2[1];
      iVar12 = param_2[2];
      *(int *)(&param_15 + iVar1) = iVar2;
      *(int *)(&param_12 + iVar1) = iVar2;
      iVar2 = param_1[3];
      *(int *)(&param_13 + iVar1) = iVar12;
      if (iVar2 == 0) {
        iVar2 = 1;
        param_1[3] = 1;
      }
      else if (iVar2 == 1) {
        iVar17 = *param_1;
        iVar12 = param_1[1];
        *(int *)(&param_5 + iVar1) = iVar17;
        iVar12 = iVar12 - iVar17 >> 3;
        *(int *)((intptr_t)aiStack_224 + iVar1 + 0x220) = iVar12;
        if (iVar12 * 0x49249249 != 0 && -1 < iVar12 * -0x49249249) {
          puVar15 = (undefined2 *)((iVar12 * -0x49249249 + -1) * 0x38 + *(int *)(&param_5 + iVar1));
          *(int *)(puVar15 + 2) = iVar9;
          *(int *)(puVar15 + 4) = param_2[1];
          iVar9 = param_2[2];
          *puVar15 = 3;
          *puVar5 = 2;
          *(int *)(puVar15 + 6) = iVar9;
          *(undefined4 *)(puVar15 + 0x10) = *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x218);
          *(undefined4 *)(&param_11 + iVar1) = *(undefined4 *)(puVar15 + 8);
          *(undefined4 *)(&param_12 + iVar1) = *(undefined4 *)(puVar15 + 10);
          *(undefined4 *)(&param_13 + iVar1) = *(undefined4 *)(puVar15 + 0xc);
          iVar2 = 0;
          *(undefined4 *)(&param_18 + iVar1) = *(undefined4 *)(puVar15 + 0xe);
          param_1[3] = 0;
        }
      }
      iVar9 = (*(int *)((intptr_t)aiStack_224 + iVar1 + 0x21c) + 1) / 2;
      uVar7 = **(undefined4 **)(iVar14 + iRam00e30568);
      *(int *)((intptr_t)aiStack_224 + iVar3) = iVar9;
      *(int *)((intptr_t)aiStack_224 + iVar1 + 0x204) = iVar2;
      *(int *)((intptr_t)aiStack_224 + iVar1 + 0x208) = iRam00e3056c + 0xe303d0;
      func_0x00afe69c(uVar7,1,1,1);
      *(undefined4 *)(&param_24 + iVar1) = 0;
      func_0x0064240c(&param_25 + iVar1,0,0x1fc);
      uVar7 = func_0x00adc500(**(undefined4 **)(iVar14 + iRam00e30570),uRam00e30574);
      puVar16 = &param_24 + iVar1;
      func_0x00642448(puVar16,iRam00e30578 + 0xe303fe,uVar7,iVar9);
      uVar7 = func_0x00642430(puVar16);
      func_0x0187157c(&param_19 + iVar1,puVar16,uVar7);
      piVar6 = (int *)func_0x009b4088(**(undefined4 **)(iVar14 + iRam00e3057c),param_1[4]);
      if (piVar6 != (int *)0x0) {
        iVar9 = param_2[1];
        iVar3 = param_2[2];
        *(int *)(&param_7 + iVar1) = *param_2 * 100 + 0x32;
        *(int *)(&param_8 + iVar1) = iVar9 * 100 + 0x32;
        *(int *)(&param_9 + iVar1) = iVar3 * 100 + 0x32;
        uVar7 = func_0x01843798(0x24);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x20c) = 0xffffffff;
        *(undefined4 *)((intptr_t)aiStack_224 + iVar4) = 0;
        *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x204) = 0;
        *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x208) = 0;
        *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x210) = 0;
        func_0x009a6db0(uVar7,piVar6,iRam00e30580 + 0xe3047e,&param_7 + iVar1);
        *(undefined4 *)(&param_23 + iVar1) = uVar7;
        pcVar10 = *(code **)(iVar14 + iRam00e30584);
        pcVar13 = *(code **)(*piVar6 + 0x20);
        *(code **)((intptr_t)aiStack_224 + iVar1 + 0x218) = pcVar10;
        if (pcVar13 == pcVar10) {
          iVar9 = piVar6[0x16a];
        }
        else {
          iVar9 = (*pcVar13)(piVar6);
          uVar7 = *(undefined4 *)(&param_23 + iVar1);
        }
        func_0x009a1198(iVar9,uVar7);
        func_0x009a703c(*(undefined4 *)(&param_23 + iVar1),1);
      }
      puVar15 = (undefined2 *)param_1[1];
      if ((undefined2 *)param_1[2] == puVar15) {
        func_0x00e30054(param_1,puVar5);
      }
      else {
        iVar9 = 0;
        if (puVar15 != (undefined2 *)0x0) {
          *puVar15 = *puVar5;
          *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(&param_11 + iVar1);
          *(undefined4 *)(puVar15 + 4) = *(undefined4 *)(&param_12 + iVar1);
          *(undefined4 *)(puVar15 + 6) = *(undefined4 *)(&param_13 + iVar1);
          *(undefined4 *)(puVar15 + 8) = *(undefined4 *)(&param_14 + iVar1);
          *(undefined4 *)(puVar15 + 10) = *(undefined4 *)(&param_15 + iVar1);
          *(undefined4 *)(puVar15 + 0xc) = *(undefined4 *)(&param_16 + iVar1);
          *(undefined4 *)(puVar15 + 0xe) = *(undefined4 *)(&param_17 + iVar1);
          *(undefined4 *)(puVar15 + 0x10) = *(undefined4 *)(&param_18 + iVar1);
          func_0x01871e10(puVar15 + 0x12,&param_19 + iVar1);
          *(undefined4 *)(puVar15 + 0x14) = *(undefined4 *)(&param_20 + iVar1);
          *(undefined4 *)(puVar15 + 0x16) = *(undefined4 *)(&param_21 + iVar1);
          *(undefined4 *)(puVar15 + 0x18) = *(undefined4 *)(&param_22 + iVar1);
          *(undefined4 *)(puVar15 + 0x1a) = *(undefined4 *)(&param_23 + iVar1);
          iVar9 = param_1[1];
        }
        param_1[1] = iVar9 + 0x38;
      }
      *(undefined4 *)(&param_7 + iVar1) = 1;
      func_0x00e2f22c(param_1,puVar5,&param_7 + iVar1);
      iVar9 = *(int *)(&param_19 + iVar1) + -0xc;
      if ((iVar9 != iVar11) &&
         (iVar3 = func_0x018858cc(*(int *)(&param_19 + iVar1) + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iVar9,&param_7 + iVar1);
      }
    }
    else {
      iVar3 = func_0x00e2f0e0(param_1,param_1[0x15]);
      if (iVar3 == 0) {
        param_1[0x16] = 2;
      }
      else {
        iVar4 = func_0x00e2f0e0(param_1,*(undefined4 *)(iVar3 + 0x20));
        if (iVar4 != 0) {
          if (param_1[0x16] == 0) {
            param_1[0x16] = 1;
            iVar4 = param_1[0x17];
            if (iVar4 == 0) {
              iVar2 = *(int *)(iVar14 + iRam00e307b8);
            }
            else {
              iVar2 = *(int *)(iVar14 + iRam00e30564);
              iVar12 = *(int *)(iVar4 + 0x24) + -0xc;
              if ((iVar12 != iVar2) &&
                 (iVar11 = func_0x018858cc(*(int *)(iVar4 + 0x24) + -4,0xffffffff), iVar11 < 1)) {
                func_0x01871148(iVar12,&param_24 + iVar1);
              }
              func_0x018414b4(iVar4);
              param_1[0x17] = 0;
            }
            puVar5 = (undefined2 *)func_0x01843798(0x38);
            *(undefined4 *)(puVar5 + 8) = 0;
            *(undefined4 *)(puVar5 + 10) = 0;
            *(undefined4 *)(puVar5 + 0xc) = 0;
            *(undefined4 *)(puVar5 + 2) = 0;
            *(undefined4 *)(puVar5 + 4) = 0;
            *(undefined4 *)(puVar5 + 6) = 0;
            *puVar5 = 0;
            *(undefined4 *)(puVar5 + 0xe) = 0;
            *(undefined4 *)(puVar5 + 0x10) = 0;
            *(undefined4 *)(puVar5 + 0x14) = 0;
            *(undefined4 *)(puVar5 + 0x18) = 0;
            *(undefined4 *)(puVar5 + 0x1a) = 0;
            *(int *)(puVar5 + 0x12) = iVar2 + 0xc;
            *(undefined4 *)(puVar5 + 0x16) = 0x11;
            param_1[0x17] = (intptr_t)puVar5;
            *(int *)(puVar5 + 8) = *param_2;
            *(int *)(puVar5 + 10) = param_2[1];
            *(int *)(puVar5 + 0xc) = param_2[2];
          }
          else {
            param_1[0x16] = 2;
            iVar2 = param_1[0x17];
            *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
            *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
            *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
            *(int *)(iVar3 + 4) = *param_2;
            *(int *)(iVar3 + 8) = param_2[1];
            *(int *)(iVar3 + 0xc) = param_2[2];
            *(int *)(iVar4 + 0x10) = *param_2;
            *(int *)(iVar4 + 0x14) = param_2[1];
            *(int *)(iVar4 + 0x18) = param_2[2];
            iVar2 = param_1[0x17];
            *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 0x10);
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 0x14);
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0x18);
            param_1[0x15] = 0;
            iVar2 = func_0x009b4088(**(undefined4 **)(iVar14 + iRam00e307b4),param_1[4]);
            if (iVar2 != 0) {
              iVar2 = *(int *)(iVar3 + 0x14);
              iVar12 = *(int *)(iVar3 + 0x18);
              iVar11 = *(int *)(iVar3 + 0x34);
              if (iVar11 != 0) {
                uVar7 = func_0x01885094(*(int *)(iVar3 + 0x10) * 100 + 0x32);
                *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x218) = uVar7;
                uVar7 = func_0x01885094(iVar2 * 100 + 0x32);
                uVar8 = func_0x01885094(iVar12 * 100 + 0x32);
                func_0x009a6f98(iVar11,*(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x218),uVar7,uVar8
                               );
              }
              iVar2 = *(int *)(iVar4 + 0x14);
              iVar12 = *(int *)(iVar4 + 0x18);
              iVar11 = *(int *)(iVar4 + 0x34);
              if (iVar11 != 0) {
                uVar7 = func_0x01885094(*(int *)(iVar4 + 0x10) * 100 + 0x32);
                *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x218) = uVar7;
                uVar7 = func_0x01885094(iVar2 * 100 + 0x32);
                uVar8 = func_0x01885094(iVar12 * 100 + 0x32);
                func_0x009a6f98(iVar11,*(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x218),uVar7,uVar8
                               );
              }
            }
            iVar2 = param_1[0x17];
            if (iVar2 == 0) {
              puVar16 = &param_24 + iVar1;
            }
            else {
              iVar11 = *(int *)(iVar2 + 0x24);
              iVar12 = *(int *)(iVar14 + iRam00e307b8);
              iVar17 = iVar11 + -0xc;
              *(int *)((intptr_t)aiStack_224 + iVar1 + 0x218) = iVar12;
              if (iVar17 == iVar12) {
                puVar16 = &param_24 + iVar1;
              }
              else {
                iVar12 = func_0x018858cc(iVar11 + -4,0xffffffff);
                puVar16 = &param_24 + iVar1;
                if (iVar12 < 1) {
                  func_0x01871148(iVar17,puVar16);
                }
              }
              func_0x018414b4(iVar2);
              param_1[0x17] = 0;
            }
            *(undefined4 *)(&param_24 + iVar1) = 3;
            func_0x00e2f22c(param_1,iVar4,puVar16);
            *(undefined4 *)(&param_24 + iVar1) = 3;
            func_0x00e2f22c(param_1,iVar3,puVar16);
          }
          uVar7 = **(undefined4 **)(iVar14 + iRam00e30568);
          *(undefined4 *)((intptr_t)aiStack_224 + iVar9) = 1;
          *(int *)((intptr_t)aiStack_224 + iVar1 + 0x204) = param_1[0x16];
          *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x208) = *(undefined4 *)(iVar3 + 0x24);
          func_0x00afe69c(uVar7,1,2,1);
        }
      }
    }
    uVar7 = 1;
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  else {
    func_0x00afdd28(**(undefined4 **)(iVar14 + iRam00e30568),uRam00e30588,0);
    uVar7 = 0;
  }
  return uVar7;
}





static void auto_00e2ee10(int *param_1, int *param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint unaff_r9;
  undefined4 *puVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((param_2 != (int *)0x0) && (iVar1 = (**(code **)(*param_2 + 0x70))(param_2), iVar1 != 0)) {
    iVar1 = *param_1;
    if ((param_1[1] - iVar1 >> 3) * 0x49249249 != 0) {
      puVar3 = (undefined4 *)(iVar1 + 0x34);
      if (iVar1 != param_1[1]) {
        do {
          iStack_30 = puVar3[-8] * 100 + 0x32;
          iStack_2c = puVar3[-7] * 100 + 0x32;
          iStack_34 = puVar3[-9] * 100 + 0x32;
          unaff_r9 = unaff_r9 | 0xffff | uRam00e2ef1c;
          uVar2 = func_0x01843798(0x24);
          func_0x009a6db0(uVar2,param_2,iRam00e2ef20 + 0xe2eee2,&iStack_34,0,0,0,unaff_r9,0);
          *puVar3 = uVar2;
          if (*(code **)(*param_2 + 0x20) == *(code **)(iRam00e2ef24 + 0xe2eef6)) {
            iVar1 = param_2[0x16a];
          }
          else {
            iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
            uVar2 = *puVar3;
          }
          func_0x009a1198(iVar1,uVar2);
          puVar4 = puVar3 + 1;
          func_0x009a703c(*puVar3,0);
          puVar3 = puVar3 + 0xe;
        } while (puVar4 != (undefined4 *)param_1[1]);
      }
    }
  }
  return;
}




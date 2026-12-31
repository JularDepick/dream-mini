/* class: SetBlockChunkCache */
#include "gen/game/SetBlockChunkCache.h"
#include "gen/game/_rebuild32.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fce328(int param_1 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x009d0924(...);
extern "C" int func_0x009d8018(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185ead8(...);
extern "C" int func_0x0185eda4(...);
static uintptr_t iRam00fce410 = 0;
static uintptr_t iRam00fce414 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fce184(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0185ebb0(...);
extern "C" int func_0x0185ec2c(...);

// ---- SetBlockChunkCache @ 0x00fce140 ----
SetBlockChunkCache::SetBlockChunkCache()
{
  f0004_u32 = 0;
  f0008_u32 = 0;
  f0014_u32 = 0;
  f000c_u32 = (unsigned int)(uintptr_t)((char *)this + 4);
  f0010_u32 = (unsigned int)(uintptr_t)((char *)this + 4);
  f0018_u8 = 1;
}

SetBlockChunkCache::~SetBlockChunkCache()
{
}

void SetBlockChunkCache::AppendChunkToCache(int arg0, int arg1, Chunk* arg2)
{
  auto_00fce184((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2));
}

void SetBlockChunkCache::FlushCache()
{
  auto_00fce328((int)((uintptr_t)this));
}

// ---- GetChunkByXZ @ 00fce24c
undefined4 SetBlockChunkCache::GetChunkByXZ(int x, int z)
{
  /* 区间树: 哨兵头在本体 0x4, 根槽 f0008_u32 与节点 left/right 均为 32 位令牌. */
  int32_t *head = (int32_t *)((char *)this + 0x4);
  int32_t *iVar2 = (int32_t *)rbGetPtrSlot(f0008_u32);
  int32_t *iVar3;
  int32_t *iVar4 = 0;
  if (iVar2 == 0)
  {
    return 0;
  }
  iVar3 = head;
  for (;;)
  {
    for (;;)
    {
      iVar4 = iVar2;
      if ((x <= *(int32_t *)((char *)iVar4 + 0x10)) &&
          ((x < *(int32_t *)((char *)iVar4 + 0x10)) || (z <= *(int32_t *)((char *)iVar4 + 0x14))))
      {
        break;
      }
      uint32_t *piVar1 = (uint32_t *)((char *)iVar4 + 0xc);
      iVar4 = iVar3;
      if (*piVar1 == 0)
      {
        goto done;
      }
      iVar2 = (int32_t *)rbGetPtrSlot(*piVar1);
    }
    iVar3 = iVar4;
    if (*(int32_t *)((char *)iVar4 + 0x8) == 0)
    {
      break;
    }
    iVar2 = (int32_t *)rbGetPtrSlot(*(uint32_t *)((char *)iVar4 + 0x8));
  }
done:
  if (head == iVar4)
  {
    return 0;
  }
  if (x < *(int32_t *)((char *)iVar4 + 0x10))
  {
    return 0;
  }
  if ((*(int32_t *)((char *)iVar4 + 0x10) < x) || (*(int32_t *)((char *)iVar4 + 0x14) <= z))
  {
    return *(undefined4 *)((char *)iVar4 + 0x18);
  }
  return 0;
}

int SetBlockChunkCache::SyncLoadChunk(int, int)
{
  return (int)0;
}

int SetBlockChunkCache::getInstance()
{
  // 具名 GOT 对象 SetBlockChunkCache::m_instance: 空则 new 28 字节对象后构造.
  if (m_instance == 0) {
    SetBlockChunkCache *p = new SetBlockChunkCache();
    m_instance = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(p));
    return static_cast<int>(reinterpret_cast<uintptr_t>(p));
  }
  return static_cast<int>(m_instance);
}

unsigned int SetBlockChunkCache::m_instance = 0;

static_assert(sizeof(SetBlockChunkCache_layout32) == 28, "sizeof mismatch for SetBlockChunkCache");
static_assert(offsetof(SetBlockChunkCache_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SetBlockChunkCache_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SetBlockChunkCache_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SetBlockChunkCache_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SetBlockChunkCache_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SetBlockChunkCache_layout32, f0018_u8) == 24, "offset mismatch");


static void auto_00fce184(int param_1, int param_2, int param_3, undefined4 param_4){
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar3 = param_1 + 4;
  iVar4 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    iVar4 = iVar3;
code_r0x00fce1e6:
    if (iVar4 != *(int *)(param_1 + 0xc)) {
      iVar1 = func_0x0185ebb0(iVar4);
      iVar7 = *(int *)(iVar1 + 0x10);
      iVar1 = *(int *)(iVar1 + 0x14);
      goto joined_r0x00fce1ce;
    }
  }
  else {
    while( true ) {
      iVar7 = *(int *)(iVar4 + 0x10);
      iVar1 = *(int *)(iVar4 + 0x14);
      if ((param_2 < iVar7) || ((param_2 <= iVar7 && (param_3 < iVar1)))) {
        iVar5 = *(int *)(iVar4 + 8);
        bVar2 = true;
      }
      else {
        iVar5 = *(int *)(iVar4 + 0xc);
        bVar2 = false;
      }
      if (iVar5 == 0) break;
      iVar4 = iVar5;
    }
    if (bVar2) goto code_r0x00fce1e6;
joined_r0x00fce1ce:
    if (param_2 <= iVar7) {
      if (param_2 < iVar7) {
        return;
      }
      if (param_3 <= iVar1) {
        return;
      }
    }
    if (iVar4 == 0) {
      return;
    }
  }
  if (iVar3 == iVar4) {
code_r0x00fce21e:
    uVar6 = 1;
  }
  else {
    if (param_2 < *(int *)(iVar4 + 0x10)) goto code_r0x00fce21e;
    if ((param_2 <= *(int *)(iVar4 + 0x10)) && (param_3 < *(int *)(iVar4 + 0x14))) {
      iVar7 = func_0x01843798(0x1c);
      uVar6 = 1;
      goto code_r0x00fce228;
    }
    uVar6 = 0;
  }
  iVar7 = func_0x01843798(0x1c);
code_r0x00fce228:
  *(int *)(iVar7 + 0x14) = param_3;
  *(undefined4 *)(iVar7 + 0x18) = param_4;
  *(int *)(iVar7 + 0x10) = param_2;
  func_0x0185ec2c(uVar6,iVar7,iVar4,iVar3);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}





static void auto_00fce328(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 auStack_168 [2];
  undefined4 uStack_160;
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  
  *(undefined1 *)(param_1 + 0x18) = 1;
  iVar2 = param_1 + 4;
  if (*(int *)(param_1 + 0xc) != iVar2) {
    piVar3 = *(int **)(iRam00fce410 + 0xfce34e);
    piVar4 = *(int **)(iRam00fce414 + 0xfce35c);
    iVar6 = *(int *)(param_1 + 0xc);
    while( true ) {
      piVar5 = *(int **)(iVar6 + 0x18);
      func_0x0064240c(auStack_168,0,0x140);
      auStack_168[0] = 1;
      iVar1 = piVar5[0x44];
      iStack_15c = (intptr_t)(((uintptr_t)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
      iStack_15c = iStack_15c + (iVar1 + iStack_15c * -0x10 >> 0x1f);
      iVar1 = piVar5[0x46];
      iStack_158 = (intptr_t)(((uintptr_t)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
      iStack_158 = iStack_158 + (iVar1 + iStack_158 * -0x10 >> 0x1f);
      uStack_154 = func_0x009d8018(piVar5);
      uStack_150 = 0;
      uStack_160 = (**(code **)(**(int **)(*piVar3 + 0x90) + 0xac))();
      if ((*piVar4 != 0) && (iVar1 = *(int *)(*piVar4 + 4), iVar1 != 0)) {
        func_0x009d0924(iVar1,auStack_168);
      }
      (**(code **)(*piVar5 + 8))(piVar5);
      iVar1 = func_0x0185ead8(iVar6);
      func_0x0185eda4(iVar6,iVar2);
      func_0x018414b4();
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      if (iVar1 == iVar2) break;
      iVar6 = iVar1;
    }
  }
  return;
}




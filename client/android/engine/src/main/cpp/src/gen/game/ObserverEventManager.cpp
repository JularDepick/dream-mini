/* class: ObserverEventManager */
#include "gen/game/ObserverEventManager.h"

#include "stubs.h"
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
static uintptr_t PrefetchAbort = 0;


#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00ab7a80(int param_1 = 0);
extern "C" int func_0x00ab5b30(...);
extern "C" int func_0x00ab6060(...);
extern "C" int func_0x00ab76d8(...);
static uintptr_t iRam00ab7df4 = 0;
static uintptr_t iRam00ab7df8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00ab6c74(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x00ab6b8c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00ab6e64 = 0;
static uintptr_t iRam00ab6e68 = 0;
static uintptr_t iRam00ab6e6c = 0;
static uintptr_t uRam00ab6e74 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00ab746c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0);
extern "C" int func_0x00672ab8(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab455c(...);
extern "C" int func_0x00ab595c(...);
extern "C" int func_0x00ab59c4(...);
extern "C" int func_0x00ab60e4(...);
extern "C" int func_0x00ab72a0(...);
extern "C" int func_0x00fc8c0c(...);
static uintptr_t iRam00ab76c4 = 0;
static uintptr_t iRam00ab76c8 = 0;
static uintptr_t iRam00ab76cc = 0;
static uintptr_t iRam00ab76d0 = 0;
static uintptr_t iRam00ab76d4 = 0;

ObserverEventManager::ObserverEventManager()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

ObserverEventManager::~ObserverEventManager()
{
}

bool ObserverEventManager::CheckEventRegistered(char const*)
{
  return (bool)0;
}

bool ObserverEventManager::IsEnable()
{
  return (bool)0;
}

void ObserverEventManager::OnTriggerEvent(char const* arg0, ObserverEvent const* arg1)
{
  auto_00ab746c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)arg1));
}

void ObserverEventManager::RegisterEvent(char const* arg0, ObserverEventListen* arg1, void * const& arg2)
{
  auto_00ab6c74((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (undefined4 *)((uintptr_t)&arg2));
}

void ObserverEventManager::UnregisterEvent(char const*)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void ObserverEventManager::UnregisterEvent(char const*, ObserverEventListen*)
{
}

void ObserverEventManager::tick()
{
  auto_00ab7a80((int)((uintptr_t)this));
}

static_assert(sizeof(ObserverEventManager_layout32) == 52, "sizeof mismatch for ObserverEventManager");
static_assert(offsetof(ObserverEventManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(ObserverEventManager_layout32, f0030_u32) == 48, "offset mismatch");


static void auto_00ab746c(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 uStack00000000;
  undefined1 uStack000000cc;
  undefined1 uStack000000d4;
  undefined1 uStack000000d8;
  undefined1 uStack000000dc;
  undefined1 uStack000000e0;
  undefined1 uStack000000e4;
  undefined1 uStack000000e8;
  undefined1 uStack000000ec;
  undefined1 uStack000000f0;
  undefined1 uStack000000f4;
  undefined1 uStack000000fc;
  undefined1 uStack000001ac;
  undefined1 uStack000001b0;
  undefined1 uStack000001b4;
  undefined1 uStack000001b8;
  undefined1 uStack000001bc;
  undefined1 uStack000001c0;
  undefined1 uStack000001c4;
  undefined1 uStack000001c8;
  undefined1 uStack000001cc;
  undefined1 uStack000001d0;
  undefined1 uStack000001d4;
  undefined1 uStack000001dc;
  int aiStack_224 [128];
  
  iVar3 = iRam00ab76c4;
  iVar7 = iRam00ab76c4 + 0x200;
  iVar1 = iRam00ab76c4 + 0x200;
  iVar9 = iRam00ab76c4 + 0x200;
  iVar2 = iRam00ab76c4 + 0x200;
  iVar6 = iRam00ab76c4 + 0x200;
  iVar10 = iRam00ab76c8 + 0xab7488;
  iVar4 = func_0x00ab595c();
  if (iVar4 != 0) {
    puVar5 = (undefined4 *)func_0x00fc8c0c();
    iVar4 = (**(code **)*puVar5)();
    if ((iVar4 == 0) || (iVar4 = func_0x00fc8c0c(), *(char *)(iVar4 + 0x3c) == '\0')) {
      if (param_3 == 0) {
        iVar7 = func_0x00ab60e4(param_1,param_2);
        if (iVar7 == 0) {
          return;
        }
        *(int *)((intptr_t)aiStack_224 + iVar3 + 0x208) = param_1 + 0x28;
        iVar7 = (intptr_t)aiStack_224 + iVar3 + 0x218;
        *(int *)((intptr_t)aiStack_224 + iVar6) = iVar7;
        func_0x00ab4520(iVar7);
        iVar9 = *(int *)(iVar10 + iRam00ab76cc);
        puVar5 = (undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x21c);
        puVar12 = &param_12 + iVar3;
      }
      else {
        *(undefined4 *)(&uStack000001ac + iVar3) = 0;
        *(undefined4 *)(&uStack000001b0 + iVar3) = 0;
        iVar6 = func_0x00ab455c(param_3,&uStack000001ac + iVar3);
        if (iVar6 != 0) {
          iVar6 = *(int *)(&uStack000001ac + iVar3);
          iVar4 = *(int *)(&uStack000001b0 + iVar3);
          *(int *)((intptr_t)aiStack_224 + iVar9) = iVar6;
          *(int *)((intptr_t)aiStack_224 + iVar3 + 0x204) = iVar4;
          if (((iVar4 + -1 + (uintptr_t)(iVar6 != 0) == 0) && (iVar6 - 1U < 0xfffffffe || iVar6 == -1))
             && (iVar9 = func_0x00672ab8(**(undefined4 **)(iVar10 + iRam00ab76d4),
                                         *(undefined4 *)((intptr_t)aiStack_224 + iVar2),0), iVar9 != 0))
          {
            return;
          }
        }
        iVar9 = func_0x00ab60e4(param_1,param_2);
        if (iVar9 == 0) {
          return;
        }
        *(int *)((intptr_t)aiStack_224 + iVar3 + 0x208) = param_1 + 0x28;
        iVar9 = *(int *)(iVar10 + iRam00ab76cc);
        *(int *)((intptr_t)aiStack_224 + iVar3 + 0x218) = iVar9 + 8;
        puVar5 = (undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x21c);
        uVar8 = *(undefined4 *)(param_3 + 8);
        uVar11 = *(undefined4 *)(param_3 + 0xc);
        *puVar5 = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x220) = uVar8;
        *(undefined4 *)(&param_5 + iVar3) = uVar11;
        uVar8 = *(undefined4 *)(param_3 + 0x14);
        uVar11 = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(&param_6 + iVar3) = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(&param_7 + iVar3) = uVar8;
        *(undefined4 *)(&param_8 + iVar3) = uVar11;
        uVar8 = *(undefined4 *)(param_3 + 0x20);
        *(undefined4 *)(&param_9 + iVar3) = *(undefined4 *)(param_3 + 0x1c);
        *(undefined4 *)(&param_10 + iVar3) = uVar8;
        puVar12 = &param_12 + iVar3;
        func_0x00ab59c4(puVar12,param_3 + 0x28,&param_11 + iVar3);
        *(int *)((intptr_t)aiStack_224 + iVar7) = (intptr_t)aiStack_224 + iVar3 + 0x218;
      }
      *(undefined4 *)(&uStack000000cc + iVar3) = param_2;
      *(int *)(&uStack000000d4 + iVar3) = iVar9 + 8;
      uVar8 = puVar5[1];
      uVar11 = puVar5[2];
      *(undefined4 *)(&uStack000000d8 + iVar3) = *puVar5;
      *(undefined4 *)(&uStack000000dc + iVar3) = uVar8;
      *(undefined4 *)(&uStack000000e0 + iVar3) = uVar11;
      uVar8 = puVar5[4];
      uVar11 = puVar5[5];
      *(undefined4 *)(&uStack000000e4 + iVar3) = puVar5[3];
      *(undefined4 *)(&uStack000000e8 + iVar3) = uVar8;
      *(undefined4 *)(&uStack000000ec + iVar3) = uVar11;
      uVar8 = puVar5[7];
      *(undefined4 *)(&uStack000000f0 + iVar3) = puVar5[6];
      *(undefined4 *)(&uStack000000f4 + iVar3) = uVar8;
      func_0x00ab59c4(&uStack000000fc + iVar3,puVar12,puVar5 + 8);
      iVar7 = (intptr_t)aiStack_224 + iVar3 + 0x214;
      uVar8 = *(undefined4 *)(&uStack000000cc + iVar3);
      *(int *)((intptr_t)aiStack_224 + iVar3 + 0x20c) = iVar7;
      func_0x018722e4(&uStack000001ac + iVar3,uVar8,iVar7);
      *(int *)(&uStack000001b4 + iVar3) = iVar9 + 8;
      *(undefined4 *)(&uStack000001b8 + iVar3) = *(undefined4 *)(&uStack000000d8 + iVar3);
      *(undefined4 *)(&uStack000001bc + iVar3) = *(undefined4 *)(&uStack000000dc + iVar3);
      *(undefined4 *)(&uStack000001c0 + iVar3) = *(undefined4 *)(&uStack000000e0 + iVar3);
      *(undefined4 *)(&uStack000001c4 + iVar3) = *(undefined4 *)(&uStack000000e4 + iVar3);
      *(undefined4 *)(&uStack000001c8 + iVar3) = *(undefined4 *)(&uStack000000e8 + iVar3);
      *(undefined4 *)(&uStack000001cc + iVar3) = *(undefined4 *)(&uStack000000ec + iVar3);
      *(undefined4 *)(&uStack000001d0 + iVar3) = *(undefined4 *)(&uStack000000f0 + iVar3);
      *(undefined4 *)(&uStack000001d4 + iVar3) = *(undefined4 *)(&uStack000000f4 + iVar3);
      func_0x00ab59c4(&uStack000001dc + iVar3,&uStack000000fc + iVar3);
      puVar5 = *(undefined4 **)(param_1 + 0x2c);
      if (puVar5 == *(undefined4 **)(param_1 + 0x30)) {
        func_0x00ab72a0(*(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x208),&uStack000001ac + iVar3);
        iVar7 = *(int *)(iVar10 + iRam00ab76d0);
      }
      else {
        if (puVar5 == (undefined4 *)0x0) {
          iVar7 = *(int *)(iVar10 + iRam00ab76d0);
          iVar9 = 0;
        }
        else {
          *puVar5 = *(undefined4 *)(&uStack000001ac + iVar3);
          iVar7 = *(int *)(iVar10 + iRam00ab76d0);
          *(int *)(&uStack000001ac + iVar3) = iVar7 + 0xc;
          puVar5[2] = iVar9 + 8;
          uVar8 = *(undefined4 *)(&uStack000001bc + iVar3);
          uVar11 = *(undefined4 *)(&uStack000001c0 + iVar3);
          puVar5[3] = *(undefined4 *)(&uStack000001b8 + iVar3);
          puVar5[4] = uVar8;
          puVar5[5] = uVar11;
          uVar8 = *(undefined4 *)(&uStack000001c8 + iVar3);
          uVar11 = *(undefined4 *)(&uStack000001cc + iVar3);
          puVar5[6] = *(undefined4 *)(&uStack000001c4 + iVar3);
          puVar5[7] = uVar8;
          puVar5[8] = uVar11;
          uVar8 = *(undefined4 *)(&uStack000001d4 + iVar3);
          puVar5[9] = *(undefined4 *)(&uStack000001d0 + iVar3);
          puVar5[10] = uVar8;
          func_0x00ab59c4(puVar5 + 0xc,&uStack000001dc + iVar3,uVar8,puVar5 + 0xb);
          iVar9 = *(int *)(param_1 + 0x2c);
        }
        *(int *)(param_1 + 0x2c) = iVar9 + 0xe0;
      }
      func_0x00ab40c4(&uStack000001b4 + iVar3);
      iVar9 = *(int *)(&uStack000001ac + iVar3) + -0xc;
      if ((iVar9 != iVar7) &&
         (iVar7 = func_0x018858cc(*(int *)(&uStack000001ac + iVar3) + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iVar9,*(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x20c));
      }
      func_0x00ab40c4(&uStack000000d4 + iVar3);
      func_0x00ab40c4(*(undefined4 *)((intptr_t)aiStack_224 + iVar1));
    }
  }
  return;
}





static void auto_00ab6c74(int param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [4];
  int iStack_30;
  int *apiStack_2c [2];
  
  func_0x018722e4(&iStack_30,param_2,auStack_3c);
  iVar3 = iStack_30;
  iVar9 = param_1 + 8;
  if (*(int *)(param_1 + 0xc) == 0) {
code_r0x00ab6d44:
    apiStack_2c[0] = &iStack_30;
    iVar4 = func_0x00ab6b8c(param_1 + 4,iVar9,iRam00ab6e68 + 0xab6d56,apiStack_2c,auStack_34);
  }
  else {
    uVar13 = *(uint *)(iStack_30 + -0xc);
    iVar2 = *(int *)(param_1 + 0xc);
    iVar15 = iVar9;
    do {
      while( true ) {
        iVar4 = iVar2;
        uVar12 = *(uint *)(*(int *)(iVar4 + 0x10) + -0xc);
        uVar7 = uVar12;
        if (uVar13 < uVar12) {
          uVar7 = uVar13;
        }
        iVar2 = func_0x006423b8(*(int *)(iVar4 + 0x10),iVar3,uVar7);
        if (iVar2 == 0) {
          iVar2 = uVar12 - uVar13;
        }
        if (-1 < iVar2) break;
        piVar1 = (int *)(iVar4 + 0xc);
        iVar2 = *piVar1;
        iVar4 = iVar15;
        if (*piVar1 == 0) goto code_r0x00ab6cdc;
      }
      iVar2 = *(int *)(iVar4 + 8);
      iVar15 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x00ab6cdc:
    bVar17 = iVar9 == iVar4;
    iVar9 = iVar4;
    if (bVar17) goto code_r0x00ab6d44;
    uVar12 = *(uint *)(*(int *)(iVar4 + 0x10) + -0xc);
    uVar7 = uVar12;
    if (uVar13 < uVar12) {
      uVar7 = uVar13;
    }
    iVar3 = func_0x006423b8(iVar3,*(int *)(iVar4 + 0x10),uVar7);
    if (iVar3 == 0) {
      iVar3 = uVar13 - uVar12;
    }
    if (iVar3 < 0) goto code_r0x00ab6d44;
  }
  uVar11 = *param_4;
  uVar14 = param_4[1];
  puVar10 = *(undefined4 **)(iVar4 + 0x1c);
  if (puVar10 != *(undefined4 **)(iVar4 + 0x20)) {
    iVar3 = 0;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = param_3;
      puVar10[1] = uVar11;
      puVar10[2] = uVar14;
      iVar3 = *(int *)(iVar4 + 0x1c);
    }
    *(int *)(iVar4 + 0x1c) = iVar3 + 0xc;
    goto code_r0x00ab6d1a;
  }
  puVar8 = *(undefined4 **)(iVar4 + 0x18);
  iVar3 = (intptr_t)puVar10 - (intptr_t)puVar8;
  iVar9 = iVar3 >> 2;
  if (iVar9 * -0x55555555 == 0) {
    iVar9 = 0xc;
code_r0x00ab6da8:
    puVar5 = (undefined4 *)func_0x01843798(iVar9);
    puVar8 = *(undefined4 **)(iVar4 + 0x18);
    puVar10 = *(undefined4 **)(iVar4 + 0x1c);
    iVar3 = (intptr_t)puVar10 - (intptr_t)puVar8;
    puVar16 = puVar5 + 3;
  }
  else {
    uVar13 = iVar9 * 0x55555556;
    if ((uVar13 < (uintptr_t)(iVar9 * -0x55555555)) || (uRam00ab6e74 < uVar13)) {
      iVar9 = -4;
      goto code_r0x00ab6da8;
    }
    iVar9 = iVar9 * 8;
    if (uVar13 != 0) goto code_r0x00ab6da8;
    puVar5 = (undefined4 *)0x0;
    puVar16 = (undefined4 *)&PrefetchAbort;
  }
  puVar6 = (undefined4 *)((intptr_t)puVar5 + iVar3);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = param_3;
    puVar6[1] = uVar11;
    puVar6[2] = uVar14;
    puVar6 = puVar6 + 3;
    puVar10 = *(undefined4 **)(iVar4 + 0x1c);
    puVar8 = *(undefined4 **)(iVar4 + 0x18);
  }
  if (puVar8 != puVar10) {
    puVar16 = puVar8;
    puVar6 = puVar5;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar16;
        puVar6[1] = puVar16[1];
        puVar6[2] = puVar16[2];
      }
      puVar16 = puVar16 + 3;
      puVar6 = puVar6 + 3;
    } while (puVar16 != puVar10);
    puVar6 = (undefined4 *)((uintptr_t)((intptr_t)puVar10 - (intptr_t)(puVar8 + 3)) >> 2);
    puVar10 = *(undefined4 **)(iVar4 + 0x18);
    puVar16 = puVar5 + ((iRam00ab6e6c * (intptr_t)puVar6 & 0x3fffffffU) + 1) * 3 + 3;
  }
  if (puVar10 != (undefined4 *)0x0) {
    func_0x018414b4(puVar10,puVar6);
  }
  *(undefined4 **)(iVar4 + 0x18) = puVar5;
  *(undefined4 **)(iVar4 + 0x1c) = puVar16;
  *(int *)(iVar4 + 0x20) = (intptr_t)puVar5 + iVar9;
code_r0x00ab6d1a:
  *(undefined1 *)(iVar4 + 0x30) = 1;
  if ((iStack_30 + -0xc != *(int *)(iRam00ab6e64 + 0xab6d2a)) &&
     (iVar3 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iStack_30 + -0xc,apiStack_2c);
  }
  return;
}





static void auto_00ab7a80(int param_1){
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  int iStack_3c;
  undefined1 auStack_2c [8];
  
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar3 == *(int **)(param_1 + 0x20)) {
    piVar4 = piVar3;
  }
  else {
    piVar11 = piVar3 + 0x15e0;
    do {
      iVar7 = func_0x00ab6060(param_1 + 4,piVar3);
      if (iVar7 != param_1 + 8) {
        iVar9 = *piVar3;
        if (*(char *)(iVar7 + 0x30) != '\0') {
          func_0x00ab5b30(iVar7 + 0x24,iVar7 + 0x18);
        }
        piVar8 = *(int **)(iVar7 + 0x28);
        piVar4 = *(int **)(iVar7 + 0x24);
        puVar6 = (uint *)(piVar4 + 2);
        for (; piVar4 != piVar8; piVar4 = piVar4 + 3) {
          iVar7 = *piVar4;
          if (iVar7 != 0) {
            pcVar10 = (code *)piVar4[1];
            uVar1 = *puVar6;
            iVar2 = (intptr_t)uVar1 >> 1;
            if (pcVar10 == (code *)0x0) {
              if ((uVar1 & 1) == 0) goto code_r0x00ab7b02;
              pcVar10 = (code *)**(undefined4 **)(iVar7 + iVar2);
            }
            else if ((uVar1 & 1) != 0) {
              pcVar10 = *(code **)(((uintptr_t)pcVar10) + *(int *)(iVar7 + iVar2));
            }
            (*pcVar10)(iVar7 + iVar2,iVar9,piVar3 + 2);
          }
code_r0x00ab7b02:
          puVar6 = puVar6 + 3;
        }
      }
      piVar4 = *(int **)(param_1 + 0x20);
      piVar3 = piVar3 + 0x38;
      if (piVar4 == piVar3) {
        piVar11 = *(int **)(param_1 + 0x1c);
        piVar4 = piVar3;
        if (piVar11 == piVar3) goto code_r0x00ab7d40;
        iVar7 = 0;
        goto code_r0x00ab7cee;
      }
    } while (piVar3 != piVar11);
    piVar11 = *(int **)(param_1 + 0x1c);
    if (piVar3 != piVar11) {
      iVar7 = (intptr_t)piVar4 - (intptr_t)piVar3;
      if (0 < (iVar7 >> 5) * -0x49249249) {
        piVar4 = piVar11;
        piVar8 = piVar3;
        do {
          func_0x01870a48(piVar4,piVar8);
          func_0x0064237c(piVar4 + 3,piVar8 + 3,0x20);
          iVar9 = piVar8[0xd];
          piVar4[0xc] = piVar8[0xc];
          piVar4[0xd] = iVar9;
          iVar9 = piVar8[0xf];
          piVar4[0xe] = piVar8[0xe];
          piVar4[0xf] = iVar9;
          iVar9 = piVar8[0x11];
          piVar4[0x10] = piVar8[0x10];
          piVar4[0x11] = iVar9;
          piVar4[0x12] = piVar8[0x12];
          piVar4[0x13] = piVar8[0x13];
          piVar4[0x14] = piVar8[0x14];
          piVar4[0x15] = piVar8[0x15];
          piVar4[0x16] = piVar8[0x16];
          piVar4[0x17] = piVar8[0x17];
          piVar4[0x18] = piVar8[0x18];
          piVar4[0x19] = piVar8[0x19];
          piVar4[0x1a] = piVar8[0x1a];
          piVar4[0x1b] = piVar8[0x1b];
          piVar4[0x1c] = piVar8[0x1c];
          piVar4[0x1d] = piVar8[0x1d];
          piVar4[0x1e] = piVar8[0x1e];
          piVar4[0x1f] = piVar8[0x1f];
          piVar4[0x20] = piVar8[0x20];
          piVar4[0x21] = piVar8[0x21];
          piVar4[0x22] = piVar8[0x22];
          piVar4[0x23] = piVar8[0x23];
          piVar4[0x24] = piVar8[0x24];
          piVar4[0x25] = piVar8[0x25];
          func_0x01871e84(piVar4 + 0x26,piVar8 + 0x26);
          piVar4[0x27] = piVar8[0x27];
          func_0x01871e84(piVar4 + 0x28,piVar8 + 0x28);
          piVar4[0x29] = piVar8[0x29];
          func_0x01871e84(piVar4 + 0x2a,piVar8 + 0x2a);
          piVar4[0x2b] = piVar8[0x2b];
          piVar4[0x2c] = piVar8[0x2c];
          piVar4[0x2d] = piVar8[0x2d];
          piVar4[0x2e] = piVar8[0x2e];
          piVar4[0x2f] = piVar8[0x2f];
          piVar4[0x30] = piVar8[0x30];
          piVar4[0x31] = piVar8[0x31];
          func_0x01871e84(piVar4 + 0x32,piVar8 + 0x32);
          *(char *)(piVar4 + 0x33) = (char)piVar8[0x33];
          piVar4[0x34] = piVar8[0x34];
          piVar4[0x35] = piVar8[0x35];
          piVar5 = piVar4 + 0x38;
          piVar4[0x36] = piVar8[0x36];
          piVar8 = piVar8 + 0x38;
          piVar4 = piVar5;
        } while (piVar5 != (int *)(iVar7 + (intptr_t)piVar11));
        piVar4 = *(int **)(param_1 + 0x20);
        iVar7 = (intptr_t)piVar4 - (intptr_t)piVar3;
      }
code_r0x00ab7cee:
      piVar11 = (int *)(iVar7 + (intptr_t)piVar11);
      if (piVar11 != piVar4) {
        iVar7 = *(int *)(iRam00ab7df4 + 0xab7d00);
        piVar3 = piVar11;
        do {
          while( true ) {
            func_0x00ab40c4(piVar3 + 2);
            iVar9 = *piVar3 + -0xc;
            if ((iVar9 == iVar7) || (iVar2 = func_0x018858cc(*piVar3 + -4,0xffffffff), 0 < iVar2))
            break;
            piVar3 = piVar3 + 0x38;
            func_0x01871148(iVar9,auStack_2c);
            if (piVar3 == piVar4) goto code_r0x00ab7d38;
          }
          piVar3 = piVar3 + 0x38;
        } while (piVar3 != piVar4);
      }
code_r0x00ab7d38:
      *(int **)(param_1 + 0x20) = piVar11;
      piVar4 = piVar11;
    }
  }
code_r0x00ab7d40:
  iStack_3c = param_1 + 0x1c;
  func_0x00ab76d8(iStack_3c,piVar4,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),0
                 );
  piVar3 = *(int **)(param_1 + 0x28);
  piVar11 = *(int **)(param_1 + 0x2c);
  if (piVar3 != piVar11) {
    iVar7 = *(int *)(iRam00ab7df8 + 0xab7d6a);
    piVar4 = piVar3;
    do {
      while( true ) {
        func_0x00ab40c4(piVar4 + 2);
        iVar9 = *piVar4 + -0xc;
        if ((iVar9 == iVar7) || (iVar2 = func_0x018858cc(*piVar4 + -4,0xffffffff), 0 < iVar2))
        break;
        piVar4 = piVar4 + 0x38;
        func_0x01871148(iVar9,auStack_2c);
        if (piVar11 == piVar4) goto code_r0x00ab7da2;
      }
      piVar4 = piVar4 + 0x38;
    } while (piVar11 != piVar4);
  }
code_r0x00ab7da2:
  *(int **)(param_1 + 0x2c) = piVar3;
  return;
}




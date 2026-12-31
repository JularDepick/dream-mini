/* class: UndoOperation */
#include "gen/game/UndoOperation.h"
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
static void auto_00fcdfa0();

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
static void auto_00fcdf34();
extern "C" int func_0x00d4fe7c(...);
extern "C" int func_0x00d57750(...);
extern "C" int func_0x00fc551c(...);
extern "C" int func_0x00fc56b0(...);
extern "C" int func_0x00fc8c0c(...);
extern "C" int func_0x00fca1d8(...);
extern "C" int func_0x01844aa0(...);
extern "C" int func_0x0185a3cc(...);
extern "C" int func_0x0185a594(...);
extern "C" int func_0x0187010c(...);
extern "C" int FUN_00fc5bf0(...);
static uintptr_t iRam00fcdf94 = 0;
static uintptr_t iRam00fcdf98 = 0;
static uintptr_t iRam00fcdf9c = 0;
static uintptr_t iRam00fce000 = 0;
static uintptr_t iRam00fce004 = 0;
static uintptr_t iRam00fce008 = 0;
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

UndoOperation::UndoOperation()
{
}

// ---- ~UndoOperation @ 0x00fcdf04 ----
UndoOperation::~UndoOperation()
{
  return;
}

void UndoOperation::undo()
{
  auto_00fcdf34();
}

void UndoOperation::redo()
{
  auto_00fcdfa0();
}

static_assert(sizeof(UndoOperation_layout32) == 4, "sizeof mismatch for UndoOperation");
static_assert(offsetof(UndoOperation_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00fcdf34(){
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_44 [12];
  
  piVar4 = *(int **)(iRam00fcdf94 + 0xfcdf40);
  func_0x0185a8a0(piVar4,iRam00fcdf98 + 0xfcdf44,0x15);
  piVar6 = *(int **)((intptr_t)piVar4 + *(int *)(*piVar4 + -0xc) + 0x7c);
  if (piVar6 != (int *)0x0) {
    if ((char)piVar6[7] == '\0') {
      func_0x01844aa0(piVar6);
      cVar1 = '\n';
      if (*(code **)(*piVar6 + 0x18) != *(code **)(iRam00fcdf9c + 0xfcdf84)) {
        cVar1 = (**(code **)(*piVar6 + 0x18))(piVar6,10);
      }
    }
    else {
      cVar1 = *(char *)((intptr_t)piVar6 + 0x27);
    }
    func_0x0185a594(piVar4,(intptr_t)cVar1);
    func_0x0185a3cc();
    return;
  }
  func_0x0187010c();
  piVar4 = *(int **)(iRam00fce000 + 0xfcdfac);
  func_0x0185a8a0(piVar4,iRam00fce004 + 0xfcdfb0,0x15);
  piVar6 = *(int **)((intptr_t)piVar4 + *(int *)(*piVar4 + -0xc) + 0x7c);
  if (piVar6 != (int *)0x0) {
    if ((char)piVar6[7] == '\0') {
      func_0x01844aa0(piVar6);
      cVar1 = '\n';
      if (*(code **)(*piVar6 + 0x18) != *(code **)(iRam00fce008 + 0xfcdff0)) {
        cVar1 = (**(code **)(*piVar6 + 0x18))(piVar6,10);
      }
    }
    else {
      cVar1 = *(char *)((intptr_t)piVar6 + 0x27);
    }
    func_0x0185a594(piVar4,(intptr_t)cVar1);
    func_0x0185a3cc();
    return;
  }
  uVar7 = func_0x0187010c();
  puVar5 = (undefined4 *)((intptr_t)uVar7 + 4);
  if ((intptr_t)((ulonglong)uVar7 >> 0x20) != 0) {
    puVar5 = (undefined4 *)((intptr_t)uVar7 + 0x18);
  }
  uVar2 = func_0x00fc8c0c();
  iVar3 = func_0x00fc551c(uVar2,*puVar5);
  if (iVar3 != 0) {
    func_0x00d4fe7c(iVar3,puVar5 + 2);
    func_0x00d57750(iVar3,puVar5[1],0);
    func_0x00fc56b0(auStack_44,uVar2,puVar5 + 2);
    func_0x00fca1d8(iVar3,auStack_44);
    FUN_00fc5bf0(uVar2,*puVar5,puVar5[1]);
  }
  return;
}





static void auto_00fcdfa0(){
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_34 [12];
  
  piVar4 = *(int **)(iRam00fce000 + 0xfcdfac);
  func_0x0185a8a0(piVar4,iRam00fce004 + 0xfcdfb0,0x15);
  piVar6 = *(int **)((intptr_t)piVar4 + *(int *)(*piVar4 + -0xc) + 0x7c);
  if (piVar6 != (int *)0x0) {
    if ((char)piVar6[7] == '\0') {
      func_0x01844aa0(piVar6);
      cVar1 = '\n';
      if (*(code **)(*piVar6 + 0x18) != *(code **)(iRam00fce008 + 0xfcdff0)) {
        cVar1 = (**(code **)(*piVar6 + 0x18))(piVar6,10);
      }
    }
    else {
      cVar1 = *(char *)((intptr_t)piVar6 + 0x27);
    }
    func_0x0185a594(piVar4,(intptr_t)cVar1);
    func_0x0185a3cc();
    return;
  }
  uVar7 = func_0x0187010c();
  puVar5 = (undefined4 *)((intptr_t)uVar7 + 4);
  if ((intptr_t)((ulonglong)uVar7 >> 0x20) != 0) {
    puVar5 = (undefined4 *)((intptr_t)uVar7 + 0x18);
  }
  uVar2 = func_0x00fc8c0c();
  iVar3 = func_0x00fc551c(uVar2,*puVar5);
  if (iVar3 != 0) {
    func_0x00d4fe7c(iVar3,puVar5 + 2);
    func_0x00d57750(iVar3,puVar5[1],0);
    func_0x00fc56b0(auStack_34,uVar2,puVar5 + 2);
    func_0x00fca1d8(iVar3,auStack_34);
    FUN_00fc5bf0(uVar2,*puVar5,puVar5[1]);
  }
  return;
}




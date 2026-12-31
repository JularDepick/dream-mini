/* class: ArchDataInfo */
#include "gen/game/ArchDataInfo.h"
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
static void auto_00a60024(undefined4 *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x007af1b8(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163ec50(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018846cc(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x0188476c(...);
static uintptr_t iRam00a603e4 = 0;
static uintptr_t iRam00a603e8 = 0;
static uintptr_t iRam00a603ec = 0;
static uintptr_t iRam00a603f0 = 0;
static uintptr_t iRam00a603f4 = 0;
static uintptr_t iRam00a603f8 = 0;
static uintptr_t iRam00a603fc = 0;
static uintptr_t iRam00a60400 = 0;
static uintptr_t iRam00a60404 = 0;
static uintptr_t iRam00a60408 = 0;
static uintptr_t iRam00a6040c = 0;
static uintptr_t iRam00a607d0 = 0;
static uintptr_t iRam00a607d4 = 0;
static uintptr_t iRam00a607d8 = 0;
static uintptr_t iRam00a607dc = 0;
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
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a60aa0(undefined8 *param_1 = 0, int param_2 = 0);
extern "C" int func_0x0067699c(...);
extern "C" int func_0x00a613f8(...);
extern "C" int func_0x00a6140e(...);
extern "C" int func_0x00a6142c(...);
extern "C" int func_0x00a61434(...);
extern "C" int func_0x00a6144a(...);
extern "C" int func_0x00a61496(...);
extern "C" int func_0x01639514(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x01884dfc(...);
extern "C" int func_0x01885798(...);
static uintptr_t iRam00a60e38 = 0;
static uintptr_t iRam00a60e3c = 0;
static uintptr_t iRam00a60e40 = 0;
static uintptr_t iRam00a60e44 = 0;
static uintptr_t iRam00a60e48 = 0;
static uintptr_t iRam00a60e4c = 0;
static uintptr_t iRam00a60e50 = 0;
static uintptr_t iRam00a60e54 = 0;
static uintptr_t iRam00a60e58 = 0;
static uintptr_t iRam00a60e5c = 0;
static uintptr_t iRam00a60e60 = 0;
static uintptr_t iRam00a60e64 = 0;
static uintptr_t iRam00a60e68 = 0;
static uintptr_t iRam00a60e6c = 0;
static uintptr_t iRam00a60e70 = 0;
static uintptr_t iRam00a60e74 = 0;
static uintptr_t iRam00a60e78 = 0;
static uintptr_t iRam00a60e7c = 0;
static uintptr_t iRam00a60e80 = 0;
static uintptr_t iRam00a60e84 = 0;
static uintptr_t iRam00a611e0 = 0;
static uintptr_t iRam00a611e4 = 0;
static uintptr_t iRam00a611e8 = 0;
static uintptr_t iRam00a611ec = 0;
static uintptr_t iRam00a611f0 = 0;
static uintptr_t iRam00a611f4 = 0;
static uintptr_t iRam00a611f8 = 0;
static uintptr_t iRam00a611fc = 0;
static uintptr_t iRam00a61200 = 0;
static uintptr_t iRam00a61204 = 0;
static uintptr_t iRam00a61208 = 0;

ArchDataInfo::ArchDataInfo()
{
  *(uint32_t *)((char *)this + 0x2) = 0;
  *(uint32_t *)((char *)this + 0x6) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint8_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

// ---- ArchDataInfo @ 0x00a614e0 ----
ArchDataInfo::ArchDataInfo(jsonxx::Object& arg1)
{
  uint32_t iVar1 = (uint32_t)(uintptr_t)&arg1 + 0xcU;
  (*(uint32_t *)((char *)this + 0x8)) = iVar1;
  (*(uint32_t *)((char *)this + 0x18)) = iVar1;
  resetByJson(arg1);
  return;
}

void ArchDataInfo::getInfoJson(jsonxx::Object& arg0)
{
  auto_00a60024((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void ArchDataInfo::resetByJson(jsonxx::Object& arg0)
{
  auto_00a60aa0((undefined8 *)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

static_assert(sizeof(ArchDataInfo_layout32) == 56, "sizeof mismatch for ArchDataInfo");
static_assert(offsetof(ArchDataInfo_layout32, f0002_u32) == 2, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f0006_u32) == 6, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, _pad_0001) == 1, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, _pad_000a) == 10, "offset mismatch");
static_assert(offsetof(ArchDataInfo_layout32, _pad_0015) == 21, "offset mismatch");


static void auto_00a60aa0(undefined8 *param_1, int param_2){
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  func_0x018722e4(aiStack_2c,iRam00a60e38 + 0xa60aba,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  iVar5 = param_2 + 4;
  if (iVar1 == iVar5) {
    iVar1 = func_0x00a6142c();
  }
  iVar1 = **(int **)(iVar1 + 0x14);
  iVar7 = *(int *)(iRam00a60e3c + 0xa60aee);
  if (aiStack_2c[0] + -0xc != iVar7) {
    func_0x00a61496();
  }
  if (iVar1 == 0) {
    func_0x018722e4(aiStack_2c,iRam00a60e40 + 0xa60b06,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar9 = func_0x01885798(*puVar2,puVar2[1]);
    *param_1 = uVar9;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a60e44 + 0xa60b38,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    iVar1 = func_0x00a613f8();
  }
  iVar1 = **(int **)(iVar1 + 0x14);
  if (aiStack_2c[0] + -0xc != iVar7) {
    func_0x00a6140e();
  }
  if (iVar1 == 1) {
    func_0x018722e4(aiStack_2c,iRam00a60e48 + 0xa60b7c,auStack_34);
    uVar3 = func_0x00676ddc(param_2,aiStack_2c);
    func_0x01871e84(param_1 + 1,uVar3);
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a60e4c + 0xa60baa,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    iVar1 = func_0x00a61434();
  }
  iVar1 = **(int **)(iVar1 + 0x14);
  if (aiStack_2c[0] + -0xc != iVar7) {
    func_0x00a6144a();
  }
  if (iVar1 == 0) {
    func_0x018722e4(aiStack_2c,iRam00a60e50 + 0xa60be8,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884dfc(*puVar2,puVar2[1]);
    *(undefined4 *)(param_1 + 2) = uVar3;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a60e54 + 0xa60c18,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 0;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a60e58 + 0xa60c52,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884dfc(*puVar2,puVar2[1]);
    *(undefined4 *)((intptr_t)param_1 + 0xc) = uVar3;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a60e5c + 0xa60c82,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 2;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a60e60 + 0xa60cbe,auStack_34);
    iVar1 = func_0x00676918(param_2,aiStack_2c);
    if (iVar5 == iVar1) {
      bVar8 = false;
    }
    else {
      bVar8 = **(int **)(iVar1 + 0x14) == 2;
    }
    func_0x01639514(iRam00a60e64 + 0xa60ce8,0x170,iRam00a60e68 + 0xa60cea,bVar8);
    iVar1 = func_0x0067699c(param_2,aiStack_2c);
    piVar6 = *(int **)(iVar1 + 0x14);
    func_0x01639514(iRam00a60e6c + 0xa60d06,0x1b2,iRam00a60e70 + 0xa60d10,*piVar6 == 2);
    *(char *)((intptr_t)param_1 + 0x14) = (char)piVar6[2];
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a60e74 + 0xa60d32,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 1;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a60e78 + 0xa60d72,auStack_34);
    uVar3 = func_0x00676ddc(param_2,aiStack_2c);
    func_0x01871e84(param_1 + 3,uVar3);
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a60e7c + 0xa60da0,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 0;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a60e80 + 0xa60dda,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884da0(*puVar2,puVar2[1]);
    *(undefined4 *)(param_1 + 4) = uVar3;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a60e84 + 0xa60e0a,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 0;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a611e0 + 0xa60e96,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884da0(*puVar2,puVar2[1]);
    *(undefined4 *)((intptr_t)param_1 + 0x24) = uVar3;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a611e4 + 0xa60ec6,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 0;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a611e8 + 0xa60f00,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884da0(*puVar2,puVar2[1]);
    *(undefined4 *)(param_1 + 5) = uVar3;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a611ec + 0xa60f30,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 0;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a611f0 + 0xa60f6a,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884da0(*puVar2,puVar2[1]);
    *(undefined4 *)((intptr_t)param_1 + 0x2c) = uVar3;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a611f4 + 0xa60f9a,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 0;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a611f8 + 0xa60fd4,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884da0(*puVar2,puVar2[1]);
    *(undefined4 *)(param_1 + 6) = uVar3;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a611fc + 0xa61004,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 0;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar4 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar4,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a61200 + 0xa6103e,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884da0(*puVar2,puVar2[1]);
    *(undefined4 *)((intptr_t)param_1 + 0x1c) = uVar3;
    iVar1 = aiStack_2c[0] + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar1,auStack_30);
    }
  }
  func_0x018722e4(aiStack_2c,iRam00a61204 + 0xa6106e,auStack_34);
  iVar1 = func_0x00676918(param_2,aiStack_2c);
  if (iVar1 == iVar5) {
    bVar8 = false;
  }
  else {
    bVar8 = **(int **)(iVar1 + 0x14) == 0;
  }
  if (aiStack_2c[0] + -0xc != iVar7) {
    iVar5 = aiStack_2c[0] + -0xc;
    iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff);
    if (iVar1 < 1) {
      func_0x01871148(iVar5,auStack_30);
    }
  }
  if (bVar8) {
    func_0x018722e4(aiStack_2c,iRam00a61208 + 0xa610b6,auStack_34);
    puVar2 = (undefined4 *)func_0x00676a20(param_2,aiStack_2c);
    uVar3 = func_0x01884da0(*puVar2,puVar2[1]);
    *(undefined4 *)((intptr_t)param_1 + 0x34) = uVar3;
    if ((aiStack_2c[0] + -0xc != iVar7) &&
       (iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
    }
  }
  return;
}





static void auto_00a60024(undefined4 *param_1, undefined4 param_2){
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int aiStack_3c [3];
  undefined8 uStack_30;
  
  iVar4 = iRam00a603e4 + 0xa60036;
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a603e8 + 0xa6004c,auStack_40);
  piVar1 = aiStack_3c + 1;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
  iVar4 = *(int *)(iVar4 + iRam00a603ec);
  *(int *)uStack_30 = iVar4 + 0xc;
  func_0x01871e84((int *)uStack_30,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uStack_30 = func_0x0188476c(*param_1,param_1[1]);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a603f0 + 0xa600d6,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
  *(int *)uStack_30 = iVar4 + 0xc;
  func_0x01871e84((int *)uStack_30,param_1 + 2);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a603f4 + 0xa60158,auStack_44);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
  *(int *)uStack_30 = iVar4 + 0xc;
  func_0x01871e84((int *)uStack_30,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_40);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uStack_30 = func_0x018846cc(param_1[3]);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  func_0x007af1b8(piVar1,iRam00a603f8 + 0xa601ca);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uVar6 = func_0x018846cc(param_1[4]);
  uStack_30 = uVar6;
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a603fc + 0xa6020c,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
  *(int *)uStack_30 = iVar4 + 0xc;
  func_0x01871e84((int *)uStack_30,param_1 + 6);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a60400 + 0xa6028a,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
  *(int *)uStack_30 = iVar4 + 0xc;
  func_0x01871e84((int *)uStack_30,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 2;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)CONCAT31(auto_get_sub_bytes(&uStack_30, 1, 3),*(undefined1 *)(param_1 + 5))));
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a60404 + 0xa602f8,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
  *(int *)uStack_30 = iVar4 + 0xc;
  func_0x01871e84((int *)uStack_30,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uStack_30 = func_0x018846f0(param_1[8]);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  func_0x007af1b8(piVar1,iRam00a60408 + 0xa6036a);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uVar6 = func_0x018846f0(param_1[9]);
  uStack_30 = uVar6;
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a6040c + 0xa603ac,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uStack_30 = func_0x018846f0(param_1[10]);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a607d0 + 0xa60450,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uStack_30 = func_0x018846f0(param_1[0xb]);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a607d4 + 0xa604c4,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uStack_30 = func_0x018846f0(param_1[0xc]);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a607d8 + 0xa60538,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,aiStack_3c);
  iVar5 = aiStack_3c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uStack_30 = func_0x018846f0(param_1[7]);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x018722e4(aiStack_3c,iRam00a607dc + 0xa605ac,auStack_40);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,aiStack_3c);
  if ((aiStack_3c[0] + -0xc != iVar4) &&
     (iVar4 = func_0x018858cc(aiStack_3c[0] + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(aiStack_3c[0] + -0xc,auStack_44);
  }
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 6;
  func_0x0163c934(piVar1);
  aiStack_3c[1] = 0;
  uStack_30 = func_0x018846f0(param_1[0xd]);
  func_0x0163ec50(param_2,piVar1);
  func_0x0163c934(piVar1);
  return;
}




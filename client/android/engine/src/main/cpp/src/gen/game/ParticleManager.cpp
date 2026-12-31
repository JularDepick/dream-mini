/* class: ParticleManager */
#include "gen/game/ParticleManager.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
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
static void auto_00f02400(int param_1 = 0);
extern "C" int func_0x00ee42d0(...);
extern "C" int func_0x00f01a70(...);
extern "C" int func_0x00f022bc(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00f02678 = 0;
static uintptr_t iRam00f0269c = 0;
static uintptr_t iRam00f026a0 = 0;
static uintptr_t iRam00f026a4 = 0;
static uintptr_t iRam00f026a8 = 0;
static uintptr_t iRam00f026b4 = 0;
static uintptr_t iRam00f026b8 = 0;
static uintptr_t uRam00f0267c = 0;
static uintptr_t uRam00f02680 = 0;
static uintptr_t uRam00f02684 = 0;
static uintptr_t uRam00f02688 = 0;
static uintptr_t uRam00f0268c = 0;
static uintptr_t uRam00f02690 = 0;
static uintptr_t uRam00f02694 = 0;
static uintptr_t uRam00f02698 = 0;
static uintptr_t uRam00f026ac = 0;
static uintptr_t uRam00f026b0 = 0;

ParticleManager::ParticleManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

ParticleManager::~ParticleManager()
{
}

undefined4 ParticleManager::getTemplate(char const*)
{
  return (undefined4)0;
}

void ParticleManager::loadTemplateFromXML(char const* arg0)
{
  auto_00f02400((int)((uintptr_t)this));
}

static_assert(sizeof(ParticleManager_layout32) == 32, "sizeof mismatch for ParticleManager");
static_assert(offsetof(ParticleManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ParticleManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ParticleManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ParticleManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ParticleManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ParticleManager_layout32, f001c_u32) == 28, "offset mismatch");


static void auto_00f02400(int param_1){
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int iStack_24;
  
  puVar2 = (undefined4 *)func_0x01843798(0xbc);
  iVar8 = iRam00f02678 + 0xf0241c;
  func_0x00f01a70();
  *puVar2 = 2;
  puVar2[5] = 2;
  puVar2[6] = 8;
  puVar2[7] = 8;
  puVar2[9] = uRam00f0267c;
  uVar7 = uRam00f02680;
  puVar2[3] = 100;
  uVar1 = uRam00f02684;
  puVar2[0xc] = uVar7;
  puVar2[0xf] = 0;
  puVar2[0x11] = 0;
  uVar7 = uRam00f02688;
  puVar2[0x10] = uVar1;
  puVar2[0x12] = uVar7;
  puVar2[0x14] = uRam00f0268c;
  puVar2[0x16] = 0x40000000;
  puVar2[0x17] = uRam00f02690;
  uVar7 = uRam00f02694;
  puVar2[0x19] = uRam00f02694;
  puVar2[0x18] = uVar7;
  puVar2[0x24] = 0x3f800000;
  puVar2[0x25] = 0x3f800000;
  puVar2[0x26] = 0x3f800000;
  puVar2[0x27] = 0x3f800000;
  puVar2[0x20] = puVar2[0x24];
  puVar2[0x21] = puVar2[0x25];
  puVar2[0x22] = puVar2[0x26];
  puVar2[0x23] = 0x3f800000;
  puVar2[0x1c] = puVar2[0x20];
  puVar2[0x1d] = puVar2[0x21];
  puVar2[0x1e] = puVar2[0x22];
  puVar2[0x1f] = 0x3f800000;
  iVar5 = iRam00f0269c;
  uVar7 = uRam00f02698;
  puVar2[0x2a] = uRam00f02698;
  puVar2[0x29] = uVar7;
  puVar2[0x28] = uVar7;
  puVar2[0x2d] = 0x3f800000;
  puVar2[0x2c] = 0x3f800000;
  puVar2[0x2b] = 0x3f800000;
  puVar6 = *(undefined4 **)(iVar8 + iRam00f026a0);
  uVar7 = *puVar6;
  iStack_24 = FUN_00ea7038(iVar5 + 0xf024b6,0xffffffff);
  uVar7 = func_0x00ee42d0(uVar7,&iStack_24,0);
  puVar2[0x2e] = uVar7;
  FUN_00ea7180(iStack_24);
  func_0x018722e4(&iStack_24,iRam00f026a4 + 0xf024e4,auStack_2c);
  puVar3 = (undefined4 *)func_0x00f022bc(param_1 + 8,&iStack_24);
  *puVar3 = (undefined4)(uintptr_t)(puVar2);
  iVar5 = *(int *)(iVar8 + iRam00f026a8);
  iVar8 = iStack_24 + -0xc;
  if ((iVar8 != iVar5) && (iVar4 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iVar8,auStack_28);
  }
  puVar2 = (undefined4 *)func_0x01843798(0xbc);
  func_0x00f01a70();
  *puVar2 = 2;
  puVar2[5] = 2;
  puVar2[3] = 0x32;
  puVar2[6] = 8;
  puVar2[7] = 8;
  uVar7 = uRam00f02684;
  puVar2[9] = uRam00f026ac;
  puVar2[0x10] = uVar7;
  puVar2[0xc] = uRam00f02680;
  puVar2[0x16] = 0x3f000000;
  uVar1 = uRam00f02694;
  puVar2[0xf] = 0;
  puVar2[0x11] = 0;
  uVar7 = uRam00f02688;
  puVar2[0x17] = uVar1;
  uVar1 = uRam00f026b0;
  puVar2[0x12] = uVar7;
  puVar2[0x19] = uVar1;
  puVar2[0x18] = uVar1;
  puVar2[0x14] = 0x3f800000;
  puVar2[0x24] = 0x3f800000;
  puVar2[0x25] = 0x3f800000;
  puVar2[0x26] = 0x3f800000;
  puVar2[0x27] = 0x3f800000;
  puVar2[0x20] = puVar2[0x24];
  puVar2[0x21] = puVar2[0x25];
  puVar2[0x22] = puVar2[0x26];
  puVar2[0x23] = 0x3f800000;
  puVar2[0x1c] = puVar2[0x20];
  puVar2[0x1d] = puVar2[0x21];
  puVar2[0x1e] = puVar2[0x22];
  puVar2[0x1f] = 0x3f800000;
  iVar8 = iRam00f026b4;
  uVar7 = uRam00f02698;
  puVar2[0x2a] = uRam00f02698;
  puVar2[0x29] = uVar7;
  puVar2[0x28] = uVar7;
  puVar2[0x2d] = 0x3f800000;
  puVar2[0x2c] = 0x3f800000;
  puVar2[0x2b] = 0x3f800000;
  uVar7 = *puVar6;
  iStack_24 = FUN_00ea7038(iVar8 + 0xf025a8,0xffffffff);
  uVar7 = func_0x00ee42d0(uVar7,&iStack_24,0);
  puVar2[0x2e] = uVar7;
  FUN_00ea7180(iStack_24);
  func_0x018722e4(&iStack_24,iRam00f026b8 + 0xf025ca,auStack_2c);
  puVar3 = (undefined4 *)func_0x00f022bc(param_1 + 8,&iStack_24);
  *puVar3 = (undefined4)(uintptr_t)(puVar2);
  iVar8 = iStack_24 + -0xc;
  if ((iVar8 != iVar5) && (iVar5 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar8,auStack_28);
  }
  return;
}




/* class: RainSnowRenderable */
#include "gen/game/RainSnowRenderable.h"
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
static void auto_00dec17c();
static uintptr_t iRam00dec240 = 0;
static uintptr_t iRam00dec244 = 0;
static uintptr_t iRam00dec250 = 0;
static uintptr_t uRam00dec248 = 0;
static uintptr_t uRam00dec24c = 0;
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
static void auto_00dec650(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00dec4f0(...);
extern "C" int func_0x00decf94(...);
extern "C" int func_0x00ded23a(...);
extern "C" int func_0x00ded26a(...);
extern "C" int func_0x00e5c884(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x0188508c(...);
extern "C" int func_0x018855c8(...);
static uintptr_t iRam00dec838 = 0;
static uintptr_t iRam00dec83c = 0;
static uintptr_t iRam00dec840 = 0;
static uintptr_t iRam00dec848 = 0;
static uintptr_t iRam00dec84c = 0;
static uintptr_t iRam00dec850 = 0;
static uintptr_t iRam00dec854 = 0;
static uintptr_t iRam00dec858 = 0;
static uintptr_t iRam00deccb8 = 0;
static uintptr_t iRam00deccbc = 0;
static uintptr_t iRam00decccc = 0;
static uintptr_t iRam00decfbc = 0;
static uintptr_t iRam00decfc0 = 0;
static uintptr_t iRam00decfc4 = 0;
static uintptr_t iRam00decfc8 = 0;
static uintptr_t iRam00ded280 = 0;
static uintptr_t iRam00ded284 = 0;
static uintptr_t iRam00ded294 = 0;
static uintptr_t uRam00dec844 = 0;
static uintptr_t uRam00decc90 = 0;
static uintptr_t uRam00decc94 = 0;
static uintptr_t uRam00decca8 = 0;
static uintptr_t uRam00deccac = 0;
static uintptr_t uRam00deccb0 = 0;
static uintptr_t uRam00deccb4 = 0;
static uintptr_t uRam00deccc0 = 0;
static uintptr_t uRam00deccc4 = 0;
static uintptr_t uRam00ded288 = 0;
static uintptr_t uRam00ded28c = 0;
static uintptr_t uRam00ded290 = 0;
static uintptr_t uRam00ded298 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00debb84(int param_1 = 0);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x009cb3ec(...);
extern "C" int func_0x009cbd28(...);
extern "C" int func_0x009d82c4(...);
extern "C" int func_0x009d82e4(...);
extern "C" int func_0x009df600(...);
extern "C" int func_0x009dfc00(...);
extern "C" int func_0x009ebe50(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00debf04 = 0;
static uintptr_t iRam00debf08 = 0;
static uintptr_t iRam00debf0c = 0;
static uintptr_t iRam00debf14 = 0;
static uintptr_t iRam00debf1c = 0;
static uintptr_t iRam00debf20 = 0;
static uintptr_t iRam00debf24 = 0;
static uintptr_t iRam00debf28 = 0;
static uintptr_t iRam00debf2c = 0;
static uintptr_t iRam00dec060 = 0;
static uintptr_t iRam00dec064 = 0;
static uintptr_t iRam00dec068 = 0;
static uintptr_t uRam00debf10 = 0;
static uintptr_t uRam00debf18 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dec0e0(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7d3b0(...);
extern "C" int func_0x00e7f3ac(...);
extern "C" int func_0x00e82f90(...);
extern "C" int func_0x018842b8(...);
static uintptr_t iRam00dec178 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ded2a0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00dec0e0(...);
extern "C" int func_0x00dec650(...);
static uintptr_t iRam00ded324 = 0;
static uintptr_t iRam00ded328 = 0;

RainSnowRenderable::RainSnowRenderable()
{
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
}

RainSnowRenderable::RainSnowRenderable(World*, char const*, char const*)
{
}

RainSnowRenderable::~RainSnowRenderable()
{
}

void RainSnowRenderable::update(unsigned int a1)
{
  Ogre::MovableObject::update(a1);
  updateWorldCache();
}

void RainSnowRenderable::render(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00ded2a0((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

void RainSnowRenderable::addRainParticle()
{
  auto_00debb84((int)((uintptr_t)this));
}

void RainSnowRenderable::collectMesh(int arg0)
{
  auto_00dec650((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void RainSnowRenderable::createContext(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1, ParticleVertex* arg2, unsigned int arg3, Ogre::Material* arg4)
{
  auto_00dec0e0((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (undefined4)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)arg4));
}

void RainSnowRenderable::initRainCoords()
{
  auto_00dec17c();
}

unsigned char RainSnowRenderable::m_RainCoordInit = 0;

unsigned int RainSnowRenderable::m_RainXCoord = 0;

unsigned int RainSnowRenderable::m_RainZCoord = 0;

void RainSnowRenderable_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void RainSnowRenderable_subvt1::_vt1()
{
  return;
}

void RainSnowRenderable_subvt1::_vt2()
{
  return;
}

void RainSnowRenderable_subvt1::_vt3()
{
  return;
}

void RainSnowRenderable_subvt1::_vt4()
{
  return;
}

static_assert(sizeof(RainSnowRenderable_layout32) == 332, "sizeof mismatch for RainSnowRenderable");
static_assert(sizeof(void*) == 8 ? sizeof(RainSnowRenderable) == 336 : sizeof(RainSnowRenderable) == 332,
              "sizeof mismatch for RainSnowRenderable (a64/v7)");
static_assert(offsetof(RainSnowRenderable_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RainSnowRenderable_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(RainSnowRenderable_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(RainSnowRenderable_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(RainSnowRenderable_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(RainSnowRenderable_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(RainSnowRenderable_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(RainSnowRenderable_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(RainSnowRenderable_layout32, f0148_u32) == 328, "offset mismatch");


static void auto_00ded2a0(int param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  
  func_0x00dec650(param_1,5);
  iVar1 = *(int *)(iRam00ded324 + 0xded2b6);
  if (iVar1 != *(int *)(iRam00ded324 + 0xded2ba)) {
    func_0x00dec0e0(param_1,param_2,param_3,iVar1,
                    (*(int *)(iRam00ded324 + 0xded2ba) - iVar1 >> 3) * -0x55555555,
                    *(undefined4 *)(param_1 + 0x118));
  }
  iVar1 = *(int *)(iRam00ded328 + 0xded2ee);
  if (iVar1 != *(int *)(iRam00ded328 + 0xded2f2)) {
    func_0x00dec0e0(param_1,param_2,param_3,iVar1,
                    (*(int *)(iRam00ded328 + 0xded2f2) - iVar1 >> 3) * -0x55555555,
                    *(undefined4 *)(param_1 + 0x11c));
  }
  return;
}





static void auto_00dec0e0(int param_1, int param_2, int param_3, undefined4 param_4, int param_5, undefined4 param_6){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 != 0) {
    piVar4 = *(int **)(iRam00dec178 + 0xdec0f8);
    iVar1 = func_0x00e7d3b0(param_2,*(undefined4 *)(*piVar4 + 4),param_5,0);
    if (iVar1 != 0) {
      uVar2 = func_0x00e82f90();
      func_0x0064237c(uVar2,param_4,param_5 * 0x18);
      uVar5 = *(undefined4 *)(param_1 + 0x104);
      uVar3 = *(undefined4 *)*piVar4;
      uVar6 = 0;
      uVar7 = 4;
      uVar2 = func_0x018842b8(param_5,3);
      iVar1 = func_0x00e7d370(param_2,uVar5,param_3,param_6,uVar3,iVar1,uVar6,uVar7,uVar2);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x14) = 0;
        func_0x00e7f3ac(iVar1,2,param_3 + 0x3d8,7,1);
      }
    }
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00debb84(int param_1){
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  ushort *puVar9;
  uint uVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar11 = iRam00debf04 + 0xdebb9c;
  uStack_5c = func_0x009d82c4(*(undefined4 *)(*(int *)(param_1 + 0x114) + 0x10));
  iVar2 = func_0x018854d0(uStack_5c,0);
  if (iVar2 == 0) {
    uStack_50 = 1;
  }
  else {
    uStack_5c = func_0x009d82e4(*(undefined4 *)(*(int *)(param_1 + 0x114) + 0x10));
    iVar2 = func_0x018854d0(uStack_5c,0);
    if (iVar2 != 0) {
      return;
    }
    uStack_50 = 2;
  }
  iVar21 = *(int *)(param_1 + 0x114);
  iVar2 = func_0x018854e4(uStack_5c,0x3f800000);
  if ((iVar2 != 0) && (1 < *(int *)(*(int *)(iVar21 + 0x10) + 0x78) - 1U)) {
    return;
  }
  iVar3 = func_0x018842b8(*(undefined4 *)(param_1 + 0x144),0x32);
  iVar3 = iVar3 * iRam00debf08;
  *(int *)(param_1 + 0x120) = iVar3;
  iVar2 = **(int **)(iVar11 + iRam00debf0c);
  uVar20 = *(undefined4 *)(iVar2 + 0x2c);
  uVar19 = *(undefined4 *)(iVar2 + 0x30);
  func_0x01885094(*(undefined4 *)(iVar2 + 0x28));
  iVar2 = func_0x0188556c();
  iStack_68 = func_0x0188434c(iVar2,100);
  if (iVar2 + iStack_68 * -100 < 0) {
    iStack_68 = iStack_68 + -1;
  }
  func_0x01885094(uVar20);
  iVar2 = func_0x0188556c();
  iVar4 = func_0x0188434c(iVar2,100);
  iVar4 = iVar4 + (iVar2 + iVar4 * -100 >> 0x1f);
  func_0x01885094(uVar19);
  iVar2 = func_0x0188556c();
  iVar5 = func_0x0188434c(iVar2,100);
  iVar5 = iVar5 + (iVar2 + iVar5 * -100 >> 0x1f);
  uVar19 = func_0x01885140(uStack_5c,uRam00debf10);
  func_0x01885140(uVar19,uStack_5c);
  iVar6 = func_0x0188556c();
  iVar2 = iRam00debf14;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  if (iVar6 < 1) {
    return;
  }
  iStack_4c = 0;
  iVar22 = 0;
  do {
    uVar7 = iVar3 * iVar2 + iRam00debf1c;
    uVar18 = uVar7 * iVar2 + iRam00debf1c;
    func_0x018843e8((uVar7 & 0x7fffffff) >> 0x10,10);
    func_0x018843e8((uVar18 & 0x7fffffff) >> 0x10,10);
    iVar12 = (extraout_r1 + iStack_68) - extraout_r1_00;
    uVar7 = uVar18 * iVar2 + iRam00debf1c;
    uVar18 = uVar7 * iVar2 + iRam00debf1c;
    *(uint *)(param_1 + 0x120) = uVar18;
    func_0x018843e8((uVar7 & 0x7fffffff) >> 0x10,10);
    func_0x018843e8((uVar18 & 0x7fffffff) >> 0x10,10);
    iVar13 = (extraout_r1_01 + iVar5) - extraout_r1_02;
    iVar3 = (intptr_t)(((uintptr_t)(iVar12 >> 0x1f) >> 0x1c) + iVar12) >> 4;
    iVar3 = iVar3 + (iVar12 + iVar3 * -0x10 >> 0x1f);
    iVar14 = (intptr_t)(((uintptr_t)(iVar13 >> 0x1f) >> 0x1c) + iVar13) >> 4;
    iVar14 = iVar14 + (iVar13 + iVar14 * -0x10 >> 0x1f);
    if ((((iVar3 < *(int *)(iVar21 + iRam00debf20)) || (*(int *)(iVar21 + 0x568) < iVar3)) ||
        (iVar14 < *(int *)(iVar21 + iRam00debf24))) || (*(int *)(iVar21 + 0x570) < iVar14)) {
      piVar8 = (int *)func_0x009ebe50(iVar21);
    }
    else {
      piVar8 = *(int **)(((iVar14 - *(int *)(iVar21 + iRam00debf24)) * 0x11 +
                          (iVar3 - *(int *)(iVar21 + iRam00debf20)) + 0x38) * 4 + iVar21);
    }
    if ((piVar8 != (int *)0x0) && (iVar21 = *piVar8, iVar21 != 0)) {
      iVar14 = iVar12 - *(int *)(iVar21 + 0x110);
      iVar15 = iVar13 - *(int *)(iVar21 + 0x118);
      uVar7 = func_0x009cbd28(iVar21,iVar14,iVar15);
      iVar3 = func_0x009df600(*(undefined4 *)(param_1 + 0x114),iVar12,iVar13);
      iVar3 = *(int *)(iVar3 + 4);
      cVar1 = *(char *)(iVar3 + 0x68);
      if (*(char *)(iVar3 + 0x69) != '\0') {
        if (iVar4 < 0x40) {
          uVar19 = *(undefined4 *)(iVar3 + 0x4c);
        }
        else {
          uVar19 = func_0x01885094(iVar4 + -0x3f);
          uVar19 = func_0x018852d8(uVar19,uRam00debf10);
          uVar19 = func_0x01884ef8(*(undefined4 *)(iVar3 + 0x4c),uVar19);
        }
        iVar3 = func_0x018854e4(uVar19,uRam00debf18);
        if (iVar3 != 0) goto code_r0x00debcfc;
      }
      if (((iVar4 + -10 <= (intptr_t)uVar7) && (cVar1 != '\0')) &&
         (((((intptr_t)(iVar4 + 10U) >> 0x1f) - ((intptr_t)uVar7 >> 0x1f)) + (uintptr_t)(uVar7 <= iVar4 + 10U) &
          0xff) != 0)) {
        uVar18 = *(int *)(param_1 + 0x120) * iVar2 + iRam00dec068;
        uVar17 = uVar18 * iVar2 + iRam00dec068;
        *(uint *)(param_1 + 0x120) = uVar17;
        puVar9 = (ushort *)func_0x009cb3ec(iVar21,iVar14,uVar7 - 1,iVar15);
        if (((*puVar9 & 0xfff) != 0) && (1 < (*puVar9 & 0xfff) - 5)) {
          iStack_4c = iStack_4c + 1;
          uVar10 = *(int *)(param_1 + 0x120) * iVar2 + iRam00dec068;
          *(uint *)(param_1 + 0x120) = uVar10;
          func_0x018843e8((uVar10 & 0x7fffffff) >> 0x10,iStack_4c);
          if (extraout_r1_04 == 0) {
            func_0x018843e8((uVar18 & 0x7fffffff) >> 0x10,0x65);
            iStack_30 = uVar7 * 100;
            iStack_34 = iVar12 * 100 + extraout_r1_05;
            func_0x018843e8((uVar17 & 0x7fffffff) >> 0x10,0x65);
            iStack_2c = extraout_r1_06 + iVar13 * 100;
          }
        }
      }
    }
code_r0x00debcfc:
    iVar22 = iVar22 + 1;
    if (iVar22 == iVar6) {
      if (iStack_4c != 0) {
        uVar7 = iRam00debf14 * *(int *)(param_1 + 0x120) + iRam00debf1c;
        *(uint *)(param_1 + 0x120) = uVar7;
        iVar2 = *(int *)(param_1 + 0x14c);
        func_0x018843e8((uVar7 & 0x7fffffff) >> 0x10,0x15);
        if (extraout_r1_03 < iVar2) {
          *(undefined4 *)(param_1 + 0x14c) = 0;
          if (((iVar4 + 1) * 100 < iStack_30) &&
             (iVar2 = func_0x009dfc00(*(undefined4 *)(param_1 + 0x114),iStack_68,iVar5),
             iVar4 < iVar2)) {
            pcVar16 = *(code **)(**(int **)(param_1 + 0x114) + 0x20);
            if (pcVar16 == *(code **)(iVar11 + iRam00debf28)) {
              iVar2 = (*(int **)(param_1 + 0x114))[0x16a];
            }
            else {
              iVar2 = (*pcVar16)();
            }
            uVar19 = func_0x01885140(uStack_5c,0x3f000000);
            uVar20 = func_0x01885094(uStack_50);
            uVar19 = func_0x01885140(uVar19,uVar20);
            func_0x009a3f54(iVar2,&iStack_34,iRam00debf2c + 0xdebe9a,uVar19,uVar19,0,0xffffffff);
          }
          else {
            pcVar16 = *(code **)(**(int **)(param_1 + 0x114) + 0x20);
            if (pcVar16 == *(code **)(iVar11 + iRam00dec060)) {
              iVar2 = (*(int **)(param_1 + 0x114))[0x16a];
            }
            else {
              iVar2 = (*pcVar16)();
            }
            uVar19 = func_0x01885094(uStack_50);
            uVar19 = func_0x01885140(uVar19,uStack_5c);
            func_0x009a3f54(iVar2,&iStack_34,iRam00dec064 + 0xdebfa0,uVar19,uVar19,0,0xffffffff);
          }
        }
        else {
          *(int *)(param_1 + 0x14c) = iVar2 + 1;
        }
      }
      return;
    }
    iVar3 = *(int *)(param_1 + 0x120);
    iVar21 = *(int *)(param_1 + 0x114);
  } while( true );
}





/* WARNING: Possible PIC construction at 0x00dec66a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00dec6ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00dec76c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00decaac) */
/* WARNING: Removing unreachable block (ram,0x00decac4) */
/* WARNING: Removing unreachable block (ram,0x00decad4) */
/* WARNING: Removing unreachable block (ram,0x00decad6) */
/* WARNING: Removing unreachable block (ram,0x00decac2) */
/* WARNING: Removing unreachable block (ram,0x00decc56) */
/* WARNING: Removing unreachable block (ram,0x00decc6e) */
/* WARNING: Removing unreachable block (ram,0x00decc6c) */
/* WARNING: Removing unreachable block (ram,0x00decdcc) */
/* WARNING: Removing unreachable block (ram,0x00decdde) */
/* WARNING: Removing unreachable block (ram,0x00decddc) */

static void auto_00dec650(int param_1, int param_2){
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 extraout_r1;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int extraout_r3;
  undefined4 uVar27;
  undefined4 uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  undefined4 uVar34;
  int iVar35;
  undefined4 *puVar36;
  byte bVar37;
  undefined4 *puVar38;
  undefined8 uVar39;
  int iStack_c0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_6c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  
  iVar22 = **(int **)(iRam00dec838 + 0xdec662);
  if (iVar22 != 0) {
    iVar20 = *(int *)(iVar22 + 0x28);
    iVar32 = *(int *)(iVar22 + 0x2c);
    iVar23 = *(int *)(iVar22 + 0x30);
    uVar34 = *(undefined4 *)(param_1 + 0x144);
    iVar22 = func_0x0188434c(iVar20,100);
    iVar22 = iVar22 + (iVar22 * -100 + iVar20 >> 0x1f);
    iVar2 = func_0x0188434c(iVar32,100);
    iVar2 = iVar2 + (iVar32 + iVar2 * -100 >> 0x1f);
    iVar32 = func_0x0188434c(iVar23,100);
    iVar32 = iVar32 + (iVar32 * -100 + iVar23 >> 0x1f);
    if (*(int *)(param_1 + 0x114) != 0) {
      if (*(int *)(*(int *)(param_1 + 0x114) + 0x10) == 0) {
        func_0x00decf94();
      }
      uVar3 = func_0x009d82c4();
      iVar4 = func_0x018854d0(uVar3,0);
      if (iVar4 != 0) {
        func_0x00ded26a();
      }
      if ((*(int *)(iRam00dec83c + 0xdec71e) - *(int *)(iRam00dec83c + 0xdec71a) >> 3) * -0x55555555
          != 0) {
        *(int *)(iRam00dec83c + 0xdec71e) = *(int *)(iRam00dec83c + 0xdec71a);
      }
      if ((*(int *)(iRam00dec840 + 0xdec744) - *(int *)(iRam00dec840 + 14600000) >> 3) * -0x55555555
          != 0) {
        *(int *)(iRam00dec840 + 0xdec744) = *(int *)(iRam00dec840 + 14600000);
      }
      iVar4 = func_0x018854d0(uVar3,0);
      if (iVar4 == 0) {
        iStack_ac = iVar32 - param_2;
        iVar32 = iVar32 + param_2;
        if (iVar32 < iStack_ac) {
          func_0x00decf94();
        }
        uVar5 = func_0x018842b8(uVar34,0x32);
        func_0x01884338(uVar34,0x32);
        uVar34 = func_0x0188508c(extraout_r1);
        uVar34 = func_0x018852d8(uVar34,uRam00dec844);
        iVar4 = iVar22 - param_2;
        iVar24 = ((iVar4 - iVar22) + 0x10 + (0x10 - param_2) * 0x20) * 4;
        puStack_44 = (undefined4 *)(iVar24 + *(int *)(iRam00dec848 + 0xdec7c4));
        puStack_48 = (undefined4 *)(iVar24 + *(int *)(iRam00dec84c + 0xdec7d6));
        iStack_6c = iRam00dec850 * iStack_ac;
        iVar24 = iRam00dec854 * iVar4;
        do {
          if (iVar4 <= param_2 + iVar22) {
            iVar25 = (intptr_t)(((uintptr_t)(iStack_ac >> 0x1f) >> 0x1c) + iStack_ac) >> 4;
            iVar25 = iVar25 + (iStack_ac + iVar25 * -0x10 >> 0x1f);
            iVar19 = iStack_ac * iStack_ac * iRam00dec858;
            iVar35 = iVar4;
            puVar36 = puStack_48;
            puVar38 = puStack_44;
            iStack_c0 = iVar24;
            do {
              uVar27 = *puVar38;
              uVar28 = *puVar36;
              iVar12 = *(int *)(param_1 + 0x114);
              iVar29 = (intptr_t)(((uintptr_t)(iVar35 >> 0x1f) >> 0x1c) + iVar35) >> 4;
              iVar29 = iVar29 + (iVar35 + iVar29 * -0x10 >> 0x1f);
              if ((((iVar29 < *(int *)(iVar12 + iRam00decfc0)) ||
                   (*(int *)(iVar12 + 0x568) < iVar29)) ||
                  (iVar25 < *(int *)(iVar12 + iRam00decfc4))) || (*(int *)(iVar12 + 0x570) < iVar25)
                 ) {
                piVar6 = (int *)func_0x009ebe50(iVar12,iVar29,iVar25);
              }
              else {
                piVar6 = *(int **)(((iVar25 - *(int *)(iVar12 + iRam00decfc4)) * 0x11 +
                                    (iVar29 - *(int *)(iVar12 + iRam00decfc0)) + 0x38) * 4 + iVar12)
                ;
              }
              if ((piVar6 != (int *)0x0) && (iVar12 = *piVar6, iVar12 != 0)) {
                iVar26 = *(int *)(iVar12 + 0x110);
                iVar33 = *(int *)(iVar12 + 0x118);
                iVar29 = func_0x009df600(*(undefined4 *)(param_1 + 0x114),iVar35);
                if ((*(char *)(*(int *)(iVar29 + 4) + 0x69) != '\0') ||
                   (*(char *)(*(int *)(iVar29 + 4) + 0x68) != '\0')) {
                  iStack_a4 = func_0x009cbd28(iVar12,iVar35 - iVar26,iStack_ac - iVar33);
                  iVar12 = *(int *)(iVar29 + 4);
                  bVar37 = *(byte *)(iVar12 + 0x68);
                  cVar1 = *(char *)(iVar12 + 0x69);
                  if (cVar1 != '\0') {
                    iVar29 = iVar2;
                    if (iVar2 < 0x40) {
                      func_0x00ded23a();
                      iVar29 = extraout_r3;
                    }
                    uVar7 = func_0x01885094(iVar29 + -0x3f);
                    uVar7 = func_0x018852d8(uVar7,uRam00decca8);
                    uVar7 = func_0x01884ef8(*(undefined4 *)(iVar12 + 0x4c),uVar7);
                    iVar12 = func_0x018854e4(uVar7,uRam00deccac);
                    bVar37 = bVar37 & -(iVar12 == 0);
                  }
                  iStack_a8 = iStack_a4;
                  if (iStack_a4 < iVar2 - param_2) {
                    iStack_a8 = iVar2 - param_2;
                  }
                  if (iStack_a4 < iVar2 + param_2) {
                    iStack_a4 = iVar2 + param_2;
                  }
                  if (iStack_a8 != iStack_a4) {
                    iVar12 = iVar35 * iVar35 * 0xc31;
                    *(int *)(param_1 + 0x120) = iStack_c0 + iVar12 ^ iStack_6c + iVar19;
                    uVar7 = func_0x01885094(iVar35);
                    uVar8 = func_0x01884efc(uVar7,0x3f000000);
                    uVar9 = func_0x01885094(iVar20);
                    uVar9 = func_0x018852d8(uVar9,uRam00decca8);
                    uVar8 = func_0x01884ef8(uVar8,uVar9);
                    uVar9 = func_0x01885094(iStack_ac);
                    uVar10 = func_0x01884efc(uVar9,0x3f000000);
                    uVar11 = func_0x01885094(iVar23);
                    uVar11 = func_0x018852d8(uVar11,uRam00decca8);
                    uVar10 = func_0x01884ef8(uVar10,uVar11);
                    uVar8 = func_0x01885140(uVar8,uVar8);
                    uVar10 = func_0x01885140(uVar10,uVar10);
                    func_0x01884efc(uVar8,uVar10);
                    uVar8 = func_0x00642544();
                    uVar10 = func_0x01885094(param_2);
                    uVar8 = func_0x018852d8(uVar8,uVar10);
                    uVar8 = func_0x01885140(uVar8,uVar8);
                    uVar8 = func_0x01884ef8(0x3f800000,uVar8);
                    uVar8 = func_0x01885140(uVar8,0x3f000000);
                    uVar8 = func_0x01884efc(uVar8,0x3f000000);
                    uVar8 = func_0x01885140(uVar8,uVar3);
                    uVar39 = func_0x01884718();
                    iVar29 = func_0x01884d18((intptr_t)uVar39,(intptr_t)((ulonglong)uVar39 >> 0x20),
                                             uRam00decc90,uRam00decc94);
                    uVar30 = 0;
                    if (iVar29 == 0) {
                      func_0x01885140(uVar8,uRam00deccb0);
                      uVar30 = func_0x018855c8();
                      uVar30 = uVar30 & 0xff;
                    }
                    uVar27 = func_0x01885140(uVar27,0x3f000000);
                    uVar28 = func_0x01885140(uVar28,0x3f000000);
                    uVar30 = uRam00deccb4 | uVar30 << 0x18;
                    if (bVar37 == 0) {
                      if (cVar1 != '\0') {
                        uVar8 = func_0x01885094(uVar5 & 0x1ff);
                        uVar8 = func_0x01884efc(uVar8,uVar34);
                        uVar8 = func_0x01885140(uVar8,0x3b000000);
                        uVar10 = func_0x01885094(uVar5);
                        uVar10 = func_0x01884efc(uVar10,uVar34);
                        uVar31 = *(int *)(param_1 + 0x120) * iRam00ded280 + iRam00ded284;
                        *(uint *)(param_1 + 0x120) = uVar31;
                        uVar11 = func_0x00e5c884(param_1 + 0x120);
                        uVar13 = func_0x01885140(uVar10,uRam00ded288);
                        uVar11 = func_0x01885140(uVar13,uVar11);
                        uVar13 = func_0x01885094((uVar31 & 0x7fffffff) >> 0x10);
                        uVar13 = func_0x01885140(uVar13,uRam00ded28c);
                        uVar11 = func_0x01884efc(uVar11,uVar13);
                        uVar31 = *(int *)(param_1 + 0x120) * iRam00ded280 + iRam00ded284;
                        *(uint *)(param_1 + 0x120) = uVar31;
                        uVar13 = func_0x00e5c884(param_1 + 0x120);
                        uVar10 = func_0x01885140(uVar10,uRam00ded290);
                        uVar10 = func_0x01885140(uVar10,uVar13);
                        uVar13 = func_0x01885094((uVar31 & 0x7fffffff) >> 0x10);
                        uVar13 = func_0x01885140(uVar13,uRam00ded28c);
                        uVar10 = func_0x01884efc(uVar10,uVar13);
                        iVar12 = iRam00ded294;
                        iVar29 = *(int *)(iRam00ded294 + 0xded0a2);
                        iVar26 = *(int *)(iRam00ded294 + 0xded0a6);
                        uVar31 = (iVar26 - iVar29 >> 3) * -0x55555555;
                        uVar21 = uVar31 + 6;
                        if (uVar31 < uVar21) {
                          func_0x00dec4f0((int *)(iRam00ded294 + 0xded0a2),6);
                          iVar26 = *(int *)(iVar12 + 0xded0a6);
                        }
                        else if (uVar21 < uVar31) {
                          iVar26 = iVar29 + uVar21 * 0x18;
                          *(int *)(iRam00ded294 + 0xded0a6) = iVar26;
                        }
                        uVar13 = func_0x01885094(iStack_a8);
                        uVar14 = func_0x01885140(uVar13,0x3e800000);
                        uVar14 = func_0x01884efc(uVar14,uVar8);
                        uVar14 = func_0x01884efc(uVar14,uVar10);
                        uVar15 = func_0x01884ef8(uVar7,uVar27);
                        uVar15 = func_0x01884efc(uVar15,0x3f000000);
                        uVar15 = func_0x01885140(uVar15,uRam00ded298);
                        uVar13 = func_0x01885140(uVar13,uRam00ded298);
                        uVar16 = func_0x01884ef8(uVar9,uVar28);
                        uVar16 = func_0x01884efc(uVar16,0x3f000000);
                        uVar16 = func_0x01885140(uVar16,uRam00ded298);
                        *(undefined4 *)(iVar26 + -0x8c) = uVar13;
                        *(undefined4 *)(iVar26 + -0x90) = uVar15;
                        *(undefined4 *)(iVar26 + -0x88) = uVar16;
                        *(undefined4 *)(iVar26 + -0x80) = uVar11;
                        *(undefined4 *)(iVar26 + -0x7c) = uVar14;
                        *(uint *)(iVar26 + -0x84) = uVar30;
                        uVar17 = func_0x01885094(iStack_a4);
                        uVar18 = func_0x01885140(uVar17,0x3e800000);
                        uVar8 = func_0x01884efc(uVar18,uVar8);
                        uVar8 = func_0x01884efc(uVar8,uVar10);
                        uVar10 = func_0x01885140(uVar17,uRam00ded298);
                        *(undefined4 *)(iVar26 + -0x78) = uVar15;
                        *(undefined4 *)(iVar26 + -0x70) = uVar16;
                        *(undefined4 *)(iVar26 + -0x74) = uVar10;
                        *(undefined4 *)(iVar26 + -0x68) = uVar11;
                        *(undefined4 *)(iVar26 + -100) = uVar8;
                        *(uint *)(iVar26 + -0x6c) = uVar30;
                        uVar17 = func_0x01884efc(uVar11,0x3f800000);
                        uVar27 = func_0x01884efc(uVar27,uVar7);
                        uVar27 = func_0x01884efc(uVar27,0x3f000000);
                        uVar27 = func_0x01885140(uVar27,uRam00ded298);
                        uVar28 = func_0x01884efc(uVar28,uVar9);
                        uVar28 = func_0x01884efc(uVar28,0x3f000000);
                        uVar28 = func_0x01885140(uVar28,uRam00ded298);
                        *(undefined4 *)(iVar26 + -0x5c) = uVar10;
                        *(undefined4 *)(iVar26 + -0x58) = uVar28;
                        *(undefined4 *)(iVar26 + -0x60) = uVar27;
                        *(undefined4 *)(iVar26 + -0x50) = uVar17;
                        *(undefined4 *)(iVar26 + -0x4c) = uVar8;
                        *(undefined4 *)(iVar26 + -0x48) = uVar15;
                        *(uint *)(iVar26 + -0x54) = uVar30;
                        *(undefined4 *)(iVar26 + -0x44) = uVar13;
                        *(undefined4 *)(iVar26 + -0x40) = uVar16;
                        *(undefined4 *)(iVar26 + -0x38) = uVar11;
                        *(undefined4 *)(iVar26 + -0x34) = uVar14;
                        *(uint *)(iVar26 + -0x3c) = uVar30;
                        *(undefined4 *)(iVar26 + -0x2c) = uVar10;
                        *(undefined4 *)(iVar26 + -0x30) = uVar27;
                        *(undefined4 *)(iVar26 + -0x28) = uVar28;
                        *(undefined4 *)(iVar26 + -0x20) = uVar17;
                        *(undefined4 *)(iVar26 + -0x1c) = uVar8;
                        *(undefined4 *)(iVar26 + -0x10) = uVar28;
                        *(undefined4 *)(iVar26 + -0x18) = uVar27;
                        *(uint *)(iVar26 + -0x24) = uVar30;
                        *(undefined4 *)(iVar26 + -0x14) = uVar13;
                        *(undefined4 *)(iVar26 + -8) = uVar17;
                        *(undefined4 *)(iVar26 + -4) = uVar14;
                        *(uint *)(iVar26 + -0xc) = uVar30;
                      }
                    }
                    else {
                      uVar31 = iRam00deccb8 * *(int *)(param_1 + 0x120) + iRam00deccbc;
                      *(uint *)(param_1 + 0x120) = uVar31;
                      uVar8 = func_0x01885094(iStack_6c + iVar12 + uVar5 + iStack_c0 + iVar19 & 0x1f
                                             );
                      uVar8 = func_0x01884efc(uVar8,uVar34);
                      uVar8 = func_0x01885140(uVar8,0x3d000000);
                      uVar10 = func_0x01885094((uVar31 & 0x7fffffff) >> 0x10);
                      uVar10 = func_0x01885140(uVar10,uRam00deccc0);
                      uVar10 = func_0x01884efc(uVar10,uRam00deccc4);
                      uVar8 = func_0x01885140(uVar8,uVar10);
                      iVar12 = iRam00decccc;
                      iVar29 = *(int *)(iRam00decccc + 0xdecae2);
                      iVar26 = *(int *)(iRam00decccc + 0xdecae6);
                      uVar31 = (iVar26 - iVar29 >> 3) * -0x55555555;
                      uVar21 = uVar31 + 6;
                      if (uVar31 < uVar21) {
                        func_0x00dec4f0((int *)(iRam00decccc + 0xdecae2),6);
                        iVar26 = *(int *)(iVar12 + 0xdecae6);
                      }
                      else if (uVar21 < uVar31) {
                        iVar26 = iVar29 + uVar21 * 0x18;
                        *(int *)(iRam00decccc + 0xdecae6) = iVar26;
                      }
                      uVar10 = func_0x01885094(iStack_a8);
                      uVar11 = func_0x01885140(uVar10,0x3e800000);
                      uVar11 = func_0x01884efc(uVar11,uVar8);
                      uVar13 = func_0x01884ef8(uVar7,uVar27);
                      uVar13 = func_0x01884efc(uVar13,0x3f000000);
                      uVar13 = func_0x01885140(uVar13,uRam00decca8);
                      uVar10 = func_0x01885140(uVar10,uRam00decca8);
                      uVar14 = func_0x01884ef8(uVar9,uVar28);
                      uVar14 = func_0x01884efc(uVar14,0x3f000000);
                      uVar14 = func_0x01885140(uVar14,uRam00decca8);
                      *(undefined4 *)(iVar26 + -0x90) = uVar13;
                      *(undefined4 *)(iVar26 + -0x8c) = uVar10;
                      *(undefined4 *)(iVar26 + -0x7c) = uVar11;
                      *(undefined4 *)(iVar26 + -0x88) = uVar14;
                      *(uint *)(iVar26 + -0x84) = uVar30;
                      *(undefined4 *)(iVar26 + -0x80) = 0;
                      uVar15 = func_0x01885094(iStack_a4);
                      uVar16 = func_0x01885140(uVar15,0x3e800000);
                      uVar8 = func_0x01884efc(uVar16,uVar8);
                      uVar15 = func_0x01885140(uVar15,uRam00decca8);
                      *(undefined4 *)(iVar26 + -0x78) = uVar13;
                      *(undefined4 *)(iVar26 + -0x70) = uVar14;
                      *(undefined4 *)(iVar26 + -0x68) = 0;
                      *(undefined4 *)(iVar26 + -0x74) = uVar15;
                      *(undefined4 *)(iVar26 + -100) = uVar8;
                      *(uint *)(iVar26 + -0x6c) = uVar30;
                      uVar27 = func_0x01884efc(uVar27,uVar7);
                      uVar27 = func_0x01884efc(uVar27,0x3f000000);
                      uVar27 = func_0x01885140(uVar27,uRam00decca8);
                      uVar28 = func_0x01884efc(uVar28,uVar9);
                      uVar28 = func_0x01884efc(uVar28,0x3f000000);
                      uVar28 = func_0x01885140(uVar28,uRam00decca8);
                      *(undefined4 *)(iVar26 + -0x50) = 0x3f800000;
                      *(undefined4 *)(iVar26 + -0x48) = uVar13;
                      *(undefined4 *)(iVar26 + -0x40) = uVar14;
                      *(undefined4 *)(iVar26 + -0x38) = 0;
                      *(undefined4 *)(iVar26 + -0x34) = uVar11;
                      *(undefined4 *)(iVar26 + -0x5c) = uVar15;
                      *(undefined4 *)(iVar26 + -0x2c) = uVar15;
                      *(undefined4 *)(iVar26 + -0x4c) = uVar8;
                      *(undefined4 *)(iVar26 + -0x20) = 0x3f800000;
                      *(undefined4 *)(iVar26 + -0x60) = uVar27;
                      *(undefined4 *)(iVar26 + -0x58) = uVar28;
                      *(uint *)(iVar26 + -0x54) = uVar30;
                      *(undefined4 *)(iVar26 + -0x44) = uVar10;
                      *(uint *)(iVar26 + -0x3c) = uVar30;
                      *(undefined4 *)(iVar26 + -0x30) = uVar27;
                      *(undefined4 *)(iVar26 + -0x28) = uVar28;
                      *(undefined4 *)(iVar26 + -0x1c) = uVar8;
                      *(undefined4 *)(iVar26 + -0x18) = uVar27;
                      *(uint *)(iVar26 + -0x24) = uVar30;
                      *(undefined4 *)(iVar26 + -0x14) = uVar10;
                      *(undefined4 *)(iVar26 + -0x10) = uVar28;
                      *(undefined4 *)(iVar26 + -8) = 0x3f800000;
                      *(undefined4 *)(iVar26 + -4) = uVar11;
                      *(uint *)(iVar26 + -0xc) = uVar30;
                    }
                  }
                }
              }
              puVar38 = puVar38 + 1;
              iStack_c0 = iStack_c0 + iRam00decfbc;
              iVar35 = iVar35 + 1;
              puVar36 = puVar36 + 1;
            } while (iVar35 <= param_2 + iVar22);
          }
          puStack_44 = puStack_44 + 0x20;
          iStack_ac = iStack_ac + 1;
          puStack_48 = puStack_48 + 0x20;
          iStack_6c = iStack_6c + iRam00decfc8;
        } while (iStack_ac <= iVar32);
      }
    }
  }
  return;
}





static void auto_00dec17c(){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_2c;
  
  iVar7 = *(int *)(iRam00dec240 + 0xdec188);
  iVar8 = *(int *)(iRam00dec244 + 0xdec198);
  iStack_2c = -0x10;
  do {
    iVar1 = func_0x01885094(iStack_2c);
    uVar2 = func_0x01885140(iVar1,iVar1);
    iVar9 = 0;
    iVar10 = -0x10;
    do {
      uVar4 = func_0x01885094(iVar10);
      uVar5 = func_0x01885140(uVar4,uVar4);
      func_0x01884efc(uVar5,uVar2);
      uVar5 = func_0x00642544();
      iVar6 = func_0x018854d0(uVar5,0);
      if (iVar6 == 0) {
        uVar3 = func_0x018852d8(uVar4,uVar5);
        uVar4 = func_0x018852d8(iVar1 + -0x80000000,uVar5);
      }
      else {
        uVar4 = uRam00dec248;
        uVar3 = uRam00dec24c;
      }
      *(undefined4 *)(iVar7 + iVar9) = uVar3;
      *(undefined4 *)(iVar8 + iVar9) = uVar4;
      iVar9 = iVar9 + 0x80;
      iVar10 = iVar10 + 1;
    } while (iVar9 != 0x1000);
    iVar7 = iVar7 + 4;
    iVar8 = iVar8 + 4;
    iStack_2c = iStack_2c + 1;
  } while (iStack_2c != 0x10);
  **(undefined1 **)(iRam00dec250 + 0xdec230) = 1;
  return;
}




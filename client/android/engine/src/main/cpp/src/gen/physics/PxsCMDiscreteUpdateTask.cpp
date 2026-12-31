// class: PxsCMDiscreteUpdateTask
#include "gen/physics/PxsCMDiscreteUpdateTask.h"

// --- 自动反编译辅助 ---
#include "stubs.h"

// --- 自动反编译辅助 ---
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
static void auto_01301bb8(int param_1 = 0, int param_2 = 0);
extern "C" int FUN_01301160(...);
extern "C" int FUN_0139df44(...);
static uintptr_t iRam01301f4c = 0;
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
extern "C" int software_udf(...);

static void auto_013022e8(int param_1 = 0);
extern "C" int func_0x012f0bb8(...);
extern "C" int func_0x01301bb8(...);
extern "C" int func_0x01301f50(...);
extern "C" int func_0x0162f2a8(...);
extern "C" int func_0x0162f728(...);
extern "C" int func_0x01632920(...);
extern "C" int func_0x01886200(...);
extern "C" int func_0x0188620c(...);
static uintptr_t iRam0130241c = 0;
static uintptr_t iRam01302420 = 0;
static uintptr_t iRam01302424 = 0;
static uintptr_t iRam01302428 = 0;
static uintptr_t uRam00001bf0 = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_01301160(int param_1 = 0, int *param_2 = 0, int param_3 = 0, uint param_4 = 0, int *param_5 = 0, int *param_6 = 0, uint *param_7 = 0);
extern "C" int func_0x0128c4ec(...);
extern "C" int func_0x016321ec(...);
extern "C" int func_0x01632364(...);
extern "C" int func_0x016324d8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam01301bac = 0;
static uintptr_t iRam01301bb4 = 0;
static uintptr_t uRam01301bb0 = 0;

PxsCMDiscreteUpdateTask::PxsCMDiscreteUpdateTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

// ---- ~PxsCMDiscreteUpdateTask @ 0x0130040c
PxsCMDiscreteUpdateTask::~PxsCMDiscreteUpdateTask()
{
  return;
}

const char* PxsCMDiscreteUpdateTask::getName() const
{
  return "PxsContext.contactManagerDiscreteUpdate";
}

void PxsCMDiscreteUpdateTask::runInternal()
{
  auto_013022e8((int)((uintptr_t)this));
}

void PxsCMDiscreteUpdateTask::processCms(physx::PxcNpThreadContext* arg0)
{
  auto_01301bb8((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void PxsCMDiscreteUpdateTask::runModifiableContactManagers(unsigned int* arg0, unsigned int arg1, physx::PxcNpThreadContext& arg2, unsigned int& arg3, unsigned int& arg4, unsigned int& arg5)
{
  auto_01301160((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (uint)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (int *)((uintptr_t)&arg4), (uint *)((uintptr_t)&arg5));
}

static_assert(sizeof(PxsCMDiscreteUpdateTask_layout32) == 52, "sizeof mismatch for PxsCMDiscreteUpdateTask");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f0030_u32) == 48, "offset mismatch");

// addr=01301160 size=1

static void auto_01301160(int param_1, int *param_2, int param_3, uint param_4, int *param_5, int *param_6, uint *param_7){
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int *piStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 *puStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_34 [4];
  undefined1 *puStack_30;
  char cStack_2c;
  
  iStack_8c = param_4 + 0x1c24;
  puStack_60 = *(undefined4 **)(param_1 + 0x34);
  iStack_90 = *param_5;
  iStack_88 = *param_6;
  uStack_84 = *param_7;
  iStack_80 = param_1;
  iStack_7c = param_3;
  piStack_5c = param_2;
  uStack_48 = param_4;
  if (puStack_60 != (undefined4 *)0x0) {
    uVar9 = param_3 * 0x50;
    cStack_2c = 0x400 < uVar9;
    if ((bool)cStack_2c) {
      puStack_30 = (undefined1 *)func_0x016321ec(auStack_34,uVar9,iRam01301bb4 + 0x1301b60,0x90);
      puStack_60 = *(undefined4 **)(iStack_80 + 0x34);
    }
    else {
      puStack_30 = auStack_34 + (-0x5c - (uVar9 + 8));
    }
    iStack_4c = *(int *)(*(int *)(iStack_80 + 0x30) + 0x718);
    puStack_64 = puStack_30;
    if (iStack_7c != 0) {
      piVar15 = (int *)(puStack_30 + 4);
      piVar6 = *(int **)(iRam01301bac + 0x1301228);
      piVar20 = piStack_5c + iStack_7c;
      iStack_58 = *piVar6;
      uStack_50 = piVar6[1];
      uStack_54 = piVar6[2];
      puVar7 = *(undefined4 **)(iStack_80 + 0x1c);
      uVar9 = *(uint *)(iStack_80 + 0x20);
      piVar6 = piStack_5c;
      do {
        while( true ) {
          piVar23 = piVar6 + 1;
          iVar13 = uVar9 + *piVar6 * 0x10;
          uVar17 = (uintptr_t)*(byte *)(iVar13 + 0xc);
          iVar21 = puVar7[*piVar6];
          piVar6 = piVar23;
          if (uVar17 == 0) break;
          uVar2 = *(ushort *)(iVar21 + 0x28);
          iVar25 = *(int *)(iVar21 + 0x3c);
          piVar15[1] = *(int *)(iVar21 + 0x18) + iStack_58;
          piVar15[2] = *(int *)(iVar21 + 0x1c) + iStack_58;
          if ((uVar2 & 0x20) == 0) {
            uVar19 = uStack_54;
          }
          else {
            uVar19 = uStack_50;
          }
          piVar15[-1] = *(int *)(iVar21 + 0x10) + uVar19;
          if ((uVar2 & 0x40) == 0) {
            uVar19 = uStack_54;
          }
          else {
            uVar19 = uStack_50;
          }
          *piVar15 = *(int *)(iVar21 + 0x14) + uVar19;
          iVar14 = *(int *)(iVar13 + 4);
          iVar24 = *(int *)(iStack_4c + 4);
          iVar18 = iVar24 + iVar25 * 0x20;
          iVar13 = iVar24 + *(int *)(iVar21 + 0x38) * 0x20;
          piVar15[3] = *(int *)(iVar24 + *(int *)(iVar21 + 0x38) * 0x20);
          piVar15[4] = *(int *)(iVar13 + 4);
          piVar15[5] = *(int *)(iVar13 + 8);
          piVar15[6] = *(int *)(iVar13 + 0xc);
          piVar15[7] = *(int *)(iVar13 + 0x10);
          piVar15[8] = *(int *)(iVar13 + 0x14);
          piVar15[9] = *(int *)(iVar13 + 0x18);
          piVar15[10] = *(int *)(iVar24 + iVar25 * 0x20);
          piVar15[0xb] = *(int *)(iVar18 + 4);
          piVar15[0xc] = *(int *)(iVar18 + 8);
          piVar15[0xd] = *(int *)(iVar18 + 0xc);
          piVar15[0xe] = *(int *)(iVar18 + 0x10);
          piVar15[0xf] = *(int *)(iVar18 + 0x14);
          iVar13 = *(int *)(iVar18 + 0x18);
          piVar15[0x11] = uVar17;
          piVar15[0x12] = iVar14;
          piVar15[0x10] = iVar13;
          if ((uVar2 & 0x20) == 0) {
            uVar19 = 0x7f7fffff;
            uStack_3c = uVar2 & 0x40;
            if ((uVar2 & 0x40) != 0) goto code_r0x01301380;
          }
          else {
            bVar26 = (uVar2 & 0x40) == 0;
            if (bVar26) {
              iVar24 = 0x7fffffff;
            }
            uVar19 = *(uint *)(*(int *)(iVar21 + 0x10) + 0x80);
            if (!bVar26) {
code_r0x01301380:
              uStack_3c = *(uint *)(*(int *)(iVar21 + 0x14) + 0x80);
            }
            else {
              uStack_3c = iVar24 - 0x800000;
            }
            uStack_44 = uVar9;
            puStack_40 = puVar7;
            iVar13 = func_0x01885520(uStack_3c,uVar19);
            if (iVar13 == 0) {
              uVar19 = uStack_3c;
            }
            puVar7 = puStack_40;
            uVar9 = uStack_44;
          }
          iVar13 = iVar14 + uVar17 * 0x40;
          do {
            *(uint *)(iVar14 + 0x1c) = uVar19;
            iVar14 = iVar14 + 0x40;
          } while (iVar14 != iVar13);
          uVar19 = (uintptr_t)*(byte *)(iVar21 + 0x2f);
          uVar17 = (uintptr_t)*(byte *)(iVar21 + 0x2e);
          if (uVar17 < uVar19) {
            uVar22 = uVar17;
            if (uVar17 <= uVar19) {
              uVar17 = uVar19;
            }
          }
          else {
            uVar22 = uVar19;
          }
          iVar13 = uStack_48 + (uVar17 + uVar22 * 7) * 4;
          piVar15 = piVar15 + 0x14;
          *(int *)(iVar13 + 0x130) = *(int *)(iVar13 + 0x130) + 1;
          if (piVar23 == piVar20) goto code_r0x01301418;
        }
        piVar15 = piVar15 + 0x14;
      } while (piVar23 != piVar20);
    }
code_r0x01301418:
    (**(code **)*puStack_60)(puStack_60,puStack_64,iStack_7c);
    if (cStack_2c != '\0') {
      func_0x01632364(&puStack_30,puStack_30);
    }
  }
  if (iStack_7c != 0) {
    iStack_74 = 0;
    piStack_70 = piStack_5c + -1;
    iStack_78 = uStack_48 + 0x1000;
    do {
      piStack_70 = piStack_70 + 1;
      puStack_64 = (undefined1 *)*piStack_70;
      iStack_68 = *(int *)(iStack_80 + 0x20);
      uStack_54 = iStack_68 + (intptr_t)puStack_64 * 0x10;
      uVar17 = (uintptr_t)*(byte *)(uStack_54 + 0xc);
      iStack_6c = *(int *)(*(int *)(iStack_80 + 0x1c) + (intptr_t)puStack_64 * 4);
      uVar9 = (uintptr_t)*(byte *)(uStack_54 + 0xd);
      if (uVar17 == 0) {
        uVar19 = (uintptr_t)*(byte *)(uStack_54 + 0xf);
code_r0x0130147c:
        iVar13 = 0;
        if (uVar9 < uVar19) goto code_r0x013017dc;
code_r0x01301484:
        if (iVar13 == 0) goto code_r0x0130148c;
code_r0x01301824:
        iVar13 = iStack_78;
        if (*(int *)(iStack_78 + 0xc04) != 0) {
          bVar1 = *(byte *)(uStack_54 + 0xd);
          iVar21 = func_0x016324d8(*(int *)(iStack_78 + 0xc04) + 4,
                                   (uintptr_t)*(byte *)(uStack_54 + 0xc) << 5);
          puVar11 = *(uint **)(iVar13 + 0xc04);
          uVar17 = puVar11[1];
          uVar19 = puVar11[3];
          uVar22 = puVar11[2];
          uStack_3c = *puVar11;
          iVar25 = func_0x016324d8(*(int *)(iVar13 + 0xc08) + 4,(uintptr_t)bVar1 * 0x30);
          piVar6 = *(int **)(iVar13 + 0xc08);
          uVar9 = piVar6[2];
          if ((uintptr_t)(piVar6[1] + piVar6[3]) < uVar9) {
            if (uVar17 + uVar19 < uVar22) {
              bVar26 = false;
            }
            else {
              bVar26 = true;
            }
          }
          else {
            bVar26 = true;
          }
          iVar14 = *piVar6;
          bVar1 = *(byte *)(*(int *)(iStack_68 + (intptr_t)puStack_64 * 0x10) + 0x2b);
          iVar13 = func_0x016324d8(*(int *)(iStack_78 + 0xc0c) + 4,
                                   (uintptr_t)*(byte *)(uStack_54 + 0xc) << 2);
          piVar6 = *(int **)(iStack_78 + 0xc0c);
          if ((uintptr_t)piVar6[2] <= (uintptr_t)(piVar6[1] + piVar6[3])) {
            bVar26 = true;
          }
          if (bVar26) {
            *(undefined4 *)(uStack_54 + 4) = 0;
            *(undefined4 *)(iStack_68 + (intptr_t)puStack_64 * 0x10) = 0;
            *(undefined4 *)(uStack_54 + 8) = 0;
            *(undefined1 *)(uStack_54 + 0xd) = 0;
            *(undefined1 *)(uStack_54 + 0xc) = 0;
          }
          else {
            iVar13 = *piVar6 + (piVar6[2] - iVar13);
            *(int *)(uStack_54 + 8) = iVar13;
            func_0x0064240c(iVar13,0,(uintptr_t)*(byte *)(uStack_54 + 0xc) << 2);
            uVar17 = uStack_54;
            puVar7 = (undefined4 *)(iVar14 + (uVar9 - iVar25));
            func_0x0064237c(puVar7,*(undefined4 *)(iStack_68 + (intptr_t)puStack_64 * 0x10),
                            (uintptr_t)*(byte *)(uStack_54 + 0xd) * 0x30);
            if (*(char *)(uVar17 + 0xd) != '\0') {
              uVar9 = 0;
              puVar12 = puVar7;
              do {
                *(byte *)((intptr_t)puVar12 + 0x2b) = bVar1 | 0x80;
                uVar9 = uVar9 + 1;
                puVar12 = puVar12 + 0xc;
              } while (uVar9 < *(byte *)(uStack_54 + 0xd));
              if (1 < *(byte *)(uStack_54 + 0xd)) {
                uVar9 = 1;
                puVar12 = puVar7;
                do {
                  uVar8 = puVar7[1];
                  uVar10 = puVar7[2];
                  uVar4 = puVar7[3];
                  puVar12[0xc] = *puVar7;
                  puVar12[0xd] = uVar8;
                  puVar12[0xe] = uVar10;
                  puVar12[0xf] = uVar4;
                  uVar9 = uVar9 + 1;
                  puVar12 = puVar12 + 0xc;
                } while (uVar9 < *(byte *)(uStack_54 + 0xd));
              }
            }
            iVar25 = *(int *)(uStack_54 + 4);
            iVar13 = uStack_3c + (uVar22 - iVar21);
            if (*(char *)(uStack_54 + 0xc) != '\0') {
              uVar9 = 0;
              iVar21 = iVar25;
              iVar14 = iVar13;
              do {
                *(undefined4 *)(iVar13 + uVar9 * 0x20) = *(undefined4 *)(iVar25 + uVar9 * 0x40);
                uVar9 = uVar9 + 1;
                *(undefined4 *)(iVar14 + 4) = *(undefined4 *)(iVar21 + 4);
                *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(iVar21 + 8);
                *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar21 + 0xc);
                *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)(iVar21 + 0x10);
                *(undefined4 *)(iVar14 + 0x14) = *(undefined4 *)(iVar21 + 0x14);
                *(undefined4 *)(iVar14 + 0x18) = *(undefined4 *)(iVar21 + 0x18);
                *(undefined4 *)(iVar14 + 0x1c) = *(undefined4 *)(iVar21 + 0x1c);
                iVar21 = iVar21 + 0x40;
                iVar14 = iVar14 + 0x20;
              } while (uVar9 < *(byte *)(uStack_54 + 0xc));
            }
            *(undefined4 **)(iStack_68 + (intptr_t)puStack_64 * 0x10) = puVar7;
            *(int *)(uStack_54 + 4) = iVar13;
          }
        }
      }
      else {
        iStack_4c = *(int *)(iStack_68 + (intptr_t)puStack_64 * 0x10);
        puStack_60 = *(undefined4 **)(uStack_54 + 4);
        uStack_44 = uVar9;
        if ((*(byte *)(iStack_4c + 0x2b) & 0x40) == 0) {
code_r0x01301768:
          uVar19 = (uintptr_t)*(byte *)(uStack_54 + 0xf);
          if (uVar19 < uStack_44) {
            uVar9 = *(uint *)(iStack_6c + 0x30);
            func_0x0128c4ec(iStack_8c,uVar9 + 1);
            iStack_90 = iStack_90 + 1;
            *(uint *)(*(int *)(iStack_78 + 0xc24) + (uVar9 >> 5) * 4) =
                 *(uint *)(*(int *)(iStack_78 + 0xc24) + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f);
            uVar17 = (uintptr_t)*(byte *)(uStack_54 + 0xc);
            uVar19 = (uintptr_t)*(byte *)(uStack_54 + 0xf);
          }
          else {
            uVar17 = (uintptr_t)*(byte *)(uStack_54 + 0xc);
          }
        }
        else {
          if (uVar9 != 0) {
            uStack_48 = 0;
            do {
              piStack_5c = (int *)(uStack_48 * 0x30);
              iStack_58 = iStack_4c + (intptr_t)piStack_5c;
              bVar1 = *(byte *)(iStack_58 + 0x28);
              bVar16 = *(byte *)(iStack_58 + 0x29);
              puVar7 = puStack_60 + (uintptr_t)bVar1 * 0x10;
              uVar10 = puVar7[9];
              *(undefined4 *)(iStack_58 + 0x10) = puVar7[8];
              uVar8 = puVar7[10];
              *(undefined4 *)(iStack_58 + 0x14) = uVar10;
              uVar10 = puVar7[0xf];
              *(undefined4 *)(iStack_58 + 0x18) = uVar8;
              uVar8 = puVar7[0xe];
              *(undefined4 *)(iStack_58 + 0x20) = uVar10;
              uVar10 = puVar7[0xb];
              *(undefined4 *)(iStack_58 + 0x24) = uVar8;
              *(undefined4 *)(iStack_58 + 0x1c) = uVar10;
              uStack_50 = uStack_48;
              if (1 < bVar16) {
                uVar8 = puVar7[9];
                uStack_3c = puVar7[10];
                uVar9 = 1;
                uVar10 = puVar7[8];
                puStack_40 = puVar7;
code_r0x013015e8:
                uVar4 = func_0x01885140(uVar10,puVar7[0x18]);
                uVar5 = func_0x01885140(uVar8,puVar7[0x19]);
                uVar4 = func_0x01884efc(uVar4,uVar5);
                uVar5 = func_0x01885140(uStack_3c,puVar7[0x1a]);
                uVar4 = func_0x01884efc(uVar4,uVar5);
                iVar13 = func_0x018854e4(uVar4,uRam01301bb0);
                cVar3 = (char)uVar9;
                if ((iVar13 == 0) || (iVar13 = func_0x01885520(puStack_40[7],0), iVar13 == 0))
                goto code_r0x013015d8;
                uVar9 = uStack_44 - 1;
                if (uStack_48 < uVar9) {
                  puVar7 = (undefined4 *)(uStack_44 * 0x30 + iStack_4c);
                  do {
                    *puVar7 = puVar7[-0xc];
                    puVar7[1] = puVar7[-0xb];
                    puVar7[2] = puVar7[-10];
                    puVar7[3] = puVar7[-9];
                    puVar7[4] = puVar7[-8];
                    puVar7[5] = puVar7[-7];
                    puVar7[6] = puVar7[-6];
                    puVar7[8] = puVar7[-4];
                    puVar7[9] = puVar7[-3];
                    uVar9 = uVar9 - 1;
                    puVar7[7] = puVar7[-5];
                    *(undefined1 *)(puVar7 + 10) = *(undefined1 *)(puVar7 + -2);
                    *(undefined1 *)((intptr_t)puVar7 + 0x29) = *(undefined1 *)((intptr_t)puVar7 + -7);
                    *(undefined1 *)((intptr_t)puVar7 + 0x2a) = *(undefined1 *)((intptr_t)puVar7 + -6);
                    *(undefined1 *)((intptr_t)puVar7 + 0x2b) = *(undefined1 *)((intptr_t)puVar7 + -5);
                    *(undefined2 *)(puVar7 + 0xb) = *(undefined2 *)(puVar7 + -1);
                    *(undefined2 *)((intptr_t)puVar7 + 0x2e) = *(undefined2 *)((intptr_t)puVar7 + -2);
                    puVar7 = puVar7 + -0xc;
                  } while (uVar9 != uStack_48);
                  bVar16 = *(byte *)(iStack_58 + 0x29);
                }
                *(undefined1 *)((intptr_t)piStack_5c + iStack_4c + 0x5a) =
                     *(undefined1 *)(iStack_58 + 0x2a);
                uStack_44 = uStack_44 + 1;
                *(undefined1 *)((intptr_t)piStack_5c + iStack_4c + 0x5b) =
                     *(undefined1 *)(iStack_58 + 0x2b);
                *(byte *)((intptr_t)piStack_5c + iStack_4c + 0x58) = bVar1 + cVar3;
                *(byte *)((intptr_t)piStack_5c + iStack_4c + 0x59) = bVar16 - cVar3;
                *(char *)(iStack_58 + 0x29) = cVar3;
              }
code_r0x01301748:
              uStack_50 = uStack_50 + 1 & 0xff;
              uStack_48 = uStack_50;
            } while (uStack_50 < uStack_44);
            goto code_r0x01301768;
          }
          uVar19 = (uintptr_t)*(byte *)(uStack_54 + 0xf);
        }
        uVar9 = uStack_44 & 0xff;
        if (uStack_84 < uStack_44) {
          uStack_84 = uStack_44;
        }
        *(char *)(uStack_54 + 0xd) = (char)uStack_44;
        if (uVar17 == 0) goto code_r0x0130147c;
        iVar13 = 0;
        puVar12 = puStack_60 + uVar17 * 0x10;
        puVar7 = puStack_60;
        do {
          iVar21 = func_0x018854d0(puVar7[7],0);
          puVar7 = puVar7 + 0x10;
          if (iVar21 == 0) {
            iVar13 = iVar13 + 1;
          }
        } while (puVar7 != puVar12);
        if (uVar19 <= uVar9) goto code_r0x01301484;
code_r0x013017dc:
        uVar9 = *(uint *)(iStack_6c + 0x30);
        func_0x0128c4ec(iStack_8c,uVar9 + 1);
        iStack_88 = iStack_88 + 1;
        *(uint *)(*(int *)(iStack_78 + 0xc24) + (uVar9 >> 5) * 4) =
             *(uint *)(*(int *)(iStack_78 + 0xc24) + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f);
        if (iVar13 != 0) goto code_r0x01301824;
code_r0x0130148c:
        *(undefined4 *)(iStack_6c + 0x24) = 0;
        *(undefined1 *)(iStack_6c + 0x2a) = 0;
        *(undefined4 *)(iStack_6c + 0x20) = 0;
        *(undefined1 *)(uStack_54 + 0xd) = 0;
        *(undefined1 *)(uStack_54 + 0xc) = 0;
        if (*(char *)(uStack_54 + 0xf) != '\0') {
          uVar9 = *(uint *)(iStack_6c + 0x30);
          func_0x0128c4ec(iStack_8c,uVar9 + 1);
          iStack_88 = iStack_88 + 1;
          *(uint *)(*(int *)(iStack_78 + 0xc24) + (uVar9 >> 5) * 4) =
               *(uint *)(*(int *)(iStack_78 + 0xc24) + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f);
        }
      }
      iStack_74 = iStack_74 + 1;
    } while (iStack_74 != iStack_7c);
  }
  *param_5 = iStack_90;
  *param_6 = iStack_88;
  *param_7 = uStack_84;
  return;
code_r0x013015d8:
  uVar9 = uVar9 + 1;
  puVar7 = puVar7 + 0x10;
  if (bVar16 <= uVar9) goto code_r0x01301748;
  goto code_r0x013015e8;
}




// addr=013022e8 size=1

static void auto_013022e8(int param_1){
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  
  iVar10 = *(int *)(param_1 + 0x30);
  puVar3 = (undefined4 *)func_0x01632920(*(undefined4 *)(iVar10 + 0x130));
  if (puVar3 == (undefined4 *)0x0) {
    piVar6 = (int *)func_0x0162f2a8();
    pcVar11 = *(code **)(*piVar6 + 8);
    piVar7 = (int *)func_0x0162f728();
    if (*(code **)(*piVar7 + 0x14) == *(code **)(iRam0130241c + 0x130239c)) {
      uVar8 = (uintptr_t)*(byte *)(piVar7 + 0x2f);
    }
    else {
      uVar8 = (**(code **)(*piVar7 + 0x14))();
    }
    iVar9 = iRam01302420 + 0x13023b8;
    if (uVar8 == 0) {
      iVar9 = iRam01302424 + 0x13023c0;
    }
    iVar9 = (*pcVar11)(piVar6,0x1c53,iVar9,iRam01302428 + 0x13023dc,0x52);
    if (iVar9 == 0) {
      uRam00001bf0 = *(undefined4 *)(param_1 + 0x2c);
                    /* WARNING: Does not return */
      pcVar11 = (code *)software_udf(0,0x1302410);
      (*pcVar11)();
    }
    puVar3 = (undefined4 *)(iVar9 + 0x13U & 0xfffffff0);
    uVar4 = *(undefined4 *)(iVar10 + 0x134);
    puVar3[-1] = (intptr_t)puVar3 - iVar9;
    func_0x012f0bb8(puVar3,uVar4);
  }
  iVar10 = *(int *)(param_1 + 0x30);
  cVar1 = *(char *)(iVar10 + 0x714);
  uVar4 = *(undefined4 *)(iVar10 + 0x718);
  puVar3[0x6fc] = *(undefined4 *)(param_1 + 0x2c);
  *(char *)(puVar3 + 0x6f8) = cVar1;
  *(undefined1 *)((intptr_t)puVar3 + 0x1be3) = *(undefined1 *)(iVar10 + 0x716);
  uVar2 = *(undefined1 *)(iVar10 + 0x715);
  puVar3[0x6f6] = uVar4;
  uVar4 = *(undefined4 *)(*(int *)(iVar10 + 0x71c) + 4);
  *(undefined1 *)((intptr_t)puVar3 + 0x1be1) = uVar2;
  puVar3[0x6f7] = uVar4;
  if (cVar1 == '\0') {
    func_0x01301f50();
  }
  else {
    func_0x01301bb8(param_1,puVar3);
  }
  puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x130);
  while (iVar10 = func_0x0188620c(puVar5 + 1,1), iVar10 != 0) {
    do {
    } while (puVar5[1] != 0);
  }
  *puVar3 = *puVar5;
  *puVar5 = (undefined4)(uintptr_t)(puVar3);
  func_0x01886200();
  puVar5[1] = 0;
  return;
}




// addr=01301bb8 size=1

static void auto_01301bb8(int param_1, int param_2){
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 auStack_80 [16];
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  char cStack_2c;
  
  puVar11 = (undefined4 *)auStack_80;
  uStack_48 = *(uint *)(param_1 + 0x28);
  uVar5 = uStack_48 * 4;
  cStack_2c = 0x400 < uVar5;
  uStack_34 = *(uint *)(param_2 + 0x1bfc);
  iStack_64 = param_2 + 0x1c18;
  iStack_70 = param_2 + 0x1c24;
  iVar8 = *(int *)(param_1 + 0x1c);
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_58 = param_2;
  iStack_4c = param_1;
  if ((bool)cStack_2c) {
    puStack_30 = (undefined1 *)func_0x016321ec(auStack_40,uVar5,iRam01301f4c + 0x1301c44,0x197);
  }
  else {
    iVar2 = -(uVar5 + 0xe & 0xfffffff8);
    puVar11 = (undefined4 *)(auStack_80 + iVar2);
    puStack_30 = auStack_80 + iVar2 + 0x10;
  }
  if (uStack_48 == 0) {
    uStack_5c = uStack_48;
    uStack_60 = uStack_48;
  }
  else {
    uVar9 = uStack_48 - 1;
    iStack_54 = 0;
    uStack_5c = 0;
    uStack_60 = 0;
    uVar5 = 0;
    do {
      while( true ) {
        uVar6 = uVar5 + 1;
        uVar4 = uVar5 + 2;
        if (uVar9 <= uVar5 + 2) {
          uVar4 = uVar9;
        }
        if (uVar6 < uVar9) {
          uVar10 = uVar6;
        }
        else {
          uVar10 = uVar9;
        }
        iVar3 = *(int *)(iVar8 + uVar10 * 4);
        iVar7 = *(int *)(iVar8 + uVar5 * 4);
        iVar2 = *(int *)(*(int *)(param_2 + 0x1bd8) + 4);
        HintPreloadData(*(undefined4 *)(iVar3 + 0x18));
        HintPreloadData(*(undefined4 *)(iVar3 + 0x1c));
        HintPreloadData(iVar2 + *(int *)(iVar3 + 0x38) * 0x20);
        HintPreloadData(iVar2 + *(int *)(iVar3 + 0x3c) * 0x20);
        HintPreloadData(*(undefined4 *)(iVar8 + uVar4 * 4));
        HintPreloadData(*(int *)(iStack_4c + 0x20) + uVar4 * 0x10);
        if (iVar7 != 0) break;
code_r0x01301d00:
        uVar5 = uVar6;
        if (uStack_48 == uVar6) goto code_r0x01301e84;
      }
      iVar2 = *(int *)(iStack_4c + 0x20) + uVar5 * 0x10;
      uStack_44 = (uintptr_t)*(byte *)(iVar2 + 0xe);
      *(undefined1 *)(iVar2 + 0xf) = *(undefined1 *)(iVar2 + 0xd);
      FUN_0139df44(iStack_58,iVar7 + 0x10,*(int *)(iStack_4c + 0x24) + uVar5 * 8,iVar2);
      uVar4 = (uintptr_t)*(byte *)(iVar2 + 0xd);
      uVar10 = *(byte *)(iVar2 + 0xe) & 2;
      if ((uVar4 == 0) || ((*(ushort *)(iVar7 + 0x28) & 0x80) == 0)) {
        if (uStack_34 < uVar4) {
          uStack_34 = uVar4;
        }
        if (*(byte *)(iVar2 + 0xf) == uVar4) goto code_r0x01301c90;
        uStack_50 = *(uint *)(*(int *)(iVar8 + uVar5 * 4) + 0x30);
        uStack_6c = uStack_44 & 2;
        uStack_68 = uVar10;
        func_0x0128c4ec(iStack_70,uStack_50 + 1);
        uVar4 = uStack_50 >> 5;
        uVar10 = uStack_50 & 0x1f;
        uStack_50 = uStack_68;
        *(uint *)(*(int *)(param_2 + 0x1c24) + uVar4 * 4) =
             *(uint *)(*(int *)(param_2 + 0x1c24) + uVar4 * 4) | 1 << uVar10;
        if (*(byte *)(iVar2 + 0xf) < *(byte *)(iVar2 + 0xd)) {
          iStack_38 = iStack_38 + 1;
        }
        else {
          iStack_3c = iStack_3c + 1;
        }
        if (uStack_6c != uStack_68) goto code_r0x01301c9c;
      }
      else {
        *(uint *)(puStack_30 + iStack_54 * 4) = uVar5;
        iStack_54 = iStack_54 + 1;
code_r0x01301c90:
        uStack_50 = uVar10;
        if ((uStack_44 & 2) != uVar10) {
code_r0x01301c9c:
          *(byte *)(iVar7 + 0x2b) = *(byte *)(iVar7 + 0x2b) & 0x40 | *(byte *)(iVar2 + 0xe);
          uVar5 = *(uint *)(*(int *)(iVar8 + uVar5 * 4) + 0x30);
          func_0x0128c4ec(iStack_64,uVar5 + 1);
          *(uint *)(*(int *)(param_2 + 0x1c18) + (uVar5 >> 5) * 4) =
               *(uint *)(*(int *)(param_2 + 0x1c18) + (uVar5 >> 5) * 4) | 1 << (uVar5 & 0x1f);
          if (uStack_50 == 0) {
            uStack_5c = uStack_5c + 1;
          }
          else {
            uStack_60 = uStack_60 + 1;
          }
          goto code_r0x01301d00;
        }
      }
      if ((uStack_44 & 3) != 0) goto code_r0x01301d00;
      *(byte *)(iVar7 + 0x2b) = *(byte *)(iVar7 + 0x2b) & 0x40 | *(byte *)(iVar2 + 0xe);
      uVar5 = uVar6;
    } while (uStack_48 != uVar6);
code_r0x01301e84:
    iVar8 = iStack_54;
    if (iStack_54 != 0) {
      *puVar11 = (undefined4)(uintptr_t)(&iStack_38);
      puVar11[1] = (undefined4)(uintptr_t)(&iStack_3c);
      puVar1 = puStack_30;
      iVar3 = iStack_4c;
      iVar2 = iStack_58;
      puVar11[2] = (undefined4)(uintptr_t)(&uStack_34);
      FUN_01301160(iVar3,puVar1,iVar8,iVar2);
    }
  }
  *(uint *)(param_2 + 0x1c30) = uStack_60 + *(int *)(param_2 + 0x1c30);
  *(uint *)(param_2 + 0x1c34) = uStack_5c + *(int *)(param_2 + 0x1c34);
  *(int *)(param_2 + 0x1c38) = *(int *)(param_2 + 0x1c38) + iStack_38;
  *(int *)(param_2 + 0x1c3c) = *(int *)(param_2 + 0x1c3c) + iStack_3c;
  *(uint *)(param_2 + 0x1bfc) = uStack_34;
  if (cStack_2c != '\0') {
    func_0x01632364(&puStack_30,puStack_30);
  }
  return;
}




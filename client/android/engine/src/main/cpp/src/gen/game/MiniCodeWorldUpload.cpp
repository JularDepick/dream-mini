/* class: MiniCodeWorldUpload */
#include "gen/game/MiniCodeWorldUpload.h"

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

static void auto_00fd324c(undefined4 *param_1 = 0);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00fc8c0c(...);
extern "C" int func_0x00fd1774(...);
extern "C" int func_0x00fd1b80(...);
extern "C" int func_0x0100f4b0(...);
extern "C" int func_0x0100fa20(...);
extern "C" int func_0x01639e64(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163cac0(...);
extern "C" int func_0x0163ed94(...);
extern "C" int func_0x018846f0(...);
static uintptr_t iRam00fd35b8 = 0;
static uintptr_t iRam00fd35bc = 0;
static uintptr_t iRam00fd35c0 = 0;
static uintptr_t iRam00fd35c4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00fd19f4(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00ea7488(...);
extern "C" int func_0x00ea7490(...);
extern "C" int func_0x00fd19c0(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t uRam00fd1b00 = 0;

MiniCodeWorldUpload::MiniCodeWorldUpload()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

MiniCodeWorldUpload::~MiniCodeWorldUpload()
{
}

undefined4 MiniCodeWorldUpload::cancelUploadMCode(int)
{
  return (undefined4)0;
}

undefined4 MiniCodeWorldUpload::cancelUploadMCodeGringotts(int)
{
  return (undefined4)0;
}

int MiniCodeWorldUpload::getInstance()
{
  return (int)0;
}

void MiniCodeWorldUpload::postTaskStatus(int arg0, int arg1)
{
  auto_00fd19f4((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

undefined4 MiniCodeWorldUpload::reqPreUploadMCode(long long)
{
  return (undefined4)0;
}

undefined4 MiniCodeWorldUpload::reqPreUploadMCodeGringotts(long long)
{
  return (undefined4)0;
}

int MiniCodeWorldUpload::reqUploadMCode(long long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int, long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (int)0;
}

int MiniCodeWorldUpload::reqUploadMCodeGringotts(long long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (int)0;
}

int MiniCodeWorldUpload::reqUploadRecordMp4(long long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int, long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (int)0;
}

void MiniCodeWorldUpload::updateTaskStatus()
{
  auto_00fd324c((undefined4 *)((uintptr_t)this));
}

unsigned int MiniCodeWorldUpload::s_instance = 0;

static_assert(sizeof(MiniCodeWorldUpload_layout32) == 48, "sizeof mismatch for MiniCodeWorldUpload");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MiniCodeWorldUpload_layout32, f002c_u32) == 44, "offset mismatch");


static void auto_00fd19f4(int *param_1, undefined4 param_2, undefined4 param_3){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_24;
  
  piVar9 = param_1 + 9;
  uStack_24 = param_2;
  if (piVar9 == (int *)0x0) {
    piVar2 = (int *)func_0x00fd19c0(param_1 + 3,&uStack_24);
    if (param_1 + 4 == piVar2) {
      return;
    }
  }
  else {
    func_0x00ea7488(piVar9);
    piVar2 = (int *)func_0x00fd19c0(param_1 + 3,&uStack_24);
    if (param_1 + 4 == piVar2) goto code_r0x00fd1a42;
  }
  uVar1 = uStack_24;
  puVar5 = (undefined4 *)param_1[1];
  if (puVar5 == (undefined4 *)param_1[2]) {
    iVar6 = *param_1;
    iVar7 = (intptr_t)puVar5 - iVar6;
    uVar8 = iVar7 >> 3;
    if (uVar8 == 0) {
      iVar10 = 8;
code_r0x00fd1a74:
      iVar3 = func_0x01843798(iVar10);
      iVar6 = *param_1;
      iVar7 = param_1[1] - iVar6;
    }
    else {
      uVar4 = uVar8 * 2;
      if (uVar4 < uVar8) {
        iVar10 = -8;
        goto code_r0x00fd1a74;
      }
      iVar10 = -8;
      if (uRam00fd1b00 < uVar4) goto code_r0x00fd1a74;
      iVar10 = uVar8 << 4;
      iVar3 = 0;
      if (uVar4 != 0) goto code_r0x00fd1a74;
    }
    puVar5 = (undefined4 *)(iVar3 + iVar7);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = uVar1;
      puVar5[1] = param_3;
      iVar6 = *param_1;
      iVar7 = param_1[1] - iVar6;
    }
    if (iVar7 >> 3 != 0) {
      FUN_006424e4(iVar3,iVar6,iVar7);
      iVar6 = *param_1;
    }
    if (iVar6 != 0) {
      func_0x018414b4(iVar6);
    }
    *param_1 = iVar3;
    param_1[1] = iVar7 + 8 + iVar3;
    param_1[2] = iVar3 + iVar10;
  }
  else {
    iVar6 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = uStack_24;
      puVar5[1] = param_3;
      iVar6 = param_1[1];
    }
    param_1[1] = iVar6 + 8;
  }
  if (piVar9 == (int *)0x0) {
    return;
  }
code_r0x00fd1a42:
  func_0x00ea7490(piVar9);
  return;
}





static void auto_00fd324c(undefined4 *param_1){
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  code *pcVar18;
  undefined8 uVar19;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined1 auStack_64 [12];
  undefined4 auStack_58 [2];
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  int *piStack_40;
  undefined4 auStack_38 [2];
  int *piStack_30;
  
  puVar9 = param_1 + 9;
  if (puVar9 == (undefined4 *)0x0) {
    piVar12 = (int *)*param_1;
    if (piVar12 == (int *)param_1[1]) {
      return;
    }
  }
  else {
    func_0x00ea7488(puVar9);
    piVar12 = (int *)*param_1;
    if (piVar12 == (int *)param_1[1]) goto code_r0x00fd3496;
  }
  puVar10 = param_1 + 3;
  puVar11 = param_1 + 4;
code_r0x00fd328e:
  puVar2 = (undefined4 *)func_0x00fd19c0(puVar10,piVar12);
  if (puVar11 != puVar2) {
    uStack_7c = 0xffffffff;
    iVar13 = *(int *)(iRam00fd35b8 + 0xfd32a8);
    iStack_78 = iVar13 + 0xc;
    uVar3 = func_0x0100fa20();
    iVar4 = func_0x0100f4b0(uVar3,*piVar12,&uStack_7c,&iStack_78);
    if (iVar4 != 0) {
      func_0x00ed0994(iRam00fd35bc + 0xfd32d0,0x1bc,2);
      func_0x00ed09b4(iRam00fd35c0 + 0xfd32da,iVar4);
    }
    if ((undefined4 *)param_1[5] == (undefined4 *)0x0) {
      puVar6 = puVar11;
code_r0x00fd34d4:
      piStack_68 = piVar12;
      puVar6 = (undefined4 *)
               func_0x00fd1b80(puVar10,puVar6,iRam00fd35c4 + 0xfd34e4,&piStack_68,auStack_80);
    }
    else {
      puVar2 = puVar11;
      puVar17 = (undefined4 *)param_1[5];
      do {
        while (puVar6 = puVar17, *piVar12 <= (intptr_t)puVar6[4]) {
          puVar2 = puVar6;
          puVar17 = (undefined4 *)puVar6[2];
          if ((undefined4 *)puVar6[2] == (undefined4 *)0x0) goto code_r0x00fd3302;
        }
        puVar14 = puVar6 + 3;
        puVar6 = puVar2;
        puVar17 = (undefined4 *)*puVar14;
      } while ((undefined4 *)*puVar14 != (undefined4 *)0x0);
code_r0x00fd3302:
      if ((puVar11 == puVar6) || (*piVar12 < (intptr_t)puVar6[4])) goto code_r0x00fd34d4;
    }
    uVar16 = piVar12[1];
    func_0x01639e64(auStack_64);
    uVar19 = func_0x018846f0(uVar16 & -(((uVar16 - 100) - (uVar16 - 0x65)) -
                                       (uintptr_t)(uVar16 - 100 == 0)));
    auStack_58[0] = 6;
    func_0x0163c934(auStack_58);
    auStack_58[0] = 0;
    uStack_50 = uVar19;
    func_0x0163ed94(auStack_64,auStack_58);
    func_0x0163c934(auStack_58);
    func_0x018722e4(&iStack_74,iStack_78,auStack_58);
    auStack_48[0] = 6;
    func_0x0163c934(auStack_48);
    auStack_48[0] = 1;
    piStack_40 = (int *)func_0x01843798(4);
    *piStack_40 = iVar13 + 0xc;
    func_0x01871e84(piStack_40,&iStack_74);
    func_0x0163ed94(auStack_64,auStack_48);
    func_0x0163c934(auStack_48);
    iVar4 = iStack_74 + -0xc;
    if (iVar4 != iVar13) {
      iVar8 = func_0x018858cc(iStack_74 + -4,0xffffffff);
      if (iVar8 < 1) {
        func_0x01871148(iVar4,auStack_38);
      }
    }
    func_0x01871e10(&iStack_70,puVar6 + 0xb);
    auStack_38[0] = 6;
    func_0x0163c934(auStack_38);
    auStack_38[0] = 1;
    piStack_30 = (int *)func_0x01843798(4);
    *piStack_30 = iVar13 + 0xc;
    func_0x01871e84(piStack_30,&iStack_70);
    func_0x0163ed94(auStack_64,auStack_38);
    func_0x0163c934(auStack_38);
    iVar4 = iStack_70 + -0xc;
    if (iVar4 != iVar13) {
      iVar8 = func_0x018858cc(iStack_70 + -4,0xffffffff);
      if (iVar8 < 1) {
        func_0x01871148(iVar4,auStack_38);
      }
    }
    piVar5 = (int *)func_0x00fc8c0c();
    pcVar18 = *(code **)(*piVar5 + 0x10);
    uVar3 = puVar6[0xc];
    func_0x0163cac0(&iStack_6c,auStack_64);
    (*pcVar18)(piVar5,uVar3,iStack_6c,0);
    iVar4 = iStack_6c + -0xc;
    if (iVar4 == iVar13) {
code_r0x00fd3430:
      puVar2 = (undefined4 *)param_1[5];
    }
    else {
      iVar8 = func_0x018858cc(iStack_6c + -4,0xffffffff);
      if (0 < iVar8) goto code_r0x00fd3430;
      func_0x01871148(iVar4,auStack_38);
      puVar2 = (undefined4 *)param_1[5];
    }
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = *piVar12;
      puVar6 = puVar2;
      puVar17 = puVar11;
code_r0x00fd344a:
      do {
        puVar14 = puVar6;
        if (iVar4 <= (intptr_t)puVar14[4]) {
          if (iVar4 < (intptr_t)puVar14[4]) goto code_r0x00fd3452;
          piVar5 = (int *)(uintptr_t)(puVar14 + 3);
          puVar6 = (undefined4 *)puVar14[2];
          while( true ) {
            puVar1 = (undefined4 *)*piVar5;
            puVar15 = puVar14;
            if (puVar6 == (undefined4 *)0x0) break;
            while (puVar15 = puVar6, iVar4 <= (intptr_t)puVar15[4]) {
              puVar6 = (undefined4 *)puVar15[2];
              puVar14 = puVar15;
              if ((undefined4 *)puVar15[2] == (undefined4 *)0x0) goto joined_r0x00fd3504;
            }
            puVar6 = (undefined4 *)puVar15[3];
          }
joined_r0x00fd3504:
          while (puVar6 = puVar1, puVar6 != (undefined4 *)0x0) {
            if (iVar4 < (intptr_t)puVar6[4]) {
              puVar1 = (undefined4 *)puVar6[2];
              puVar17 = puVar6;
            }
            else {
              puVar1 = (undefined4 *)puVar6[3];
            }
          }
          if ((puVar17 == puVar11) && (puVar15 == (undefined4 *)param_1[6])) goto code_r0x00fd35dc;
          while (puVar15 != puVar17) {
            puVar2 = (undefined4 *)func_0x0185eb44(puVar15);
            iVar4 = func_0x0185eda4(puVar15,puVar11);
            iVar8 = *(int *)(iVar4 + 0x2c) + -0xc;
            if (iVar8 == iVar13) {
code_r0x00fd352a:
              iVar8 = *(int *)(iVar4 + 0x28);
            }
            else {
              iVar7 = func_0x018858cc(*(int *)(iVar4 + 0x2c) + -4,0xffffffff);
              if (0 < iVar7) goto code_r0x00fd352a;
              func_0x01871148(iVar8,auStack_38);
              iVar8 = *(int *)(iVar4 + 0x28);
            }
            if (iVar8 + -0xc != iVar13) {
              iVar7 = func_0x018858cc(iVar8 + -4,0xffffffff);
              if (iVar7 < 1) {
                func_0x01871148(iVar8 + -0xc,auStack_38);
              }
            }
            func_0x018414b4(iVar4);
            param_1[8] = param_1[8] + -1;
            puVar15 = puVar2;
          }
          goto code_r0x00fd3468;
        }
        puVar6 = (undefined4 *)puVar14[3];
      } while ((undefined4 *)puVar14[3] != (undefined4 *)0x0);
      goto code_r0x00fd345a;
    }
    if (puVar11 == (undefined4 *)param_1[6]) goto code_r0x00fd3630;
    goto code_r0x00fd3468;
  }
  goto code_r0x00fd347a;
code_r0x00fd3452:
  puVar6 = (undefined4 *)puVar14[2];
  puVar17 = puVar14;
  if ((undefined4 *)puVar14[2] == (undefined4 *)0x0) goto code_r0x00fd345a;
  goto code_r0x00fd344a;
code_r0x00fd345a:
  if ((puVar11 == puVar17) && ((undefined4 *)param_1[6] == puVar17)) {
code_r0x00fd35dc:
    do {
      func_0x00fd1774(puVar10,puVar2[3]);
      puVar17 = (undefined4 *)puVar2[2];
      iVar4 = puVar2[0xb] + -0xc;
      if (iVar4 == iVar13) {
code_r0x00fd35c8:
        iVar4 = puVar2[10];
      }
      else {
        iVar8 = func_0x018858cc(puVar2[0xb] + -4,0xffffffff);
        if (0 < iVar8) goto code_r0x00fd35c8;
        func_0x01871148(iVar4,auStack_38);
        iVar4 = puVar2[10];
      }
      if (iVar4 + -0xc != iVar13) {
        iVar8 = func_0x018858cc(iVar4 + -4,0xffffffff);
        if (iVar8 < 1) {
          func_0x01871148(iVar4 + -0xc,auStack_38);
          func_0x018414b4(puVar2);
          puVar2 = puVar17;
          if (puVar17 == (undefined4 *)0x0) break;
          goto code_r0x00fd35dc;
        }
      }
      func_0x018414b4(puVar2);
      puVar2 = puVar17;
    } while (puVar17 != (undefined4 *)0x0);
code_r0x00fd3630:
    param_1[6] = (undefined4)(uintptr_t)(puVar11);
    param_1[7] = (undefined4)(uintptr_t)(puVar11);
    param_1[5] = 0;
    param_1[8] = 0;
  }
code_r0x00fd3468:
  func_0x0163c9dc(auStack_64);
  iVar4 = iStack_78 + -0xc;
  if (iVar4 != iVar13) {
    iVar13 = func_0x018858cc(iStack_78 + -4,0xffffffff);
    if (iVar13 < 1) {
      func_0x01871148(iVar4,auStack_38);
      piVar12 = piVar12 + 2;
      if ((int *)param_1[1] == piVar12) goto code_r0x00fd348a;
      goto code_r0x00fd328e;
    }
  }
code_r0x00fd347a:
  piVar12 = piVar12 + 2;
  if ((int *)param_1[1] == piVar12) goto code_r0x00fd348a;
  goto code_r0x00fd328e;
code_r0x00fd348a:
  param_1[1] = *param_1;
  if (puVar9 == (undefined4 *)0x0) {
    return;
  }
code_r0x00fd3496:
  func_0x00ea7490(puVar9);
  return;
}




/* class: CKeywordFilter */
#include "gen/game/CKeywordFilter.h"
#include "gen/th_abi.h"
#include <cstring>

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

static undefined4 auto_00df1b98(int param_1 = 0, char *param_2 = 0, uint param_3 = 0, undefined4 param_4 = 0, uint param_5 = 0, int param_6 = 0, uint param_7 = 0);
extern "C" int func_0x006424d8(...);
extern "C" int func_0x00df1238(...);
extern "C" int func_0x00df1868(...);
extern "C" int func_0x00df190c(...);
extern "C" int func_0x00df19b0(...);
extern "C" int func_0x00df3e58(...);
extern "C" int func_0x00df3eb4(...);
extern "C" int func_0x00df3f20(...);
extern "C" int func_0x00df4274(...);
extern "C" int func_0x00df42dc(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00df1ef8 = 0;
static uintptr_t iRam00df1f00 = 0;
static uintptr_t iRam00df1f04 = 0;
static uintptr_t iRam00df1f08 = 0;
static uintptr_t iRam00df1f0c = 0;
static uintptr_t iRam00df21e0 = 0;
static uintptr_t iRam00df21e4 = 0;
static uintptr_t iRam00df21e8 = 0;
static uintptr_t iRam00df21ec = 0;
static uintptr_t iRam00df21f0 = 0;
static uintptr_t iRam00df21f4 = 0;
static uintptr_t iRam00df250c = 0;
static uintptr_t iRam00df2510 = 0;
static uintptr_t iRam00df2518 = 0;
static uintptr_t iRam00df251c = 0;
static uintptr_t iRam00df2520 = 0;
static uintptr_t iRam00df2630 = 0;
static uintptr_t iRam00df2634 = 0;
static uintptr_t uRam00df1efc = 0;
static uintptr_t uRam00df2514 = 0;

CKeywordFilter::CKeywordFilter()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
}

CKeywordFilter::~CKeywordFilter()
{
}

// ---- Release @ 00df102c
void CKeywordFilter::Release()
{
  return;
  return;
}

void CKeywordFilter::Filter(char*, bool, bool)
{
  return;
}

int CKeywordFilter::Filtrate(char*, int&)
{
  return (int)0;
}

// ---- Creat @ 00df11dc
undefined4 CKeywordFilter::Creat()
{
  return 1;
}

undefined4 CKeywordFilter::addOneFilterString(char const* arg0, int arg1, unsigned char arg2, unsigned int arg3, unsigned int arg4, unsigned int arg5)
{
  auto_00df1b98((int)((uintptr_t)this), (char *)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (uint)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)), (uint)((uintptr_t)(arg5)));
}

int CKeywordFilter::enc_get_utf8_size(char const*)
{
  return (int)0;
}

undefined4 CKeywordFilter::enc_utf8_to_unicode_one(char const*, unsigned short*)
{
  return (undefined4)0;
}

undefined4 CKeywordFilter::isFilter(char*, bool)
{
  return (undefined4)0;
}

// ---- setCheckPingyin @ 0x00df15c4 ----
void CKeywordFilter::setCheckPingyin(bool param_2)
{
  auto p1 = (bool)param_2;
  *thAt<0x9100C, uint8_t>(this) = p1;
  return;
}

undefined4 CKeywordFilter::setDivideTokens(unsigned char*, unsigned char*)
{
  return (undefined4)1;
}

// ---- setInvalidCode @ 00df1400 ----
void CKeywordFilter::setInvalidCode(unsigned char *arg1, int arg2)
{
  /* 原库先解一个 UTF-8 码点到栈上 16 位量, 与常量 0xffff 比较; 非 0xffff 时
     按码点作下标, 把实参低字节 OR 进本对象 +0x4 起的失效码表. */
  unsigned short decoded[3] = { 0, 0, 0 };
  enc_utf8_to_unicode_one((char const *)(uintptr_t)arg1, decoded);
  if (decoded[0] != (unsigned short)0xffffu) {
    uint8_t *slot = (uint8_t *)((char *)(uintptr_t)this + (uintptr_t)decoded[0] + 4);
    *slot = (uint8_t)(*slot | (uint8_t)arg2);
  }
  return;
}

void CKeywordFilter::setInvalidCodes(unsigned char *arg1, int arg2)
{
  /* 逐个 UTF-8 码点遍历输入串, 把 +0x4 起的失效码表中非 1 的槽写成 arg2 的低字节. */
  unsigned short decoded[3] = {0, 0, 0};
  int const len = static_cast<int>(std::strlen(reinterpret_cast<char const *>(arg1)));
  int offset = 0;
  while (offset < len) {
    int const step = static_cast<int>(enc_utf8_to_unicode_one(
        reinterpret_cast<char const *>(arg1 + offset), decoded));
    if (step < 1) {
      return;
    }
    uint8_t *const table = reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 4);
    if (table[decoded[0]] != 1) {
      table[decoded[0]] = static_cast<uint8_t>(arg2);
    }
    offset += step;
  }
  return;
}

static_assert(sizeof(CKeywordFilter_layout32) == 593924, "sizeof mismatch for CKeywordFilter");
static_assert(offsetof(CKeywordFilter_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, f24400_u8) == 148480, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_0045) == 69, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_005f) == 95, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_0065) == 101, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_007f) == 127, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_14000) == 81920, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_24401) == 148481, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_24404) == 148484, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, f91000_u8) == 593920, "offset mismatch");
static_assert(offsetof(CKeywordFilter_layout32, _pad_91001) == 593921, "offset mismatch");


/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00df1b98(int param_1, char *param_2, uint param_3, undefined4 param_4, uint param_5, int param_6, uint param_7){
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *puVar4;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  undefined4 *puVar5;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  undefined4 *extraout_r1_10;
  undefined4 *extraout_r1_11;
  undefined4 *extraout_r1_12;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 *puStack_90;
  int iStack_8c;
  int *piStack_88;
  ushort uStack_7a;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *uStack_64 = 0;
  int iStack_28;
  
  if ((0x3f < param_5) || (0xf < param_7)) {
    param_7 = 0;
    param_6 = 0;
    param_5 = 0;
  }
  uStack_7a = 0;
  piStack_78 = (int *)func_0x01843798(0xc);
  *piStack_78 = 0;
  piStack_78[1] = 0;
  piStack_78[2] = 0;
  uVar9 = uRam00df1efc;
  if (*param_2 == '\0') {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    iVar13 = iRam00df1ef8 + param_1;
    pcVar10 = param_2;
    do {
      iVar15 = func_0x00df1238(pcVar10,&uStack_7a);
      piVar1 = piStack_78;
      if (iVar15 < 1) {
        if (piStack_78 == (int *)0x0) {
          return 0;
        }
        if (*piStack_78 != 0) {
          func_0x018414b4();
        }
        func_0x018414b4(piVar1);
        return 0;
      }
      if (iVar15 < 4) {
        iVar2 = uStack_7a + 0x14000;
        if (*(int *)(iVar2 * 4 + param_1) == 0) {
          if (iVar15 == 3) {
            piVar1 = (int *)func_0x01843798(0x10);
            func_0x00df4274();
            uVar14 = 0;
            uVar16 = (uintptr_t)uStack_7a + iRam00df1f00;
            if (((uVar16 & 0xffff) <= uVar9) && (param_2[3] != '\0')) {
              uVar14 = *(undefined4 *)(uVar16 * 4 + *(int *)(iRam00df1f04 + 0xdf1d22));
            }
            (**(code **)(*piVar1 + 0xc))(piVar1,(uintptr_t)uStack_7a,uVar14,0);
          }
          else {
            piVar1 = (int *)func_0x01843798(8);
            func_0x00df42dc();
            (**(code **)(*piVar1 + 0xc))(piVar1,uStack_7a,iVar15);
          }
          iVar2 = uStack_7a + 0x14000;
          *(int **)(iVar2 * 4 + param_1) = piVar1;
          puVar4 = *(undefined4 **)(iVar13 + 4);
          uStack_64 = (undefined4 *)(uintptr_t)((undefined4)(uintptr_t)(piVar1));
          if (puVar4 == *(undefined4 **)(iVar13 + 8)) {
            func_0x00df19b0(iVar13,&uStack_64);
            iVar2 = uStack_7a + 0x14000;
            goto code_r0x00df1bf4;
          }
          iVar17 = 0;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = (undefined4)(uintptr_t)(piVar1);
            iVar17 = *(int *)(iVar13 + 4);
            iVar2 = uStack_7a + 0x14000;
          }
          *(int *)(iVar13 + 4) = iVar17 + 4;
          puVar4 = (undefined4 *)piStack_78[1];
          if (puVar4 == (undefined4 *)piStack_78[2]) goto code_r0x00df1c9a;
        }
        else {
code_r0x00df1bf4:
          puVar4 = (undefined4 *)piStack_78[1];
          if (puVar4 == (undefined4 *)piStack_78[2]) {
code_r0x00df1c9a:
            func_0x00df1868(piStack_78,param_1 + iVar2 * 4);
            goto code_r0x00df1c0e;
          }
        }
        iVar17 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(iVar2 * 4 + param_1);
          iVar17 = piStack_78[1];
        }
        piStack_78[1] = iVar17 + 4;
      }
code_r0x00df1c0e:
      iVar11 = iVar11 + iVar15;
      pcVar10 = param_2 + iVar11;
    } while (*pcVar10 != '\0');
    iVar11 = piStack_78[1];
  }
  piVar1 = piStack_78;
  if (iVar11 - *piStack_78 >> 2 == 0) {
    if (*piStack_78 != 0) {
      func_0x018414b4();
    }
    func_0x018414b4(piVar1);
    return 1;
  }
  puStack_6c = (undefined4 *)0x0;
  puStack_68 = (undefined4 *)0x0;
  iStack_70 = 0;
  func_0x00df190c(&iStack_70,&piStack_78);
  puVar4 = extraout_r1;
  if (((intptr_t)(param_3 << 0x1f) < 0) && (iVar11 = *piStack_78, 3 < piStack_78[1] - iVar11)) {
    iVar13 = 0;
    iVar15 = 0;
    do {
      uVar19 = (**(code **)(**(int **)(iVar11 + iVar13 * 4) + 8))();
      puVar4 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
      if ((intptr_t)uVar19 != 0x25) {
        uVar19 = (**(code **)(**(int **)(*piStack_78 + iVar13 * 4) + 8))();
        puVar4 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
        iVar15 = iVar15 + (uintptr_t)((intptr_t)uVar19 != 0x2e);
      }
      iVar13 = iVar13 + 1;
      iVar11 = *piStack_78;
    } while (iVar13 < piStack_78[1] - iVar11 >> 2);
    if ((iVar15 < 4) && (iVar15 != 2)) {
      if (iVar15 == 3) {
        piVar1 = (int *)func_0x01843798(0xc);
        *piVar1 = 0;
        piVar1[1] = 0;
        piVar1[2] = 0;
        iVar11 = *piStack_78;
        iVar13 = 0;
        if (3 < piStack_78[1] - iVar11) {
          do {
            iVar15 = iVar13 * 4;
            iVar11 = (**(code **)(**(int **)(iVar11 + iVar15) + 8))();
            if ((iVar11 != 0x25) &&
               (iVar11 = (**(code **)(**(int **)(*piStack_78 + iVar15) + 8))(), iVar11 != 0x2e)) {
              puVar4 = (undefined4 *)piVar1[1];
              if (puVar4 == (undefined4 *)piVar1[2]) {
                func_0x00df1868(piVar1);
              }
              else {
                iVar11 = 0;
                if (puVar4 != (undefined4 *)0x0) {
                  *puVar4 = *(undefined4 *)(*piStack_78 + iVar15);
                  iVar11 = piVar1[1];
                }
                piVar1[1] = iVar11 + 4;
              }
            }
            iVar11 = *piStack_78;
            iVar13 = iVar13 + 1;
          } while (iVar13 < piStack_78[1] - iVar11 >> 2);
        }
        piStack_88 = (int *)(uintptr_t)(&uStack_64);
        func_0x0064237c(piStack_88,iRam00df250c + 0xdf2226,0x3c);
        do {
          piStack_74 = (int *)func_0x01843798(0xc);
          *piStack_74 = 0;
          piStack_74[1] = 0;
          piStack_74[2] = 0;
          func_0x00df1868(piStack_74,*piStack_88 * 4 + *piVar1);
          puVar4 = (undefined4 *)piStack_74[1];
          if (puVar4 == (undefined4 *)piStack_74[2]) {
            func_0x00df1868();
          }
          else {
            iVar11 = 0;
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *(undefined4 *)(piStack_88[1] * 4 + *piVar1);
              iVar11 = piStack_74[1];
            }
            piStack_74[1] = iVar11 + 4;
          }
          puVar4 = (undefined4 *)piStack_74[1];
          if (puVar4 == (undefined4 *)piStack_74[2]) {
            func_0x00df1868();
          }
          else {
            iVar11 = 0;
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *(undefined4 *)(piStack_88[2] * 4 + *piVar1);
              iVar11 = piStack_74[1];
            }
            piStack_74[1] = iVar11 + 4;
          }
          iVar13 = 0;
          iVar11 = *piStack_78;
          if (3 < piStack_78[1] - iVar11) {
            do {
              iVar15 = iVar13 * 4;
              iVar11 = (**(code **)(**(int **)(iVar11 + iVar15) + 8))();
              if ((iVar11 == 0x25) ||
                 (iVar11 = (**(code **)(**(int **)(*piStack_78 + iVar15) + 8))(), iVar11 == 0x2e)) {
                piVar3 = piStack_74;
                puVar6 = (undefined4 *)(*piStack_74 + iVar15);
                puVar4 = (undefined4 *)piStack_74[1];
                puVar12 = (undefined4 *)(*piStack_78 + iVar15);
                if (puVar6 == puVar4) {
                  if (puVar4 == (undefined4 *)piStack_74[2]) goto code_r0x00df232a;
                  iVar11 = 0;
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = *puVar12;
                    iVar11 = piStack_74[1];
                  }
                  piStack_74[1] = iVar11 + 4;
                }
                else if (puVar4 == (undefined4 *)piStack_74[2]) {
code_r0x00df232a:
                  uVar9 = (intptr_t)puVar4 - *piStack_74 >> 2;
                  if (uVar9 == 0) {
                    iStack_8c = 4;
code_r0x00df2340:
                    puStack_90 = (undefined4 *)func_0x01843798(iStack_8c);
                    puVar4 = puStack_90 + 1;
                  }
                  else {
                    uVar16 = uVar9 * 2;
                    if ((uVar16 < uVar9) || (uRam00df2514 < uVar16)) {
                      iStack_8c = -4;
                      goto code_r0x00df2340;
                    }
                    iStack_8c = uVar9 << 3;
                    puStack_90 = (undefined4 *)0x0;
                    puVar4 = (undefined4 *)&UndefinedInstruction;
                    if (uVar16 != 0) goto code_r0x00df2340;
                  }
                  if (puStack_90 + iVar13 != (undefined4 *)0x0) {
                    puStack_90[iVar13] = *puVar12;
                  }
                  puVar12 = (undefined4 *)*piVar3;
                  if (puVar6 != puVar12) {
                    puVar4 = puVar12;
                    puVar5 = puStack_90;
                    do {
                      if (puVar5 != (undefined4 *)0x0) {
                        *puVar5 = *puVar4;
                      }
                      puVar4 = puVar4 + 1;
                      puVar5 = puVar5 + 1;
                    } while (puVar6 != puVar4);
                    puVar4 = (undefined4 *)
                             (((intptr_t)puVar6 - (intptr_t)(puVar12 + 1) & 0xfffffffcU) + 8 + (intptr_t)puStack_90
                             );
                  }
                  puVar12 = (undefined4 *)piVar3[1];
                  if (puVar6 != puVar12) {
                    puVar5 = puVar6;
                    puVar7 = puVar4;
                    do {
                      if (puVar7 != (undefined4 *)0x0) {
                        *puVar7 = *puVar5;
                      }
                      puVar5 = puVar5 + 1;
                      puVar7 = puVar7 + 1;
                    } while (puVar12 != puVar5);
                    puVar4 = puVar4 + ((uintptr_t)((intptr_t)puVar12 - (intptr_t)(puVar6 + 1)) >> 2) + 1;
                  }
                  if (*piVar3 != 0) {
                    func_0x018414b4();
                  }
                  piVar3[1] = (intptr_t)puVar4;
                  *piVar3 = (intptr_t)puStack_90;
                  piVar3[2] = iStack_8c + (intptr_t)puStack_90;
                }
                else {
                  uVar14 = *puVar12;
                  *puVar4 = puVar4[-1];
                  iVar15 = piStack_74[1];
                  iVar11 = iVar15 + 4;
                  piStack_74[1] = iVar11;
                  iVar15 = (iVar15 + -4) - (intptr_t)puVar6;
                  if (iVar15 >> 2 != 0) {
                    FUN_006424e4(iVar11 + (-4 - iVar15),puVar6);
                  }
                  *puVar6 = uVar14;
                }
              }
              iVar11 = *piStack_78;
              iVar13 = iVar13 + 1;
            } while (iVar13 < piStack_78[1] - iVar11 >> 2);
          }
          if (puStack_6c == puStack_68) {
            func_0x00df190c(&iStack_70,&piStack_74);
          }
          else {
            puVar4 = (undefined4 *)0x0;
            if (puStack_6c != (undefined4 *)0x0) {
              *puStack_6c = (undefined4)(uintptr_t)(piStack_74);
              puVar4 = puStack_6c;
            }
            puStack_6c = puVar4 + 1;
          }
          piStack_88 = piStack_88 + 3;
        } while (piStack_88 != &iStack_28);
        if (*piVar1 != 0) {
          func_0x018414b4();
        }
        func_0x018414b4(piVar1);
        puVar4 = extraout_r1_05;
      }
    }
    else {
      uStack_64 = (undefined4 *)(uintptr_t)((undefined4)(uintptr_t)((int *)func_0x01843798(0xc)));
      *uStack_64 = 0;
      uStack_64[1] = 0;
      uStack_64[2] = 0;
      puVar4 = (undefined4 *)*piStack_78;
      iVar11 = piStack_78[1] - (intptr_t)puVar4 >> 2;
      iVar13 = iVar11 + -1;
      if (-1 < iVar13) {
        puVar6 = (undefined4 *)0x0;
        iVar11 = (iVar11 + iRam00df21f4) * 4;
        puVar12 = (undefined4 *)0x0;
        while( true ) {
          puVar4 = (undefined4 *)((intptr_t)puVar4 + iVar11);
          if (puVar12 == puVar6) {
            func_0x00df1868();
            puVar4 = extraout_r1_02;
          }
          else {
            iVar15 = 0;
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = *puVar4;
              iVar15 = uStack_64[1];
            }
            uStack_64[1] = iVar15 + 4;
          }
          iVar11 = iVar11 + -4;
          bVar18 = iVar13 == 0;
          iVar13 = iVar13 + -1;
          if (bVar18) break;
          puVar6 = (undefined4 *)uStack_64[2];
          puVar4 = (undefined4 *)*piStack_78;
          puVar12 = (undefined4 *)uStack_64[1];
        }
      }
      if (puStack_6c == puStack_68) {
        func_0x00df190c(&iStack_70,&uStack_64);
        puVar4 = extraout_r1_07;
      }
      else {
        puVar6 = (undefined4 *)0x0;
        if (puStack_6c != (undefined4 *)0x0) {
          *puStack_6c = (undefined4)(uintptr_t)(uStack_64);
          puVar6 = puStack_6c;
        }
        puStack_6c = puVar6 + 1;
      }
    }
  }
  iVar11 = iStack_70;
  if (3 < (intptr_t)puStack_6c - iStack_70) {
    iVar13 = 0;
    do {
      iVar15 = iVar13 * 4;
      if ((*(int **)(iVar11 + iVar15))[1] - **(int **)(iVar11 + iVar15) >> 2 != 0) {
        piVar1 = (int *)func_0x01843798(0xc,puVar4);
        func_0x00df3e58();
        (**(code **)(*piVar1 + 0xc))
                  (piVar1,*(undefined4 *)(iStack_70 + iVar15),param_3,
                   param_5 * 0x400 + param_6 * 0x10 + param_7 & 0xffff,param_4);
        uVar19 = (**(code **)(**(int **)**(undefined4 **)(iStack_70 + iVar15) + 8))();
        puVar4 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
        iVar11 = (intptr_t)uVar19;
        iVar17 = iVar11 * 4 + param_1;
        iVar2 = *(int *)(iVar17 + iRam00df1f08);
        if (iVar2 == 0) {
          puVar6 = (undefined4 *)func_0x01843798(0xc);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *(undefined4 **)(iVar17 + iRam00df21e0) = puVar6;
          iVar2 = param_1 + iRam00df21e4;
          puVar12 = *(undefined4 **)(iVar2 + 4);
          puVar4 = *(undefined4 **)(iVar2 + 8);
          if (puVar12 == puVar4) {
            func_0x00df190c(iVar2,param_1 + (iVar11 + 0x4000) * 4 + 4);
            iVar2 = *(int *)(iVar17 + iRam00df21e0);
            puVar4 = extraout_r1_04;
            goto code_r0x00df1e44;
          }
          iVar8 = 0;
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = (undefined4)(uintptr_t)(puVar6);
            iVar8 = *(int *)(iVar2 + 4);
          }
          *(int *)(iVar2 + 4) = iVar8 + 4;
          iVar2 = *(int *)(iVar17 + iRam00df21e0);
          puVar6 = *(undefined4 **)(iVar2 + 4);
          if (puVar6 == *(undefined4 **)(iVar2 + 8)) goto code_r0x00df1fa4;
code_r0x00df1e52:
          iVar8 = 0;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = (undefined4)(uintptr_t)(piVar1);
            iVar8 = *(int *)(iVar2 + 4);
          }
          *(int *)(iVar2 + 4) = iVar8 + 4;
          piStack_74 = piVar1;
        }
        else {
code_r0x00df1e44:
          puVar6 = *(undefined4 **)(iVar2 + 4);
          if (puVar6 != *(undefined4 **)(iVar2 + 8)) goto code_r0x00df1e52;
code_r0x00df1fa4:
          piStack_74 = piVar1;
          func_0x00df19b0(iVar2,&piStack_74);
          puVar4 = extraout_r1_00;
        }
        uVar16 = iVar11 + iRam00df1f00;
        uVar9 = uVar16 & 0xffff;
        if ((uVar9 <= uRam00df1efc) &&
           (iVar11 = *(int *)(*(int *)(iVar17 + 0x50000) + 0xc), iVar11 != 0)) {
          uStack_7a = 0;
          uVar19 = func_0x00df1238(iVar11,&uStack_7a);
          puVar4 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
          if ((intptr_t)uVar19 == 3) {
            iVar11 = *(int *)(param_1 + (uStack_7a + 0x4000) * 4 + 4);
            if (iVar11 == 0) {
              puVar4 = (undefined4 *)func_0x01843798(0xc);
              *puVar4 = 0;
              puVar4[1] = 0;
              puVar4[2] = 0;
              iVar2 = uStack_7a + 0x4000;
              iVar17 = iVar2 * 4 + param_1;
              *(undefined4 **)(iVar17 + 4) = puVar4;
              iVar11 = param_1 + iRam00df21e4;
              puVar6 = *(undefined4 **)(iVar11 + 4);
              if (puVar6 == *(undefined4 **)(iVar11 + 8)) {
                func_0x00df190c(iVar11,iVar17 + 4);
                iVar11 = *(int *)(param_1 + (uStack_7a + 0x4000) * 4 + 4);
                puVar4 = extraout_r1_08;
              }
              else {
                iVar17 = 0;
                if (puVar6 != (undefined4 *)0x0) {
                  *puVar6 = (undefined4)(uintptr_t)(puVar4);
                  iVar17 = *(int *)(iVar11 + 4);
                  iVar2 = uStack_7a + 0x4000;
                }
                puVar4 = (undefined4 *)(iVar17 + 4);
                *(undefined4 **)(iVar11 + 4) = puVar4;
                iVar11 = *(int *)(param_1 + iVar2 * 4 + 4);
              }
            }
            puVar6 = *(undefined4 **)(iVar11 + 4);
            if (puVar6 == *(undefined4 **)(iVar11 + 8)) {
              piStack_74 = piVar1;
              func_0x00df19b0(iVar11,&piStack_74);
              puVar4 = extraout_r1_03;
            }
            else {
              iVar2 = 0;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = (undefined4)(uintptr_t)(piVar1);
                iVar2 = *(int *)(iVar11 + 4);
              }
              *(int *)(iVar11 + 4) = iVar2 + 4;
            }
          }
        }
        iVar2 = iRam00df1ef8 + param_1;
        puVar6 = *(undefined4 **)(iVar2 + 4);
        if (puVar6 == *(undefined4 **)(iVar2 + 8)) {
          piStack_74 = piVar1;
          func_0x00df19b0(iVar2,&piStack_74);
          puVar4 = extraout_r1_01;
        }
        else {
          iVar11 = 0;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = (undefined4)(uintptr_t)(piVar1);
            iVar11 = *(int *)(iVar2 + 4);
          }
          *(int *)(iVar2 + 4) = iVar11 + 4;
          piStack_74 = piVar1;
        }
        iVar11 = iStack_70;
        if ((uVar9 <= uRam00df1efc) &&
           ((*(int **)(iStack_70 + iVar15))[1] - **(int **)(iStack_70 + iVar15) >> 2 != 1)) {
          func_0x006424d8(&uStack_64,*(undefined4 *)(uVar16 * 4 + *(int *)(iRam00df1f0c + 0xdf1edc))
                         );
          pcVar10 = (char *)&uStack_64;
          if (((char)(uintptr_t)uStack_64 != '\0') && ((char)(uintptr_t)uStack_64 != '|')) {
            do {
              pcVar10 = pcVar10 + 1;
              if (*pcVar10 == '\0') break;
            } while (*pcVar10 != '|');
          }
          *pcVar10 = '\0';
          uVar19 = func_0x0064243c(&uStack_64);
          puVar4 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
          iVar11 = (intptr_t)uVar19 * 4;
          iVar15 = iVar11 + param_1;
          pcVar10 = *(char **)(iVar11 + *(int *)(iRam00df21e8 + 0xdf2066));
          if (*(int *)(iVar15 + iRam00df21ec) == 0) {
            piVar3 = (int *)func_0x01843798(0x10);
            func_0x00df3eb4();
            *(int **)(iVar15 + iRam00df2630) = piVar3;
            (**(code **)(*piVar3 + 0xc))(piVar3,pcVar10);
            piStack_74 = *(int **)(iVar15 + iRam00df2630);
            puVar4 = *(undefined4 **)(iVar2 + 4);
            if (puVar4 == *(undefined4 **)(iVar2 + 8)) {
              func_0x00df19b0(iVar2,&piStack_74);
            }
            else {
              iVar11 = 0;
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = (undefined4)(uintptr_t)(piStack_74);
                iVar11 = *(int *)(iVar2 + 4);
              }
              *(int *)(iVar2 + 4) = iVar11 + 4;
            }
            iVar11 = *(int *)(param_1 + (*pcVar10 + 0x4000) * 4 + 4);
            if (iVar11 == 0) {
              puVar4 = (undefined4 *)func_0x01843798(0xc);
              puVar4[1] = 0;
              puVar4[2] = 0;
              *puVar4 = 0;
              *(undefined4 **)(param_1 + (*pcVar10 + 0x4000) * 4 + 4) = puVar4;
              iVar11 = param_1 + iRam00df2634;
              puVar4 = *(undefined4 **)(iVar11 + 4);
              iVar2 = param_1 + (*pcVar10 + 0x4000) * 4;
              if (*(undefined4 **)(iVar11 + 8) == puVar4) {
                func_0x00df190c(iVar11,iVar2 + 4);
              }
              else {
                iVar17 = 0;
                if (puVar4 != (undefined4 *)0x0) {
                  *puVar4 = *(undefined4 *)(iVar2 + 4);
                  iVar17 = *(int *)(iVar11 + 4);
                }
                *(int *)(iVar11 + 4) = iVar17 + 4;
              }
              iVar11 = *(int *)(param_1 + (*pcVar10 + 0x4000) * 4 + 4);
            }
            piStack_74 = *(int **)(iVar15 + iRam00df2630);
            puVar6 = *(undefined4 **)(iVar11 + 4);
            puVar4 = *(undefined4 **)(iVar11 + 8);
            if (puVar6 == puVar4) {
              func_0x00df19b0(iVar11,&piStack_74);
              puVar4 = extraout_r1_12;
            }
            else {
              iVar2 = 0;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = (undefined4)(uintptr_t)(piStack_74);
                iVar2 = *(int *)(iVar11 + 4);
              }
              *(int *)(iVar11 + 4) = iVar2 + 4;
            }
          }
          if ((param_3 & 4) == 0) {
            func_0x00df3f20(*(undefined4 *)(iVar15 + iRam00df2510),piVar1);
            puVar4 = extraout_r1_06;
          }
          else {
            iVar11 = *(int *)(param_1 + (*pcVar10 + 0x4000) * 4 + 4);
            puVar6 = *(undefined4 **)(iVar11 + 4);
            if (puVar6 == *(undefined4 **)(iVar11 + 8)) {
              piStack_74 = piVar1;
              func_0x00df19b0(iVar11,&piStack_74);
              puVar4 = extraout_r1_09;
            }
            else {
              iVar2 = 0;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = (undefined4)(uintptr_t)(piVar1);
                iVar2 = *(int *)(iVar11 + 4);
              }
              *(int *)(iVar11 + 4) = iVar2 + 4;
              piStack_74 = piVar1;
            }
          }
          if ((intptr_t)(param_3 << 0x1e) < 0) {
            iVar11 = *(int *)(iVar15 + iRam00df21f0);
            if (iVar11 == 0) {
              puVar6 = (undefined4 *)func_0x01843798(0xc);
              iVar11 = iRam00df2518;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = 0;
              *(undefined4 **)(iVar15 + iRam00df251c) = puVar6;
              iVar2 = param_1 + iRam00df2520;
              puVar12 = *(undefined4 **)(iVar2 + 4);
              puVar4 = (undefined4 *)(param_1 + ((intptr_t)uVar19 + iVar11) * 4 + 4);
              if (*(undefined4 **)(iVar2 + 8) == puVar12) {
                func_0x00df190c(iVar2);
                iVar11 = *(int *)(iVar15 + iRam00df251c);
                puVar4 = extraout_r1_11;
              }
              else {
                iVar11 = 0;
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = (undefined4)(uintptr_t)(puVar6);
                  iVar11 = *(int *)(iVar2 + 4);
                }
                *(int *)(iVar2 + 4) = iVar11 + 4;
                iVar11 = *(int *)(iVar15 + iRam00df251c);
              }
            }
            puVar6 = *(undefined4 **)(iVar11 + 4);
            if (puVar6 == *(undefined4 **)(iVar11 + 8)) {
              piStack_74 = piVar1;
              func_0x00df19b0(iVar11,&piStack_74);
              iVar11 = iStack_70;
              puVar4 = extraout_r1_10;
              goto code_r0x00df1de2;
            }
            iVar15 = 0;
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = (undefined4)(uintptr_t)(piVar1);
              iVar15 = *(int *)(iVar11 + 4);
            }
            *(int *)(iVar11 + 4) = iVar15 + 4;
            piStack_74 = piVar1;
          }
          iVar11 = iStack_70;
        }
      }
code_r0x00df1de2:
      iVar13 = iVar13 + 1;
    } while (iVar13 < (intptr_t)puStack_6c - iVar11 >> 2);
  }
  if (iVar11 != 0) {
    func_0x018414b4();
  }
  return 1;
}




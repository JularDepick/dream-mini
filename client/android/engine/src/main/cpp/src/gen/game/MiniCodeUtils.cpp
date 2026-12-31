/* class: MiniCodeUtils */
#include "gen/game/MiniCodeUtils.h"
#include "gen/data/jsonxx_Array.h"
#include "gen/gnustl_abi.h"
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
static void auto_01000208();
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
static void auto_00fcd884(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x01845680(...);
extern "C" int func_0x018457cc(...);
extern "C" int func_0x0185900c(...);
static uintptr_t iRam00fcdac0 = 0;
static uintptr_t iRam00fcdac4 = 0;
static uintptr_t iRam00fcdac8 = 0;
static uintptr_t iRam00fcdacc = 0;
static uintptr_t iRam00fcdad0 = 0;
static uintptr_t iRam00fcdad4 = 0;
static uintptr_t iRam00fcdad8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fcd390(int *param_1 = 0, byte *param_2 = 0, int param_3 = 0, int *param_4 = 0);
static uintptr_t iRam00fcd5a4 = 0;
static uintptr_t iRam00fcd5a8 = 0;
static uintptr_t iRam00fcd5ac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fcd5b0(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
static uintptr_t iRam00fcd77c = 0;
static uintptr_t iRam00fcd780 = 0;
static uintptr_t iRam00fcd784 = 0;
static uintptr_t iRam00fcd788 = 0;

MiniCodeUtils::MiniCodeUtils()
{
}

// ---- ANSItoUTF8 @ 0x00fcd368 ----
void MiniCodeUtils::ANSItoUTF8(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char param_2)
{
  return;
  return;
}

void MiniCodeUtils::basic_string(jsonxx::Array arg0, int arg1)
{
  auto_01000208();
}

// ---- changeBackSlash @ 0x00fcde58 ----
void MiniCodeUtils::changeBackSlash(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& param_2)
{
  /* COW 串先取得独占 rep, 再逐字符把反斜杠 '\\' 替换为斜杠 '/'. */
  uint32_t &slot = *reinterpret_cast<uint32_t *>(&param_2);
  uint32_t p = gnustl_abi::detach(slot);
  slot = p;
  uint32_t const n = gnustl_abi::length(p);
  char *d = reinterpret_cast<char *>(static_cast<uintptr_t>(p));
  for (uint32_t i = 0; i < n; ++i) {
    if (d[i] == '\\') {
      d[i] = '/';
    }
  }
  return;
}

bool MiniCodeUtils::compressFolder(char const*, char const*)
{
  return (bool)0;
}

void MiniCodeUtils::decodeBase64(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg1)
{
  auto_00fcd5b0((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

undefined4 MiniCodeUtils::decrypt(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, char const*, int)
{
  return (undefined4)0;
}

void MiniCodeUtils::encodeBase64(unsigned char const* arg0, unsigned int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2)
{
  auto_00fcd390((int *)((uintptr_t)this), (byte *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int *)((uintptr_t)&arg2));
}

int * MiniCodeUtils::encrypt(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, char const*, int)
{
  return 0;
}

int * MiniCodeUtils::escapeQuote(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return 0;
}

undefined4 MiniCodeUtils::getInstance()
{
  return (undefined4)0;
}

int * MiniCodeUtils::getJsCurTime()
{
  return 0;
}

undefined4 MiniCodeUtils::getJsonArrVal(jsonxx::Array, int)
{
  return (undefined4)0;
}

int MiniCodeUtils::getRandomInt(unsigned int, unsigned int)
{
  return (int)0;
}

void MiniCodeUtils::intToString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0, int arg1)
{
  auto_00fcd884((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

// ---- readFromFile @ 00fcd38c ----
undefined4 MiniCodeUtils::readFromFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  // 原库直接返回 0, 文件读取在别处完成.
  return 0;
}

undefined4 MiniCodeUtils::stringToWString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (undefined4)0;
}

bool MiniCodeUtils::uncompressZip(char const*, char const*)
{
  return (bool)0;
}

// ---- wcharToString @ 0x00fcd388 ----
void MiniCodeUtils::wcharToString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char param_2, wchar_t* param_3)
{
  return;
  return;
}

// ---- writeToFile @ 00fcd78c ----
undefined4 MiniCodeUtils::writeToFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg2)
{
  // 原库直接返回 -1, 落盘在别处完成.
  return 0xffffffff;
}

unsigned int MiniCodeUtils::instance = 0;


static void auto_00fcd5b0(undefined4 param_1, int *param_2, int *param_3){
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char acStack_30 [4];
  byte abStack_2c [8];
  
  iVar5 = iRam00fcd77c + 0xfcd5c8;
  func_0x0187157c(param_3,iRam00fcd780 + 0xfcd5cc,0);
  iVar9 = 0;
  iVar6 = *(int *)(*param_2 + -0xc);
  iVar10 = 0;
  if (iVar6 != 0) {
    do {
      uVar3 = (uintptr_t)*(byte *)(*param_2 + iVar9);
      if ((uVar3 == 0x3d) ||
         (((*(byte *)(**(int **)(iVar5 + iRam00fcd784) + uVar3 + 1) & 7) == 0 &&
          ((uVar3 & 0xfffffffb) != 0x2b)))) break;
      iVar4 = iVar10 + 1;
      abStack_2c[iVar10] = *(byte *)(*param_2 + iVar9);
      iVar9 = iVar9 + 1;
      iVar10 = 0;
      if (iVar4 == 4) {
        do {
          bVar2 = func_0x01870b58(param_1,(intptr_t)(char)abStack_2c[iVar10],0);
          abStack_2c[iVar10] = bVar2;
          iVar10 = iVar10 + 1;
        } while (iVar10 != 4);
        iVar10 = 0;
        acStack_30[0] = (char)((abStack_2c[1] & 0x3f) >> 4) + abStack_2c[0] * '\x04';
        acStack_30[1] = (char)((abStack_2c[2] & 0x3f) >> 2) + abStack_2c[1] * '\x10';
        acStack_30[2] = abStack_2c[2] * '@' + abStack_2c[3];
        puVar7 = *(uint **)(iVar5 + iRam00fcd788);
        do {
          cVar1 = acStack_30[iVar10];
          iVar8 = *param_3;
          iVar4 = *(int *)(iVar8 + -0xc);
          uVar3 = iVar4 + 1;
          if ((*(uint *)(iVar8 + -8) < uVar3) || (0 < *(int *)(iVar8 + -4))) {
            func_0x01871910(param_3,uVar3);
            iVar8 = *param_3;
            iVar4 = *(int *)(iVar8 + -0xc);
          }
          *(char *)(iVar8 + iVar4) = cVar1;
          iVar4 = *param_3;
          if ((uint *)(iVar4 + -0xc) != puVar7) {
            *(undefined4 *)(iVar4 + -4) = 0;
            *(uint *)(iVar4 + -0xc) = uVar3;
            *(undefined1 *)(iVar4 + uVar3) = 0;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 3);
        iVar4 = 0;
      }
      iVar10 = iVar4;
    } while (iVar9 != iVar6);
  }
  if (iVar10 != 0) {
    iVar6 = 0;
    do {
      bVar2 = func_0x01870b58(param_1,(intptr_t)(char)abStack_2c[iVar6],0);
      abStack_2c[iVar6] = bVar2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar10);
    acStack_30[0] = (char)((abStack_2c[1] & 0x3f) >> 4) + abStack_2c[0] * '\x04';
    acStack_30[1] = (char)((abStack_2c[2] & 0x3f) >> 2) + abStack_2c[1] * '\x10';
    if (iVar10 != 1) {
      iVar6 = 0;
      puVar7 = *(uint **)(iVar5 + iRam00fcd788);
      do {
        cVar1 = acStack_30[iVar6];
        iVar9 = *param_3;
        iVar5 = *(int *)(iVar9 + -0xc);
        uVar3 = iVar5 + 1;
        if ((*(uint *)(iVar9 + -8) < uVar3) || (0 < *(int *)(iVar9 + -4))) {
          func_0x01871910(param_3,uVar3);
          iVar9 = *param_3;
          iVar5 = *(int *)(iVar9 + -0xc);
        }
        *(char *)(iVar9 + iVar5) = cVar1;
        iVar5 = *param_3;
        if ((uint *)(iVar5 + -0xc) != puVar7) {
          *(undefined4 *)(iVar5 + -4) = 0;
          *(uint *)(iVar5 + -0xc) = uVar3;
          *(undefined1 *)(iVar5 + uVar3) = 0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar10 + -1);
    }
  }
  return;
}





static void auto_00fcd390(int *param_1, byte *param_2, int param_3, int *param_4){
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte abStack_30 [12];
  
  func_0x0187157c(param_4,iRam00fcd5a4 + 0xfcd3aa,0);
  pbVar3 = param_2 + param_3;
  iVar8 = 0;
  for (; param_2 != pbVar3; param_2 = param_2 + 1) {
    iVar4 = iVar8 + 1;
    abStack_30[iVar8] = *param_2;
    if (iVar4 == 3) {
      abStack_30[4] = abStack_30[0] >> 2;
      abStack_30[5] = (abStack_30[0] & 3) * '\x10' + (abStack_30[1] >> 4);
      abStack_30[6] = (abStack_30[1] & 0xf) * '\x04' + (abStack_30[2] >> 6);
      iVar8 = 0;
      puVar5 = *(uint **)(iRam00fcd5a8 + 0xfcd410);
      abStack_30[7] = abStack_30[2] & 0x3f;
      do {
        bVar1 = abStack_30[iVar8 + 4];
        iVar4 = *param_1;
        if (-1 < *(int *)(iVar4 + -4)) {
          func_0x01871370(param_1);
          iVar4 = *param_1;
        }
        uVar2 = *(undefined1 *)(iVar4 + (uintptr_t)bVar1);
        iVar6 = *param_4;
        iVar4 = *(int *)(iVar6 + -0xc);
        uVar9 = iVar4 + 1;
        if ((*(uint *)(iVar6 + -8) < uVar9) || (0 < *(int *)(iVar6 + -4))) {
          func_0x01871910(param_4,uVar9);
          iVar6 = *param_4;
          iVar4 = *(int *)(iVar6 + -0xc);
        }
        *(undefined1 *)(iVar6 + iVar4) = uVar2;
        iVar4 = *param_4;
        if ((uint *)(iVar4 + -0xc) != puVar5) {
          *(undefined4 *)(iVar4 + -4) = 0;
          *(uint *)(iVar4 + -0xc) = uVar9;
          *(undefined1 *)(iVar4 + uVar9) = 0;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      iVar4 = 0;
    }
    iVar8 = iVar4;
  }
  if (iVar8 != 0) {
    if (iVar8 < 3) {
      abStack_30[iVar8] = 0;
      if (iVar8 + 1 < 3) {
        abStack_30[iVar8 + 1] = 0;
      }
    }
    abStack_30[4] = abStack_30[0] >> 2;
    abStack_30[5] = (abStack_30[0] & 3) * '\x10' + (abStack_30[1] >> 4);
    abStack_30[6] = (abStack_30[1] & 0xf) * '\x04' + (abStack_30[2] >> 6);
    puVar5 = *(uint **)(iRam00fcd5ac + 0xfcd4c8);
    iVar4 = 0;
    do {
      bVar1 = abStack_30[iVar4 + 4];
      iVar6 = *param_1;
      if (-1 < *(int *)(iVar6 + -4)) {
        func_0x01871370(param_1);
        iVar6 = *param_1;
      }
      uVar2 = *(undefined1 *)(iVar6 + (uintptr_t)bVar1);
      iVar7 = *param_4;
      iVar6 = *(int *)(iVar7 + -0xc);
      uVar9 = iVar6 + 1;
      if ((*(uint *)(iVar7 + -8) < uVar9) || (0 < *(int *)(iVar7 + -4))) {
        func_0x01871910(param_4,uVar9);
        iVar7 = *param_4;
        iVar6 = *(int *)(iVar7 + -0xc);
      }
      *(undefined1 *)(iVar7 + iVar6) = uVar2;
      iVar6 = *param_4;
      if ((uint *)(iVar6 + -0xc) != puVar5) {
        *(undefined4 *)(iVar6 + -4) = 0;
        *(uint *)(iVar6 + -0xc) = uVar9;
        *(undefined1 *)(iVar6 + uVar9) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar8);
    for (; iVar8 != 3; iVar8 = iVar8 + 1) {
      iVar6 = *param_4;
      iVar4 = *(int *)(iVar6 + -0xc);
      uVar9 = iVar4 + 1;
      if ((*(uint *)(iVar6 + -8) < uVar9) || (0 < *(int *)(iVar6 + -4))) {
        func_0x01871910(param_4,uVar9);
        iVar6 = *param_4;
        iVar4 = *(int *)(iVar6 + -0xc);
      }
      *(undefined1 *)(iVar6 + iVar4) = 0x3d;
      iVar4 = *param_4;
      if ((uint *)(iVar4 + -0xc) != puVar5) {
        *(undefined4 *)(iVar4 + -4) = 0;
        *(uint *)(iVar4 + -0xc) = uVar9;
        *(undefined1 *)(iVar4 + uVar9) = 0;
      }
    }
  }
  return;
}





static void auto_00fcd884(undefined4 param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [2];
  int aiStack_dc [8];
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar12 = iRam00fcdac0;
  func_0x018457cc(aiStack_b0);
  iVar12 = iVar12 + 0xfcd8a8;
  iVar7 = *(int *)(iVar12 + iRam00fcdac4);
  aiStack_b0[0] = iVar7 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar11 = *(int *)(iVar12 + iRam00fcdac8);
  iVar4 = *(int *)(iVar11 + 8);
  uVar2 = *(undefined4 *)(iVar11 + 0xc);
  aiStack_e4[0] = iVar4;
  *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(iVar4 + -0xc)) = uVar2;
  aiStack_e4[1] = 0;
  func_0x01845680((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc),0);
  iVar8 = *(int *)(iVar11 + 0x10);
  uVar5 = *(undefined4 *)(iVar11 + 0x14);
  aiStack_dc[0] = iVar8;
  *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(iVar8 + -0xc)) = uVar5;
  func_0x01845680(*(int *)(aiStack_dc[0] + -0xc) + (intptr_t)aiStack_dc,0);
  piVar3 = (int *)(*(int *)(iVar11 + 4) + -0xc);
  uVar6 = *(undefined4 *)(iVar11 + 0x18);
  *(undefined4 *)((intptr_t)aiStack_e4 + *piVar3) = uVar6;
  iVar11 = *(int *)(iVar12 + iRam00fcdacc);
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar9 = *(int *)(iVar12 + iRam00fcdad0);
  aiStack_dc[1] = iVar9 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  func_0x0185900c(auStack_bc);
  iVar10 = *(int *)(iVar12 + iRam00fcdad4);
  aiStack_dc[1] = iVar10 + 8;
  uStack_b8 = 0x18;
  iVar12 = *(int *)(iVar12 + iRam00fcdad8);
  iStack_b4 = iVar12 + 0xc;
  func_0x01845680(aiStack_b0,aiStack_dc + 1);
  func_0x0185af7c(aiStack_dc,param_3);
  func_0x0185c90c(&iStack_e8,aiStack_dc + 1);
  func_0x01870a48(param_2,&iStack_e8);
  if ((iStack_e8 + -0xc != iVar12) &&
     (iVar1 = func_0x018858cc(iStack_e8 + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(iStack_e8 + -0xc,auStack_ec);
  }
  aiStack_e4[0] = iVar11 + 0xc;
  aiStack_b0[0] = iVar11 + 0x34;
  aiStack_dc[0] = iVar11 + 0x20;
  iVar11 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar10 + 8;
  if ((iVar11 != iVar12) && (iVar12 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148(iVar11,&iStack_e8);
  }
  aiStack_dc[1] = iVar9 + 8;
  func_0x01857af0(auStack_bc);
  *(undefined4 *)((intptr_t)aiStack_e4 + *piVar3) = uVar6;
  aiStack_dc[0] = iVar8;
  *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(iVar8 + -0xc)) = uVar5;
  aiStack_e4[0] = iVar4;
  *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(iVar4 + -0xc)) = uVar2;
  aiStack_b0[0] = iVar7 + 8;
  func_0x01845910(aiStack_b0);
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_01000208(){
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}




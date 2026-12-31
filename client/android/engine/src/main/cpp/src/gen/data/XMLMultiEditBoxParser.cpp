#include "ogre/core/OgreTinyXml.h"
// class: XMLMultiEditBoxParser
#include "gen/data/XMLMultiEditBoxParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01870f5c(...);
extern "C" int stub_func_0x0187157c(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/data/XMLFrameParser.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x00642508 为 PLT strcasecmp; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename... R> static inline int r53_strcasecmp(A a, B b, R...) { return ::strcasecmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }
// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline size_t r53_strlen(A s) { return ::strlen((char const *)(uintptr_t)s); }

// ---- 转写支撑层: 与原库 32 位布局一致, 字段一律按 (char *)基址 + 偏移 寻址 ----
typedef uintptr_t (*ui01_Fn)(...);
static uint8_t ui01_zero[0x800];
inline uint32_t &ui01_fldd(uintptr_t b, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)b + off); }
template <typename T> inline T ui01_ptr(uint32_t &slot) { return (T)(uintptr_t)slot; }
template <typename T> struct ui01_pslot { uint32_t &s; T operator=(T v) { s = (uint32_t)(uintptr_t)v; return v; } };
template <typename T> inline ui01_pslot<T> ui01_pfldw(uint32_t &s) { ui01_pslot<T> r = {s}; return r; }
static inline float ui01_asf(uint32_t b) { float f; __builtin_memcpy(&f, &b, 4); return f; }
static inline float ui01_asf(int32_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(uint64_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(float f) { return f; }
static inline float ui01_asf(short b) { return ui01_asf((uint32_t)(uint16_t)b); }
static inline float ui01_asf(char b) { return ui01_asf((uint32_t)(uint8_t)b); }
static inline double ui01_asd(uint64_t b) { double d; __builtin_memcpy(&d, &b, 8); return d; }
static inline double ui01_asd(uint32_t b) { return ui01_asd((uint64_t)b); }
static inline double ui01_asd(double d) { return d; }
static inline double ui01_asd(int32_t b) { return ui01_asd((uint64_t)(uint32_t)b); }
static inline uint32_t ui01_fb(float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }
static inline uint32_t ui01_fb(int v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(short v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(char v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(uintptr_t v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(double d) { uint32_t b; __builtin_memcpy(&b, &d, 4); return b; }
static inline uint64_t ui01_db(double d) { uint64_t b; __builtin_memcpy(&b, &d, 8); return b; }
static inline uint32_t ui01_w32(uint32_t v) { return v; }
static inline uint32_t ui01_w32(int32_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(uint64_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(float v) { return ui01_fb(v); }
static inline uint64_t ui01_w64(uint64_t v) { return v; }
static inline uint64_t ui01_w64(int64_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(uint32_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(int32_t v) { return (uint64_t)(int64_t)v; }
static inline int32_t ui01_idiv(int32_t a, int32_t b) { return b ? (int32_t)(a / b) : 0; }
static inline uint32_t ui01_uidiv(uint32_t a, uint32_t b) { return b ? (uint32_t)(a / b) : 0; }
static inline uint64_t ui01_idivmod(int32_t a, int32_t b) {
  int32_t q = b ? (int32_t)(a / b) : 0, r = b ? (int32_t)(a % b) : 0;
  return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q; }
static inline uint64_t ui01_uidivmod(uint32_t a, uint32_t b) {
  uint32_t q = b ? (uint32_t)(a / b) : 0, r = b ? (uint32_t)(a % b) : 0;
  return ((uint64_t)r << 32) | q; }
static inline uint64_t ui01_ldivmod(int64_t a, int64_t b) { return (uint64_t)(b ? a / b : 0); }
static inline uint64_t ui01_uldivmod(uint64_t a, uint64_t b) { return b ? a / b : 0; }
static inline uint64_t ui01_lmul(uint64_t a, uint64_t b) { return a * b; }
static inline uint64_t ui01_llsl(uint64_t a, uint32_t b) { return a << (b & 63); }
static inline int32_t ui01_ulcmp(uint32_t a, uint32_t b) { return a < b ? -1 : (a > b ? 1 : 0); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f811dc = 0;
static int32_t iRam00f811e0 = 0;
static int32_t iRam00f811e4 = 0;
static int32_t iRam00f811e8 = 0;
static int32_t iRam00f811ec = 0;
static int32_t iRam00f811f0 = 0;
static int32_t iRam00f811f4 = 0;
static int32_t iRam00f811f8 = 0;
static int32_t iRam00f811fc = 0;
static int32_t iRam00f81200 = 0;
static int32_t iRam00f81204 = 0;
static int32_t iRam00f81208 = 0;
static int32_t iRam00f8120c = 0;
static int32_t iRam00f81210 = 0;
static int32_t iRam00f81214 = 0;
static int32_t iRam00f81218 = 0;
static int32_t iRam00f8121c = 0;
static int32_t iRam00f81220 = 0;
static int32_t iRam00f81224 = 0;
static int32_t iRam00f8132c = 0;
static int32_t iRam00f81330 = 0;
static int32_t iRam00f81334 = 0;
static int32_t iRam00f81338 = 0;
static int32_t iRam00f8133c = 0;
static int32_t iRam00f81340 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToInt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToInt((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }

// ---- XMLMultiEditBoxParser @ 00f80e88
XMLMultiEditBoxParser::XMLMultiEditBoxParser()
{
  ((void)0);
  return;
}

// ---- ~XMLMultiEditBoxParser @ 00f80ea4
XMLMultiEditBoxParser::~XMLMultiEditBoxParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f80ec0
undefined4 XMLMultiEditBoxParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t auStack_34 [2];
  int aiStack_2c [2];

  iVar8 = (uintptr_t)iRam00f811dc;
  auStack_34[0] = __b_v2;
  reinterpret_cast<XMLFrameParser *>(this)->LoadUIObjectParam(0, (*(Ogre::XMLNode *)(void *)ui01_zero), 0);
  (*(uint32_t *)((char *)this + 0xc)) = __b_p1;
  iVar2 = uiadp_XMLNode_attribToString(auStack_34, iVar8);
  if (iVar2 != 0) {
    iVar2 = (*(int32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToString(auStack_34, iVar8);
    uVar4 = r53_strlen(uVar3);
    stub_func_0x0187157c(iVar2 + 0x164,uVar3,uVar4);
  }
  iVar8 = (uintptr_t)iRam00f811e0;
  iVar2 = uiadp_XMLNode_attribToString(auStack_34, iVar8);
  if (iVar2 != 0) {
    iVar9 = (*(int32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToInt(auStack_34, iVar8);
    iVar2 = iRam00f811e4;
    *(uint32_t *)(iVar9 + 0x168) = uVar3;
    if (**(int **)(iVar2 + 0xf80f32) == 3) {
      *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168) = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168) << 1;
    }
  }
  iVar8 = (uintptr_t)iRam00f811e8;
  iVar2 = uiadp_XMLNode_attribToString(auStack_34, iVar8);
  if (iVar2 != 0) {
    iVar2 = (*(int32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToInt(auStack_34, iVar8);
    *(uint32_t *)(iVar2 + 0x180) = uVar3;
  }
  iVar8 = (uintptr_t)iRam00f811ec;
  iVar2 = uiadp_XMLNode_attribToString(auStack_34, iVar8);
  if (iVar2 != 0) {
    uVar3 = uiadp_XMLNode_attribToString(auStack_34, iVar8);
    iVar2 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f811f0);
    if (iVar2 == 0) {
      *(uint8_t *)((*(int32_t *)((char *)this + 0xc)) + 0x18c) = 0;
    }
    else {
      *(uint8_t *)((*(int32_t *)((char *)this + 0xc)) + 0x18c) = 1;
    }
  }
  iVar8 = (uintptr_t)iRam00f811f4;
  iVar2 = uiadp_XMLNode_hasAttrib(auStack_34, iVar8);
  if ((iVar2 != 0) &&
     (piVar6 = *(int **)((uintptr_t)iRam00f811f8),
     0x23 < *(int *)(*piVar6 + 0xd4) - *(int *)(*piVar6 + 0xd0))) {
    iVar9 = 0;
    iVar2 = 0;
    do {
      uVar3 = uiadp_XMLNode_attribToString(auStack_34, iVar8);
      iVar5 = stub_func_0x01870f5c(*(int *)(*piVar6 + 0xd0) + iVar9,uVar3);
      if (iVar5 == 0) {
        iVar9 = (*(int32_t *)((char *)this + 0xc));
        uVar3 = uiadp_XMLNode_attribToString(auStack_34, iVar8);
        uVar4 = r53_strlen(uVar3);
        stub_func_0x0187157c(iVar9 + 400,uVar3,uVar4);
        *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x17c) = iVar2;
        break;
      }
      iVar2 = iVar2 + 1;
      iVar9 = iVar9 + 0x24;
    } while (iVar2 < (*(int *)(*piVar6 + 0xd4) - *(int *)(*piVar6 + 0xd0) >> 2) * 0x38e38e39);
  }
  aiStack_2c[0] = uiadp_XMLNode_iterateChild(auStack_34);
  if (aiStack_2c[0] != 0) {
    iVar2 = (uintptr_t)iRam00f811fc;
    iVar9 = (uintptr_t)iRam00f81200;
    iVar8 = (uintptr_t)iRam00f81204;
    do {
      while( true ) {
        uVar3 = uiadp_XMLNode_getName(aiStack_2c);
        iVar5 = r53_strcasecmp(uVar3,iVar9);
        if (iVar5 == 0) {
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar2);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar2);
            *(uint8_t *)(iVar5 + 0x172) = uVar1;
          }
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar8);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar8);
            *(uint8_t *)(iVar5 + 0x171) = uVar1;
          }
          iVar7 = (uintptr_t)iRam00f81214;
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
            *(uint8_t *)(iVar5 + 0x170) = uVar1;
          }
        }
        uVar3 = uiadp_XMLNode_getName(aiStack_2c);
        iVar5 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f81208);
        if (iVar5 == 0) {
          iVar7 = (uintptr_t)iRam00f81338;
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
            *(uint8_t *)(iVar5 + 0x176) = uVar1;
          }
          iVar7 = (uintptr_t)iRam00f8133c;
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
            *(uint8_t *)(iVar5 + 0x175) = uVar1;
          }
          iVar7 = (uintptr_t)iRam00f81340;
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
            *(uint8_t *)(iVar5 + 0x174) = uVar1;
          }
        }
        uVar3 = uiadp_XMLNode_getName(aiStack_2c);
        iVar5 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f8120c);
        if (iVar5 == 0) {
          iVar7 = (uintptr_t)iRam00f8132c;
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
            *(uint8_t *)(iVar5 + 0x17a) = uVar1;
          }
          iVar7 = (uintptr_t)iRam00f81330;
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
            *(uint8_t *)(iVar5 + 0x179) = uVar1;
          }
          iVar7 = (uintptr_t)iRam00f81334;
          iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
            *(uint8_t *)(iVar5 + 0x178) = uVar1;
          }
        }
        uVar3 = uiadp_XMLNode_getName(aiStack_2c);
        iVar5 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f81210);
        if (iVar5 == 0) break;
LAB_00f8108e:
        aiStack_2c[0] = uiadp_XMLNode_iterateChild_2(auStack_34, aiStack_2c[0]);
        if (aiStack_2c[0] == 0) {
          return (undefined4)(1);
        }
      }
      *(uint8_t *)((*(int32_t *)((char *)this + 0xc)) + 0x19c) = 1;
      iVar7 = (uintptr_t)iRam00f81218;
      iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
      if (iVar5 != 0) {
        iVar5 = (*(int32_t *)((char *)this + 0xc));
        uVar3 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
        *(uint32_t *)(iVar5 + 0x194) = uVar3;
      }
      iVar7 = (uintptr_t)iRam00f8121c;
      iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
      if (iVar5 != 0) {
        iVar5 = (*(int32_t *)((char *)this + 0xc));
        uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
        *(uint8_t *)(iVar5 + 0x19a) = uVar1;
      }
      iVar7 = (uintptr_t)iRam00f81220;
      iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
      if (iVar5 != 0) {
        iVar5 = (*(int32_t *)((char *)this + 0xc));
        uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
        *(uint8_t *)(iVar5 + 0x199) = uVar1;
      }
      iVar7 = (uintptr_t)iRam00f81224;
      iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
      if (iVar5 == 0) goto LAB_00f8108e;
      iVar5 = (*(int32_t *)((char *)this + 0xc));
      uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
      *(uint8_t *)(iVar5 + 0x198) = uVar1;
      aiStack_2c[0] = uiadp_XMLNode_iterateChild_2(auStack_34, aiStack_2c[0]);
    } while (aiStack_2c[0] != 0);
  }
  return (undefined4)(1);
}

static_assert(sizeof(XMLMultiEditBoxParser_layout32) == 16, "sizeof mismatch for XMLMultiEditBoxParser");
static_assert(offsetof(XMLMultiEditBoxParser_layout32, f0000_vfptr) == 0, "offset mismatch");

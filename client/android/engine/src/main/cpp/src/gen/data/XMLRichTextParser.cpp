#include "ogre/core/OgreTinyXml.h"
#include "gen/gnustl_abi.h"
// class: XMLRichTextParser
#include "gen/data/XMLRichTextParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e10(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/FrameManager.h"
#include "gen/game/RichText.h"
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
static int32_t iRam00f817ec = 0;
static int32_t iRam00f817f0 = 0;
static int32_t iRam00f817f4 = 0;
static int32_t iRam00f817f8 = 0;
static int32_t iRam00f817fc = 0;
static int32_t iRam00f81800 = 0;
static int32_t iRam00f81804 = 0;
static int32_t iRam00f81808 = 0;
static int32_t iRam00f8180c = 0;
static int32_t iRam00f81810 = 0;
static int32_t iRam00f81814 = 0;
static int32_t iRam00f81818 = 0;
static int32_t iRam00f8181c = 0;
static int32_t iRam00f81820 = 0;
static int32_t iRam00f81824 = 0;
static int32_t iRam00f81828 = 0;
static int32_t iRam00f8182c = 0;
static int32_t iRam00f81830 = 0;
static int32_t iRam00f81834 = 0;
static int32_t iRam00f81838 = 0;
static int32_t iRam00f8183c = 0;
static int32_t iRam00f81840 = 0;
static int32_t iRam00f81844 = 0;
static int32_t iRam00f81848 = 0;
static int32_t iRam00f8184c = 0;
static int32_t iRam00f81850 = 0;
static int32_t iRam00f81854 = 0;
static int32_t iRam00f81af8 = 0;
static int32_t iRam00f81afc = 0;
static int32_t iRam00f81b00 = 0;
static int32_t iRam00f81b04 = 0;
static int32_t iRam00f81b08 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToBool(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToBool((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToFloat(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; float f=o->attribToFloat((char const*)(uintptr_t)p1); int32_t bits; __builtin_memcpy(&bits,&f,4); return (intptr_t)bits; }
static inline intptr_t uiadp_XMLNode_attribToInt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToInt((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_str_assign(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0&&s!=0) gnustl_abi::assign_share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); return 0; }

// ---- XMLRichTextParser @ 00f814b8
XMLRichTextParser::XMLRichTextParser()
{
  ((void)0);
  return;
}

// ---- ~XMLRichTextParser @ 00f814d4
XMLRichTextParser::~XMLRichTextParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f814f0
undefined4 XMLRichTextParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  uint16_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  int iVar10;
  uint32_t uStack_84;
  uint32_t auStack_7c [2];
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint8_t uStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint uStack_54;
  uint32_t uStack_50;
  int iStack_4c;
  int iStack_48;
  uint8_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint uStack_30;
  uint32_t uStack_2c;

  iVar4 = iRam00f817f0;
  iVar7 = (uintptr_t)iRam00f817ec;
  auStack_7c[0] = __b_v2;
  reinterpret_cast<XMLFrameParser *>(this)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(uintptr_t)(__b_v2)), 0);
  (*(uint32_t *)((char *)this + 0xc)) = __b_p1;
  iVar3 = uiadp_XMLNode_attribToString(auStack_7c, iVar4 + 0xf8151a);
  if (iVar3 != 0) {
    iVar3 = (*(int32_t *)((char *)this + 0xc));
    uVar2 = uiadp_XMLNode_attribToInt(auStack_7c, iVar4 + 0xf8151a);
    *(uint16_t *)(iVar3 + 0x166) = uVar2;
  }
  iVar3 = (uintptr_t)iRam00f817f4;
  iVar4 = uiadp_XMLNode_attribToString(auStack_7c, iVar3);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0xc));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_7c, iVar3);
    *(uint8_t *)(iVar4 + 0x1a0) = uVar1;
  }
  iVar3 = (uintptr_t)iRam00f817f8;
  iVar4 = uiadp_XMLNode_attribToString(auStack_7c, iVar3);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0xc));
    uVar5 = uiadp_XMLNode_attribToInt(auStack_7c, iVar3);
    *(uint32_t *)(iVar4 + 0x17c) = uVar5;
  }
  iVar3 = (uintptr_t)iRam00f817fc;
  iVar4 = uiadp_XMLNode_attribToString(auStack_7c, iVar3);
  if (iVar4 != 0) {
    uVar5 = uiadp_XMLNode_attribToString(auStack_7c, iVar3);
    iVar4 = r53_strcasecmp(uVar5,(uintptr_t)iRam00f81800);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1b0) = 0;
    }
    uVar5 = uiadp_XMLNode_attribToString(auStack_7c, (uintptr_t)iRam00f81804);
    iVar4 = r53_strcasecmp(uVar5,(uintptr_t)iRam00f81808);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1b0) = 1;
    }
    uVar5 = uiadp_XMLNode_attribToString(auStack_7c, (uintptr_t)iRam00f8180c);
    iVar4 = r53_strcasecmp(uVar5,(uintptr_t)iRam00f81810);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1b0) = 2;
    }
  }
  iVar3 = (uintptr_t)iRam00f81814;
  iVar4 = uiadp_XMLNode_attribToString(auStack_7c, iVar3);
  if (iVar4 != 0) {
    uVar5 = uiadp_XMLNode_attribToString(auStack_7c, iVar3);
    iVar4 = r53_strcasecmp(uVar5,(uintptr_t)iRam00f81818);
    if (iVar4 == 0) {
      *(uint16_t *)((*(int32_t *)((char *)this + 0xc)) + 0x164) = 0;
    }
    uVar5 = uiadp_XMLNode_attribToString(auStack_7c, (uintptr_t)iRam00f8181c);
    iVar4 = r53_strcasecmp(uVar5,(uintptr_t)iRam00f81820);
    if (iVar4 == 0) {
      *(uint16_t *)((*(int32_t *)((char *)this + 0xc)) + 0x164) = 1;
    }
    uVar5 = uiadp_XMLNode_attribToString(auStack_7c, (uintptr_t)iRam00f81824);
    iVar4 = r53_strcasecmp(uVar5,(uintptr_t)iRam00f81828);
    if (iVar4 == 0) {
      *(uint16_t *)((*(int32_t *)((char *)this + 0xc)) + 0x164) = 2;
    }
    uVar5 = uiadp_XMLNode_attribToString(auStack_7c, (uintptr_t)iRam00f8182c);
    iVar4 = r53_strcasecmp(uVar5,(uintptr_t)iRam00f81830);
    if (iVar4 == 0) {
      *(uint16_t *)((*(int32_t *)((char *)this + 0xc)) + 0x164) = 3;
    }
  }
  iVar3 = (uintptr_t)iRam00f81834;
  iVar4 = uiadp_XMLNode_attribToString(auStack_7c, iVar3);
  if (iVar4 != 0) {
    iVar8 = (*(int32_t *)((char *)this + 0xc));
    uVar5 = uiadp_XMLNode_attribToFloat(auStack_7c, iVar3);
    iVar4 = (ui01_asf(uVar5) < ui01_asf(0));
    if (iVar4 == 0) {
      iVar4 = (ui01_asf(uVar5) > ui01_asf(0x3f800000));
      if (iVar4 == 0) {
        *(uint32_t *)(iVar8 + 0x19c) = uVar5;
      }
      else {
        *(uint32_t *)(iVar8 + 0x19c) = 0x3f800000;
      }
    }
    else {
      *(uint32_t *)(iVar8 + 0x19c) = 0;
    }
  }
  iVar3 = (uintptr_t)iRam00f81838;
  iVar4 = uiadp_XMLNode_attribToString(auStack_7c, iVar3);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0xc));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_7c, iVar3);
    *(uint8_t *)(iVar4 + 0x1ac) = uVar1;
  }
  iVar4 = uiadp_XMLNode_attribToString(auStack_7c, (uintptr_t)iRam00f8183c);
  if (iVar4 != 0) {
    uVar5 = r53_strlen(iVar4);
    stub_func_0x0187157c((*(int32_t *)((char *)this + 0xc)) + 0x188,iVar4,uVar5);
    puVar9 = *(uint32_t **)(iVar7 + iRam00f81840);
    iVar3 = reinterpret_cast<FrameManager *>(*puVar9)->getUIFontByName((char const *)(uintptr_t)(iVar4));
    if (iVar3 != 0) {
      iVar8 = (*(int32_t *)((char *)this + 0xc));
      uVar5 = reinterpret_cast<FrameManager *>(*puVar9)->getUIFontIndexByName((char const *)(uintptr_t)(iVar4));
      *(uint32_t *)(iVar8 + 0x168) = uVar5;
      stub_func_0x01871e10(&iStack_70,iVar3);
      stub_func_0x01871e10(&iStack_6c,iVar3 + 4);
      uStack_68 = *(uint8_t *)(iVar3 + 8);
      uStack_64 = *(uint32_t *)(iVar3 + 0xc);
      uStack_60 = *(uint32_t *)(iVar3 + 0x10);
      uStack_5c = *(uint32_t *)(iVar3 + 0x14);
      uStack_58 = *(uint32_t *)(iVar3 + 0x18);
      uStack_54 = *(uint *)(iVar3 + 0x1c);
      uStack_50 = *(uint32_t *)(iVar3 + 0x20);
      stub_func_0x01871e10(&iStack_74,&iStack_70,iVar7,*(uint32_t *)(iVar7 + iRam00f81844));
      stub_func_0x01871b44(&iStack_74,(uintptr_t)iRam00f81848,5);
      uiadp_str_assign(&iStack_70,&iStack_74);
      iVar4 = *(int *)(iVar7 + iRam00f81844);
      if ((iStack_74 + -0xc != iVar4) &&
         (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_74 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
        stub_func_0x01871148(iStack_74 + -0xc,&iStack_4c);
      }
      iVar3 = (*(int32_t *)((char *)this + 0xc));
      uStack_54 = uStack_54 | 2;
      uVar5 = reinterpret_cast<FrameManager *>(*puVar9)->getUIFontIndexByName((char const *)(uintptr_t)(iStack_70));
      *(uint32_t *)(iVar3 + 0x16c) = uVar5;
      iVar3 = (*(int32_t *)((char *)this + 0xc));
      if (*(int *)(iVar3 + 0x16c) < 0) {
        uVar5 = *puVar9;
        stub_func_0x01871e10(&iStack_4c,&iStack_70);
        stub_func_0x01871e10(&iStack_48,&iStack_6c);
        uStack_44 = uStack_68;
        uStack_40 = uStack_64;
        uStack_3c = uStack_60;
        uStack_38 = uStack_5c;
        uStack_34 = uStack_58;
        uStack_30 = uStack_54;
        uStack_2c = uStack_50;
        uVar5 = reinterpret_cast<FrameManager *>(uVar5)->AddGameFont((*(UIFont *)(uintptr_t)(&iStack_4c)));
        *(uint32_t *)(iVar3 + 0x16c) = uVar5;
        if ((iStack_48 + -0xc != iVar4) &&
           (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_48 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
          stub_func_0x01871148(iStack_48 + -0xc,&iStack_74);
        }
        if ((iStack_4c + -0xc != iVar4) &&
           (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_4c + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
          stub_func_0x01871148(iStack_4c + -0xc,&iStack_74);
        }
      }
      if ((iStack_6c + -0xc != iVar4) &&
         (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_6c + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
        stub_func_0x01871148(iStack_6c + -0xc,&iStack_4c);
      }
      if ((iStack_70 + -0xc != iVar4) &&
         (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_70 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
        stub_func_0x01871148(iStack_70 + -0xc,&iStack_4c);
      }
    }
  }
  iStack_4c = uiadp_XMLNode_iterateChild(auStack_7c);
  if (iStack_4c != 0) {
    iVar4 = (uintptr_t)iRam00f8184c;
    iVar7 = (uintptr_t)iRam00f81850;
    iVar3 = (uintptr_t)iRam00f81854;
    do {
      while( true ) {
        uVar5 = uiadp_XMLNode_getName(&iStack_4c);
        iVar8 = r53_strcasecmp(uVar5,iVar7);
        if (iVar8 == 0) {
          iVar8 = uiadp_XMLNode_attribToString(&iStack_4c, iVar4);
          if (iVar8 != 0) {
            iVar8 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(&iStack_4c, iVar4);
            *(uint8_t *)(iVar8 + 0x172) = uVar1;
          }
          iVar8 = uiadp_XMLNode_attribToString(&iStack_4c, iVar3);
          if (iVar8 != 0) {
            iVar8 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(&iStack_4c, iVar3);
            *(uint8_t *)(iVar8 + 0x171) = uVar1;
          }
          iVar10 = (uintptr_t)iRam00f81afc;
          iVar8 = uiadp_XMLNode_attribToString(&iStack_4c, iVar10);
          if (iVar8 != 0) {
            iVar8 = (*(int32_t *)((char *)this + 0xc));
            uVar1 = uiadp_XMLNode_attribToInt(&iStack_4c, iVar10);
            *(uint8_t *)(iVar8 + 0x170) = uVar1;
          }
        }
        uVar5 = uiadp_XMLNode_getName(&iStack_4c);
        iVar8 = r53_strcasecmp(uVar5,(uintptr_t)iRam00f81af8);
        if (iVar8 == 0) break;
        iStack_4c = uiadp_XMLNode_iterateChild_2(auStack_7c, iStack_4c);
        if (iStack_4c == 0) {
          return (undefined4)(1);
        }
      }
      iVar10 = (uintptr_t)iRam00f81b00;
      iVar8 = uiadp_XMLNode_attribToString(&iStack_4c, iVar10);
      if (iVar8 == 0) {
        uStack_84 = 0;
      }
      else {
        uStack_84 = uiadp_XMLNode_attribToInt(&iStack_4c, iVar10);
      }
      iVar10 = (uintptr_t)iRam00f81b04;
      iVar8 = uiadp_XMLNode_attribToString(&iStack_4c, iVar10);
      if (iVar8 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = uiadp_XMLNode_attribToInt(&iStack_4c, iVar10);
      }
      iVar10 = (uintptr_t)iRam00f81b08;
      iVar8 = uiadp_XMLNode_attribToString(&iStack_4c, iVar10);
      if (iVar8 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = uiadp_XMLNode_attribToInt(&iStack_4c, iVar10);
      }
      reinterpret_cast<RichText *>((*(uint32_t *)((char *)this + 0xc)))->SetLinkTextColor(uStack_84, uVar5, uVar6);
      iStack_4c = uiadp_XMLNode_iterateChild_2(auStack_7c, iStack_4c);
    } while (iStack_4c != 0);
  }
  return (undefined4)(1);
}

static_assert(sizeof(XMLRichTextParser_layout32) == 16, "sizeof mismatch for XMLRichTextParser");
static_assert(offsetof(XMLRichTextParser_layout32, f0000_vfptr) == 0, "offset mismatch");

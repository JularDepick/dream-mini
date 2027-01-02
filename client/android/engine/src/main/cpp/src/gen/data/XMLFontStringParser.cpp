#include <cxxabi.h>
#include "ogre/core/OgreTinyXml.h"
#include "gen/gnustl_abi.h"
// class: XMLFontStringParser
#include "gen/data/XMLFontStringParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871e84(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/FontString.h"
#include "gen/game/FrameManager.h"
#include "gen/data/XMLLayoutFrameParser.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x0064243c 为 PLT atoi; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline int r53_atoi(A s) { return ::atoi((char const *)(uintptr_t)s); }
// 原库 0x006424c0 为 PLT sscanf; 解析自 temp/r34plt/PLT.tsv.
template <typename S, typename F, typename... A> static inline int r53_sscanf(S s, F f, A... a) { return ::sscanf((char const *)(uintptr_t)s, (char const *)(uintptr_t)f, a...); }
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
static int32_t iRam00f7ff38 = 0;
static int32_t iRam00f7ff3c = 0;
static int32_t iRam00f7ff40 = 0;
static int32_t iRam00f7ff44 = 0;
static int32_t iRam00f7ff48 = 0;
static int32_t iRam00f7ff4c = 0;
static int32_t iRam00f7ff50 = 0;
static int32_t iRam00f7ff54 = 0;
static int32_t iRam00f7ff58 = 0;
static int32_t iRam00f7ff5c = 0;
static int32_t iRam00f7ff60 = 0;
static int32_t iRam00f7ff64 = 0;
static int32_t iRam00f7ff68 = 0;
static int32_t iRam00f7ff6c = 0;
static int32_t iRam00f7ff70 = 0;
static int32_t iRam00f7ff74 = 0;
static int32_t iRam00f7ff78 = 0;
static int32_t iRam00f7ff7c = 0;
static int32_t iRam00f7ff80 = 0;
static int32_t iRam00f7ff84 = 0;
static int32_t iRam00f7ff88 = 0;
static int32_t iRam00f7ff8c = 0;
static int32_t iRam00f7ff90 = 0;
static int32_t iRam00f7ff94 = 0;
static int32_t iRam00f7ff98 = 0;
static int32_t iRam00f7ff9c = 0;
static int32_t iRam00f7ffa0 = 0;
static int32_t iRam00f7ffa4 = 0;
static int32_t iRam00f7ffa8 = 0;
static int32_t iRam00f7ffac = 0;
static int32_t iRam00f7ffb0 = 0;
static int32_t iRam00f7ffb4 = 0;
static int32_t iRam00f7ffb8 = 0;
static int32_t iRam00f801ec = 0;
static int32_t iRam00f801f0 = 0;
static int32_t iRam00f801f4 = 0;
static int32_t iRam00f801f8 = 0;
static int32_t iRam00f801fc = 0;
static int32_t iRam00f80200 = 0;
static int32_t iRam00f80204 = 0;
static int32_t iRam00f80208 = 0;
static int32_t iRam00f8020c = 0;
static int32_t iRam00f80210 = 0;
static int32_t iRam00f80214 = 0;
static int32_t iRam00f80218 = 0;
static int32_t iRam00f8021c = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToBool(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToBool((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToFloat(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; float f=o->attribToFloat((char const*)(uintptr_t)p1); int32_t bits; __builtin_memcpy(&bits,&f,4); return (intptr_t)bits; }
static inline intptr_t uiadp_XMLNode_attribToInt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToInt((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_cxa_end_catch(...) { __cxxabiv1::__cxa_end_catch(); return 0; }
static inline intptr_t uiadp_f_00f7fb70(...) { va_list ap; va_start(ap,0); uint32_t rep=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::release_rep_base(rep); return 0; }
static inline intptr_t uiadp_f_018702cc(...) { ::abort(); return 0; }
static inline intptr_t uiadp_str_assign(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0&&s!=0) gnustl_abi::assign_share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); return 0; }
static inline intptr_t uiadp_str_find_sub(...) { va_list ap; va_start(ap,0); uintptr_t sp=(uintptr_t)va_arg(ap,uintptr_t); const char* needle=(const char*)(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t p=sp?*(uint32_t*)(uintptr_t)sp:0u; uint32_t len=gnustl_abi::length(p); if(needle==0)needle=""; if(pos>len)return -1; if(n==0)return (intptr_t)pos; if(n>len-pos)return -1; const char* d=gnustl_abi::data(p); for(uint32_t i=pos;i+n<=len;++i){ if(__builtin_memcmp(d+i,needle,n)==0)return (intptr_t)i; } return -1; }

static inline intptr_t uiadp_str_substr(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t sp=s?*(uint32_t*)(uintptr_t)s:0u; uint32_t len=gnustl_abi::length(sp); if(pos>len)pos=len; if(n==0xffffffffu||n>len-pos)n=len-pos; uint32_t q=gnustl_abi::create_rep(n); if(n)__builtin_memcpy((void*)(uintptr_t)q,gnustl_abi::data(sp)+pos,n); if(d!=0)*(uint32_t*)(uintptr_t)d=q; return 0; }

// ---- XMLFontStringParser @ 00f7fb90
XMLFontStringParser::XMLFontStringParser()
{
  ((void)0);
  return;
}

// ---- ~XMLFontStringParser @ 00f7fbac
XMLFontStringParser::~XMLFontStringParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f7fbc8
undefined4 XMLFontStringParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  uint32_t auStack_3c [2];
  uint8_t auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  iVar6 = (uintptr_t)iRam00f7ff38;
  auStack_3c[0] = __b_v2;
  reinterpret_cast<XMLLayoutFrameParser *>(this)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(uintptr_t)(__b_v2)), 0);
  iVar4 = iRam00f7ff3c;
  (*(uint32_t *)((char *)this + 0x8)) = __b_p1;
  uVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar4 + 0xf7fbf6);
  uVar3 = r53_strlen(uVar2);
  stub_func_0x0187157c((*(int32_t *)((char *)this + 0x8)) + 0xbc,uVar2,uVar3);
  puVar9 = *(uint32_t **)(iVar6 + iRam00f7ff40);
  iVar4 = reinterpret_cast<FrameManager *>(*puVar9)->getUIFontByName((char const *)(uintptr_t)(uVar2));
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0x8));
    uVar2 = reinterpret_cast<FrameManager *>(*puVar9)->getUIFontIndexByName((char const *)(uintptr_t)(uVar2));
    *(uint32_t *)(iVar4 + 0xa4) = uVar2;
    *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xa8) = *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xa4);
  }
  iVar8 = (uintptr_t)iRam00f7ff44;
  *(uint16_t *)((*(int32_t *)((char *)this + 0x8)) + 0xcc) = 0;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f7ff48);
    if (iVar4 == 0) {
      *(uint16_t *)((*(int32_t *)((char *)this + 0x8)) + 0xcc) = 1;
    }
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, (uintptr_t)iRam00f7ff4c);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f7ff50);
    if (iVar4 == 0) {
      *(uint16_t *)((*(int32_t *)((char *)this + 0x8)) + 0xcc) = 2;
    }
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, (uintptr_t)iRam00f7ff54);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f7ff58);
    if (iVar4 == 0) {
      *(uint16_t *)((*(int32_t *)((char *)this + 0x8)) + 0xcc) = 3;
    }
  }
  iVar8 = (uintptr_t)iRam00f7ff5c;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0x8));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_3c, iVar8);
    *(uint8_t *)(iVar4 + 0xdc) = uVar1;
  }
  iVar8 = (uintptr_t)iRam00f7ff60;
  *(uint8_t *)((*(int32_t *)((char *)this + 0x8)) + 0xe0) = 0;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0x8));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_3c, iVar8);
    *(uint8_t *)(iVar4 + 0xe0) = uVar1;
  }
  iVar8 = (uintptr_t)iRam00f7ff64;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0x8));
    uVar2 = uiadp_XMLNode_attribToFloat(auStack_3c, iVar8);
    *(uint32_t *)(iVar4 + 0xd8) = uVar2;
  }
  iVar8 = (uintptr_t)iRam00f7ff68;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0x8));
    uVar2 = uiadp_XMLNode_attribToFloat(auStack_3c, iVar8);
    *(uint32_t *)(iVar4 + 0x108) = uVar2;
  }
  iVar8 = (uintptr_t)iRam00f7ff6c;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0x8));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_3c, iVar8);
    *(uint8_t *)(iVar4 + 0x91) = uVar1;
  }
  iVar8 = (uintptr_t)iRam00f7ff70;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
    stub_func_0x018722e4(&iStack_30,uVar2,aiStack_2c);
    stub_func_0x01871e84((*(int32_t *)((char *)this + 0x8)) + 0xb8,&iStack_30);
    iVar4 = uiadp_str_find_sub(&iStack_30,(uintptr_t)iRam00f7ff74,0,1);
    if (iVar4 == -1) {
      reinterpret_cast<FontString *>((*(uint32_t *)((char *)this + 0x8)))->SetText((char const *)(uintptr_t)(iStack_30));
      iVar4 = *(int *)(iVar6 + iRam00f8020c);
    }
    else {
      if (*(uint *)(iStack_30 + -0xc) < iVar4 + 1U) {
        uiadp_f_018702cc((uintptr_t)iRam00f80210,(uintptr_t)iRam00f80214);
        goto LAB_00f801ca;
      }
      uiadp_str_substr(aiStack_2c,&iStack_30,0,0xffffffffu);
      r53_atoi(aiStack_2c[0]);
      uVar3 = (*(uint32_t *)((char *)this + 0x8));
      uVar2 = (*(ui01_Fn)**(uint32_t **)(iVar6 + iRam00f7ff78))();
      reinterpret_cast<FontString *>(uVar3)->SetText((char const *)(uintptr_t)(uVar2));
      iVar4 = *(int *)(iVar6 + iRam00f7ff7c);
      iVar8 = aiStack_2c[0] + -0xc;
      if ((iVar8 != iVar4) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
        stub_func_0x01871148(iVar8,auStack_34);
      }
    }
    iVar8 = iStack_30 + -0xc;
    if ((iVar8 != iVar4) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar8,aiStack_2c);
    }
  }
  iVar8 = (uintptr_t)iRam00f7ff80;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_3c, iVar8);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar8);
    stub_func_0x018722e4(&iStack_30,uVar2,aiStack_2c);
    iVar4 = uiadp_str_find_sub(&iStack_30,(uintptr_t)iRam00f7ff84,0,1);
    if (iVar4 == -1) {
      iVar4 = *(int *)(iVar6 + iRam00f8020c);
    }
    else {
      if (*(uint *)(iStack_30 + -0xc) < iVar4 + 1U) {
LAB_00f801ca:
        uiadp_f_018702cc((uintptr_t)iRam00f80218,(uintptr_t)iRam00f8021c);
        iVar4 = *(int *)(iVar6 + iRam00f8020c);
        if (aiStack_2c[0] + -0xc != iVar4) {
          uiadp_f_00f7fb70(aiStack_2c[0] + -0xc,auStack_34);
        }
        if (iStack_30 + -0xc != iVar4) {
          uiadp_f_00f7fb70(iStack_30 + -0xc,auStack_34);
        }
        do {
          do {
            uiadp_cxa_end_catch();
            iVar4 = *(int *)(iVar6 + iRam00f8020c);
            if (aiStack_2c[0] + -0xc != iVar4) {
              uiadp_f_00f7fb70(aiStack_2c[0] + -0xc,auStack_34);
            }
          } while (iStack_30 + -0xc == iVar4);
          uiadp_f_00f7fb70(iStack_30 + -0xc,aiStack_2c);
        } while( true );
      }
      uiadp_str_substr(aiStack_2c,&iStack_30,0,0xffffffffu);
      uiadp_str_assign(&iStack_30,aiStack_2c);
      iVar4 = *(int *)(iVar6 + iRam00f7ff7c);
      if ((aiStack_2c[0] + -0xc != iVar4) &&
         (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
        stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_34);
      }
    }
    r53_sscanf(iStack_30,(uintptr_t)iRam00f7ff88,(*(int32_t *)((char *)this + 0x8)) + 0xac);
    if ((iStack_30 + -0xc != iVar4) &&
       (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iStack_30 + -0xc,aiStack_2c);
    }
  }
  iVar6 = (uintptr_t)iRam00f7ff8c;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_3c, iVar6);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar6);
    r53_sscanf(uVar2,(uintptr_t)iRam00f80208,(*(int32_t *)((char *)this + 0x8)) + 0xb0);
  }
  iVar6 = (uintptr_t)iRam00f7ff90;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_3c, iVar6);
  if (iVar4 != 0) {
    uVar3 = (*(uint32_t *)((char *)this + 0x8));
    uVar2 = uiadp_XMLNode_attribToFloat(auStack_3c, iVar6);
    reinterpret_cast<FontString *>(uVar3)->SetBlendAlpha(uVar2);
  }
  iVar6 = (uintptr_t)iRam00f7ff94;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar6);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar6);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f7ff98);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 200) = 0;
    }
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, (uintptr_t)iRam00f7ff9c);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f7ffa0);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 200) = 1;
    }
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, (uintptr_t)iRam00f7ffa4);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f7ffa8);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 200) = 2;
    }
  }
  iVar6 = (uintptr_t)iRam00f7ffac;
  iVar4 = uiadp_XMLNode_attribToString(auStack_3c, iVar6);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar6);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f7ffb0);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xc4) = 0;
    }
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, (uintptr_t)iRam00f7ffb4);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f7ffb8);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xc4) = 1;
    }
    uVar2 = uiadp_XMLNode_attribToString(auStack_3c, (uintptr_t)iRam00f801ec);
    iVar4 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f801f0);
    if (iVar4 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xc4) = 2;
    }
  }
  iVar6 = (uintptr_t)iRam00f801f4;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_3c, iVar6);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0x8));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_3c, iVar6);
    *(uint8_t *)(iVar4 + 0xa2) = uVar1;
  }
  aiStack_2c[0] = uiadp_XMLNode_iterateChild(auStack_3c);
  if (aiStack_2c[0] != 0) {
    iVar4 = (uintptr_t)iRam00f801f8;
    iVar8 = (uintptr_t)iRam00f801fc;
    iVar6 = (uintptr_t)iRam00f80200;
    do {
      while( true ) {
        uVar2 = uiadp_XMLNode_getName(aiStack_2c);
        iVar5 = r53_strcasecmp(uVar2,iVar8);
        if (iVar5 == 0) break;
LAB_00f80006:
        aiStack_2c[0] = uiadp_XMLNode_iterateChild_2(auStack_3c, aiStack_2c[0]);
        if (aiStack_2c[0] == 0) {
          return (undefined4)(1);
        }
      }
      iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar4);
      if (iVar5 != 0) {
        iVar5 = (*(int32_t *)((char *)this + 0x8));
        uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar4);
        *(uint8_t *)(iVar5 + 0xae) = uVar1;
      }
      iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar6);
      if (iVar5 != 0) {
        iVar5 = (*(int32_t *)((char *)this + 0x8));
        uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar6);
        *(uint8_t *)(iVar5 + 0xad) = uVar1;
      }
      iVar7 = (uintptr_t)iRam00f80204;
      iVar5 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
      if (iVar5 == 0) goto LAB_00f80006;
      iVar5 = (*(int32_t *)((char *)this + 0x8));
      uVar1 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
      *(uint8_t *)(iVar5 + 0xac) = uVar1;
      aiStack_2c[0] = uiadp_XMLNode_iterateChild_2(auStack_3c, aiStack_2c[0]);
    } while (aiStack_2c[0] != 0);
  }
  return (undefined4)(1);
}

static_assert(sizeof(XMLFontStringParser_layout32) == 12, "sizeof mismatch for XMLFontStringParser");
static_assert(offsetof(XMLFontStringParser_layout32, f0000_vfptr) == 0, "offset mismatch");

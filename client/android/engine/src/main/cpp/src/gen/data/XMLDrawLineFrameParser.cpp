#include "ogre/core/OgreTinyXml.h"
// class: XMLDrawLineFrameParser
#include "gen/data/XMLDrawLineFrameParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/data/XMLLayoutFrameParser.h"
#include "gen/data/XMLManager.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x00642508 为 PLT strcasecmp; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename... R> static inline int r53_strcasecmp(A a, B b, R...) { return ::strcasecmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }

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
static int32_t iRam00f7f474 = 0;
static int32_t iRam00f7f478 = 0;
static int32_t iRam00f7f47c = 0;
static int32_t iRam00f7f480 = 0;
static int32_t iRam00f7f484 = 0;
static int32_t iRam00f7f488 = 0;
static int32_t iRam00f7f48c = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_stub_XMLManager_loadTextureTile_2(...) { return 0; }
static inline intptr_t uiadp_XMLNode_attribToInt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToInt((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }

// ---- XMLDrawLineFrameParser @ 00f7f29c
XMLDrawLineFrameParser::XMLDrawLineFrameParser()
{
  ((void)0);
  return;
}

// ---- ~XMLDrawLineFrameParser @ 00f7f2b8
XMLDrawLineFrameParser::~XMLDrawLineFrameParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f7f2d4
undefined4 XMLDrawLineFrameParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t auStack_4c [2];
  uint8_t auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  auStack_4c[0] = __b_v2;
  reinterpret_cast<XMLLayoutFrameParser *>(this)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(void *)ui01_zero), 0);
  iStack_40 = uiadp_XMLNode_iterateChild(auStack_4c);
  (*(int32_t *)((char *)this + 0x8)) = __b_p1;
  *(uint32_t *)(__b_p1 + 0xa8) = 0;
  *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xac) = 0;
  *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xb0) = 0;
  *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xb4) = 0;
  iVar2 = uiadp_XMLNode_attribToString(auStack_4c, (uintptr_t)iRam00f7f474);
  if (iVar2 != 0) {
    iVar6 = *(int *)((uintptr_t)iRam00f7f478);
    iStack_3c = iVar6 + 0xc;
    iVar2 = (*(int32_t *)((char *)this + 0x8));
    uVar3 = stub_stub_XMLManager_loadTextureTile_2(**(uint32_t **)((uintptr_t)iRam00f7f47c), auStack_4c[0], iVar2 + 0xb0, iVar2 + 0xb4, &uStack_38, &iStack_3c);
    *(uint32_t *)(iVar2 + 0xa4) = uVar3;
    *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xa8) = uStack_38;
    *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xac) = uStack_34;
    *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xb0) = uStack_30;
    *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0xb4) = uStack_2c;
    iVar2 = iStack_3c + -0xc;
    if ((iVar2 != iVar6) && (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_3c + -4)),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
      stub_func_0x01871148(iVar2,auStack_44);
    }
  }
  if (iStack_40 != 0) {
    iVar2 = (uintptr_t)iRam00f7f480;
    iVar7 = (uintptr_t)iRam00f7f484;
    iVar6 = (uintptr_t)iRam00f7f488;
    do {
      while( true ) {
        uVar3 = uiadp_XMLNode_getName(&iStack_40);
        iVar4 = r53_strcasecmp(uVar3,iVar7);
        if (iVar4 != 0) break;
        iVar4 = uiadp_XMLNode_attribToString(&iStack_40, iVar2);
        if (iVar4 != 0) {
          iVar4 = (*(int32_t *)((char *)this + 0x8));
          uVar1 = uiadp_XMLNode_attribToInt(&iStack_40, iVar2);
          *(uint8_t *)(iVar4 + 0xa2) = uVar1;
        }
        iVar4 = uiadp_XMLNode_attribToString(&iStack_40, iVar6);
        if (iVar4 != 0) {
          iVar4 = (*(int32_t *)((char *)this + 0x8));
          uVar1 = uiadp_XMLNode_attribToInt(&iStack_40, iVar6);
          *(uint8_t *)(iVar4 + 0xa1) = uVar1;
        }
        iVar5 = (uintptr_t)iRam00f7f48c;
        iVar4 = uiadp_XMLNode_attribToString(&iStack_40, iVar5);
        if (iVar4 == 0) break;
        iVar4 = (*(int32_t *)((char *)this + 0x8));
        uVar1 = uiadp_XMLNode_attribToInt(&iStack_40, iVar5);
        *(uint8_t *)(iVar4 + 0xa0) = uVar1;
        iStack_40 = uiadp_XMLNode_iterateChild_2(auStack_4c, iStack_40);
        if (iStack_40 == 0) {
          return (undefined4)(1);
        }
      }
      iStack_40 = uiadp_XMLNode_iterateChild_2(auStack_4c, iStack_40);
    } while (iStack_40 != 0);
  }
  return (undefined4)(1);
}

static_assert(sizeof(XMLDrawLineFrameParser_layout32) == 12, "sizeof mismatch for XMLDrawLineFrameParser");
static_assert(offsetof(XMLDrawLineFrameParser_layout32, f0000_vfptr) == 0, "offset mismatch");

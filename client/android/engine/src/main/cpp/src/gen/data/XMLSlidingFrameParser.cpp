#include "ogre/core/OgreTinyXml.h"
// class: XMLSlidingFrameParser
#include "gen/data/XMLSlidingFrameParser.h"
#include <cstdarg>
extern "C" int stub_func_0x0187157c(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/Frame.h"
#include "gen/data/XMLFrameParser.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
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
static int32_t iRam00f82590 = 0;
static int32_t iRam00f82594 = 0;
static int32_t iRam00f82598 = 0;
static int32_t iRam00f8259c = 0;
static int32_t iRam00f825a0 = 0;
static int32_t iRam00f825a4 = 0;
static int32_t iRam00f825a8 = 0;
static int32_t iRam00f825ac = 0;
static int32_t iRam00f825b0 = 0;
static int32_t iRam00f825b4 = 0;
static int32_t iRam00f825b8 = 0;
static int32_t iRam00f825bc = 0;
static int32_t iRam00f825c0 = 0;
static int32_t iRam00f825c4 = 0;
static int32_t iRam00f825c8 = 0;
static int32_t iRam00f825cc = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToBool(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToBool((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToInt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToInt((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }

// ---- XMLSlidingFrameParser @ 00f82300
XMLSlidingFrameParser::XMLSlidingFrameParser()
{
  ((void)0);
  return;
}

// ---- ~XMLSlidingFrameParser @ 00f8231c
XMLSlidingFrameParser::~XMLSlidingFrameParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f82338
undefined4 XMLSlidingFrameParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint32_t auStack_1c [2];

  auStack_1c[0] = __b_v2;
  reinterpret_cast<XMLFrameParser *>(this)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(void *)ui01_zero), 0);
  if ((*(int *)(__b_p1 + 0x1ac) == 0) ||
     (iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, (uintptr_t)iRam00f82590), iVar4 != 0)) {
    iVar4 = (uintptr_t)iRam00f825c8;
    uVar2 = uiadp_XMLNode_attribToString(auStack_1c, iVar4);
    uVar3 = r53_strlen(uVar2);
    stub_func_0x0187157c(__b_p1 + 0x1e0,uVar2,uVar3);
    uVar2 = uiadp_XMLNode_attribToString(auStack_1c, iVar4);
    uVar2 = reinterpret_cast<Frame *>(__b_p1)->GetChildFrame((char const *)(uintptr_t)(uVar2));
    *(uint32_t *)(__b_p1 + 0x1ac) = uVar2;
  }
  if (*(int *)(__b_p1 + 0x1b0) == 0) {
    iVar5 = (uintptr_t)iRam00f825cc;
    iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
    if (iVar4 != 0) {
      uVar2 = uiadp_XMLNode_attribToString(auStack_1c, iVar5);
      uVar2 = reinterpret_cast<Frame *>(__b_p1)->GetChildFrame((char const *)(uintptr_t)(uVar2));
      *(uint32_t *)(__b_p1 + 0x1b0) = uVar2;
    }
  }
  iVar5 = (uintptr_t)iRam00f82594;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar1 = uiadp_XMLNode_attribToBool(auStack_1c, iVar5);
    *(uint8_t *)(__b_p1 + 0x178) = uVar1;
  }
  iVar5 = (uintptr_t)iRam00f82598;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar1 = uiadp_XMLNode_attribToBool(auStack_1c, iVar5);
    *(uint8_t *)(__b_p1 + 0x179) = uVar1;
  }
  iVar5 = (uintptr_t)iRam00f8259c;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToInt(auStack_1c, iVar5);
    *(uint32_t *)(__b_p1 + 0x17c) = uVar2;
  }
  iVar5 = (uintptr_t)iRam00f825a0;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToInt(auStack_1c, iVar5);
    *(uint32_t *)(__b_p1 + 0x180) = uVar2;
  }
  iVar5 = (uintptr_t)iRam00f825a4;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToInt(auStack_1c, iVar5);
    *(uint32_t *)(__b_p1 + 0x1bc) = uVar2;
  }
  iVar5 = (uintptr_t)iRam00f825a8;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToInt(auStack_1c, iVar5);
    *(uint32_t *)(__b_p1 + 0x1c0) = uVar2;
  }
  iVar5 = (uintptr_t)iRam00f825ac;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToInt(auStack_1c, iVar5);
    *(uint32_t *)(__b_p1 + 0x1c4) = uVar2;
  }
  iVar5 = (uintptr_t)iRam00f825b0;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToInt(auStack_1c, iVar5);
    *(uint32_t *)(__b_p1 + 0x1c8) = uVar2;
  }
  iVar5 = (uintptr_t)iRam00f825b4;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar1 = uiadp_XMLNode_attribToBool(auStack_1c, iVar5);
    *(uint8_t *)(__b_p1 + 0x1cc) = uVar1;
  }
  iVar5 = (uintptr_t)iRam00f825b8;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar1 = uiadp_XMLNode_attribToBool(auStack_1c, iVar5);
    *(uint8_t *)(__b_p1 + 0x17b) = uVar1;
  }
  iVar5 = (uintptr_t)iRam00f825bc;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(auStack_1c, iVar5);
    uVar3 = r53_strlen(uVar2);
    stub_func_0x0187157c(__b_p1 + 0x1dc,uVar2,uVar3);
  }
  iVar5 = (uintptr_t)iRam00f825c0;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar2 = uiadp_XMLNode_attribToInt(auStack_1c, iVar5);
    *(uint32_t *)(__b_p1 + 0x1d8) = uVar2;
  }
  iVar5 = (uintptr_t)iRam00f825c4;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_1c, iVar5);
  if (iVar4 != 0) {
    uVar1 = uiadp_XMLNode_attribToBool(auStack_1c, iVar5);
    *(uint8_t *)(__b_p1 + 0x1e5) = uVar1;
  }
  return (undefined4)(1);
}

static_assert(sizeof(XMLSlidingFrameParser_layout32) == 12, "sizeof mismatch for XMLSlidingFrameParser");
static_assert(offsetof(XMLSlidingFrameParser_layout32, f0000_vfptr) == 0, "offset mismatch");

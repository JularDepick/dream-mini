#include "ogre/core/OgreTinyXml.h"
// class: XMLProgressBarParser
#include "gen/data/XMLProgressBarParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x01871e84(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/Frame.h"
#include "gen/game/ProgressBar.h"
#include "gen/data/XMLFrameParser.h"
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
static int32_t iRam00f8149c = 0;
static int32_t iRam00f814a0 = 0;
static int32_t iRam00f814a4 = 0;
static int32_t iRam00f814a8 = 0;
static int32_t iRam00f814ac = 0;
static int32_t iRam00f814b0 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToFloat(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; float f=o->attribToFloat((char const*)(uintptr_t)p1); int32_t bits; __builtin_memcpy(&bits,&f,4); return (intptr_t)bits; }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }

// ---- XMLProgressBarParser @ 00f81344
XMLProgressBarParser::XMLProgressBarParser()
{
  ((void)0);
  return;
}

// ---- ~XMLProgressBarParser @ 00f81360
XMLProgressBarParser::~XMLProgressBarParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f8137c
undefined4 XMLProgressBarParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uStack_24;
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  iVar3 = (uintptr_t)iRam00f8149c;
  uStack_24 = __b_v2;
  reinterpret_cast<XMLFrameParser *>(this)->LoadUIObjectParam(0, (*(Ogre::XMLNode *)(void *)ui01_zero), 0);
  (*(uint32_t *)((char *)this + 0xc)) = __b_p1;
  iVar1 = uiadp_XMLNode_attribToString(&uStack_24, iVar3);
  if (iVar1 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(&uStack_24, iVar3);
    iVar1 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f814a0);
    if (iVar1 == 0) {
      *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x16c) = 1;
    }
    else {
      uVar2 = uiadp_XMLNode_attribToString(&uStack_24, iVar3);
      iVar1 = r53_strcasecmp(uVar2,(uintptr_t)iRam00f814ac);
      if (iVar1 == 0) {
        *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x16c) = 2;
      }
    }
  }
  iVar3 = (uintptr_t)iRam00f814a4;
  iVar1 = uiadp_XMLNode_attribToString(&uStack_24, iVar3);
  if (iVar1 != 0) {
    uVar4 = (*(uint32_t *)((char *)this + 0xc));
    uVar2 = uiadp_XMLNode_attribToFloat(&uStack_24, iVar3);
    reinterpret_cast<ProgressBar *>(uVar4)->SetValue(uVar2);
  }
  iVar3 = (uintptr_t)iRam00f814a8;
  iVar1 = uiadp_XMLNode_hasAttrib(&uStack_24, iVar3);
  if (iVar1 != 0) {
    uVar2 = uiadp_XMLNode_attribToString(&uStack_24, iVar3);
    stub_func_0x018722e4(aiStack_1c,uVar2,auStack_20);
    stub_func_0x01871e84((*(int32_t *)((char *)this + 0xc)) + 0x180,aiStack_1c);
    iVar1 = (*(int32_t *)((char *)this + 0xc));
    uVar2 = reinterpret_cast<Frame *>(iVar1)->findDrawRegion((char const *)(uintptr_t)(aiStack_1c[0]));
    *(uint32_t *)(iVar1 + 0x164) = uVar2;
    if ((aiStack_1c[0] + -0xc != *(int *)((uintptr_t)iRam00f814b0)) &&
       (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_1c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
    }
  }
  return (undefined4)(1);
}

static_assert(sizeof(XMLProgressBarParser_layout32) == 16, "sizeof mismatch for XMLProgressBarParser");
static_assert(offsetof(XMLProgressBarParser_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(XMLProgressBarParser_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(XMLProgressBarParser_layout32, _pad_000c) == 12, "offset mismatch");

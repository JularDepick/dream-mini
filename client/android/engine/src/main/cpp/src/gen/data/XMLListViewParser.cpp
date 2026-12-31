#include "ogre/core/OgreTinyXml.h"
// class: XMLListViewParser
#include "gen/data/XMLListViewParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871e84(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/data/XMLSlidingFrameParser.h"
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
static int32_t iRam00f80e70 = 0;
static int32_t iRam00f80e74 = 0;
static int32_t iRam00f80e78 = 0;
static int32_t iRam00f80e7c = 0;
static int32_t iRam00f80e80 = 0;
static int32_t iRam00f80e84 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }

// ---- XMLListViewParser @ 00f80cb8
XMLListViewParser::XMLListViewParser()
{
  ((void)0);
  return;
}

// ---- ~XMLListViewParser @ 00f80cd4
XMLListViewParser::~XMLListViewParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f80cf0
undefined4 XMLListViewParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  uint32_t uStack_34;
  uint8_t auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  uStack_34 = __b_v2;
  reinterpret_cast<XMLSlidingFrameParser *>(this)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(void *)ui01_zero), 0);
  (*(int32_t *)((char *)this + 0xc)) = __b_p1;
  stub_func_0x018722e4(&iStack_2c,*(uint32_t *)(__b_p1 + 0x10),&iStack_24);
  iVar6 = (uintptr_t)iRam00f80e70;
  iVar1 = uiadp_XMLNode_hasAttrib(&uStack_34, (uintptr_t)iRam00f80e74);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar6 + iRam00f80e78);
  }
  else {
    iVar1 = (*(int32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToString(&uStack_34, (uintptr_t)iRam00f80e84);
    stub_func_0x018722e4(&iStack_24,uVar3,auStack_30);
    stub_func_0x01871e84(iVar1 + 0x270,&iStack_24);
    iVar1 = *(int *)(iVar6 + iRam00f80e78);
    iVar6 = iStack_24 + -0xc;
    if ((iVar6 != iVar1) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iVar6,&iStack_28);
    }
  }
  iStack_28 = uiadp_XMLNode_iterateChild(&uStack_34);
  if (iStack_28 != 0) {
    iVar6 = (uintptr_t)iRam00f80e7c;
    do {
      while( true ) {
        iStack_24 = iVar1 + 0xc;
        iVar2 = uiadp_XMLNode_attribToString(&iStack_28, iVar6);
        if (iVar2 != 0) {
          uVar3 = uiadp_XMLNode_attribToString(&iStack_28, (uintptr_t)iRam00f80e80);
          uVar4 = r53_strlen(uVar3);
          stub_func_0x0187157c(&iStack_24,uVar3,uVar4);
        }
        iStack_28 = uiadp_XMLNode_iterateChild_2(&uStack_34, iStack_28);
        iVar2 = iStack_24 + -0xc;
        if ((iVar2 == iVar1) || (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar5))
        break;
        stub_func_0x01871148(iVar2,auStack_30);
        if (iStack_28 == 0) goto LAB_00f80db0;
      }
    } while (iStack_28 != 0);
  }
LAB_00f80db0:
  if ((iStack_2c + -0xc != iVar1) && (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_2c + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)
     ) {
    stub_func_0x01871148(iStack_2c + -0xc,&iStack_24);
  }
  return (undefined4)(1);
}

static_assert(sizeof(XMLListViewParser_layout32) == 16, "sizeof mismatch for XMLListViewParser");
static_assert(offsetof(XMLListViewParser_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(XMLListViewParser_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(XMLListViewParser_layout32, _pad_000c) == 12, "offset mismatch");

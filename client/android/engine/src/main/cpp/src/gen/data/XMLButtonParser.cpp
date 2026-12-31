#include "ogre/core/OgreTinyXml.h"
// class: XMLButtonParser
#include "gen/data/XMLButtonParser.h"
#include <cstdarg>
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/data/XMLFrameParser.h"
#include "gen/data/XMLManager.h"
#include "gen/data/XMLTextureParser.h"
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
static int32_t iRam00f7e734 = 0;
static int32_t iRam00f7e738 = 0;
static int32_t iRam00f7e73c = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }

// ---- XMLButtonParser @ 00f7e690
XMLButtonParser::XMLButtonParser()
{
  ((void)0);
  return;
}

// ---- ~XMLButtonParser @ 00f7e6ac
XMLButtonParser::~XMLButtonParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f7e740
undefined4 XMLButtonParser::LoadUIObjectParam(UIObject*, Ogre::XMLNode, bool)
{
  return (undefined4)0;
}

// ---- ParserTextureRegion @ 00f7e6c8
int XMLButtonParser::ParserTextureRegion(Texture* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  int iVar1;
  uint32_t uVar2;
  uint32_t auStack_2c [2];
  uint8_t auStack_24 [16];

  auStack_2c[0] = __b_v2;
  (::new ((void *)(auStack_24)) XMLTextureParser());
  if ((__b_p1 == 0) ||
     (iVar1 = uiadp_XMLNode_hasAttrib(auStack_2c, (uintptr_t)iRam00f7e734), iVar1 != 0)) {
    uVar2 = uiadp_XMLNode_attribToString(auStack_2c, (uintptr_t)iRam00f7e738);
    __b_p1 = (uintptr_t) reinterpret_cast<XMLManager *>((uintptr_t)iRam00f7e73c)->CreateUIObjectFromXML((char const *)(uintptr_t)(uVar2), (char const *)(uintptr_t)(auStack_2c[0]), (*(Ogre::XMLNode *)(void *)ui01_zero));
    if (__b_p1 != 0) goto LAB_00f7e708;
  }
  else {
LAB_00f7e708:
    iVar1 = reinterpret_cast<XMLTextureParser *>(auStack_24)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(uintptr_t)(auStack_2c[0])), b3);
    if (iVar1 != 0) goto LAB_00f7e718;
  }
  __b_p1 = (uintptr_t) 0;
LAB_00f7e718:
  (::new ((void *)(auStack_24)) XMLTextureParser());
  return (int)(__b_p1);
}

static_assert(sizeof(XMLButtonParser_layout32) == 16, "sizeof mismatch for XMLButtonParser");
static_assert(offsetof(XMLButtonParser_layout32, f0000_vfptr) == 0, "offset mismatch");

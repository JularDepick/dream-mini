#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
// class: XMLScrollFrameParser
#include "gen/data/XMLScrollFrameParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/Frame.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutDim.h"
#include "gen/game/UIObject.h"
#include "gen/data/XMLFontStringParser.h"
#include "gen/data/XMLFrameParser.h"
#include "gen/data/XMLUIObjectParser.h"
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
static int32_t iRam00f81ec4 = 0;
static int32_t iRam00f81ec8 = 0;
static int32_t iRam00f81ecc = 0;
static int32_t iRam00f81ed0 = 0;
static int32_t iRam00f81ed4 = 0;
static int32_t iRam00f81ed8 = 0;
static int32_t iRam00f81edc = 0;
static int32_t iRam00f81ee0 = 0;
static int32_t iRam00f81ee4 = 0;
static int32_t iRam00f81ee8 = 0;
static int32_t iRam00f81eec = 0;
static int32_t iRam00f81ef0 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }

static inline intptr_t uiadp_operator_FixedString_assign(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); char const* src=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)*(uint32_t*)(uintptr_t)dst); *(uint32_t*)(uintptr_t)dst=(uint32_t)(uintptr_t)Ogre::FixedString::insert(src,-1); return 0; }

// ---- XMLScrollFrameParser @ 00f81b30
XMLScrollFrameParser::XMLScrollFrameParser()
{
  ((void)0);
  return;
}

// ---- ~XMLScrollFrameParser @ 00f81b4c
XMLScrollFrameParser::~XMLScrollFrameParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f81b68
undefined4 XMLScrollFrameParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint32_t uVar1;
  uint32_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t auStack_44 [3];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar4 = (uintptr_t)iRam00f81ec4;
  auStack_44[0] = __b_v2;
  reinterpret_cast<XMLFrameParser *>(this)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(uintptr_t)(__b_v2)), 0);
  (*(int32_t *)((char *)this + 0xc)) = __b_p1;
  stub_func_0x018722e4(&iStack_38,*(uint32_t *)(__b_p1 + 0x10),aiStack_2c);
  iVar5 = (*(int32_t *)((char *)this + 0xc));
  iVar6 = *(int *)(iVar5 + 0x168);
  if (iVar6 == 0) {
    uVar7 = **(uint32_t **)(iVar4 + iRam00f81ee4);
    stub_func_0x01871e10(aiStack_2c,&iStack_38,iVar4,*(uint32_t *)(iVar4 + iRam00f81ec8));
    stub_func_0x01871b44(aiStack_2c,(uintptr_t)iRam00f81ee8,10);
    uVar7 = reinterpret_cast<FrameManager *>(uVar7)->CreateObject((char const *)(uintptr_t)((uintptr_t)iRam00f81eec), (char const *)(uintptr_t)(aiStack_2c[0]), 0);
    *(uint32_t *)(iVar5 + 0x168) = uVar7;
    iVar4 = *(int *)(iVar4 + iRam00f81ec8);
    iVar5 = aiStack_2c[0] + -0xc;
    if ((iVar5 != iVar4) && (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
      stub_func_0x01871148(iVar5,&iStack_30);
    }
    uiadp_operator_FixedString_assign(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168) + 0x68,iStack_38);
    reinterpret_cast<UIObject *>(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x168))->SetName((char const *)(uintptr_t)((uintptr_t)iRam00f81ef0));
    iVar5 = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168);
    *(uint8_t *)(iVar5 + 0xac) = 200;
    *(uint8_t *)(iVar5 + 0xad) = 200;
    *(uint8_t *)(iVar5 + 0xae) = 200;
    *(uint8_t *)(iVar5 + 0xaf) = 0xff;
  }
  else {
    stub_func_0x01871e10(&iStack_34,&iStack_38,iVar4,*(uint32_t *)(iVar4 + iRam00f81ec8));
    stub_func_0x01871b44(&iStack_34,(uintptr_t)iRam00f81ecc,10);
    reinterpret_cast<UIObject *>(iVar6)->SetName((char const *)(uintptr_t)(iStack_34));
    iVar4 = *(int *)(iVar4 + iRam00f81ec8);
    if ((iStack_34 + -0xc != iVar4) &&
       (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
      stub_func_0x01871148(iStack_34 + -0xc,aiStack_2c);
    }
    uiadp_operator_FixedString_assign(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168) + 0x68,(uintptr_t)iRam00f81ed0);
  }
  iVar5 = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168);
  *(uint8_t *)(iVar5 + 0x58) = *(uint8_t *)(__b_p1 + 0x58);
  *(uint8_t *)(iVar5 + 0x59) = *(uint8_t *)(__b_p1 + 0x59);
  *(uint8_t *)(iVar5 + 0x5a) = *(uint8_t *)(__b_p1 + 0x5a);
  *(uint32_t *)(iVar5 + 0x5c) = *(uint32_t *)(__b_p1 + 0x5c);
  *(uint32_t *)(iVar5 + 0x60) = *(uint32_t *)(__b_p1 + 0x60);
  iVar5 = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168);
  *(uint16_t *)(iVar5 + 0x66) = 0;
  *(uint16_t *)(iVar5 + 100) = 0;
  reinterpret_cast<LayoutDim *>(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168) + 0x6c)->SetAbsDim(0, 0);
  *(uint32_t *)(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168) + 0x1c) =
       *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1c);
  iStack_30 = uiadp_XMLNode_iterateChild(auStack_44);
  if (iStack_30 != 0) {
    iVar5 = (uintptr_t)iRam00f81ed4;
LAB_00f81c72:
    do {
      aiStack_2c[0] = iVar4 + 0xc;
      iVar6 = uiadp_XMLNode_attribToString(&iStack_30, iVar5);
      if (iVar6 != 0) {
        uVar7 = uiadp_XMLNode_attribToString(&iStack_30, (uintptr_t)iRam00f81ed8);
        uVar1 = r53_strlen(uVar7);
        stub_func_0x0187157c(aiStack_2c,uVar7,uVar1);
      }
      uVar7 = uiadp_XMLNode_getName(&iStack_30);
      iVar6 = r53_strcasecmp(uVar7,(uintptr_t)iRam00f81edc);
      if (iVar6 == 0) {
        puVar2 = (uint32_t *)(uintptr_t)::operator new(0xc);
        ((void)0);
        iVar6 = (**(ui01_Fn *)*puVar2)
                          (puVar2,*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x168),iStack_30,b3
                          );
        if (iVar6 != 0) {
          reinterpret_cast<Frame *>((*(uint32_t *)((char *)this + 0xc)))->AddFontString((*(DRAWLAYER_T *)(uintptr_t)(2)), (FontString *)(uintptr_t)(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x168)));
          (::new ((void *)(puVar2)) XMLUIObjectParser());
          ::operator delete((void *)puVar2);
          goto LAB_00f81cf0;
        }
LAB_00f81d5c:
        iVar5 = aiStack_2c[0] + -0xc;
        if ((iVar5 != iVar4) && (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar6 < 1))
        {
          stub_func_0x01871148(iVar5,&iStack_34);
        }
        uVar7 = 0;
        goto joined_r0x00f81d70;
      }
LAB_00f81cf0:
      uVar7 = uiadp_XMLNode_getName(&iStack_30);
      iVar6 = r53_strcasecmp(uVar7,(uintptr_t)iRam00f81ee0);
      if ((iVar6 == 0) &&
         (iVar6 = reinterpret_cast<XMLFrameParser *>(this)->FrameParserRecursive((Frame *)(uintptr_t)((*(uint32_t *)((char *)this + 0xc))), (*(Ogre::XMLNode *)(uintptr_t)(iStack_30))), iVar6 == 0))
      goto LAB_00f81d5c;
      iStack_30 = uiadp_XMLNode_iterateChild_2(auStack_44, iStack_30);
      iVar6 = aiStack_2c[0] + -0xc;
      if ((iVar6 != iVar4) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
        stub_func_0x01871148(iVar6,&iStack_34);
        if (iStack_30 == 0) break;
        goto LAB_00f81c72;
      }
    } while (iStack_30 != 0);
  }
  uVar7 = 1;
joined_r0x00f81d70:
  if ((iStack_38 + -0xc != iVar4) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_38 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)
     ) {
    stub_func_0x01871148(iStack_38 + -0xc,aiStack_2c);
  }
  return (undefined4)(uVar7);
}

static_assert(sizeof(XMLScrollFrameParser_layout32) == 16, "sizeof mismatch for XMLScrollFrameParser");
static_assert(offsetof(XMLScrollFrameParser_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(XMLScrollFrameParser_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(XMLScrollFrameParser_layout32, _pad_000c) == 12, "offset mismatch");

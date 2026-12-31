#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
// class: XMLSliderParser
#include "gen/data/XMLSliderParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/Frame.h"
#include "gen/game/FrameManager.h"
#include "gen/game/Slider.h"
#include "gen/game/UIObject.h"
#include "gen/data/XMLFrameParser.h"
#include "gen/data/XMLTextureParser.h"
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
static int32_t iRam00f82288 = 0;
static int32_t iRam00f8228c = 0;
static int32_t iRam00f82290 = 0;
static int32_t iRam00f82294 = 0;
static int32_t iRam00f82298 = 0;
static int32_t iRam00f8229c = 0;
static int32_t iRam00f822a0 = 0;
static int32_t iRam00f822a4 = 0;
static int32_t iRam00f822a8 = 0;
static int32_t iRam00f822ac = 0;
static int32_t iRam00f822b0 = 0;
static int32_t iRam00f822b4 = 0;
static int32_t iRam00f822b8 = 0;
static int32_t iRam00f822bc = 0;
static int32_t iRam00f822c0 = 0;
static int32_t iRam00f822c4 = 0;
static int32_t iRam00f822c8 = 0;
static int32_t iRam00f822cc = 0;
static int32_t iRam00f822d0 = 0;
static int32_t iRam00f822d4 = 0;
static int32_t iRam00f822d8 = 0;
static int32_t iRam00f822dc = 0;
static int32_t iRam00f822e0 = 0;
static int32_t iRam00f822e4 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_XMLNode_attribToBool(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToBool((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToFloat(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; float f=o->attribToFloat((char const*)(uintptr_t)p1); int32_t bits; __builtin_memcpy(&bits,&f,4); return (intptr_t)bits; }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }

static inline intptr_t uiadp_operator_FixedString_assign(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); char const* src=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)*(uint32_t*)(uintptr_t)dst); *(uint32_t*)(uintptr_t)dst=(uint32_t)(uintptr_t)Ogre::FixedString::insert(src,-1); return 0; }

// ---- XMLSliderParser @ 00f81ef8
XMLSliderParser::XMLSliderParser()
{
  ((void)0);
  return;
}

// ---- ~XMLSliderParser @ 00f81f14
XMLSliderParser::~XMLSliderParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f81f30
undefined4 XMLSliderParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *puVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t auStack_3c [2];
  uint8_t auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  auStack_3c[0] = __b_v2;
  reinterpret_cast<XMLFrameParser *>(this)->LoadUIObjectParam(0, (*(Ogre::XMLNode *)(void *)ui01_zero), 0);
  (*(uint32_t *)((char *)this + 0xc)) = __b_p1;
  iVar7 = (uintptr_t)iRam00f82288;
  iVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
  if (iVar2 != 0) {
    uVar3 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
    iVar2 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f8228c);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
      iVar2 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f822c8);
      if (iVar2 != 0) goto LAB_00f81f84;
      uVar3 = 2;
    }
    *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x180) = uVar3;
  }
LAB_00f81f84:
  iVar7 = (uintptr_t)iRam00f82290;
  iVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
  if (iVar2 != 0) {
    uVar3 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
    iVar2 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f82294);
    if (iVar2 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
      iVar2 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f822cc);
      if (iVar2 == 0) {
        uVar3 = 5;
      }
      else {
        uVar3 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
        iVar2 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f822d0);
        if (iVar2 == 0) {
          uVar3 = 6;
        }
        else {
          uVar3 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
          iVar2 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f822e4);
          if (iVar2 != 0) goto LAB_00f81fb6;
          uVar3 = 7;
        }
      }
    }
    *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x17c) = uVar3;
  }
LAB_00f81fb6:
  iVar7 = (uintptr_t)iRam00f82298;
  iVar2 = uiadp_XMLNode_hasAttrib(auStack_3c, iVar7);
  if (iVar2 != 0) {
    iVar2 = (*(int32_t *)((char *)this + 0xc));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_3c, iVar7);
    *(uint8_t *)(iVar2 + 0x178) = uVar1;
  }
  iVar7 = (uintptr_t)iRam00f8229c;
  iVar2 = uiadp_XMLNode_hasAttrib(auStack_3c, iVar7);
  if (iVar2 != 0) {
    iVar2 = (*(int32_t *)((char *)this + 0xc));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_3c, iVar7);
    *(uint8_t *)(iVar2 + 0x179) = uVar1;
  }
  iVar7 = (uintptr_t)iRam00f822a0;
  iVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
  if (iVar2 != 0) {
    uVar8 = (*(uint32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToFloat(auStack_3c, iVar7);
    reinterpret_cast<Slider *>(uVar8)->SetMinValue(uVar3);
  }
  iVar7 = (uintptr_t)iRam00f822a4;
  iVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
  if (iVar2 != 0) {
    uVar8 = (*(uint32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToFloat(auStack_3c, iVar7);
    reinterpret_cast<Slider *>(uVar8)->SetMaxValue(uVar3);
  }
  iVar7 = (uintptr_t)iRam00f822a8;
  iVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
  if (iVar2 != 0) {
    uVar8 = (*(uint32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToFloat(auStack_3c, iVar7);
    reinterpret_cast<Slider *>(uVar8)->SetValueStep(uVar3);
  }
  iVar7 = (uintptr_t)iRam00f822ac;
  iVar2 = uiadp_XMLNode_attribToString(auStack_3c, iVar7);
  if (iVar2 != 0) {
    uVar8 = (*(uint32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToFloat(auStack_3c, iVar7);
    reinterpret_cast<Slider *>(uVar8)->SetValue(uVar3);
  }
  iVar7 = (*(int32_t *)((char *)this + 0xc));
  iVar2 = *(int *)(iVar7 + 0x164);
  if (iVar2 == 0) {
    uVar3 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f822d4))->CreateObject((char const *)(uintptr_t)((uintptr_t)iRam00f822d8), (char const *)(uintptr_t)((uintptr_t)iRam00f822dc), 0);
    *(uint32_t *)(iVar7 + 0x164) = uVar3;
    uiadp_operator_FixedString_assign(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164) + 0x68,(uintptr_t)iRam00f822e0);
  }
  else {
    reinterpret_cast<UIObject *>(iVar2)->SetName((char const *)(uintptr_t)((uintptr_t)iRam00f822b0));
    uiadp_operator_FixedString_assign(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164) + 0x68,(uintptr_t)iRam00f822b4);
  }
  *(uint32_t *)(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164) + 0x1c) =
       *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1c);
  iStack_30 = uiadp_XMLNode_iterateChild(auStack_3c);
  if (iStack_30 != 0) {
    iVar2 = *(int *)((uintptr_t)iRam00f822b8);
    iVar7 = (uintptr_t)iRam00f822bc;
    do {
      while( true ) {
        aiStack_2c[0] = iVar2 + 0xc;
        iVar4 = uiadp_XMLNode_attribToString(&iStack_30, iVar7);
        if (iVar4 != 0) {
          uVar3 = uiadp_XMLNode_attribToString(&iStack_30, (uintptr_t)iRam00f822c0);
          uVar8 = r53_strlen(uVar3);
          stub_func_0x0187157c(aiStack_2c,uVar3,uVar8);
        }
        uVar3 = uiadp_XMLNode_getName(&iStack_30);
        iVar4 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f822c4);
        if (iVar4 == 0) {
          puVar5 = (uint32_t *)(uintptr_t)::operator new(0xc);
          ((void)0);
          iVar4 = (**(ui01_Fn *)*puVar5)
                            (puVar5,*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x164),iStack_30,
                             b3);
          if (iVar4 == 0) {
            iVar7 = aiStack_2c[0] + -0xc;
            if (iVar7 == iVar2) {
              return 0;
            }
            iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST);
            if (iVar2 < 1) {
              stub_func_0x01871148(iVar7,auStack_34);
              return 0;
            }
            return 0;
          }
          reinterpret_cast<Frame *>((*(uint32_t *)((char *)this + 0xc)))->AddTexture((*(DRAWLAYER_T *)(uintptr_t)(2)), (Texture *)(uintptr_t)(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x164)));
          (::new ((void *)(puVar5)) XMLUIObjectParser());
          ::operator delete((void *)puVar5);
        }
        iStack_30 = uiadp_XMLNode_iterateChild_2(auStack_3c, iStack_30);
        iVar4 = aiStack_2c[0] + -0xc;
        if ((iVar4 == iVar2) || (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar6))
        break;
        stub_func_0x01871148(iVar4,auStack_34);
        if (iStack_30 == 0) {
          return (undefined4)(1);
        }
      }
    } while (iStack_30 != 0);
  }
  return (undefined4)(1);
}

static_assert(sizeof(XMLSliderParser_layout32) == 16, "sizeof mismatch for XMLSliderParser");
static_assert(offsetof(XMLSliderParser_layout32, f0000_vfptr) == 0, "offset mismatch");

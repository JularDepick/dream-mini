#include "ogre/core/OgreTinyXml.h"
// class: XMLFrameParser
#include "gen/data/XMLFrameParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/Frame.h"
#include "gen/game/LayoutFrame.h"
#include "gen/data/XMLLayoutFrameParser.h"
#include "gen/data/XMLManager.h"
#include "gen/data/XMLUIObjectParser.h"
#include "gen/data/XMLTextureParser.h"
#include "gen/data/XMLDrawLineFrameParser.h"
#include "gen/data/XMLLineShapeParser.h"
#include "gen/data/XMLFontStringParser.h"
#include "gen/data/XMLModelViewParser.h"
#include "gen/data/XMLCustomViewParser.h"
#include "gen/game/FrameManager.h"
#include "gen/th_abi.h"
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
/* UIObject 的引用计数释放: 原库把 +0x18 的计数减一, 归零时走 vtable+0x10 的销毁槽. */
static inline void ui01_release(UIObject *pObj)
{
  int32_t iVar1;
  if (pObj == (UIObject *)0) {
    return;
  }
  iVar1 = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(pObj) + 0x18);
  *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(pObj) + 0x18) = iVar1 - 1;
  if (iVar1 - 1 == 0) {
    typedef void (*ui01_ReleaseFn)(UIObject *);
    (*reinterpret_cast<ui01_ReleaseFn *>(*reinterpret_cast<uintptr_t *>(pObj) + 0x10))(pObj);
  }
}

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f4ac68 = 0;
static int32_t iRam00f4adf4 = 0;
static int32_t iRam00f4adf8 = 0;
static int32_t iRam00f4adfc = 0;
static int32_t iRam00f4ae00 = 0;
static int32_t iRam00f4ae04 = 0;
static int32_t iRam00f4b460 = 0;
static int32_t iRam00f4b464 = 0;
static int32_t iRam00f4b468 = 0;
static int32_t iRam00f4b46c = 0;
static int32_t iRam00f4b470 = 0;
static int32_t iRam00f4b474 = 0;
static int32_t iRam00f4b478 = 0;
static int32_t iRam00f4b47c = 0;
static int32_t iRam00f4b480 = 0;
static int32_t iRam00f4b484 = 0;
static int32_t iRam00f4b488 = 0;
static int32_t iRam00f4b48c = 0;
static int32_t iRam00f4b490 = 0;
static int32_t iRam00f4b0ac = 0;
static int32_t iRam00f4b0b0 = 0;
static int32_t iRam00f4b0b4 = 0;
static int32_t iRam00f4b0b8 = 0;
static int32_t iRam00f4b0bc = 0;
static int32_t iRam00f4b0c0 = 0;
static int32_t iRam00f4b0c4 = 0;
static int32_t iRam00f4b0c8 = 0;
static int32_t iRam00f4b0cc = 0;
static int32_t iRam00f4b0d0 = 0;
static int32_t iRam00f4b0d4 = 0;
static int32_t iRam00f4b0d8 = 0;
static int32_t iRam00f4b0dc = 0;
static int32_t iRam00f4b0e0 = 0;
static int32_t iRam00f4b0e4 = 0;
static int32_t iRam00f4b0e8 = 0;
static int32_t iRam00f4b0ec = 0;
static int32_t iRam00f4b764 = 0;
static int32_t iRam00f4b768 = 0;
static int32_t iRam00f4b76c = 0;
static int32_t iRam00f4b770 = 0;
static int32_t iRam00f4b774 = 0;
static int32_t iRam00f4b778 = 0;
static int32_t iRam00f4b77c = 0;
static int32_t iRam00f4b780 = 0;
static int32_t iRam00f4b784 = 0;
static int32_t iRam00f4b788 = 0;
static int32_t iRam00f4b78c = 0;
static int32_t iRam00f4b790 = 0;
static int32_t iRam00f4b794 = 0;
static int32_t iRam00f4b798 = 0;
static int32_t iRam00f4b79c = 0;
static int32_t iRam00f4b7a0 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_GetScriptEventName(...) { return 0; }
static inline intptr_t stub_IsUsedForCurPlatform(...) { return 0; }
static inline intptr_t stub_IsUsedForCurLangVer(...) { return 0; }
static inline intptr_t uiadp_XMLNode_attribToBool(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToBool((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToInt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToInt((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_getText(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getText(); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }

// ---- XMLFrameParser @ 00f4aae8
XMLFrameParser::XMLFrameParser()
{
  ((void)0);
  return;
}

// ---- ~XMLFrameParser @ 00f4ab04
XMLFrameParser::~XMLFrameParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f4b4c8
undefined4 XMLFrameParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t uStack_34;
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  uStack_34 = __b_v2;
  reinterpret_cast<XMLLayoutFrameParser *>(this)->LoadUIObjectParam(0, (*(Ogre::XMLNode *)(void *)ui01_zero), 0);
  (*thAt<0x8, uint32_t>(this)) = __b_p1;
  iVar6 = (uintptr_t)iRam00f4b764;
  iVar7 = (uintptr_t)iRam00f4b768;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 != 0) {
    uVar5 = (*thAt<0x8, uint32_t>(this));
    uVar3 = uiadp_XMLNode_attribToInt(&uStack_34, iVar6);
    reinterpret_cast<Frame *>(uVar5)->SetClientID(uVar3);
  }
  iVar6 = (uintptr_t)iRam00f4b76c;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 != 0) {
    iVar2 = (*thAt<0x8, int32_t>(this));
    uVar1 = uiadp_XMLNode_attribToBool(&uStack_34, iVar6);
    *(uint8_t *)(iVar2 + 0xb0) = uVar1;
  }
  iVar6 = (uintptr_t)iRam00f4b770;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 == 0) {
    reinterpret_cast<LayoutFrame *>((*thAt<0x8, uint32_t>(this)))->SetFrameStrata((*(FRAMESTRATA_T *)(void *)ui01_zero));
  }
  else {
    uVar3 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
    reinterpret_cast<XMLLayoutFrameParser *>(this)->FrameStrataParser((char const *)(uintptr_t)(uVar3));
  }
  iVar6 = (uintptr_t)iRam00f4b774;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 != 0) {
    iVar2 = (*thAt<0x8, int32_t>(this));
    uVar3 = uiadp_XMLNode_attribToInt(&uStack_34, iVar6);
    *(uint32_t *)(iVar2 + 0xe4) = uVar3;
    iVar6 = *(int *)((*thAt<0x8, int32_t>(this)) + 0xe4);
    iVar4 = **(int **)(iVar7 + iRam00f4b778);
    iVar2 = *(int *)(iVar4 + 0x1c);
    if (iVar2 < iVar6) {
      iVar2 = iVar6;
    }
    *(int *)(iVar4 + 0x1c) = iVar2;
  }
  iVar6 = (uintptr_t)iRam00f4b77c;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 != 0) {
    iVar2 = (*thAt<0x8, int32_t>(this));
    uVar1 = uiadp_XMLNode_attribToBool(&uStack_34, iVar6);
    *(uint8_t *)(iVar2 + 0xb6) = uVar1;
  }
  iVar6 = (uintptr_t)iRam00f4b780;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 != 0) {
    uVar5 = (*thAt<0x8, uint32_t>(this));
    uVar3 = uiadp_XMLNode_attribToBool(&uStack_34, iVar6);
    reinterpret_cast<Frame *>(uVar5)->SetClipState(uVar3);
  }
  iVar6 = (uintptr_t)iRam00f4b784;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 != 0) {
    uVar5 = (*thAt<0x8, uint32_t>(this));
    uVar3 = uiadp_XMLNode_attribToBool(&uStack_34, iVar6);
    reinterpret_cast<Frame *>(uVar5)->SetClipByParentState(uVar3);
  }
  iVar6 = (uintptr_t)iRam00f4b788;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 != 0) {
    uVar3 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
    stub_func_0x018722e4(aiStack_2c,uVar3,auStack_30);
    reinterpret_cast<Frame *>((*thAt<0x8, uint32_t>(this)))->setModalFrame((char const *)(uintptr_t)(aiStack_2c[0]));
    iVar2 = *(int *)(iVar7 + iRam00f4b78c);
    if ((aiStack_2c[0] + -0xc != iVar2) &&
       (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)
       ) {
      stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
    }
  }
  iVar6 = (uintptr_t)iRam00f4b790;
  iVar2 = uiadp_XMLNode_attribToString(&uStack_34, iVar6);
  if (iVar2 != 0) {
    iVar2 = (*thAt<0x8, int32_t>(this));
    uVar1 = uiadp_XMLNode_attribToBool(&uStack_34, iVar6);
    *(uint8_t *)(iVar2 + 0x91) = uVar1;
  }
  aiStack_2c[0] = uiadp_XMLNode_iterateChild(&uStack_34);
  if (aiStack_2c[0] != 0) {
    iVar2 = (uintptr_t)iRam00f4b794;
    iVar6 = (uintptr_t)iRam00f4b798;
    do {
      uVar3 = uiadp_XMLNode_getName(aiStack_2c);
      iVar7 = r53_strcasecmp(uVar3,iVar2);
      if ((iVar7 == 0) &&
         (iVar7 = this->BackDropParser((Frame *)(uintptr_t)((*thAt<0x8, uint32_t>(this))), (*(Ogre::XMLNode *)(uintptr_t)(aiStack_2c[0]))), iVar7 == 0)) {
        return 0;
      }
      uVar3 = uiadp_XMLNode_getName(aiStack_2c);
      iVar7 = r53_strcasecmp(uVar3,iVar6);
      if (iVar7 == 0) {
        iVar7 = this->LayersParser((*(Ogre::XMLNode *)(uintptr_t)(aiStack_2c[0])), b3);
        if (iVar7 == 0) {
          return 0;
        }
        *(uint8_t *)((*thAt<0x8, int32_t>(this)) + 7) = 1;
      }
      uVar3 = uiadp_XMLNode_getName(aiStack_2c);
      iVar7 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f4b79c);
      if (iVar7 == 0) {
        iVar7 = this->FrameParserRecursive((Frame *)(uintptr_t)((*thAt<0x8, uint32_t>(this))), (*(Ogre::XMLNode *)(uintptr_t)(aiStack_2c[0])));
        if (iVar7 == 0) {
          return 0;
        }
        *(uint8_t *)((*thAt<0x8, int32_t>(this)) + 8) = 1;
      }
      uVar3 = uiadp_XMLNode_getName(aiStack_2c);
      iVar7 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f4b7a0);
      if (iVar7 == 0) {
        iVar7 = this->LoadFrameScript((Frame *)(uintptr_t)((*thAt<0x8, uint32_t>(this))), (*(Ogre::XMLNode *)(uintptr_t)(aiStack_2c[0])));
        if (iVar7 == 0) {
          return 0;
        }
        *(uint8_t *)((*thAt<0x8, int32_t>(this)) + 0xe) = 1;
      }
      aiStack_2c[0] = uiadp_XMLNode_iterateChild_2(&uStack_34, aiStack_2c[0]);
    } while (aiStack_2c[0] != 0);
  }
  return (undefined4)(1);
}

// ---- BackDropParser @ 00f4ae08
undefined4 XMLFrameParser::BackDropParser(Frame* p1, Ogre::XMLNode v2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  uint16_t uVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ui01_Fn pcVar10;
  uint32_t uStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar8 = (uintptr_t)iRam00f4b0ac;
  uStack_34 = __b_v2;
  iVar3 = uiadp_XMLNode_attribToString(&uStack_34, iVar8);
  if (iVar3 != 0) {
    piVar9 = (int *)**(uint32_t **)((uintptr_t)iRam00f4b0b0);
    pcVar10 = *(ui01_Fn *)(*piVar9 + 0x4c);
    uVar4 = uiadp_XMLNode_attribToString(&uStack_34, iVar8);
    uVar4 = (*pcVar10)(piVar9,uVar4,0,0,1,0,0);
    *(uint32_t *)(__b_p1 + 0x124) = uVar4;
  }
  iVar8 = (uintptr_t)iRam00f4b0b4;
  iVar3 = uiadp_XMLNode_attribToString(&uStack_34, iVar8);
  if (iVar3 != 0) {
    piVar9 = (int *)**(uint32_t **)((uintptr_t)iRam00f4b0b8);
    pcVar10 = *(ui01_Fn *)(*piVar9 + 0x4c);
    uVar4 = uiadp_XMLNode_attribToString(&uStack_34, iVar8);
    uVar4 = (*pcVar10)(piVar9,uVar4,0,0,1,0,0);
    *(uint32_t *)(__b_p1 + 0x120) = uVar4;
  }
  iVar8 = (uintptr_t)iRam00f4b0bc;
  iVar3 = uiadp_XMLNode_attribToString(&uStack_34, iVar8);
  if (iVar3 != 0) {
    uVar1 = uiadp_XMLNode_attribToBool(&uStack_34, iVar8);
    *(uint8_t *)(__b_p1 + 0xb7) = uVar1;
  }
  iStack_30 = uiadp_XMLNode_iterateChild(&uStack_34);
  if (iStack_30 != 0) {
    iVar3 = (uintptr_t)iRam00f4b0c0;
    iVar8 = (uintptr_t)iRam00f4b0c4;
    do {
      uVar4 = uiadp_XMLNode_getName(&iStack_30);
      iVar5 = r53_strcasecmp(uVar4,iVar3);
      if ((iVar5 == 0) &&
         (aiStack_2c[0] = uiadp_XMLNode_iterateChild(&iStack_30), aiStack_2c[0] != 0)) {
        iVar5 = (uintptr_t)iRam00f4b0d0;
        do {
          uVar4 = uiadp_XMLNode_getName(aiStack_2c);
          iVar6 = r53_strcasecmp(uVar4,iVar8);
          if ((iVar6 == 0) && (iVar6 = uiadp_XMLNode_attribToString(aiStack_2c, iVar5), iVar6 != 0))
          {
            uVar2 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar5);
            *(uint16_t *)(__b_p1 + 0xbc) = uVar2;
          }
          aiStack_2c[0] = uiadp_XMLNode_iterateChild_2(&iStack_30, aiStack_2c[0]);
        } while (aiStack_2c[0] != 0);
      }
      uVar4 = uiadp_XMLNode_getName(&iStack_30);
      iVar5 = r53_strcasecmp(uVar4,(uintptr_t)iRam00f4b0c8);
      if (iVar5 == 0) {
        aiStack_2c[0] = uiadp_XMLNode_iterateChild(&iStack_30);
        if (aiStack_2c[0] == 0) {
          aiStack_2c[0] = 0;
        }
        else {
          iVar5 = (uintptr_t)iRam00f4b0e8;
          iVar6 = (uintptr_t)iRam00f4b0ec;
          do {
            uVar4 = uiadp_XMLNode_getName(aiStack_2c);
            iVar7 = r53_strcasecmp(uVar4,iVar6);
            if ((iVar7 == 0) &&
               (iVar7 = uiadp_XMLNode_attribToString(aiStack_2c, iVar5), iVar7 != 0)) {
              uVar2 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar5);
              *(uint16_t *)(__b_p1 + 0xbe) = uVar2;
            }
            aiStack_2c[0] = uiadp_XMLNode_iterateChild_2(&iStack_30, aiStack_2c[0]);
          } while (aiStack_2c[0] != 0);
          aiStack_2c[0] = 0;
        }
      }
      uVar4 = uiadp_XMLNode_getName(&iStack_30);
      iVar5 = r53_strcasecmp(uVar4,(uintptr_t)iRam00f4b0cc);
      if ((iVar5 == 0) &&
         (aiStack_2c[0] = uiadp_XMLNode_iterateChild(&iStack_30), aiStack_2c[0] != 0)) {
        iVar5 = (uintptr_t)iRam00f4b0d4;
        do {
          uVar4 = uiadp_XMLNode_getName(aiStack_2c);
          iVar6 = r53_strcasecmp(uVar4,iVar5);
          if (iVar6 == 0) {
            *(uint32_t *)(__b_p1 + 0x100) = 5;
            *(uint32_t *)(__b_p1 + 0x104) = 6;
            *(uint32_t *)(__b_p1 + 0x108) = 6;
            *(uint32_t *)(__b_p1 + 0x10c) = 5;
            iVar7 = (uintptr_t)iRam00f4b0d8;
            iVar6 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
            if (iVar6 != 0) {
              uVar4 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
              *(uint32_t *)(__b_p1 + 0x100) = uVar4;
            }
            iVar7 = (uintptr_t)iRam00f4b0dc;
            iVar6 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
            if (iVar6 != 0) {
              uVar4 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
              *(uint32_t *)(__b_p1 + 0x108) = uVar4;
            }
            iVar7 = (uintptr_t)iRam00f4b0e0;
            iVar6 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
            if (iVar6 != 0) {
              uVar4 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
              *(uint32_t *)(__b_p1 + 0x104) = uVar4;
            }
            iVar7 = (uintptr_t)iRam00f4b0e4;
            iVar6 = uiadp_XMLNode_attribToString(aiStack_2c, iVar7);
            if (iVar6 != 0) {
              uVar4 = uiadp_XMLNode_attribToInt(aiStack_2c, iVar7);
              *(uint32_t *)(__b_p1 + 0x10c) = uVar4;
            }
          }
          aiStack_2c[0] = uiadp_XMLNode_iterateChild_2(&iStack_30, aiStack_2c[0]);
        } while (aiStack_2c[0] != 0);
      }
      iStack_30 = uiadp_XMLNode_iterateChild_2(&uStack_34, iStack_30);
    } while (iStack_30 != 0);
  }
  return (undefined4)(1);
}

// ---- FanShpaeParser @ 00f4b4c4
void XMLFrameParser::FanShpaeParser(Frame* p1, Ogre::XMLNode v2)
{
  return;
  return;
}

// ---- FrameParserRecursive @ 00f4ac6c
// 原库体: 逐个遍历 frame 的子节点, 先用 platform/lang_ver 过滤; 名为 "Cooldown" 的子节点把
// frame+0x19c 的冷却位清 0, 其余节点以 frame 的名字为键交给 XMLManager::CreateObjectByType 建对象,
// 再按 UIObject 的 +0x4 标志决定挂到 frame 下 (Frame::AddChildFrame) 还是登记进 FrameManager,
// 迭代完一节点后按 +0x18 的引用计数释放对象并销毁解析器.
undefined4 XMLFrameParser::FrameParserRecursive(Frame* p1, Ogre::XMLNode v2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  int iVar2;
  int iVar4;
  int iVar5;
  uint32_t uVar3;
  uint32_t uStack_34;
  int iStack_30;
  UIObject *pObj;
  XMLUIObjectParser *pParser;
  char const *pcName;

  uStack_34 = __b_v2;
  iStack_30 = uiadp_XMLNode_iterateChild(&uStack_34);
  iVar5 = (uintptr_t)iRam00f4adf4;
  iVar4 = (uintptr_t)iRam00f4adf8;
  while (iStack_30 != 0) {
    iVar2 = stub_IsUsedForCurPlatform(&iStack_30);
    if ((iVar2 != 0) && (iVar2 = stub_IsUsedForCurLangVer(&iStack_30), iVar2 != 0)) {
      uVar3 = uiadp_XMLNode_getName(&iStack_30);
      iVar2 = r53_strcasecmp(uVar3, iVar4);
      if (iVar2 != 0) {
        pObj = (UIObject *)0;
        pParser = (XMLUIObjectParser *)0;
        pcName = (char const *)(uintptr_t)reinterpret_cast<UIObject *>((uintptr_t)(*(thAt<0x8, uint32_t>(this))))->GetName();
        std::string ownerName(pcName);
        reinterpret_cast<XMLManager *>((uintptr_t)(iVar5 + iRam00f4adfc))
            ->CreateObjectByType((*(Ogre::XMLNode *)(uintptr_t)(iStack_30)), pObj, pParser, ownerName);
        if (pObj == (UIObject *)0) {
          if (pParser != (XMLUIObjectParser *)0) {
            pParser->~XMLUIObjectParser();
            delete pParser;
          }
          return (undefined4)0;
        }
        iVar2 = pParser->LoadUIObjectParam(pObj, (*(Ogre::XMLNode *)(uintptr_t)(iStack_30)),
                                           (*(uint8_t *)(reinterpret_cast<char *>(pObj) + 4)) != 0);
        if (iVar2 == 0) {
          pParser->~XMLUIObjectParser();
          delete pParser;
          ui01_release(pObj);
          return (undefined4)0;
        }
        if (*(uint8_t *)(reinterpret_cast<char *>(pObj) + 4) == 0) {
          reinterpret_cast<Frame *>(__b_p1)->AddChildFrame(reinterpret_cast<Frame *>(pObj));
        }
        else {
          reinterpret_cast<FrameManager *>((uintptr_t)(*(uint32_t *)(uintptr_t)(iVar5 + iRam00f4ae00)))
              ->RegisterObject(pObj, (char const *)(uintptr_t)((uintptr_t)iRam00f4ae04));
        }
        iStack_30 = uiadp_XMLNode_iterateChild_2(&uStack_34, iStack_30);
        ui01_release(pObj);
        pParser->~XMLUIObjectParser();
        delete pParser;
        continue;
      }
      *(uint8_t *)(__b_p1 + 0x19c) = 0;
    }
    iStack_30 = uiadp_XMLNode_iterateChild_2(&uStack_34, iStack_30);
  }
  return (undefined4)(1);
}

// ---- LayersParser @ 00f4b0f0
// 原库体: 遍历 <Layers> 下的子节点; 名为 "Layer" 的节点先取 layer 名, 在 5 档名字表里定位档位
// (定不到按 2 档), 再遍历它下面的对象节点, 按 platform/lang_ver 过滤后由
// XMLManager::CreateObjectByType 建对象, 依名字分派到 texture / drawline / lineshape /
// fontstring / modelview / customview 六种解析器, 各自把档位写进对象的层号字段并挂到 frame.
undefined4 XMLFrameParser::LayersParser(Ogre::XMLNode v1, bool b2)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar1;
  uint32_t uStack_4c;
  int iStack_3c;
  int iStack_38;
  UIObject *pObj;
  XMLUIObjectParser *pParser;

  uStack_4c = __b_v1;
  iStack_3c = uiadp_XMLNode_iterateChild(&uStack_4c);
  while (iStack_3c != 0) {
    iVar5 = (uintptr_t)iRam00f4b460;
    iVar6 = (uintptr_t)iRam00f4b464;
    uVar1 = uiadp_XMLNode_getName(&iStack_3c);
    iVar2 = r53_strcasecmp(uVar1, iVar5);
    if (iVar2 == 0) {
      bVar1 = false;
      iVar7 = 0;
      iVar2 = uiadp_XMLNode_attribToString(&iStack_3c, iVar6);
      if (iVar2 != 0) {
        iVar3 = (uintptr_t)iRam00f4b468;
        iVar4 = (uintptr_t)iRam00f4b46c;
        do {
          uVar1 = uiadp_XMLNode_attribToString(&iStack_3c, iVar3);
          iVar2 = r53_strcasecmp(uVar1, (*(uint32_t *)(uintptr_t)(iVar7 * 4 + iVar4)));
          if (iVar2 == 0) {
            bVar1 = true;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != 5);
      }
      if (!bVar1) {
        iVar7 = 2;
      }
      iStack_38 = uiadp_XMLNode_iterateChild(&iStack_3c);
      while (iStack_38 != 0) {
        iVar2 = stub_IsUsedForCurPlatform(&iStack_38);
        if ((iVar2 != 0) && (iVar2 = stub_IsUsedForCurLangVer(&iStack_38), iVar2 != 0)) {
          pObj = (UIObject *)0;
          pParser = (XMLUIObjectParser *)0;
          std::string typeName((char const *)(uintptr_t)((uintptr_t)iRam00f4b470));
          reinterpret_cast<XMLManager *>((uintptr_t)((uintptr_t)iRam00f4b474))
              ->CreateObjectByType((*(Ogre::XMLNode *)(uintptr_t)(iStack_38)), pObj, pParser, typeName);
          if (pObj == (UIObject *)0) {
            if (pParser != (XMLUIObjectParser *)0) {
              pParser->~XMLUIObjectParser();
              delete pParser;
            }
            return (undefined4)0;
          }
          uVar1 = uiadp_XMLNode_getName(&iStack_38);
          iVar2 = r53_strcasecmp(uVar1, (uintptr_t)iRam00f4b478);
          if ((iVar2 == 0) && (iVar2 = stub_IsUsedForCurPlatform(&iStack_38), iVar2 != 0)) {
            XMLTextureParser *pTexture = new XMLTextureParser();
            *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(pObj) + 0x164) = iVar7;
            reinterpret_cast<Frame *>((uintptr_t)(*(thAt<0x8, uint32_t>(this))))
                ->AddTexture((DRAWLAYER_T)iVar7, reinterpret_cast<Texture *>(pObj));
            iVar2 = pTexture->LoadUIObjectParam(pObj, (*(Ogre::XMLNode *)(uintptr_t)(iStack_38)), b2);
            if (iVar2 == 0) {
              return (undefined4)0;
            }
            pTexture->~XMLTextureParser();
            delete pTexture;
          }
          else {
            uVar1 = uiadp_XMLNode_getName(&iStack_38);
            iVar2 = r53_strcasecmp(uVar1, (uintptr_t)iRam00f4b47c);
            if (iVar2 == 0) {
              XMLDrawLineFrameParser *pLine = new XMLDrawLineFrameParser();
              *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(pObj) + 0xb8) = iVar7;
              reinterpret_cast<Frame *>((uintptr_t)(*(thAt<0x8, uint32_t>(this))))
                  ->AddLineFrame((DRAWLAYER_T)iVar7, reinterpret_cast<DrawLineFrame *>(pObj));
              iVar2 = pLine->LoadUIObjectParam(pObj, (*(Ogre::XMLNode *)(uintptr_t)(iStack_38)), b2);
              if (iVar2 == 0) {
                return (undefined4)0;
              }
              pLine->~XMLDrawLineFrameParser();
              delete pLine;
            }
            else {
              uVar1 = uiadp_XMLNode_getName(&iStack_38);
              iVar2 = r53_strcasecmp(uVar1, (uintptr_t)iRam00f4b480);
              if (iVar2 == 0) {
                XMLLineShapeParser *pShape = new XMLLineShapeParser();
                *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(pObj) + 0xb0) = iVar7;
                reinterpret_cast<Frame *>((uintptr_t)(*(thAt<0x8, uint32_t>(this))))
                    ->AddLineShape((DRAWLAYER_T)iVar7, reinterpret_cast<LineShape *>(pObj));
                iVar2 = pShape->LoadUIObjectParam(pObj, (*(Ogre::XMLNode *)(uintptr_t)(iStack_38)), b2);
                if (iVar2 == 0) {
                  return (undefined4)0;
                }
                pShape->~XMLLineShapeParser();
                delete pShape;
              }
              else {
                uVar1 = uiadp_XMLNode_getName(&iStack_38);
                iVar2 = r53_strcasecmp(uVar1, (uintptr_t)iRam00f4b484);
                if (iVar2 == 0) {
                  XMLFontStringParser *pFont = new XMLFontStringParser();
                  *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(pObj) + 0x10c) = iVar7;
                  reinterpret_cast<Frame *>((uintptr_t)(*(thAt<0x8, uint32_t>(this))))
                      ->AddFontString((DRAWLAYER_T)iVar7, reinterpret_cast<FontString *>(pObj));
                  iVar2 = pFont->LoadUIObjectParam(pObj, (*(Ogre::XMLNode *)(uintptr_t)(iStack_38)), b2);
                  if (iVar2 == 0) {
                    return (undefined4)0;
                  }
                  pFont->~XMLFontStringParser();
                  delete pFont;
                }
                else {
                  uVar1 = uiadp_XMLNode_getName(&iStack_38);
                  iVar2 = r53_strcasecmp(uVar1, (uintptr_t)iRam00f4b488);
                  if (iVar2 == 0) {
                    XMLModelViewParser *pModel = new XMLModelViewParser();
                    *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(pObj) + 0x168) = iVar7;
                    reinterpret_cast<Frame *>((uintptr_t)(*(thAt<0x8, uint32_t>(this))))
                        ->AddModelView((DRAWLAYER_T)iVar7, reinterpret_cast<ModelView *>(pObj));
                    iVar2 = pModel->LoadUIObjectParam(pObj, (*(Ogre::XMLNode *)(uintptr_t)(iStack_38)), b2);
                    if (iVar2 == 0) {
                      return (undefined4)0;
                    }
                    pModel->~XMLModelViewParser();
                    delete pModel;
                  }
                  else {
                    uVar1 = uiadp_XMLNode_getName(&iStack_38);
                    iVar2 = r53_strcasecmp(uVar1, (uintptr_t)iRam00f4b48c);
                    if (iVar2 != 0) {
                      uVar1 = uiadp_XMLNode_getName(&iStack_38);
                      iVar2 = r53_strcasecmp(uVar1, (uintptr_t)iRam00f4b490);
                      if (iVar2 != 0) {
                        goto LAB_00f4b1b6;
                      }
                    }
                    XMLCustomViewParser *pCustom = new XMLCustomViewParser();
                    reinterpret_cast<Frame *>((uintptr_t)(*(thAt<0x8, uint32_t>(this))))
                        ->AddCustomView((DRAWLAYER_T)iVar7, reinterpret_cast<CustomView *>(pObj));
                    iVar2 = pCustom->LoadUIObjectParam(pObj, (*(Ogre::XMLNode *)(uintptr_t)(iStack_38)), b2);
                    if (iVar2 == 0) {
                      return (undefined4)0;
                    }
                    pCustom->~XMLCustomViewParser();
                    delete pCustom;
                  }
                }
              }
            }
          }
LAB_00f4b1b6:
          ui01_release(pObj);
          if (pParser != (XMLUIObjectParser *)0) {
            pParser->~XMLUIObjectParser();
            delete pParser;
          }
        }
        iStack_38 = uiadp_XMLNode_iterateChild_2(&iStack_3c, iStack_38);
      }
    }
    iStack_3c = uiadp_XMLNode_iterateChild_2(&uStack_4c, iStack_3c);
  }
  return (undefined4)(1);
}

// ---- LoadFrameScript @ 00f4abc4
undefined4 XMLFrameParser::LoadFrameScript(Frame* p1, Ogre::XMLNode v2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t auStack_2c [2];
  int aiStack_24 [2];

  auStack_2c[0] = __b_v2;
  aiStack_24[0] = uiadp_XMLNode_iterateChild(auStack_2c);
  if (aiStack_24[0] != 0) {
    iVar5 = (uintptr_t)iRam00f4ac68;
    do {
      uVar1 = uiadp_XMLNode_getName(aiStack_24);
      iVar6 = 0;
      do {
        uVar2 = stub_GetScriptEventName(iVar6);
        iVar3 = r53_strcasecmp(uVar1,uVar2);
        if (iVar3 == 0) break;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x3a);
      iVar3 = uiadp_XMLNode_getText(aiStack_24);
      if ((iVar3 != 0) && (iVar4 = stub_IsUsedForCurPlatform(aiStack_24), iVar4 != 0)) {
        iVar4 = uiadp_XMLNode_hasAttrib(aiStack_24, iVar5);
        if (iVar4 == 0) {
          reinterpret_cast<Frame *>(__b_p1)->addScriptFunc(iVar6, (char const *)(uintptr_t)(iVar3), 0);
        }
        else {
          uVar1 = uiadp_XMLNode_attribToString(aiStack_24, iVar5);
          reinterpret_cast<Frame *>(__b_p1)->addScriptFunc(iVar6, (char const *)(uintptr_t)(iVar3), (char const *)(uintptr_t)(uVar1));
        }
      }
      aiStack_24[0] = uiadp_XMLNode_iterateChild_2(auStack_2c, aiStack_24[0]);
    } while (aiStack_24[0] != 0);
  }
  return (undefined4)(1);
}

// thAt 补偿后的最大逻辑偏移 (含 4 字节字段宽度) 必须落在 32 位镜像 (加补偿量) 之内
static_assert(thOffset<0x8>() + 4 <= sizeof(XMLFrameParser_layout32) + thSlotBias, "thAt 逻辑偏移越出 32 位镜像");
static_assert(sizeof(XMLFrameParser_layout32) == 12, "sizeof mismatch for XMLFrameParser");
static_assert(offsetof(XMLFrameParser_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(XMLFrameParser_layout32, f0008_u32) == 8, "offset mismatch");

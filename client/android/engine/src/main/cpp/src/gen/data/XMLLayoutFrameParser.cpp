#include "gen/gnustl_abi.h"
#include "ogre/core/OgreTinyXml.h"
// class: XMLLayoutFrameParser
#include "gen/data/XMLLayoutFrameParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutAnchor.h"
#include "gen/game/LayoutDim.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/UIObject.h"
#include "gen/data/XMLUIObjectParser.h"
#include "gen/th_abi.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x00642508 为 PLT strcasecmp; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename... R> static inline int r53_strcasecmp(A a, B b, R...) { return ::strcasecmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }
// 原库 0x00642454 为 PLT strcmp; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B> static inline int r53_strcmp(A a, B b) { return ::strcmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }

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
static int32_t iRam00f4ba34 = 0;
static int32_t iRam00f4ba38 = 0;
static int32_t iRam00f4ba3c = 0;
static int32_t iRam00f4ba40 = 0;
static int32_t iRam00f4ba44 = 0;
static int32_t iRam00f4ba48 = 0;
static int32_t iRam00f4ba4c = 0;
static int32_t iRam00f4ba50 = 0;
static int32_t iRam00f4ba54 = 0;
static int32_t iRam00f4ba58 = 0;
static int32_t iRam00f4b938 = 0;
static int32_t iRam00f4b93c = 0;
static int32_t iRam00f4b940 = 0;
static int32_t iRam00f4b944 = 0;
static int32_t iRam00f4b948 = 0;
static int32_t iRam00f4b94c = 0;
static int32_t iRam00f4b950 = 0;
static int32_t iRam00f4b954 = 0;
static int32_t iRam00f4b958 = 0;
static int32_t iRam00f4b95c = 0;
static int32_t iRam00f4b960 = 0;
static int32_t iRam00f4b964 = 0;
static int32_t iRam00f4b968 = 0;
static int32_t iRam00f4b96c = 0;
static int32_t iRam00f4c1b4 = 0;
static int32_t iRam00f4c1b8 = 0;
static int32_t iRam00f4c1bc = 0;
static int32_t iRam00f4c1c0 = 0;
static int32_t iRam00f4c1c4 = 0;
static int32_t iRam00f4c1c8 = 0;
static int32_t iRam00f4c1cc = 0;
static int32_t iRam00f4c1d0 = 0;
static int32_t iRam00f4c1d4 = 0;
static int32_t iRam00f4c1d8 = 0;
static int32_t iRam00f4c1dc = 0;
static int32_t iRam00f4c1e0 = 0;
static int32_t iRam00f4c1e4 = 0;
static int32_t iRam00f4c1e8 = 0;
static int32_t iRam00f4c1ec = 0;
static int32_t iRam00f4c1f0 = 0;
static int32_t iRam00f4c418 = 0;
static int32_t iRam00f4c41c = 0;
static int32_t iRam00f4c420 = 0;
static int32_t iRam00f4c424 = 0;
static int32_t iRam00f4c428 = 0;
static int32_t iRam00f4c42c = 0;
static int32_t iRam00f4c430 = 0;
static int32_t iRam00f4c434 = 0;
static int32_t iRam00f4be3c = 0;
static int32_t iRam00f4be40 = 0;
static int32_t iRam00f4be44 = 0;
static int32_t iRam00f4be48 = 0;
static int32_t iRam00f4be4c = 0;
static int32_t iRam00f4be50 = 0;
static int32_t iRam00f4be54 = 0;
static int32_t iRam00f4be58 = 0;
static int32_t iRam00f4be5c = 0;
static int32_t iRam00f4be60 = 0;
static int32_t iRam00f4be64 = 0;
static int32_t iRam00f4be68 = 0;
static int32_t iRam00f4be6c = 0;
static int32_t iRam00f4be70 = 0;
static int32_t iRam00f4be74 = 0;
static int32_t iRam00f4be78 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_IsUsedForCurPlatform(...) { return 0; }
static inline intptr_t uiadp_FrameManager_FindLayoutFrame_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((FrameManager*)(uintptr_t)p0)->FindLayoutFrame((char const*)(uintptr_t)*(uint32_t*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToBool(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToBool((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToFloat(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; float f=o->attribToFloat((char const*)(uintptr_t)p1); int32_t bits; __builtin_memcpy(&bits,&f,4); return (intptr_t)bits; }
static inline intptr_t uiadp_XMLNode_attribToInt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToInt((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_f_00f4ba5c(...) { va_list ap; va_start(ap,0); uint32_t vec=(uint32_t)va_arg(ap,uintptr_t); uintptr_t elem=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::vec_emplace_back_raw(vec,elem,4); }

// LayoutFrame::GetSize 的返回槽在调用方 (r0 传 LayoutDim*), 这里按同一写法留一个取址调用口.
static inline intptr_t stub_LayoutFrame_GetSize(...) { return 0; }

// ---- XMLLayoutFrameParser @ 00f4b7c4
XMLLayoutFrameParser::XMLLayoutFrameParser()
{
  ((void)0);
  return;
}

// ---- ~XMLLayoutFrameParser @ 00f4b7e0
XMLLayoutFrameParser::~XMLLayoutFrameParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f4be7c
// 原库体: 先把 UIObject 挂到 this+0x4, 转调基类解析; 之后依次吃 draw / name / 可见性属性,
// 再按 abs/rel 两套属性组合出 LayoutDim 交给 LayoutFrame::SetLayOutSize; 子节点里 <Size> 走
// SizeParser, <Anchor> 走 AnchorsParser; 一个尺寸都没给时退回 GetSize 的当前值, 取不到就设成
// 相对 1.0; 没解析到锚点时补一个以 (0,0) 为基准、相对父框的默认锚点.
undefined4 XMLLayoutFrameParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  bool bVar1;
  bool bVar2;
  uint8_t uVar1;
  uint32_t uVar2;
  uint32_t uStack_5c;
  UIObject *pObj;

  uStack_5c = (uintptr_t)&v2;
  pObj = (UIObject *)(uintptr_t)(__b_p1);
  (*thAt<0x4, uint32_t>(this)) = (uint32_t)(__b_p1);
  reinterpret_cast<XMLUIObjectParser *>(this)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(uintptr_t)(uStack_5c)), false);
  if (uiadp_XMLNode_attribToString(&uStack_5c, (uintptr_t)iRam00f4c1b8) != 0) {
    uVar2 = uiadp_XMLNode_attribToString(&uStack_5c, (uintptr_t)iRam00f4c1b8);
    uVar2 = r53_strcasecmp(uVar2, (uintptr_t)iRam00f4c1bc);
    reinterpret_cast<LayoutFrame *>(pObj)->DrawShow(uVar2 == 0);
  }
  if (uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c1c0) != 0) {
    *(uint8_t *)(reinterpret_cast<char *>(pObj) + 5) = 1;
  }
  if (uiadp_XMLNode_attribToString(&uStack_5c, (uintptr_t)iRam00f4c1c4) != 0) {
    uVar2 = uiadp_XMLNode_attribToString(&uStack_5c, (uintptr_t)iRam00f4c1c4);
    pObj->SetName((char const *)(uintptr_t)(uVar2));
  }
  if (uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c1c8) != 0) {
    uVar1 = uiadp_XMLNode_attribToBool(&uStack_5c, (uintptr_t)iRam00f4c1c8);
    *(uint8_t *)(reinterpret_cast<char *>(pObj) + 0x2a) = uVar1;
  }
  bVar2 = false;
  if ((uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c1cc) != 0) &&
     (uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c430) != 0)) {
    LayoutDim dim;
    int iAbsW = (int)(uiadp_XMLNode_attribToInt(&uStack_5c, (uintptr_t)iRam00f4c1cc));
    int iAbsH = (int)(uiadp_XMLNode_attribToInt(&uStack_5c, (uintptr_t)iRam00f4c434));
    dim.SetAbsDim(iAbsW, iAbsH);
    reinterpret_cast<LayoutFrame *>(pObj)->SetLayOutSize(dim);
    bVar2 = true;
  }
  if ((uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c1d0) != 0) &&
     (uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c428) != 0)) {
    LayoutDim dim;
    dim.SetRelDim(ui01_asf((uint32_t)(uiadp_XMLNode_attribToFloat(&uStack_5c, (uintptr_t)iRam00f4c1d0))),
                  ui01_asf((uint32_t)(uiadp_XMLNode_attribToFloat(&uStack_5c, (uintptr_t)iRam00f4c42c))));
    reinterpret_cast<LayoutFrame *>(pObj)->SetLayOutSize(dim);
    bVar2 = true;
  }
  if ((uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c1d4) != 0) &&
     (uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c420) != 0)) {
    LayoutDim dim;
    dim.SetAbsX((int)(uiadp_XMLNode_attribToInt(&uStack_5c, (uintptr_t)iRam00f4c1d4)));
    dim.SetRelY(ui01_asf((uint32_t)(uiadp_XMLNode_attribToFloat(&uStack_5c, (uintptr_t)iRam00f4c424))));
    reinterpret_cast<LayoutFrame *>(pObj)->SetLayOutSize(dim);
    bVar2 = true;
  }
  if ((uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c1d8) != 0) &&
     (uiadp_XMLNode_hasAttrib(&uStack_5c, (uintptr_t)iRam00f4c418) != 0)) {
    LayoutDim dim;
    dim.SetRelX(ui01_asf((uint32_t)(uiadp_XMLNode_attribToFloat(&uStack_5c, (uintptr_t)iRam00f4c1d8))));
    dim.SetAbsY((int)(uiadp_XMLNode_attribToInt(&uStack_5c, (uintptr_t)iRam00f4c41c)));
    reinterpret_cast<LayoutFrame *>(pObj)->SetLayOutSize(dim);
    bVar2 = true;
  }
  bVar1 = false;
  int iStack_50 = uiadp_XMLNode_iterateChild(&uStack_5c);
  while (iStack_50 != 0) {
    uVar2 = uiadp_XMLNode_getName(&iStack_50);
    if ((r53_strcasecmp(uVar2, (uintptr_t)iRam00f4c1dc) == 0) &&
       (stub_IsUsedForCurPlatform(&iStack_50) != 0)) {
      LayoutDim dim = this->SizeParser((*(Ogre::XMLNode *)(uintptr_t)(iStack_50)));
      reinterpret_cast<LayoutFrame *>(pObj)->SetLayOutSize(dim);
        bVar2 = true;
      if (uiadp_XMLNode_hasAttrib(&iStack_50, (uintptr_t)iRam00f4c1ec) != 0) {
        *(uint8_t *)(reinterpret_cast<char *>(pObj) + 0xf) = 1;
      }
    }
    uVar2 = uiadp_XMLNode_getName(&iStack_50);
    if (r53_strcasecmp(uVar2, (uintptr_t)iRam00f4c1e0) == 0) {
      std::string anchorName;
      if (*(uint32_t *)(reinterpret_cast<char *>(pObj) + 0x50) == 0) {
        anchorName.assign((char const *)(uintptr_t)((uintptr_t)iRam00f4c1f0));
      }
      else {
        anchorName.assign((char const *)(uintptr_t)reinterpret_cast<UIObject *>(pObj)->GetName());
      }
      this->AnchorsParser((*(Ogre::XMLNode *)(uintptr_t)(iStack_50)), anchorName, pObj, b3);
      bVar1 = true;
    }
    iStack_50 = uiadp_XMLNode_iterateChild_2(&uStack_5c, iStack_50);
  }
  if (!bVar2) {
    LayoutDim cur;
    stub_LayoutFrame_GetSize((uintptr_t)(&cur), (uintptr_t)(pObj));
    uVar2 = cur.GetX();
    if (ui01_asf(uVar2) == 0.0f) {
      LayoutDim rel;
      rel.SetRelDim(ui01_asf(0x3f800000u), ui01_asf(0x3f800000u));
      reinterpret_cast<LayoutFrame *>(pObj)->SetLayOutSize(rel);
    }
  }
  if (bVar1) {
    return (undefined4)(1);
  }
  char *pcName = *(char **)(reinterpret_cast<char *>(pObj) + 0x68);
  if ((pcName == (char *)0) || (*pcName == '\0')) {
    LayoutAnchor anchor;
    LayoutDim pointDim(0, 0);
    anchor.SetPoint((FRAMEPOINT_T)0, (FRAMEPOINT_T)0, pointDim);
    std::string relFrame((char const *)(uintptr_t)((uintptr_t)iRam00f4c1e8));
    anchor.SetRelFrame(relFrame);
    reinterpret_cast<LayoutFrame *>(pObj)->AddAnchor(anchor);
  }
  return (undefined4)(1);
}

// ---- AnchorsParser @ 00f4bb00
void XMLLayoutFrameParser::AnchorsParser(Ogre::XMLNode v1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o2, UIObject* p3, bool b4)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  uintptr_t __b_o2 = (uintptr_t)&o2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint32_t uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [3];
  short sStack_3c;
  short sStack_3a;

  iVar6 = (uintptr_t)iRam00f4be3c;
  uStack_5c = __b_v1;
  (::new ((void *)(&sStack_3c)) LayoutAnchor());
  *(uint32_t *)(__b_p3 + 0x8c) = 0;
  iStack_58 = __b_p3;
  iStack_54 = uiadp_XMLNode_iterateChild(&uStack_5c);
  iVar7 = (uintptr_t)iRam00f4be40;
  if (iStack_54 == 0) {
    iStack_54 = 0;
  }
  else {
    do {
      uVar1 = uiadp_XMLNode_getName(&iStack_54);
      iVar2 = r53_strcasecmp(uVar1,iVar7);
      if (iVar2 == 0) {
        sStack_3c = 0;
        sStack_3a = 0;
        iVar2 = uiadp_XMLNode_attribToString(&iStack_54, (uintptr_t)iRam00f4be44);
        if (iVar2 != 0) {
          uVar1 = uiadp_XMLNode_attribToString(&iStack_54, (uintptr_t)iRam00f4be48);
          iVar2 = 0;
          do {
            uVar3 = reinterpret_cast<LayoutFrame *>(iVar2)->FP2Name((*(FRAMEPOINT_T *)(void *)ui01_zero));
            iVar4 = r53_strcasecmp(uVar1,uVar3);
            if (iVar4 == 0) {
              sStack_3c = (short)iVar2;
              goto LAB_00f4bb96;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 9);
          sStack_3c = 0;
        }
LAB_00f4bb96:
        iVar2 = uiadp_XMLNode_attribToString(&iStack_54, (uintptr_t)iRam00f4be4c);
        if (iVar2 == 0) {
          stub_func_0x018722e4(&iStack_4c,(uintptr_t)iRam00f4be78,&iStack_50);
          reinterpret_cast<LayoutAnchor *>(&sStack_3c)->SetRelFrame((*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *)(uintptr_t)(&iStack_4c)));
          iVar2 = iStack_4c + -0xc;
          if ((iVar2 != *(int *)(iVar6 + iRam00f4be54)) &&
             (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_4c + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
            stub_func_0x01871148(iVar2,aiStack_48);
          }
        }
        else {
          uVar1 = uiadp_XMLNode_attribToString(&iStack_54, (uintptr_t)iRam00f4be50);
          stub_func_0x018722e4(aiStack_48,uVar1,&iStack_4c);
          stub_func_0x01871e10(&iStack_50,aiStack_48);
          reinterpret_cast<LayoutAnchor *>(&sStack_3c)->SetRelFrame((*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *)(uintptr_t)(&iStack_50)));
          iVar4 = iStack_50 + -0xc;
          iVar2 = *(int *)(iVar6 + iRam00f4be54);
          if ((iVar4 != iVar2) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_50 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
            stub_func_0x01871148(iVar4,&iStack_4c);
          }
          uVar1 = uiadp_XMLNode_attribToString(&iStack_54, (uintptr_t)iRam00f4be58);
          iVar4 = r53_strcmp(uVar1,(uintptr_t)iRam00f4be5c);
          if (iVar4 != 0) {
            if (*(int *)(iStack_58 + 0x50) != 0) {
              uVar1 = uiadp_XMLNode_attribToString(&iStack_54, (uintptr_t)iRam00f4be60);
              uVar3 = reinterpret_cast<UIObject *>(*(uint32_t *)(iStack_58 + 0x50))->GetName();
              iVar4 = r53_strcmp(uVar1,uVar3);
              if (iVar4 == 0) goto LAB_00f4bc60;
            }
            if ((**(int **)(iVar6 + iRam00f4be64) != 0) &&
               (iVar4 = uiadp_FrameManager_FindLayoutFrame_2(**(int **)(iVar6 + iRam00f4be64), aiStack_48)
               , iVar4 != 0)) {
              piVar8 = *(int **)(iVar4 + 0x98);
              if (piVar8 == *(int **)(iVar4 + 0x9c)) {
                uiadp_f_00f4ba5c(iVar4 + 0x94,&iStack_58);
              }
              else {
                iVar5 = 0;
                if (piVar8 != 0) {
                  *piVar8 = iStack_58;
                  iVar5 = *(int *)(iVar4 + 0x98);
                }
                *(int *)(iVar4 + 0x98) = iVar5 + 4;
              }
            }
          }
LAB_00f4bc60:
          iVar4 = aiStack_48[0] + -0xc;
          if ((iVar4 != iVar2) &&
             (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_48[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
            stub_func_0x01871148(iVar4,&iStack_4c);
          }
        }
        iVar2 = uiadp_XMLNode_attribToString(&iStack_54, (uintptr_t)iRam00f4be68);
        if (iVar2 == 0) {
          sStack_3a = sStack_3c;
        }
        else {
          uVar1 = uiadp_XMLNode_attribToString(&iStack_54, (uintptr_t)iRam00f4be6c);
          iVar2 = 0;
          do {
            uVar3 = reinterpret_cast<LayoutFrame *>(iVar2)->FP2Name((*(FRAMEPOINT_T *)(void *)ui01_zero));
            iVar4 = r53_strcasecmp(uVar1,uVar3);
            if (iVar4 == 0) {
              sStack_3a = (short)iVar2;
              goto LAB_00f4bcaa;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 9);
          sStack_3a = 0;
        }
LAB_00f4bcaa:
        iStack_4c = uiadp_XMLNode_iterateChild(&iStack_54);
        iVar2 = (uintptr_t)iRam00f4be70;
        iVar4 = (uintptr_t)iRam00f4be74;
        for (; iStack_4c != 0; iStack_4c = uiadp_XMLNode_iterateChild_2(&iStack_54, iStack_4c)) {
          uVar1 = uiadp_XMLNode_getName(&iStack_4c);
          iVar5 = r53_strcasecmp(uVar1,iVar2);
          if ((iVar5 == 0) && (iVar5 = stub_IsUsedForCurPlatform(&iStack_4c), iVar5 != 0)) {
            iVar5 = (int)sStack_3c;
            iVar9 = (int)sStack_3a;
            this->SizeParser((*(Ogre::XMLNode *)(uintptr_t)(aiStack_48)));
            reinterpret_cast<LayoutAnchor *>(&sStack_3c)->SetPoint((*(FRAMEPOINT_T *)(uintptr_t)(iVar5)), (*(FRAMEPOINT_T *)(uintptr_t)(iVar9)), (*(LayoutDim *)(uintptr_t)(aiStack_48)));
            (::new ((void *)(aiStack_48)) LayoutDim());
            iVar5 = uiadp_XMLNode_hasAttrib(&iStack_4c, iVar4);
            if (iVar5 != 0) {
              *(uint8_t *)((*(int32_t *)((char *)this + 0x4)) + 0xf) = 1;
            }
          }
        }
        reinterpret_cast<LayoutFrame *>(iStack_58)->AddAnchor((*(LayoutAnchor *)(uintptr_t)(&sStack_3c)));
      }
      iStack_54 = uiadp_XMLNode_iterateChild_2(&uStack_5c, iStack_54);
    } while (iStack_54 != 0);
  }
  (::new ((void *)(&sStack_3c)) LayoutAnchor());
  return;
}

// ---- FrameStrataParser @ 00f4b970
void XMLLayoutFrameParser::FrameStrataParser(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (__b_p1 != 0) {
    iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba34,v2,v3,v3);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba38);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba3c);
        if (iVar1 == 0) {
          uVar2 = 2;
        }
        else {
          iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba40);
          if (iVar1 == 0) {
            uVar2 = 3;
          }
          else {
            iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba44);
            if (iVar1 == 0) {
              uVar2 = 4;
            }
            else {
              iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba48);
              if (iVar1 == 0) {
                uVar2 = 5;
              }
              else {
                iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba4c);
                if (iVar1 == 0) {
                  uVar2 = 6;
                }
                else {
                  iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba50);
                  if (iVar1 == 0) {
                    uVar2 = 7;
                  }
                  else {
                    iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba54);
                    if (iVar1 == 0) {
                      uVar2 = 8;
                    }
                    else {
                      iVar1 = r53_strcasecmp(__b_p1,(uintptr_t)iRam00f4ba58);
                      uVar2 = 9;
                      if (iVar1 != 0) {
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)this + 0x4)))->SetFrameStrata((*(FRAMESTRATA_T *)(uintptr_t)(uVar2)));
  }
  return;
}

// ---- SizeParser @ 00f4b7fc
// 原库体: 默认构造结果 LayoutDim, 再遍历 <Size> 的子节点; <Abs> 走 SetAbsDim 并把第三个属性
// 的布尔写进结果的 +0x2 标志, <Rel> 走 SetRelDim, <Point> 按有无 rel 系列属性在
// SetAbsX/SetRelX、SetAbsY/SetRelY 之间二选一; 遇到别的名字直接返回当前结果.
LayoutDim XMLLayoutFrameParser::SizeParser(Ogre::XMLNode v1)
{
  uint32_t uStack_2c = (uintptr_t)&v1;
  uint8_t uVar1;
  uint32_t uVar2;
  uint32_t uVar4;
  LayoutDim ret;
  int iStack_24;

  iStack_24 = uiadp_XMLNode_iterateChild(&uStack_2c);
  while (iStack_24 != 0) {
    uVar2 = uiadp_XMLNode_getName(&iStack_24);
    if (r53_strcasecmp(uVar2, (uintptr_t)iRam00f4b93c) == 0) {
      uVar2 = uiadp_XMLNode_attribToInt(&iStack_24, (uintptr_t)iRam00f4b940);
      uVar4 = uiadp_XMLNode_attribToInt(&iStack_24, (uintptr_t)iRam00f4b944);
      ret.SetAbsDim((int)(uVar2), (int)(uVar4));
      uVar1 = uiadp_XMLNode_attribToBool(&iStack_24, (uintptr_t)iRam00f4b948);
      *(uint8_t *)(reinterpret_cast<char *>(&ret) + 2) = uVar1;
    }
    else {
      uVar2 = uiadp_XMLNode_getName(&iStack_24);
      if (r53_strcasecmp(uVar2, (uintptr_t)iRam00f4b938) == 0) {
        ret.SetRelDim(ui01_asf((uint32_t)(uiadp_XMLNode_attribToFloat(&iStack_24, (uintptr_t)iRam00f4b94c))),
                      ui01_asf((uint32_t)(uiadp_XMLNode_attribToFloat(&iStack_24, (uintptr_t)iRam00f4b950))));
      }
      else {
        uVar2 = uiadp_XMLNode_getName(&iStack_24);
        if (r53_strcasecmp(uVar2, (uintptr_t)iRam00f4b954) != 0) {
          return ret;
        }
        if (uiadp_XMLNode_hasAttrib(&iStack_24, (uintptr_t)iRam00f4b958) == 0) {
          ret.SetAbsX((int)(uiadp_XMLNode_attribToInt(&iStack_24, (uintptr_t)iRam00f4b968)));
        }
        else {
          ret.SetRelX(ui01_asf((uint32_t)(uiadp_XMLNode_attribToFloat(&iStack_24, (uintptr_t)iRam00f4b95c))));
        }
        if (uiadp_XMLNode_hasAttrib(&iStack_24, (uintptr_t)iRam00f4b960) == 0) {
          ret.SetAbsY((int)(uiadp_XMLNode_attribToInt(&iStack_24, (uintptr_t)iRam00f4b96c)));
        }
        else {
          ret.SetRelY(ui01_asf((uint32_t)(uiadp_XMLNode_attribToFloat(&iStack_24, (uintptr_t)iRam00f4b964))));
        }
      }
    }
    iStack_24 = uiadp_XMLNode_iterateChild_2(&uStack_2c, iStack_24);
  }
  return ret;
}

static_assert(sizeof(XMLLayoutFrameParser_layout32) == 8, "sizeof mismatch for XMLLayoutFrameParser");
static_assert(offsetof(XMLLayoutFrameParser_layout32, f0000_vfptr) == 0, "offset mismatch");

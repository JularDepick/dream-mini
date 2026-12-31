#include "ogre/core/OgreTinyXml.h"
#include "gen/render/Ogre_SkinTextColorLoader.h"
#include "ogre/core/OgreFixedString.h"
// class: XMLEditBoxParser
#include "gen/data/XMLEditBoxParser.h"
#include <cstdarg>
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_XMLNode.h"
#include "gen/types.h"
#include "gen/game/EditBox.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutDim.h"
#include "gen/game/LayoutFrame.h"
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
static int32_t iRam00f7f848 = 0;
static int32_t iRam00f7f84c = 0;
static int32_t iRam00f7f850 = 0;
static int32_t iRam00f7f854 = 0;
static int32_t iRam00f7f858 = 0;
static int32_t iRam00f7f85c = 0;
static int32_t iRam00f7f860 = 0;
static int32_t iRam00f7f864 = 0;
static int32_t iRam00f7f868 = 0;
static int32_t iRam00f7f86c = 0;
static int32_t iRam00f7f870 = 0;
static int32_t iRam00f7f874 = 0;
static int32_t iRam00f7f878 = 0;
static int32_t iRam00f7f87c = 0;
static int32_t iRam00f7f880 = 0;
static int32_t iRam00f7f884 = 0;
static int32_t iRam00f7f888 = 0;
static int32_t iRam00f7f88c = 0;
static int32_t iRam00f7f9d8 = 0;
static int32_t iRam00f7f9dc = 0;
static int32_t iRam00f7f9e0 = 0;
static int32_t iRam00f7f9e4 = 0;
static int32_t iRam00f7f9e8 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_XMLParserColorQuad(...) { return 0; }
static inline intptr_t uiadp_SkinTextColorLoader_processFontString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::SkinTextColorLoader*)(uintptr_t)p0)->processFontString((FontString*)(uintptr_t)p1); return 0; }
static inline intptr_t uiadp_XMLNode_attribToBool(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToBool((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToInt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToInt((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_attribToString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->attribToString((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_getName(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->getName(); }
static inline intptr_t uiadp_XMLNode_hasAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; return (intptr_t)o->hasAttrib((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_iterateChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode r=o->iterateChild(); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }
static inline intptr_t uiadp_XMLNode_iterateChild_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(Ogre::XMLNode*)(uintptr_t)p0; Ogre::XMLNode cur; __builtin_memcpy(&cur,&p1,sizeof(p1)); Ogre::XMLNode r=o->iterateChild(cur); intptr_t ret=0; __builtin_memcpy(&ret,&r,sizeof(ret)); return ret; }

static inline intptr_t uiadp_operator_FixedString_assign(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); char const* src=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)*(uint32_t*)(uintptr_t)dst); *(uint32_t*)(uintptr_t)dst=(uint32_t)(uintptr_t)Ogre::FixedString::insert(src,-1); return 0; }

// ---- XMLEditBoxParser @ 00f7f4b0
XMLEditBoxParser::XMLEditBoxParser()
{
  ((void)0);
  return;
}

// ---- ~XMLEditBoxParser @ 00f7f4cc
XMLEditBoxParser::~XMLEditBoxParser()
{
  ((void)0);
  return;
}

// ---- LoadUIObjectParam @ 00f7f4e8
undefined4 XMLEditBoxParser::LoadUIObjectParam(UIObject* p1, Ogre::XMLNode v2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uint8_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint32_t uStack_4c;
  uint32_t auStack_44 [3];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar4 = iRam00f7f84c;
  iVar9 = (uintptr_t)iRam00f7f848;
  auStack_44[0] = __b_v2;
  reinterpret_cast<XMLFrameParser *>(this)->LoadUIObjectParam((UIObject *)(uintptr_t)(__b_p1), (*(Ogre::XMLNode *)(uintptr_t)(__b_v2)), 0);
  (*(int32_t *)((char *)this + 0xc)) = __b_p1;
  iVar2 = uiadp_XMLNode_attribToString(auStack_44, iVar4 + 0xf7f516);
  if (iVar2 != 0) {
    iVar2 = (*(int32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToInt(auStack_44, iVar4 + 0xf7f516);
    iVar4 = iRam00f7f850;
    *(uint32_t *)(iVar2 + 0x16c) = uVar3;
    if (**(int **)(iVar9 + iVar4) == 3) {
      *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x16c) = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x16c) << 1;
    }
  }
  iVar2 = (uintptr_t)iRam00f7f854;
  iVar4 = uiadp_XMLNode_attribToString(auStack_44, iVar2);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToInt(auStack_44, iVar2);
    *(uint32_t *)(iVar4 + 0x174) = uVar3;
  }
  iVar2 = (uintptr_t)iRam00f7f858;
  iVar4 = uiadp_XMLNode_attribToString(auStack_44, iVar2);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0xc));
    uVar1 = uiadp_XMLNode_attribToBool(auStack_44, iVar2);
    *(uint8_t *)(iVar4 + 0x170) = uVar1;
  }
  iVar2 = (uintptr_t)iRam00f7f85c;
  iVar4 = uiadp_XMLNode_attribToString(auStack_44, iVar2);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToInt(auStack_44, iVar2);
    *(uint32_t *)(iVar4 + 0x178) = uVar3;
  }
  iVar4 = uiadp_XMLNode_attribToBool(auStack_44, (uintptr_t)iRam00f7f860);
  if (iVar4 != 0) {
    *(uint *)((*(int32_t *)((char *)this + 0xc)) + 0x178) = *(uint *)((*(int32_t *)((char *)this + 0xc)) + 0x178) | 0x20;
  }
  iVar2 = (uintptr_t)iRam00f7f864;
  iVar4 = uiadp_XMLNode_attribToString(auStack_44, iVar2);
  if (iVar4 != 0) {
    iVar4 = (*(int32_t *)((char *)this + 0xc));
    uVar3 = uiadp_XMLNode_attribToInt(auStack_44, iVar2);
    *(uint32_t *)(iVar4 + 0x184) = uVar3;
  }
  iVar2 = (uintptr_t)iRam00f7f868;
  iVar4 = uiadp_XMLNode_hasAttrib(auStack_44, iVar2);
  if (iVar4 != 0) {
    uiadp_XMLNode_attribToString(auStack_44, iVar2);
    uVar8 = stub_XMLParserColorQuad();
    reinterpret_cast<EditBox *>((*(uint32_t *)((char *)this + 0xc)))->SetCursorColor((uVar8 & 0xffffff) >> 0x10, (uVar8 & 0xffff) >> 8, uVar8 & 0xff);
  }
  stub_func_0x018722e4(&iStack_38,*(uint32_t *)(__b_p1 + 0x10),aiStack_2c);
  iVar2 = (*(int32_t *)((char *)this + 0xc));
  iVar4 = *(int *)(iVar2 + 0x164);
  if (iVar4 == 0) {
    uVar3 = **(uint32_t **)(iVar9 + iRam00f7f9d8);
    stub_func_0x01871e10(aiStack_2c,&iStack_38,*(uint32_t *)(iVar9 + iRam00f7f9dc));
    stub_func_0x01871b44(aiStack_2c,(uintptr_t)iRam00f7f9e0,10);
    uVar3 = reinterpret_cast<FrameManager *>(uVar3)->CreateObject((char const *)(uintptr_t)((uintptr_t)iRam00f7f9e4), (char const *)(uintptr_t)(aiStack_2c[0]), 0);
    *(uint32_t *)(iVar2 + 0x164) = uVar3;
    iVar2 = aiStack_2c[0] + -0xc;
    iVar4 = *(int *)(iVar9 + iRam00f7f9dc);
    if ((iVar2 != iVar4) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
      stub_func_0x01871148(iVar2,&iStack_30);
    }
    uiadp_operator_FixedString_assign(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164) + 0x68,iStack_38);
    reinterpret_cast<UIObject *>(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x164))->SetName((char const *)(uintptr_t)((uintptr_t)iRam00f7f9e8));
    reinterpret_cast<LayoutFrame *>(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x164))->DrawShow(1);
    iVar2 = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164);
    *(uint8_t *)(iVar2 + 0xac) = 0xff;
    *(uint8_t *)(iVar2 + 0xad) = 0xff;
    *(uint8_t *)(iVar2 + 0xae) = 0xff;
    *(uint8_t *)(iVar2 + 0xaf) = 0xff;
  }
  else {
    stub_func_0x01871e10(&iStack_34,&iStack_38,*(uint32_t *)(iVar9 + iRam00f7f86c));
    stub_func_0x01871b44(&iStack_34,(uintptr_t)iRam00f7f870,10);
    reinterpret_cast<UIObject *>(iVar4)->SetName((char const *)(uintptr_t)(iStack_34));
    iVar4 = *(int *)(iVar9 + iRam00f7f86c);
    if ((iStack_34 + -0xc != iVar4) &&
       (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_34 + -0xc,aiStack_2c);
    }
    uiadp_operator_FixedString_assign(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164) + 0x68,(uintptr_t)iRam00f7f874);
  }
  iVar2 = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164);
  *(uint8_t *)(iVar2 + 0x58) = *(uint8_t *)(__b_p1 + 0x58);
  *(uint8_t *)(iVar2 + 0x59) = *(uint8_t *)(__b_p1 + 0x59);
  *(uint8_t *)(iVar2 + 0x5a) = *(uint8_t *)(__b_p1 + 0x5a);
  *(uint32_t *)(iVar2 + 0x5c) = *(uint32_t *)(__b_p1 + 0x5c);
  *(uint32_t *)(iVar2 + 0x60) = *(uint32_t *)(__b_p1 + 0x60);
  iVar2 = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164);
  *(uint16_t *)(iVar2 + 0x66) = 0;
  *(uint16_t *)(iVar2 + 100) = 0;
  reinterpret_cast<LayoutDim *>(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164) + 0x6c)->SetAbsDim(0, 0);
  *(uint32_t *)(*(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164) + 0x1c) =
       *(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1c);
  iStack_30 = uiadp_XMLNode_iterateChild(auStack_44);
  if (iStack_30 != 0) {
    iVar2 = (uintptr_t)iRam00f7f878;
    do {
      while( true ) {
        aiStack_2c[0] = iVar4 + 0xc;
        iVar5 = uiadp_XMLNode_attribToString(&iStack_30, iVar2);
        if (iVar5 != 0) {
          uVar3 = uiadp_XMLNode_attribToString(&iStack_30, (uintptr_t)iRam00f7f87c);
          uVar6 = r53_strlen(uVar3);
          stub_func_0x0187157c(aiStack_2c,uVar3,uVar6);
        }
        uVar3 = uiadp_XMLNode_getName(&iStack_30);
        iVar5 = r53_strcasecmp(uVar3,(uintptr_t)iRam00f7f880);
        if (iVar5 == 0) {
          puVar7 = (uint32_t *)(uintptr_t)::operator new(0xc);
          ((void)0);
          iVar10 = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x164);
          iVar5 = uiadp_XMLNode_hasAttrib(&iStack_30, (uintptr_t)iRam00f7f884);
          if (iVar5 != 0) {
            iVar5 = (*(int32_t *)((char *)this + 0xc));
            uVar3 = (**(ui01_Fn *)**(uint32_t **)(iVar5 + 0x164))();
            *(uint32_t *)(iVar5 + 0x168) = uVar3;
            iVar10 = *(int *)((*(int32_t *)((char *)this + 0xc)) + 0x168);
          }
          iVar5 = (**(ui01_Fn *)*puVar7)(puVar7,iVar10,iStack_30,b3);
          if (iVar5 == 0) {
            iVar2 = aiStack_2c[0] + -0xc;
            uStack_4c = 0;
            if ((iVar2 != iVar4) &&
               (iVar9 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
              stub_func_0x01871148(iVar2,&iStack_34);
            }
            goto LAB_00f7f7da;
          }
          if ((iVar10 != 0) &&
             (2 < *(uint *)(*(int *)(**(int **)(iVar9 + iRam00f7f888) + 0x38) + -0xc))) {
            uiadp_SkinTextColorLoader_processFontString(**(uint32_t **)(iVar9 + iRam00f7f88c), iVar10);
          }
          (::new ((void *)(puVar7)) XMLUIObjectParser());
          ::operator delete((void *)puVar7);
        }
        iStack_30 = uiadp_XMLNode_iterateChild_2(auStack_44, iStack_30);
        iVar5 = aiStack_2c[0] + -0xc;
        if ((iVar5 != iVar4) &&
           (iVar10 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) break;
        if (iStack_30 == 0) goto LAB_00f7f7d6;
      }
      stub_func_0x01871148(iVar5,&iStack_34);
    } while (iStack_30 != 0);
  }
LAB_00f7f7d6:
  uStack_4c = 1;
LAB_00f7f7da:
  if ((iStack_38 + -0xc != iVar4) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_38 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)
     ) {
    stub_func_0x01871148(iStack_38 + -0xc,aiStack_2c);
  }
  return (undefined4)(uStack_4c);
}

static_assert(sizeof(XMLEditBoxParser_layout32) == 16, "sizeof mismatch for XMLEditBoxParser");
static_assert(offsetof(XMLEditBoxParser_layout32, f0000_vfptr) == 0, "offset mismatch");

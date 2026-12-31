/* class: DoubleSlider */
#include "gen/game/DoubleSlider.h"
#include <cstdarg>
#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
#include <cstring>
#include "gen/game/_rebuild32.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/Texture.h"
#include "gen/game/UIObject.h"

static int32_t iRam00f7cb2c = 0;
static int32_t iRam00f7de70 = 0;
static int32_t iRam00f7cc10 = 0;
static int32_t iRam00f7cc14 = 0;
static int32_t iRam00f7cc18 = 0;
static int32_t iRam00f7cc1c = 0;
static int32_t iRam00f7d060 = 0;
static int32_t iRam00f7d064 = 0;
static int32_t iRam00f7d388 = 0;
static int32_t iRam00f7d390 = 0;
static int32_t iRam00f7d39c = 0;
static int32_t iRam00f7d3a0 = 0;
static int32_t iRam00f7d3a4 = 0;
static int32_t iRam00f7d3a8 = 0;
static int32_t iRam00f7d3ac = 0;
static int32_t iRam00f7d3b0 = 0;
static int32_t iRam00f7d3b4 = 0;
static int32_t iRam00f7d708 = 0;
static int32_t iRam00f7d70c = 0;
static int32_t iRam00f7d710 = 0;
static int32_t iRam00f7d714 = 0;
static int32_t iRam00f7d718 = 0;
static int32_t iRam00f7d71c = 0;
static int32_t iRam00f7d720 = 0;
static int32_t iRam00f7d724 = 0;
static int32_t iRam00f7d730 = 0;
static int32_t iRam00f7d734 = 0;
static int32_t iRam00f7d978 = 0;
static int32_t iRam00f7d97c = 0;
static int32_t iRam00f7d984 = 0;
static int32_t iRam00f7d98c = 0;
static int32_t iRam00f7d990 = 0;
static int32_t iRam00f7d994 = 0;
static int32_t iRam00f7d998 = 0;
static int32_t iRam00f7d99c = 0;
static int32_t iRam00f7d9a0 = 0;
static int32_t iRam00f7d9a4 = 0;
static uint32_t uRam00f7d380 = 0;
static uint32_t uRam00f7d384 = 0;
static uint32_t uRam00f7d38c = 0;
static uint32_t uRam00f7d394 = 0;
static uint32_t uRam00f7d398 = 0;
static uint32_t uRam00f7d700 = 0;
static uint32_t uRam00f7d704 = 0;
static uint32_t uRam00f7d728 = 0;
static uint32_t uRam00f7d72c = 0;
static uint32_t uRam00f7d974 = 0;
static uint32_t uRam00f7d980 = 0;
static uint32_t uRam00f7d988 = 0;
static int32_t iRam00f7ce60 = 0;

// 原库 0x00642454 为 PLT strcmp; 解析自 temp/r34plt/PLT.tsv.
static inline int r52_strcmp(const void *a, const void *b) { return ::strcmp((char const *)a, (char const *)b); }
template <typename A, typename B>
static inline void * r52_memcpy(A d, B s, size_t n) { return ::memcpy((void *)(uintptr_t)d, (void const *)(uintptr_t)s, n); }
template <typename A, typename B>
static inline int r52_strcmp(A a, B b) { return ::strcmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }
static inline int r52_strcmp(uintptr_t a, uintptr_t b) { return ::strcmp((char const *)a, (char const *)b); }

#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x01884ef8 为 __aeabi_fsub; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A, typename B> static inline uint32_t r53_fsub(A a, B b) { uint32_t ua = (uint32_t)a, ub = (uint32_t)b; float x, y; __builtin_memcpy(&x, &ua, 4); __builtin_memcpy(&y, &ub, 4); float r = x - y; uint32_t o; __builtin_memcpy(&o, &r, 4); return o; }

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
// ---- ARM EABI 软浮点转换/比较/运算的真实现: 实参按 ARM 寄存器字宽传递 (float 为 32 位位型, double 为 低字/高字 两个 32 位字) ----
static inline double ui01_asd2(uint32_t lo, uint32_t hi) { return ui01_asd(((uint64_t)hi << 32) | (uint64_t)lo); }
static inline int32_t ui01_aeabi_dcmple(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) <= ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline int32_t ui01_aeabi_dcmpge(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) >= ui01_asd2(blo, bhi)) ? 1 : 0; }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_5(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uint32_t bits=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); float f; __builtin_memcpy(&f,&bits,4); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(f); return 0; }
static inline intptr_t uiadp_XMLElement_Attribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->Attribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_FindOrCreateAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->FindOrCreateAttribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_SetValue(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLNode*)(uintptr_t)p0)->SetValue(p1); return 0; }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t stub_stub_func_0x00f7d970(...) { return 0; }

static inline intptr_t stub_LayoutFrame_GetSize(...) { return 0; }
static inline intptr_t stub_LayoutDim_GetX(...) { return 0; }
static inline intptr_t stub_FloatToInt(...) { return 0; }
static inline intptr_t stub_LayoutFrame_SetPoint_2(...) { return 0; }
// ---- DoubleSlider @ 00f7cba8
DoubleSlider::DoubleSlider()
{
  int iVar1;

  ((void)0);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x170>(this))) = iRam00f7cc10;
  (*(uint32_t *)((char *)thAt<0x174>(this))) = iRam00f7cc14;
  (*(uint32_t *)((char *)thAt<0x178>(this))) = iRam00f7cc18;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = 0x40000000;
  iVar1 = iRam00f7cc1c;
  (*(uint32_t *)((char *)thAt<0x180>(this))) = iRam00f7cc1c;
  (*(uint32_t *)((char *)thAt<0x184>(this))) = iVar1;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  return;
}

// ---- DoubleSlider @ 00f7cc20
DoubleSlider::DoubleSlider(DoubleSlider const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  Texture *pTex;

  ((void)0);
  if ((*(uint32_t *)(__b_p1 + 0x164)) == 0) {
    (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture());
    (*(uint32_t *)((char *)thAt<0x164>(this))) = (uint32_t)(uintptr_t)pTex;
  }
  if ((*(uint32_t *)(__b_p1 + 0x168)) == 0) {
    (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture());
    (*(uint32_t *)((char *)thAt<0x168>(this))) = (uint32_t)(uintptr_t)pTex;
  }
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = (*(uint32_t *)(__b_p1 + 0x16c));
  (*(uint32_t *)((char *)thAt<0x170>(this))) = (*(uint32_t *)(__b_p1 + 0x170));
  (*(uint32_t *)((char *)thAt<0x174>(this))) = (*(uint32_t *)(__b_p1 + 0x174));
  (*(uint32_t *)((char *)thAt<0x178>(this))) = (*(uint32_t *)(__b_p1 + 0x178));
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = (*(uint32_t *)(__b_p1 + 0x17c));
  (*(uint32_t *)((char *)thAt<0x180>(this))) = (*(uint32_t *)(__b_p1 + 0x180));
  (*(uint32_t *)((char *)thAt<0x184>(this))) = (*(uint32_t *)(__b_p1 + 0x184));
  (*(uint32_t *)((char *)thAt<0x188>(this))) = (*(uint32_t *)(__b_p1 + 0x188));
  if ((*(uint32_t *)(__b_p1 + 0x18c)) == 0) {
    (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture());
    (*(uint32_t *)((char *)thAt<0x18c>(this))) = (uint32_t)(uintptr_t)pTex;
  }
  return;
}

// ---- ~DoubleSlider @ 00f7cb30
DoubleSlider::~DoubleSlider()
{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x164>(this)));
  if (piVar1 != 0) {
    iVar2 = piVar1[6];
    piVar1[6] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
    }
    (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  }
  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x168>(this)));
  if (piVar1 != 0) {
    iVar2 = piVar1[6];
    piVar1[6] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
    }
    (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f7cd8c
int * DoubleSlider::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(400);
  ((void)0);
  this->CopyMembers((DoubleSlider *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f7cb24
int DoubleSlider::GetTypeName()
{
  return (int)((uintptr_t)iRam00f7cb2c);
}

// ---- ReplaceSpecialName @ 00f7cfd0
void DoubleSlider::ReplaceSpecialName()
{
  reinterpret_cast<Frame *>(this)->Frame::ReplaceSpecialName();
  if (ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this)))) != 0) {
    ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this)))) + 0x18)))();
  }
  if (ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x168>(this)))) != 0) {
    ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x168>(this)))) + 0x18)))();
  }
  return;
}

// ---- UpdateSelf @ 00f7ddfc
void DoubleSlider::UpdateSelf(float f)
{
  if ((*(uint8_t *)((char *)thAt<0x29>(this))) == 0) {
    return;
  }
  reinterpret_cast<Frame *>(this)->UpdateSelf(f);
  if ((ui01_asf((*(uint32_t *)((char *)thAt<0x180>(this)))) ==
       ui01_asf((*(uint32_t *)((char *)thAt<0x174>(this))))) &&
      (ui01_asf((*(uint32_t *)((char *)thAt<0x184>(this)))) ==
       ui01_asf((*(uint32_t *)((char *)thAt<0x178>(this)))))) {
    return;
  }
  if (!reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x2e)) {
    return;
  }
  reinterpret_cast<Frame *>(this)->CallScript(0x2e, (char const *)(uintptr_t)((uintptr_t)iRam00f7de70),
                                              (int32_t)ui01_asf((*(uint32_t *)((char *)thAt<0x180>(this)))));
  (*(uint32_t *)((char *)thAt<0x180>(this))) = (*(uint32_t *)((char *)thAt<0x174>(this)));
  (*(uint32_t *)((char *)thAt<0x184>(this))) = (*(uint32_t *)((char *)thAt<0x178>(this)));
  return;
}

// ---- Draw @ 00f7cffc
void DoubleSlider::Draw()
{
  reinterpret_cast<Frame *>(this)->Frame::Draw();
  if ((*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c < 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f7d064) + thVSlot<0xa4>()))))
              ((int *)**(uint32_t **)((uintptr_t)iRam00f7d064),((uintptr_t)this) + 0x3c);
  }
  this->CalSliderTexturePos((*(uint32_t *)((char *)thAt<0x174>(this))), (Texture *)(uintptr_t)((*(uint32_t *)((char *)thAt<0x164>(this)))));
  this->CalSliderTexturePos((*(uint32_t *)((char *)thAt<0x178>(this))), (Texture *)(uintptr_t)((*(uint32_t *)((char *)thAt<0x168>(this)))));
  if ((*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c < 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f7d060) + thVSlot<0xac>()))))();
  }
  return;
}

// ---- Save @ 00f7d068
int DoubleSlider::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  uint32_t uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint64_t uVar10;
  uint32_t uStack_24;

  iVar7 = (uintptr_t)iRam00f7d388;
  iVar1 = Frame::Save(p1, b2);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = stub_stub_func_0x00f7d970();
  }
  if (b2 == 0) {
    iVar8 = (uintptr_t)iRam00f7d708;
    iVar2 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        uVar3 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
        uVar10 = ui01_db((double)ui01_asf(uVar3));
        uVar5 = (uint32_t)((uint64_t)uVar10 >> 0x20);
        iVar2 = ui01_aeabi_dcmpge((int)uVar10, uVar5, uRam00f7d700, uRam00f7d704);
        if ((iVar2 == 0) ||
           (iVar2 = ui01_aeabi_dcmple((int)uVar10, uVar5, uRam00f7d700, uRam00f7d704), iVar2 == 0)) {
          uVar5 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d734);
          uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar3);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f7d724);
        uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
        uiadp_FixedString_release(uStack_24);
        uVar5 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
        iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x16c)));
        if (iVar2 == 0) {
          uVar10 = ui01_db((double)ui01_asf(uVar5));
          uVar3 = (uint32_t)((uint64_t)uVar10 >> 0x20);
          iVar2 = ui01_aeabi_dcmpge((int)uVar10, uVar3, uRam00f7d700, uRam00f7d704);
          if ((iVar2 == 0) ||
             (iVar2 = ui01_aeabi_dcmple((int)uVar10, uVar3, uRam00f7d700, uRam00f7d704), iVar2 == 0)) {
            uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d730);
            uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
          }
        }
      }
    }
    else {
      uVar3 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
      uVar5 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar8);
      uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar3);
    }
    iVar9 = (uintptr_t)iRam00f7d70c;
    iVar2 = uiadp_XMLElement_Attribute(iVar1, iVar9, 0);
    iVar8 = 0xb8;
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        iVar2 = (ui01_asf((*(uint32_t *)((char *)thAt<0x170>(this)))) == ui01_asf(uRam00f7d980));
        if (iVar2 == 0) {
          uVar3 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
          uVar5 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d984);
          uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar3);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f7d97c);
        uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
        uiadp_FixedString_release(uStack_24);
        uVar5 = (*(uint32_t *)((char *)thAt<0x170>(this)));
        iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x170)));
        if (iVar2 == 0) {
          iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d980));
          iVar8 = 0xb6;
          if (iVar2 == 0) goto LAB_00f7d3f4;
        }
      }
    }
    else {
LAB_00f7d3f4:
      uVar3 = *(uint32_t *)(((uintptr_t)this) + iVar8 * 2);
      uVar5 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar9);
      uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar3);
    }
    iVar8 = (uintptr_t)iRam00f7d710;
    iVar2 = uiadp_XMLElement_Attribute(iVar1, iVar8, 0);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        uVar5 = (*(uint32_t *)((char *)thAt<0x17c>(this)));
        iVar2 = (ui01_asf(uVar5) == ui01_asf(0x40000000));
        if (iVar2 == 0) {
          uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d990);
          uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f7d97c);
        uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
        uiadp_FixedString_release(uStack_24);
        uVar5 = (*(uint32_t *)((char *)thAt<0x17c>(this)));
        iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x17c)));
        if ((iVar2 == 0) && (iVar2 = (ui01_asf(uVar5) == ui01_asf(0x40000000)), iVar2 == 0))
        goto LAB_00f7d420;
      }
    }
    else {
      uVar5 = (*(uint32_t *)((char *)thAt<0x17c>(this)));
LAB_00f7d420:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar8);
      uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
    }
    iVar8 = (uintptr_t)iRam00f7d714;
    iVar2 = uiadp_XMLElement_Attribute(iVar1, iVar8, 0);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        uVar5 = (*(uint32_t *)((char *)thAt<0x174>(this)));
        iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d988));
        if (iVar2 == 0) {
          uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d98c);
          uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f7d97c);
        uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
        uiadp_FixedString_release(uStack_24);
        uVar5 = (*(uint32_t *)((char *)thAt<0x174>(this)));
        iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x174)));
        if ((iVar2 == 0) && (iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d988)), iVar2 == 0))
        goto LAB_00f7d448;
      }
    }
    else {
      uVar5 = (*(uint32_t *)((char *)thAt<0x174>(this)));
LAB_00f7d448:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar8);
      uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
    }
    iVar8 = (uintptr_t)iRam00f7d718;
    iVar2 = uiadp_XMLElement_Attribute(iVar1, iVar8, 0);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        uVar5 = (*(uint32_t *)((char *)thAt<0x178>(this)));
        iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d974));
        if (iVar2 == 0) {
          uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d978);
          uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
        }
        goto LAB_00f7d47e;
      }
      if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') goto LAB_00f7d47e;
      iVar2 = **(int **)(iVar7 + iRam00f7d724);
      uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
      uiadp_FixedString_release(uStack_24);
      uVar5 = (*(uint32_t *)((char *)thAt<0x178>(this)));
      iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x178)));
      if ((iVar2 != 0) || (iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d72c)), iVar2 != 0))
      goto LAB_00f7d47e;
    }
    else {
      uVar5 = (*(uint32_t *)((char *)thAt<0x178>(this)));
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar8);
    uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
LAB_00f7d47e:
    piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this))));
    if (piVar4 != 0) {
      uVar5 = ((ui01_Fn)(*(void **)(*piVar4 + 0x30)))(piVar4,__b_p1,0);
      uiadp_XMLNode_SetValue(uVar5, (uintptr_t)iRam00f7d71c, 0);
    }
    piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x168>(this))));
    if (piVar4 == 0) {
      return (int)(iVar1);
    }
    uVar5 = ((ui01_Fn)(*(void **)(*piVar4 + 0x30)))(piVar4,__b_p1,0);
    uiadp_XMLNode_SetValue(uVar5, (uintptr_t)iRam00f7d720, 0);
    return (int)(iVar1);
  }
  pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar6 == 0) {
    uVar3 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    uVar10 = ui01_db((double)ui01_asf(uVar3));
    uVar5 = (uint32_t)((uint64_t)uVar10 >> 0x20);
    iVar2 = ui01_aeabi_dcmpge((int)uVar10, uVar5, uRam00f7d380, uRam00f7d384);
    if ((iVar2 == 0) ||
       (iVar2 = ui01_aeabi_dcmple((int)uVar10, uVar5, uRam00f7d380, uRam00f7d384), iVar2 == 0)) {
LAB_00f7d306:
      uVar5 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d3b4);
      uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar3);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f7d318:
      if (pcVar6 == 0) goto LAB_00f7d260;
      if (*pcVar6 != '\0') goto LAB_00f7d326;
LAB_00f7d0de:
      iVar2 = (ui01_asf((*(uint32_t *)((char *)thAt<0x170>(this)))) == ui01_asf(uRam00f7d38c));
      if (iVar2 != 0) goto joined_r0x00f7d37a;
LAB_00f7d0ee:
      uVar3 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
      uVar5 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d390);
      uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar3);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
joined_r0x00f7d37a:
      if (pcVar6 != 0) goto LAB_00f7d10c;
    }
    else {
LAB_00f7d260:
      iVar2 = (ui01_asf((*(uint32_t *)((char *)thAt<0x170>(this)))) == ui01_asf(uRam00f7d38c));
      if (iVar2 == 0) goto LAB_00f7d0ee;
    }
    uVar5 = (*(uint32_t *)((char *)thAt<0x17c>(this)));
    iVar2 = (ui01_asf(uVar5) == ui01_asf(0x40000000));
    if (iVar2 == 0) {
LAB_00f7d21e:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d3a8);
      uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f7d12c;
    }
LAB_00f7d286:
    uVar5 = (*(uint32_t *)((char *)thAt<0x174>(this)));
    iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d394));
    if (iVar2 == 0) {
LAB_00f7d20a:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d3a4);
      uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f7d14e;
    }
LAB_00f7d298:
    uVar5 = (*(uint32_t *)((char *)thAt<0x178>(this)));
    iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d398));
    if (iVar2 == 0) {
LAB_00f7d1f6:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d3a0);
      uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f7d170;
    }
LAB_00f7d2aa:
    piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this))));
    if (piVar4 == 0) goto LAB_00f7d2d8;
LAB_00f7d2b4:
    uVar5 = ((ui01_Fn)(*(void **)(*piVar4 + 0x30)))(piVar4,__b_p1,1);
    uiadp_XMLNode_SetValue(uVar5, (uintptr_t)iRam00f7d3ac, 0);
    pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    if (pcVar6 == 0) goto LAB_00f7d2d8;
  }
  else {
    if (*pcVar6 == '\0') {
      uVar3 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
      uVar10 = ui01_db((double)ui01_asf(uVar3));
      uVar5 = (uint32_t)((uint64_t)uVar10 >> 0x20);
      iVar2 = ui01_aeabi_dcmpge((int)uVar10, uVar5, uRam00f7d380, uRam00f7d384);
      if ((iVar2 == 0) ||
         (iVar2 = ui01_aeabi_dcmple((int)uVar10, uVar5, uRam00f7d380, uRam00f7d384), iVar2 == 0))
      goto LAB_00f7d306;
      if (*pcVar6 == '\0') goto LAB_00f7d0de;
LAB_00f7d326:
      if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f7d39c);
        uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
        uiadp_FixedString_release(uStack_24);
        uVar5 = (*(uint32_t *)((char *)thAt<0x170>(this)));
        iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x170)));
        if ((iVar2 == 0) && (iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d38c)), iVar2 == 0)) {
          uVar3 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
          uVar5 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d994);
          uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar3);
          pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        }
        else {
          pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        }
        goto joined_r0x00f7d37a;
      }
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f7d39c);
      uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
      uiadp_FixedString_release(uStack_24);
      uVar5 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
      iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x16c)));
      if (iVar2 == 0) {
        uVar10 = ui01_db((double)ui01_asf(uVar5));
        uVar3 = (uint32_t)((uint64_t)uVar10 >> 0x20);
        iVar2 = ui01_aeabi_dcmpge((int)uVar10, uVar3, uRam00f7d380, uRam00f7d384);
        if ((iVar2 == 0) ||
           (iVar2 = ui01_aeabi_dcmple((int)uVar10, uVar3, uRam00f7d380, uRam00f7d384), iVar2 == 0)) {
          uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d9a4);
          uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
          pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
          goto LAB_00f7d318;
        }
      }
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f7d318;
    }
LAB_00f7d10c:
    if (*pcVar6 == '\0') {
      uVar5 = (*(uint32_t *)((char *)thAt<0x17c>(this)));
      iVar2 = (ui01_asf(uVar5) == ui01_asf(0x40000000));
      if (iVar2 == 0) goto LAB_00f7d21e;
SUB_00f7d12c:
      if (pcVar6 == 0) goto LAB_00f7d286;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f7d724);
      uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
      uiadp_FixedString_release(uStack_24);
      uVar5 = (*(uint32_t *)((char *)thAt<0x17c>(this)));
      iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x17c)));
      if ((iVar2 == 0) && (iVar2 = (ui01_asf(uVar5) == ui01_asf(0x40000000)), iVar2 == 0)) {
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d99c);
        uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      else {
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      goto SUB_00f7d12c;
    }
    if (*pcVar6 == '\0') {
      uVar5 = (*(uint32_t *)((char *)thAt<0x174>(this)));
      iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d394));
      if (iVar2 == 0) goto LAB_00f7d20a;
SUB_00f7d14e:
      if (pcVar6 == 0) goto LAB_00f7d298;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f7d724);
      uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
      uiadp_FixedString_release(uStack_24);
      uVar5 = (*(uint32_t *)((char *)thAt<0x174>(this)));
      iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x174)));
      if ((iVar2 == 0) && (iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d728)), iVar2 == 0)) {
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d998);
        uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      else {
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      goto SUB_00f7d14e;
    }
    if (*pcVar6 == '\0') {
      uVar5 = (*(uint32_t *)((char *)thAt<0x178>(this)));
      iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d398));
      if (iVar2 == 0) goto LAB_00f7d1f6;
SUB_00f7d170:
      if (pcVar6 == 0) goto LAB_00f7d2aa;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f7d724);
      uStack_24 = uiadp_FixedString_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,&uStack_24);
      uiadp_FixedString_release(uStack_24);
      uVar5 = (*(uint32_t *)((char *)thAt<0x178>(this)));
      iVar2 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x178)));
      if ((iVar2 == 0) && (iVar2 = (ui01_asf(uVar5) == ui01_asf(uRam00f7d72c)), iVar2 == 0)) {
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f7d9a0);
        uiadp_XMLAttribute_SetAttribute_5(uVar3, uVar5);
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      else {
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      goto SUB_00f7d170;
    }
    if ((*pcVar6 == '\0') && (piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this)))), piVar4 != 0))
    goto LAB_00f7d2b4;
  }
  if (*pcVar6 != '\0') {
    return (int)(iVar1);
  }
LAB_00f7d2d8:
  piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x168>(this))));
  if (piVar4 != 0) {
    uVar5 = ((ui01_Fn)(*(void **)(*piVar4 + 0x30)))(piVar4,__b_p1,1);
    uiadp_XMLNode_SetValue(uVar5, (uintptr_t)iRam00f7d3b0, 0);
  }
  return (int)(iVar1);
}

// ---- OnInputMessage @ 00f7d9a8
undefined4 DoubleSlider::OnInputMessage(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- CalSliderTexturePos @ 00f7cdb4
void DoubleSlider::CalSliderTexturePos(float f1, Texture* p2)
{
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t auStack_24 [3];

  uVar4 = (*(uint32_t *)((char *)thAt<0x170>(this)));
  if ((ui01_asf(ui01_fb(f1)) <= ui01_asf(uVar4))) {
    uVar3 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    uVar2 = (uint32_t)r53_fsub(ui01_fb(f1), uVar3);
    uVar4 = (uint32_t)r53_fsub(uVar4, uVar3);
    uVar4 = ui01_fb(ui01_asf(uVar2) / ui01_asf(uVar4));
  }
  else {
    uVar4 = 0x3f800000;
  }
  stub_LayoutFrame_GetSize(auStack_24, (uintptr_t)this);
  uVar2 = (uint32_t)stub_LayoutDim_GetX(auStack_24);
  uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar2));
  uVar4 = (uint32_t)r53_fsub(uVar4, 0x40000000);
  if (p2 != 0) {
    uVar2 = (*(uint32_t *)((char *)thAt<0x10>(this)));
    uVar4 = (uint32_t)stub_FloatToInt(uVar4);
    stub_LayoutFrame_SetPoint_2((uintptr_t)p2, (uintptr_t)iRam00f7ce60, uVar2,
        (uintptr_t)iRam00f7ce60, uVar4, 0);
    ((ui01_Fn)(*(void **)((*(uintptr_t *)p2) + 0x24)))(p2);
  }
  return;
}

// ---- CopyMember @ 00f7cf64
void DoubleSlider::CopyMember(DoubleSlider* p1, Texture* p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;

  if (__b_p2 != 0) {
    uVar1 = reinterpret_cast<UIObject *>(__b_p2)->GetName();
    this->FindRegionsIndex((char const *)(uintptr_t)(__b_p1));
  }
  return;
}

// ---- CopyMembers @ 00f7cd10
void DoubleSlider::CopyMembers(DoubleSlider* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (__b_p1 != 0) {
    reinterpret_cast<Frame *>(this)->Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    iVar1 = **(int **)(__b_p1 + 0xa0);
    *(int *)(__b_p1 + 0x164) = iVar1;
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    *(int *)(*(int *)(__b_p1 + 0x164) + 0x50) = __b_p1;
    iVar1 = *(int *)(*(int *)(__b_p1 + 0xa0) + 8);
    *(int *)(__b_p1 + 0x168) = iVar1;
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    *(int *)(*(int *)(__b_p1 + 0x168) + 0x50) = __b_p1;
    *(uint32_t *)(__b_p1 + 0x16c) = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    *(uint32_t *)(__b_p1 + 0x170) = (*(uint32_t *)((char *)thAt<0x170>(this)));
    *(uint32_t *)(__b_p1 + 0x174) = (*(uint32_t *)((char *)thAt<0x174>(this)));
    *(uint32_t *)(__b_p1 + 0x178) = (*(uint32_t *)((char *)thAt<0x178>(this)));
    *(uint32_t *)(__b_p1 + 0x17c) = (*(uint32_t *)((char *)thAt<0x17c>(this)));
    *(uint32_t *)(__b_p1 + 0x180) = (*(uint32_t *)((char *)thAt<0x180>(this)));
    *(uint32_t *)(__b_p1 + 0x184) = (*(uint32_t *)((char *)thAt<0x184>(this)));
    *(uint32_t *)(__b_p1 + 0x18c) = (*(uint32_t *)((char *)thAt<0x18c>(this)));
  }
  return;
}

// ---- FindRegionsIndex @ 00f7cf10
uint DoubleSlider::FindRegionsIndex(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    do {
      uVar1 = reinterpret_cast<UIObject *>(*(uint32_t *)(uVar3 * 8 + iVar2))->GetName();
      iVar2 = r52_strcmp(uVar1,__b_p1);
      if (iVar2 == 0) {
        return (uint)(uVar3);
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  return 0;
}

// ---- GetMaxValue @ 00f7cf08
undefined4 DoubleSlider::GetMaxValue()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x170>(this))));
}

// ---- GetMinValue @ 00f7cf00
undefined4 DoubleSlider::GetMinValue()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x16c>(this))));
}

// ---- GetValue1 @ 00f7cef0
undefined4 DoubleSlider::GetValue1()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x174>(this))));
}

// ---- GetValue2 @ 00f7cef8
undefined4 DoubleSlider::GetValue2()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x178>(this))));
}

// ---- SetMaxValue @ 00f7ce6c
void DoubleSlider::SetMaxValue(float arg1)
{
  f0170_u32 = rb_fb(arg1);
  return;
}

// ---- SetMinValue @ 00f7ce64
void DoubleSlider::SetMinValue(float arg1)
{
  f016c_u32 = rb_fb(arg1);
  return;
}

// ---- SetThumbTexture @ 00f7cf7c
void DoubleSlider::SetThumbTexture(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o2, Ogre::BlendModeType v3)
{
  uintptr_t __b_o1 = (uintptr_t)&o1;
  uintptr_t __b_o2 = (uintptr_t)&o2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  if (((*(int32_t *)((char *)thAt<0x164>(this))) != 0) && ((*(int32_t *)((char *)thAt<0x168>(this))) != 0)) {
    reinterpret_cast<Texture *>((*(int32_t *)((char *)thAt<0x164>(this))))->SetTexture((char const *)(uintptr_t)(ui01_fldd((uintptr_t)__b_o1, 0)), 0, 0);
    reinterpret_cast<Texture *>((*(uint32_t *)((char *)thAt<0x168>(this))))->SetTexture((char const *)(uintptr_t)(ui01_fldd((uintptr_t)__b_o2, 0)), 0, 0);
    reinterpret_cast<Texture *>((*(uint32_t *)((char *)thAt<0x164>(this))))->SetBlendMode((*(Ogre::BlendModeType *)(uintptr_t)(__b_v3)));
    reinterpret_cast<Texture *>((*(uint32_t *)((char *)thAt<0x168>(this))))->SetBlendMode((*(Ogre::BlendModeType *)(uintptr_t)(__b_v3)));
  }
  return;
}

// ---- SetValue1 @ 00f7ce74
void DoubleSlider::SetValue1(float f)
{
  float fVar1 = ui01_asf((*(uint32_t *)((char *)thAt<0x16c>(this))));
  float fVar2;

  if (f >= fVar1) {
    f = fVar1;
  }
  fVar2 = ui01_asf((*(uint32_t *)((char *)thAt<0x170>(this))));
  if (f >= fVar2) {
    f = fVar2 - ui01_asf((*(uint32_t *)((char *)thAt<0x178>(this))));
  }
  (*(uint32_t *)((char *)thAt<0x174>(this))) = ui01_fb(f);
  return;
}

// ---- SetValue2 @ 00f7ceb4
void DoubleSlider::SetValue2(float f)
{
  float fVar1 = ui01_asf((*(uint32_t *)((char *)thAt<0x16c>(this))));
  float fVar2;

  if (f >= fVar1) {
    f = fVar1;
  }
  fVar2 = ui01_asf((*(uint32_t *)((char *)thAt<0x170>(this))));
  if (f >= fVar2) {
    f = fVar2 - fVar1;
  }
  (*(uint32_t *)((char *)thAt<0x178>(this))) = ui01_fb(f);
  return;
}

static_assert(sizeof(DoubleSlider_layout32) == 400, "sizeof mismatch for DoubleSlider");
static_assert(offsetof(DoubleSlider_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0164_ptr) == 356, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0168_ptr) == 360, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(DoubleSlider_layout32, _pad_00e0) == 224, "offset mismatch");

/* class: RRichTextBuilder */
#include "gen/game/RRichTextBuilder.h"
#include "gen/gnustl_abi.h"
#include "gen/render/Ogre_Timer.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e84(...);
#include "gen/th_abi.h"
#include "gen/types.h"
#include "gen/game/FrameManager.h"
#include "gen/game/RichTextLine.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f590c8(undefined1 *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00f58d84(...);
extern "C" int func_0x00f58f10(...);
extern "C" int func_0x00f58f60(...);
extern "C" int func_0x00f58ff0(...);
extern "C" int func_0x00f590ac(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01847f08(...);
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

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f5803c = 0;
static int32_t iRam00f58040 = 0;
static int32_t iRam00f58098 = 0;
static int32_t iRam00f581f8 = 0;
static int32_t iRam00f58274 = 0;
static int32_t iRam00f58278 = 0;
static int32_t iRam00f586ec = 0;
static int32_t iRam00f586f0 = 0;
static int32_t iRam00f590a4 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_UTF8_GetCharBytes(...) { return 0; }
static inline intptr_t stub___builtin_trap(...) { return 0; }
static inline intptr_t uiadp_Timer_getSystemTick(...) { return (intptr_t)Ogre::Timer::getSystemTick(); }
static inline intptr_t stub_stub___gnu_thumb1_case_sqi(...) { return 0; }
static inline intptr_t strlen(...) { return 0; }
static inline intptr_t stub_stub_func_0x01847f24(...) { return 0; }
static inline intptr_t uiadp_str_assign(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0&&s!=0) gnustl_abi::assign_share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); return 0; }
static inline intptr_t uiadp_str_find_sub(...) { va_list ap; va_start(ap,0); uintptr_t sp=(uintptr_t)va_arg(ap,uintptr_t); const char* needle=(const char*)(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t p=sp?*(uint32_t*)(uintptr_t)sp:0u; uint32_t len=gnustl_abi::length(p); if(needle==0)needle=""; if(pos>len)return -1; if(n==0)return (intptr_t)pos; if(n>len-pos)return -1; const char* d=gnustl_abi::data(p); for(uint32_t i=pos;i+n<=len;++i){ if(__builtin_memcmp(d+i,needle,n)==0)return (intptr_t)i; } return -1; }

static inline intptr_t uiadp_f_01871c94(...) { va_list ap; va_start(ap,0); uint32_t slot=(uint32_t)va_arg(ap,uintptr_t); uint32_t count=(uint32_t)va_arg(ap,uintptr_t); uint32_t ch=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::str_append_count_raw(slot,count,(char)ch); }
static inline intptr_t stub_stub_func_0x01871d50(...) { return 0; }

static inline intptr_t uiadp_str_substr(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t sp=s?*(uint32_t*)(uintptr_t)s:0u; uint32_t len=gnustl_abi::length(sp); if(pos>len)pos=len; if(n==0xffffffffu||n>len-pos)n=len-pos; uint32_t q=gnustl_abi::create_rep(n); if(n)__builtin_memcpy((void*)(uintptr_t)q,gnustl_abi::data(sp)+pos,n); if(d!=0)*(uint32_t*)(uintptr_t)d=q; return 0; }

// ---- RRichTextBuilder @ -
RRichTextBuilder::RRichTextBuilder()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint8_t *)((char *)this + 0x20) = 0;
  *(uint8_t *)((char *)this + 0x21) = 0;
  *(uint8_t *)((char *)this + 0x28) = 0;
}

static int32_t iRam00f58338 = 0;
static int32_t iRam00f5833c = 0;
static inline intptr_t strcpy(...) { return 0; }
// ---- BuildNewOneLine @ 00f58d84
uint RRichTextBuilder::BuildNewOneLine(RichTextLine*&)
{
  return (uint)0;
}

// ---- BuildNewOneTextObject @ 00f5827c
int * RRichTextBuilder::BuildNewOneTextObject(char const* p1, _cg_tmpl_Ogre_TRect_float p2)
{
  uint32_t uVar1;
  uint32_t uVar2;
  int32_t *piVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;
  uintptr_t __b_p2 = (uintptr_t)&p2;

  if ((*(int8_t *)((char *)this)) != '\0') {
    iVar4 = (*(int32_t *)(uintptr_t)__b_p2);
    iVar6 = (*(int32_t *)(uintptr_t)(__b_p2 + 8));
    uVar1 = (uint32_t)r53_fsub(
        (*(uint32_t *)(uintptr_t)((*(int32_t *)((char *)this + 0xc)) + 0x1e8)),
        (*(uint32_t *)(uintptr_t)((*(int32_t *)((char *)this + 0xc)) + 0x1e0)));
    uVar2 = (uint32_t)r53_fsub((uint32_t)iVar6, (uint32_t)iVar4);
    uVar1 = (uint32_t)r53_fsub(uVar1, uVar2);
    uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(0x3f000000));
    iVar4 = (int32_t)ui01_fb(ui01_asf((uint32_t)iVar4) + ui01_asf(uVar1));
    (*(int32_t *)(uintptr_t)__b_p2) = iVar4;
    iVar4 = (int32_t)ui01_fb(ui01_asf((uint32_t)iVar6) + ui01_asf(uVar1));
    (*(int32_t *)(uintptr_t)(__b_p2 + 8)) = iVar4;
  }
  iVar4 = (int32_t)strlen((uint32_t)(uintptr_t)p1);
  piVar3 = (int32_t *)(uintptr_t)::operator new(0x28);
  piVar3[0] = (*(int32_t *)((uintptr_t)iRam00f58338)) + 8;
  piVar3[9] = (*(int32_t *)((uintptr_t)iRam00f5833c)) + 0xc;
  piVar3[8] = 0;
  piVar3[1] = 0;
  iVar6 = (*(int32_t *)(uintptr_t)(__b_p2 + 4));
  iVar5 = (*(int32_t *)(uintptr_t)(__b_p2 + 8));
  piVar3[2] = (*(int32_t *)(uintptr_t)__b_p2);
  piVar3[3] = iVar6;
  piVar3[4] = iVar5;
  piVar3[5] = (*(int32_t *)(uintptr_t)(__b_p2 + 12));
  piVar3[7] = (*(int32_t *)((char *)this + 0x1c));
  (*(int8_t *)((uintptr_t)piVar3 + 0x19)) = (*(int8_t *)((char *)this + 0x20));
  (*(int8_t *)(uintptr_t)(piVar3 + 6)) = (*(int8_t *)((char *)this + 0x21));
  iVar4 = (int32_t)(uintptr_t)::operator new((uintptr_t)(iVar4 + 1));
  piVar3[8] = iVar4;
  strcpy(iVar4, (uint32_t)(uintptr_t)p1);
  return piVar3;
}

// ---- BuildText @ 00f590c8
void RRichTextBuilder::BuildText(char const* arg0, RichText* arg1, Ogre::ColorQuad const& arg2)
{
  auto_00f590c8((undefined1 *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)&arg2));
}

// ---- CanBuildNewOneLine @ 00f57f4c
bool RRichTextBuilder::CanBuildNewOneLine()
{
  bool bVar1;

  bVar1 = false;
  if (ui01_ptr<char *>((*(uint32_t *)((char *)this + 0x14))) != 0) {
    bVar1 = *ui01_ptr<char *>((*(uint32_t *)((char *)this + 0x14))) != '\0';
  }
  return (bool)(bVar1);
}

// ---- CanBuildText @ 00f58f10
bool RRichTextBuilder::CanBuildText(char const* p1, RichText* p2)
{
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;
  bool bVar3;

  if (__b_p1 == 0 || __b_p2 == 0) {
    bVar3 = false;
  }
  else {
    uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p2 + 0x1e8)) - ui01_asf(*(uint32_t *)(__b_p2 + 0x1e0)));
    iVar2 = (ui01_asf(uVar1) == ui01_asf(0));
    bVar3 = false;
    if (iVar2 == 0) {
      uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p2 + 0x1ec)) - ui01_asf(*(uint32_t *)(__b_p2 + 0x1e4)));
      iVar2 = (ui01_asf(uVar1) == ui01_asf(0));
      bVar3 = iVar2 == 0;
    }
  }
  return (bool)(bVar3);
}

// ---- Init @ 00f58ff0
void RRichTextBuilder::Init(char const* p1, RichText* p2, Ogre::ColorQuad const& p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  (*(uint32_t *)((char *)this + 0x10)) = __b_p1;
  (*(uint32_t *)((char *)this + 0xc)) = __b_p2;
  (*(uint32_t *)((char *)this + 0x14)) = __b_p1;
  (*(uint32_t *)((char *)this + 0x18)) = ui01_fldd((uintptr_t)__b_p3, 0);
  (*(uint32_t *)((char *)this + 0x1c)) = ui01_fldd((uintptr_t)__b_p3, 0);
  (*(uint32_t *)((char *)this + 0x20)) = 0;
  (*(uint32_t *)((char *)this + 0x21)) = 0;
  (*(uint32_t *)((char *)this + 0x28)) = 0;
  return;
}

// ---- IsWidthEnoughToPutOneNewFace @ 00f58048
bool RRichTextBuilder::IsWidthEnoughToPutOneNewFace()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t extraout_r2;
  uint32_t *puVar3;
  int iVar4;

  iVar4 = (*(int32_t *)((char *)this + 0xc));
  puVar3 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f58098);
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(puVar3[0x51]));
  uVar2 = ui01_fb(ui01_asf(*puVar3) * ui01_asf(puVar3[5]));
  uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(uVar2));
  uVar1 = ui01_fb(ui01_asf(uVar1) + ui01_asf((*(uint32_t *)((char *)this + 0x4))));
  uVar2 = ui01_fb(ui01_asf(*(uint32_t *)(iVar4 + 0x1e8)) - ui01_asf(*(uint32_t *)(iVar4 + 0x1e0)));
  iVar4 = (ui01_asf(uVar1) <= ui01_asf(uVar2));
  return (bool)(iVar4 != 0);
}

// ---- NeedScrollNotAutoExtendRichAfterBuildOneLine @ 00f59014
bool RRichTextBuilder::NeedScrollNotAutoExtendRichAfterBuildOneLine(RichTextLine const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  uint32_t uVar7;

  iVar4 = (*(int32_t *)((char *)this + 0xc));
  uVar5 = *(uint32_t *)(iVar4 + 0x198);
  uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(iVar4 + 0x1ec)) - ui01_asf(*(uint32_t *)(iVar4 + 0x1e4)));
  uVar1 = ui01_fb(ui01_asf(uVar5) + ui01_asf(uVar1));
  uVar7 = *(uint32_t *)(__b_p1 + 4);
  iVar2 = (ui01_asf(uVar5) <= ui01_asf(uVar7));
  if ((iVar2 == 0) || (iVar2 = (ui01_asf(uVar1) >= ui01_asf(*(uint32_t *)(__b_p1 + 0xc))), iVar2 == 0)) {
    puVar6 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f590a4);
    uVar5 = ui01_fb((float)(int32_t)ui01_w32((int)*(short *)(iVar4 + 0x166)));
    uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf(0x40000000));
    uVar3 = ui01_fb(ui01_asf(*puVar6) * ui01_asf(puVar6[5]));
    uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar3));
    uVar1 = ui01_fb(ui01_asf(uVar1) + ui01_asf(uVar5));
    iVar2 = (ui01_asf(uVar7) < ui01_asf(uVar1));
    return (bool)(iVar2 != 0);
  }
  return (bool)(false);
}

// ---- NewFaceObject @ 00f585b4
int * RRichTextBuilder::NewFaceObject()
{
  int *piVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;

  iVar5 = iRam00f586ec;
  pcVar8 = ui01_ptr<char *>((*(uint32_t *)((char *)this + 0x14)));
  if ((uint8_t)(*pcVar8 - 0x30U) < 10) {
    iVar7 = *pcVar8 + -0x30;
    if ((uint8_t)(pcVar8[1] - 0x30U) < 10) {
      iVar7 = iVar7 * 10 + pcVar8[1] + -0x30;
      if ((uint8_t)(pcVar8[2] - 0x30U) < 10) {
        iVar7 = iVar7 * 10 + pcVar8[2] + -0x30;
        iVar9 = 3;
      }
      else {
        iVar9 = 2;
      }
    }
    else {
      iVar9 = 1;
    }
  }
  else {
    iVar7 = 0;
    iVar9 = 0;
  }
  ui01_pfldw<char *>((*(uint32_t *)((char *)this + 0x14))) = pcVar8 + iVar9;
  piVar10 = *(int **)(iVar5 + 0xf58620);
  piVar1 = (int *)(**(ui01_Fn *)**(uint32_t **)(*piVar10 + 0x134))
                            (*(uint32_t **)(*piVar10 + 0x134),iVar7);
  if (piVar1 == 0) {
    piVar3 = 0;
  }
  else {
    uVar2 = ui01_fb(ui01_asf(*(uint32_t *)*piVar10) * ui01_asf(((uint32_t *)*piVar10)[5]));
    piVar3 = (int *)(uintptr_t)::operator new(0x2c);
    *piVar3 = *(int *)((uintptr_t)iRam00f586f0) + 8;
    piVar3[1] = 1;
    piVar3[6] = piVar1[1];
    piVar3[7] = piVar1[2];
    piVar3[8] = piVar1[3];
    piVar3[10] = *piVar1;
    uVar4 = ui01_fb(ui01_asf(uVar2) * ui01_asf(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1a4)));
    iVar5 = ui01_fb(ui01_asf((*(uint32_t *)((char *)this + 0x4))) - ui01_asf(uVar4));
    iVar7 = *piVar10;
    piVar3[2] = iVar5;
    uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar7 + 0x148)));
    uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar2));
    uVar4 = ui01_fb(ui01_asf((*(uint32_t *)((char *)this + 0x8))) - ui01_asf(uVar4));
    uVar6 = ui01_fb(ui01_asf(uVar2) * ui01_asf(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1a8)));
    iVar5 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar6));
    piVar3[3] = iVar5;
    uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar7 + 0x144)));
    uVar2 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar2));
    iVar5 = ui01_fb(ui01_asf((*(uint32_t *)((char *)this + 0x4))) + ui01_asf(uVar2));
    piVar3[4] = iVar5;
    piVar3[5] = (*(int32_t *)((char *)this + 0x8));
    iVar5 = uiadp_Timer_getSystemTick();
    piVar3[9] = iVar5;
  }
  return (int *)(uintptr_t)(piVar3);
}

// ---- NewPictureObject @ 00f587d4
int * RRichTextBuilder::NewPictureObject(int&)
{
  return 0;
}

// ---- OnFirstCharNotZero @ 00f58d1c
bool RRichTextBuilder::OnFirstCharNotZero(RichTextLine* p1, char const*& p2)
{
  char const *pcVar1 = p2;
  int32_t iVar2 = (int32_t)*(signed char *)pcVar1;
  int32_t iVar3;

  if ((iVar2 == 0xd) || (iVar2 == 0xa)) {
    iVar3 = (int32_t)this->OnParseNewLineChar(pcVar1);
  }
  else if (iVar2 == 0x23) {
    if (pcVar1[1] == 'r') {
      iVar3 = (int32_t)this->OnParseNewLineChar(pcVar1);
    }
    else if (pcVar1[1] == '#') {
      iVar3 = (int32_t)this->OnParseNormalText(p1);
    }
    else {
      this->OnParseSelfDefineFormatText(p1, pcVar1);
      iVar3 = 1;
    }
  }
  else if (iVar2 == 0x40) {
    if (pcVar1[1] == 0x40) {
      iVar3 = (int32_t)this->OnParseLinkChar();
    }
    else {
      iVar3 = (int32_t)this->OnParseNormalText(p1);
    }
  }
  else {
    iVar3 = (int32_t)this->OnParseNormalText(p1);
  }
  if (iVar3 == 0) {
    return false;
  }
  p2 = (char const *)(uintptr_t)(*(uint32_t *)((char *)this + 0x14));
  return (int32_t)*(signed char *)p2 > 0;
}

// ---- OnParseFaceChar @ 00f586f4
int RRichTextBuilder::OnParseFaceChar(RichTextLine*)
{
  return (int)0;
}

// ---- OnParseLinkChar @ 00f57f80
undefined4 RRichTextBuilder::OnParseLinkChar()
{
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  iVar3 = (*(int32_t *)((char *)this + 0x14)) + 2;
  (*(int32_t *)((char *)this + 0x14)) = iVar3;
  uVar1 = strlen(iVar3);
  iVar6 = ((uintptr_t)this) + 0x24;
  stub_func_0x0187157c(iVar6,iVar3,uVar1);
  iVar3 = uiadp_str_find_sub(iVar6,(uintptr_t)iRam00f5803c,0,2);
  (*(int32_t *)((char *)this + 0x14)) = (*(int32_t *)((char *)this + 0x14)) + iVar3;
  if (iVar3 != 0) {
    uiadp_str_substr(aiStack_1c,iVar6,0,iVar3);
    uiadp_str_assign(iVar6,aiStack_1c);
    if ((aiStack_1c[0] + -0xc != *(int *)((uintptr_t)iRam00f58040)) &&
       (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_1c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
    }
  }
  iVar3 = (*(int32_t *)((char *)this + 0x2c));
  iVar5 = (*(int32_t *)((char *)this + 0x30)) - iVar3 >> 2;
  if (iVar5 != 0) {
    iVar4 = 0;
    do {
      iVar2 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      stub_func_0x01871e84(*(int *)(iVar2 + iVar3) + 0x24,iVar6);
      iVar3 = (*(int32_t *)((char *)this + 0x2c));
    } while (iVar4 != iVar5);
  }
  (*(int32_t *)((char *)this + 0x30)) = iVar3;
  (*(uint32_t *)((char *)this + 0x28)) = 0;
  return (undefined4)(1);
}

// ---- OnParseNewLineChar @ 00f57f5c
undefined4 RRichTextBuilder::OnParseNewLineChar(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((ui01_fldd((uintptr_t)__b_p1, 0) == '\n') || ((ui01_fldd((uintptr_t)__b_p1, (1) * 4) != '\n' && (ui01_fldd((uintptr_t)__b_p1, 0) == '\r')))) {
    iVar1 = (*(int32_t *)((char *)this + 0x14)) + 1;
  }
  else {
    iVar1 = (*(int32_t *)((char *)this + 0x14)) + 2;
  }
  (*(int32_t *)((char *)this + 0x14)) = iVar1;
  return 0;
}

// ---- OnParseNormalText @ 00f58478
undefined4 RRichTextBuilder::OnParseNormalText(RichTextLine* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;

  uint32_t uVar1;
  uint32_t uVar2;

  // 0xf58486 bl 0xf58340 -> createTextObjectOnCurPos; 返回 0 时走 0xf5850e
  if ((uint32_t)this->createTextObjectOnCurPos() == 0) {
    return (undefined4)0;
  }
  // 0xf58490 ldrb [r6,#0x28]; 0xf58496/0xf58498 ldr [r6,#0x30]/[r6,#0x34]; 0xf584a8 str [r6,#0x30]
  if ((*(uint32_t *)((char *)this + 0x28)) != 0) {
    if ((*(uint32_t *)((char *)this + 0x30)) == (*(uint32_t *)((char *)this + 0x34))) {
      return (undefined4)0;
    }
    if ((*(uint32_t *)((char *)this + 0x30)) != 0) {
      *(uint32_t *)(*(uint32_t *)((char *)this + 0x30)) = 0;
    }
    (*(uint32_t *)((char *)this + 0x30)) += 4;
  }
  // 0xf584aa/0xf584ac ldr [r5,#8]/[r5,#0x10]; 0xf584ae bl 0x1884ef8 (__aeabi_fsub)
  uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(uintptr_t)(__b_p1 + 0x10)) -
                  ui01_asf(*(uint32_t *)(uintptr_t)(__b_p1 + 8)));
  // 0xf584b2 ldr [r6,#4]; 0xf584b4 bl 0x1884ef8; 0xf584b8 str [r6,#4]
  (*(uint32_t *)((char *)this + 4)) = ui01_fb(ui01_asf(*(uint32_t *)((char *)this + 4)) -
                                            ui01_asf(uVar1));
  // 0xf584ba ldr [r4]; 0xf584bc bl 0x1884efc (__aeabi_fadd); 0xf584c0 str [r4,#8]
  uVar2 = ui01_fb(ui01_asf(*(uint32_t *)((char *)this + 4)) +
                  ui01_asf(*(uint32_t *)(uintptr_t)__b_p1));
  *(uint32_t *)(uintptr_t)(__b_p1 + 8) = uVar2;
  return (undefined4)1;
}

// ---- OnParsePictureChar @ 00f588ec
undefined4 RRichTextBuilder::OnParsePictureChar(RichTextLine*)
{
  return (undefined4)0;
}

// ---- OnParseSelfDefineFormatText @ 00f58d04
void RRichTextBuilder::OnParseSelfDefineFormatText(RichTextLine* p1, char const* p2)
{
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  if (*(char *)(__b_p2 + 1) == 0x41) {
    this->OnParsePictureChar(0);
  }
  else {
    this->OnParseSpecialFunctionChar((char const *)(uintptr_t)(__b_p2));
  }
  return;
}

// ---- OnParseSpecialFunctionChar @ 00f58bcc
void RRichTextBuilder::OnParseSpecialFunctionChar(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if ((int)*(char *)(__b_p1 + 1) - 0x42U < 0x2d) {
    stub_stub___gnu_thumb1_case_sqi();
                    /* WARNING: Bad instruction - Truncating control flow here */
    stub___builtin_trap();
  }
  (*(int32_t *)((char *)this + 0x14)) = (*(int32_t *)((char *)this + 0x14)) + 1;
  return;
}

// ---- RemoveRedundantLineBeforeBuildNewText @ 00f58f60
void RRichTextBuilder::RemoveRedundantLineBeforeBuildNewText()
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = (*(int32_t *)((char *)this + 0xc));
  iVar2 = *(int *)(iVar7 + 0x17c);
  piVar5 = *(int **)(iVar7 + 0x180);
  piVar4 = (int *)(iVar7 + 0x180);
  iVar8 = iVar7;
  do {
    if (piVar5 == piVar4) {
      return;
    }
    while( true ) {
      iVar6 = piVar5[2];
      iVar1 = 0;
      for (piVar3 = *(int **)(iVar8 + 0x180); piVar3 != piVar4; piVar3 = (int *)*piVar3) {
        iVar1 = iVar1 + 1;
      }
      if (iVar1 < iVar2) {
        return;
      }
      iVar1 = (ui01_asf(*(uint32_t *)(iVar6 + 4)) < ui01_asf(*(uint32_t *)(iVar7 + 0x198)));
      if (iVar1 == 0) break;
      (::new ((void *)(iVar6)) RichTextLine());
      ::operator delete((void *)iVar6);
      piVar3 = (int *)*piVar5;
      stub_stub_func_0x01847f24(piVar5);
      ::operator delete((void *)piVar5);
      iVar8 = (*(int32_t *)((char *)this + 0xc));
      piVar4 = (int *)(iVar8 + 0x180);
      piVar5 = piVar3;
      if (piVar3 == piVar4) {
        return;
      }
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}

// ---- SetCustomColor @ 00f589fc
void RRichTextBuilder::SetCustomColor()
{
  uint uVar1;
  int iVar2;
  uint8_t *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  pbVar3 = ui01_ptr<uint8_t *>((*(uint32_t *)((char *)this + 0x14)));
  uVar5 = (uint)*pbVar3;
  uVar4 = uVar5 - 0x30;
  if ((uVar4 & 0xff) < 10) {
LAB_00f58a2c:
    uVar1 = (int)(uintptr_t)pbVar3[1];
    uVar6 = uVar1 - 0x30;
    if (9 < (uVar6 & 0xff)) goto LAB_00f58a3a;
LAB_00f58b0c:
    uVar5 = (int)(uintptr_t)pbVar3[2];
    uVar4 = uVar6 + uVar4 * 0x10;
    uVar1 = uVar5 - 0x30;
    if (9 < (uVar1 & 0xff)) goto LAB_00f58a6a;
LAB_00f58b1e:
    uVar5 = (int)(uintptr_t)pbVar3[3];
    uVar4 = uVar1 + uVar4 * 0x10;
    uVar1 = uVar5 - 0x30;
    if (9 < (uVar1 & 0xff)) goto LAB_00f58a9a;
LAB_00f58b30:
    uVar5 = (int)(uintptr_t)pbVar3[4];
    uVar4 = uVar1 + uVar4 * 0x10;
    uVar1 = uVar5 - 0x30;
    if (9 < (uVar1 & 0xff)) goto LAB_00f58aca;
LAB_00f58b42:
    uVar5 = (int)(uintptr_t)pbVar3[5];
    uVar4 = uVar1 + uVar4 * 0x10;
    uVar1 = uVar5 - 0x30;
    if ((uVar1 & 0xff) < 10) goto LAB_00f58af8;
LAB_00f58b54:
    if ((uVar5 - 0x61 & 0xff) < 6) {
      uVar4 = (uVar5 - 0x57) + uVar4 * 0x10;
    }
    else {
      if (5 < (uVar5 - 0x41 & 0xff)) {
        iVar2 = 5;
        goto LAB_00f58afe;
      }
      uVar4 = (uVar5 - 0x37) + uVar4 * 0x10;
    }
  }
  else {
    if (5 < (uVar5 - 0x61 & 0xff)) {
      if (5 < (uVar5 - 0x41 & 0xff)) {
        iVar2 = 0;
        uVar4 = 0;
        goto LAB_00f58afe;
      }
      uVar4 = uVar5 - 0x37;
      goto LAB_00f58a2c;
    }
    uVar1 = (int)(uintptr_t)pbVar3[1];
    uVar6 = uVar1 - 0x30;
    uVar4 = uVar5 - 0x57;
    if ((uVar6 & 0xff) < 10) goto LAB_00f58b0c;
LAB_00f58a3a:
    if ((uVar1 - 0x61 & 0xff) < 6) {
      uVar4 = (uVar1 - 0x57) + uVar4 * 0x10;
    }
    else {
      if (5 < (uVar1 - 0x41 & 0xff)) {
        iVar2 = 1;
        goto LAB_00f58afe;
      }
      uVar4 = (uVar1 - 0x37) + uVar4 * 0x10;
    }
    uVar5 = (int)(uintptr_t)pbVar3[2];
    uVar1 = uVar5 - 0x30;
    if ((uVar1 & 0xff) < 10) goto LAB_00f58b1e;
LAB_00f58a6a:
    if ((uVar5 - 0x61 & 0xff) < 6) {
      uVar4 = (uVar5 - 0x57) + uVar4 * 0x10;
    }
    else {
      if (5 < (uVar5 - 0x41 & 0xff)) {
        iVar2 = 2;
        goto LAB_00f58afe;
      }
      uVar4 = (uVar5 - 0x37) + uVar4 * 0x10;
    }
    uVar5 = (int)(uintptr_t)pbVar3[3];
    uVar1 = uVar5 - 0x30;
    if ((uVar1 & 0xff) < 10) goto LAB_00f58b30;
LAB_00f58a9a:
    if ((uVar5 - 0x61 & 0xff) < 6) {
      uVar4 = (uVar5 - 0x57) + uVar4 * 0x10;
    }
    else {
      if (5 < (uVar5 - 0x41 & 0xff)) {
        iVar2 = 3;
        goto LAB_00f58afe;
      }
      uVar4 = (uVar5 - 0x37) + uVar4 * 0x10;
    }
    uVar5 = (int)(uintptr_t)pbVar3[4];
    uVar1 = uVar5 - 0x30;
    if ((uVar1 & 0xff) < 10) goto LAB_00f58b42;
LAB_00f58aca:
    if ((uVar5 - 0x61 & 0xff) < 6) {
      uVar4 = (uVar5 - 0x57) + uVar4 * 0x10;
    }
    else {
      if (5 < (uVar5 - 0x41 & 0xff)) {
        iVar2 = 4;
        goto LAB_00f58afe;
      }
      uVar4 = (uVar5 - 0x37) + uVar4 * 0x10;
    }
    uVar5 = (int)(uintptr_t)pbVar3[5];
    uVar1 = uVar5 - 0x30;
    if (9 < (uVar1 & 0xff)) goto LAB_00f58b54;
LAB_00f58af8:
    uVar4 = uVar1 + uVar4 * 0x10;
  }
  iVar2 = 6;
LAB_00f58afe:
  ui01_pfldw<uint8_t *>((*(uint32_t *)((char *)this + 0x14))) = pbVar3 + iVar2;
  (*(uint32_t *)((char *)this + 0x1c)) = uVar4 | 0xff000000;
  return;
}

// ---- UpdateAutoExtendRichAfterBuildOneLine @ 00f59010
void RRichTextBuilder::UpdateAutoExtendRichAfterBuildOneLine(RichTextLine const* p1)
{
  return;
  return;
}

// ---- UpdateNotAutoExtendRichAfterBuildOneLine @ 00f590a8
void RRichTextBuilder::UpdateNotAutoExtendRichAfterBuildOneLine(RichTextLine const* p1)
{
  return;
  return;
}

// ---- UpdateRichAfterBuildOneLine @ 00f590ac
void RRichTextBuilder::UpdateRichAfterBuildOneLine(RichTextLine const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (*(char *)((*(int32_t *)((char *)this + 0xc)) + 0x1a0) == '\0') {
    this->UpdateNotAutoExtendRichAfterBuildOneLine(0);
  }
  else {
    this->UpdateAutoExtendRichAfterBuildOneLine(0);
  }
  return;
}

// ---- calOneWordSpace @ 00f581fc
bool RRichTextBuilder::calOneWordSpace(_cg_tmpl_Ogre_TRect_float p1, char const* p2)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uStack_20;
  uint32_t auStack_1c [2];

  iVar1 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f58274))->getUIFontByIndex(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x168));
  uStack_20 = 0;
  auStack_1c[0] = 0;
  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f58278) + thVSlot<0x38>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f58278),*(uint32_t *)(iVar1 + 0x14),__b_p2
             ,&uStack_20,auStack_1c,0);
  uVar2 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p1 + 8)) + ui01_asf(uStack_20));
  uVar3 = ui01_fb(ui01_asf(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1e8)) - ui01_asf(*(uint32_t *)((*(int32_t *)((char *)this + 0xc)) + 0x1e0)));
  iVar1 = (ui01_asf(uVar2) > ui01_asf(uVar3));
  if (iVar1 == 0) {
    *(uint32_t *)(__b_p1 + 8) = uVar2;
  }
  return (bool)(iVar1 == 0);
}

// ---- createTextObjectOnCurPos @ 00f58340
undefined4 RRichTextBuilder::createTextObjectOnCurPos()
{
  return (undefined4)0;
}

// ---- parseOneWord @ 00f5809c
bool RRichTextBuilder::parseOneWord(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint8_t *pbVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;

  stub_stub_func_0x01871d50(__b_p1,0,0);
  pbVar1 = ui01_ptr<uint8_t *>((*(uint32_t *)((char *)this + 0x14)));
LAB_00f58140:
  do {
    uVar5 = (uint)*pbVar1;
    if (uVar5 == 0) goto LAB_00f5815e;
    iVar3 = (int)(char)*pbVar1;
    if (iVar3 < 0) {
      iVar3 = stub_UTF8_GetCharBytes();
      stub_func_0x01871b44(__b_p2,(*(uint32_t *)((char *)this + 0x14)),iVar3);
      stub_func_0x01871b44(__b_p1,(*(uint32_t *)((char *)this + 0x14)),iVar3);
      pbVar1 = (uint8_t *)((*(int32_t *)((char *)this + 0x14)) + iVar3);
      ui01_pfldw<uint8_t *>((*(uint32_t *)((char *)this + 0x14))) = pbVar1;
    }
    else {
      if (uVar5 == 10) goto LAB_00f5815e;
      if (iVar3 == 0x23) {
        if (pbVar1[1] != 0x23) goto LAB_00f5815e;
LAB_00f581a6:
        if (uVar5 == 0x20) {
LAB_00f581aa:
          iVar2 = *(int *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc);
          if (iVar2 != 0) goto LAB_00f58166;
          uiadp_f_01871c94(__b_p2,1,iVar3);
          uiadp_f_01871c94(__b_p1,1,iVar3);
          (*(int32_t *)((char *)this + 0x14)) = (*(int32_t *)((char *)this + 0x14)) + 1;
          goto LAB_00f5815e;
        }
LAB_00f580dc:
        if ((uVar5 == 0x3f) || (uVar5 == 0x21)) {
          bVar4 = true;
        }
        else {
          bVar4 = uVar5 - 0x3a < 2 || uVar5 == 0x5c;
        }
      }
      else {
        if (iVar3 == 0x40) {
          if (pbVar1[1] != 0x40) goto LAB_00f581a6;
          goto LAB_00f5815e;
        }
        if (uVar5 == 0x20) goto LAB_00f581aa;
        bVar4 = true;
        if ((uVar5 & 0xfffffffd) != 0x2c) goto LAB_00f580dc;
      }
      if (uVar5 == 0x23) {
        uiadp_f_01871c94(__b_p2,1,iVar3);
        uiadp_f_01871c94(__b_p1,1,iVar3);
        pbVar1 = (uint8_t *)((*(int32_t *)((char *)this + 0x14)) + 2);
        ui01_pfldw<uint8_t *>((*(uint32_t *)((char *)this + 0x14))) = pbVar1;
        goto LAB_00f58140;
      }
      iVar3 = stub_UTF8_GetCharBytes();
      stub_func_0x01871b44(__b_p2,(*(uint32_t *)((char *)this + 0x14)),iVar3);
      stub_func_0x01871b44(__b_p1,(*(uint32_t *)((char *)this + 0x14)),iVar3);
      pbVar1 = (uint8_t *)((*(int32_t *)((char *)this + 0x14)) + iVar3);
      ui01_pfldw<uint8_t *>((*(uint32_t *)((char *)this + 0x14))) = pbVar1;
      if (bVar4) goto LAB_00f5815e;
    }
    if (**(char **)((uintptr_t)iRam00f581f8) == '\0') {
LAB_00f5815e:
      iVar2 = *(int *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc);
LAB_00f58166:
      return (bool)(iVar2 != 0);
    }
  } while( true );
}

static_assert(sizeof(RRichTextBuilder_layout32) == 56, "sizeof mismatch for RRichTextBuilder");
static_assert(offsetof(RRichTextBuilder_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0021_u8) == 33, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(RRichTextBuilder_layout32, f0034_ptr) == 52, "offset mismatch");


static void auto_00f590c8(undefined1 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_1c [2];
  
  iVar1 = func_0x00f58f10();
  if (iVar1 != 0) {
    func_0x00f58ff0(param_1,param_2,param_3,param_4);
    func_0x00f58f60(param_1);
    *param_1 = 0;
    while( true ) {
      auStack_1c[0] = 0;
      iVar1 = func_0x00f58d84(param_1,auStack_1c);
      if (iVar1 == 0) break;
      iVar1 = *(int *)(param_1 + 0xc);
      puVar2 = (undefined4 *)func_0x01843798(0xc);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = auStack_1c[0];
      func_0x01847f08(puVar2,iVar1 + 0x180);
      func_0x00f590ac(param_1,auStack_1c[0]);
    }
  }
  return;
}




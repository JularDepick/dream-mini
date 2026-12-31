/* class: Button */
#include "gen/game/Button.h"
#include <cstdarg>
#include "ogre/core/OgreFixedString.h"
extern "C" int stub_func_0x01870f5c(...);
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e84(...);
extern "C" int stub_func_0x018722e4(...);
#include <cstring>
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/FontString.h"
#include "gen/game/Frame.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/RichText.h"
#include "gen/game/Texture.h"
#include "gen/game/UIObject.h"

static int32_t iRam00f74730 = 0;
static int32_t iRam00f747fc = 0;
static int32_t iRam00f7493c = 0;
static int32_t iRam00f74940 = 0;
static int32_t iRam00f74944 = 0;
static int32_t iRam00f74bd8 = 0;
static int32_t iRam00f74948 = 0;
static int32_t iRam00f74dc4 = 0;
static int32_t iRam00f74eac = 0;
static int32_t iRam00f75348 = 0;
static int32_t iRam00f75a90 = 0;
static int32_t iRam00f762fc = 0;
static int32_t iRam00f76698 = 0;
static int32_t iRam00f76da8 = 0;
static int32_t iRam00f77624 = 0;
static int32_t iRam00f77710 = 0;
static int32_t iRam00f77714 = 0;
static int32_t iRam00f77718 = 0;
static int32_t iRam00f77974 = 0;
static int32_t iRam00f77978 = 0;
static int32_t iRam00f7797c = 0;
static int32_t iRam00f77980 = 0;
static int32_t iRam00f77a04 = 0;
static int32_t iRam00f77c38 = 0;
static int32_t iRam00f77c3c = 0;
static int32_t iRam00f77c40 = 0;
static int32_t iRam00f77c44 = 0;
static int32_t iRam00f77c48 = 0;
static int32_t iRam00f77c4c = 0;
static int32_t iRam00f77c50 = 0;
static int32_t iRam00f77c54 = 0;
static int32_t iRam00f77c58 = 0;
static int32_t iRam00f77c5c = 0;
static int32_t iRam00f78168 = 0;
static int32_t iRam00f7816c = 0;
static uint32_t uRam00f75a94 = 0;
static uint32_t uRam00f75a98 = 0;
static uint32_t uRam00f762f4 = 0;
static uint32_t uRam00f762f8 = 0;
static uint32_t uRam00f76dac = 0;
static uint32_t uRam00f76db0 = 0;
static uint32_t uRam00f7761c = 0;
static uint32_t uRam00f77620 = 0;
static uint32_t uRam00f78164 = 0;

// 原库 0x0064240c 为 PLT memset; 解析自 temp/r34plt/PLT.tsv.
static inline void * r52_memset(const void *d, int c, size_t n) { return ::memset((void *)d, c, n); }
template <typename A, typename B>
static inline void * r52_memcpy(A d, B s, size_t n) { return ::memcpy((void *)(uintptr_t)d, (void const *)(uintptr_t)s, n); }
template <typename A, typename B>
static inline int r52_strcmp(A a, B b) { return ::strcmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }
static inline void * r52_memset(uintptr_t d, int c, size_t n) { return ::memset((void *)d, c, n); }

// 原库 0x00642454 为 PLT strcmp; 解析自 temp/r34plt/PLT.tsv.
static inline int r52_strcmp(const void *a, const void *b) { return ::strcmp((char const *)a, (char const *)b); }
static inline int r52_strcmp(uintptr_t a, uintptr_t b) { return ::strcmp((char const *)a, (char const *)b); }

#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f77c78(int param_1 = 0);
extern "C" int func_0x00f06aa4(...);
extern "C" int func_0x00f0cbb8(...);
extern "C" int func_0x00f0cc04(...);
extern "C" int func_0x00f10ff8(...);
extern "C" int func_0x00f22b28(...);
extern "C" int func_0x00f23ab0(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x01871b44(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00f77d78 = 0;
static uintptr_t iRam00f77d7c = 0;
static uintptr_t iRam00f77d80 = 0;
static uintptr_t iRam00f77d84 = 0;
static uintptr_t iRam00f77d88 = 0;
// 原库 0x00642520 为 PLT ceilf; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline uint32_t r53_ceilf(A b) { uint32_t u = (uint32_t)b; float x; __builtin_memcpy(&x, &u, 4); float r = ::ceilf(x); uint32_t o; __builtin_memcpy(&o, &r, 4); return o; }
// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline size_t r53_strlen(A s) { return ::strlen((char const *)(uintptr_t)s); }
// 原库 0x006429b8 为 PLT tan; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline uint64_t r53_tan(A d) { uint64_t u = (uint64_t)d; double x; __builtin_memcpy(&x, &u, 8); double r = ::tan(x); uint64_t o; __builtin_memcpy(&o, &r, 8); return o; }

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
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }
static inline uint64_t ui01_aeabi_f2d(uint32_t fb) { return ui01_db((double)ui01_asf(fb)); }
static inline uint32_t ui01_aeabi_d2f(uint32_t lo, uint32_t hi) { return ui01_fb((float)ui01_asd2(lo, hi)); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static uint32_t uRam00000090 = 0;
static uint32_t uRam00000094 = 0;
static uint32_t uRam00000098 = 0;
static uint32_t uRam0000009c = 0;
static uint32_t uRam000000a0 = 0;
static uint32_t uRam000000a4 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub___builtin_trap(...) { return 0; }
static inline intptr_t stub___dynamic_cast(...) { return 0; }
static inline intptr_t stub_delete__(...) { return 0; }
static inline intptr_t stub_new__(...) { return 0; }
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t stub_stub_FontString_SetText(...) { return 0; }
static inline intptr_t stub_stub_FontString_SetTextColor(...) { return 0; }
static inline intptr_t uiadp_FontString_SetTextColor_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((FontString*)(uintptr_t)p0)->SetTextColor((unsigned int)p1); return 0; }
static inline intptr_t stub_stub___gnu_thumb1_case_shi(...) { return 0; }
static inline intptr_t stub_stub___gnu_thumb1_case_uhi(...) { return 0; }

// ---- Button @ 00f74814
Button::Button()
{
  int iVar1;
  int iVar2;

  ((void)0);
  iVar1 = iRam00f74940;
  iVar2 = iRam00f7493c;
  (*(uint32_t *)((char *)thAt<0x184>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x19e>(this))) = 0;
  iVar2 = *(int *)(iVar2 + 0xf74846);
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = iVar1;
  iVar2 = iVar2 + 0xc;
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = iVar2;
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = iVar2;
  (*(uint32_t *)((char *)thAt<0xe8>(this))) = 3;
  (*(uint8_t *)((char *)thAt<0x19c>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x19d>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = (*(uint32_t *)((char *)thAt<0x2c>(this)));
  (*(uint32_t *)((char *)thAt<0x190>(this))) = (*(uint32_t *)((char *)thAt<0x30>(this)));
  (*(uint32_t *)((char *)thAt<0x194>(this))) = (*(uint32_t *)((char *)thAt<0x34>(this)));
  (*(uint32_t *)((char *)thAt<0x198>(this))) = (*(uint32_t *)((char *)thAt<0x38>(this)));
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = 0x80;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1ac>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x164>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x165>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x166>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x167>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x168>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x169>(this))) = 0;
  r52_memset(reinterpret_cast<uintptr_t>(thAt<0x164>(this)),0,0x18);
  (*(uint32_t *)((char *)thAt<0x1c8>(this))) = 0;
  iVar2 = iRam00f74944;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x19f>(this))) = 0;
  stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0x1c4>(this)),iVar2 + 0xf748e2,0);
  stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0x1cc>(this)),(uintptr_t)iRam00f74948,0);
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = 0;
  return;
}

// ---- Button @ 00f7494c
Button::Button(Button const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;
  int *piVar6;
  uint32_t uVar1;
  uint32_t *pSrc;
  Texture *pTex;
  FontString *pFont;
  Frame *pFrame;

  ((void)0);
  iVar1 = *(int *)((uintptr_t)iRam00f74bd8) + 0xc;
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = (uint32_t)iVar1;
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = (uint32_t)iVar1;
  if ((*(uint32_t *)(__b_p1 + 0x164)) == 0) {
    (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
    (*(uint8_t *)((char *)thAt<0x17c>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture(*(Texture const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x164))));
    (*(uint32_t *)((char *)thAt<0x164>(this))) = (uint32_t)(uintptr_t)pTex;
    (*(uint8_t *)((char *)thAt<0x17c>(this))) = (*(uint8_t *)(__b_p1 + 0x17c));
  }
  if ((*(uint32_t *)(__b_p1 + 0x168)) == 0) {
    (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
    (*(uint8_t *)((char *)thAt<0x17d>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture(*(Texture const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x168))));
    (*(uint32_t *)((char *)thAt<0x168>(this))) = (uint32_t)(uintptr_t)pTex;
    (*(uint8_t *)((char *)thAt<0x17d>(this))) = (*(uint8_t *)(__b_p1 + 0x17d));
  }
  if ((*(uint32_t *)(__b_p1 + 0x16c)) == 0) {
    (*(uint32_t *)((char *)thAt<0x16c>(this))) = 0;
    (*(uint8_t *)((char *)thAt<0x17e>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture(*(Texture const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x16c))));
    (*(uint32_t *)((char *)thAt<0x16c>(this))) = (uint32_t)(uintptr_t)pTex;
    (*(uint8_t *)((char *)thAt<0x17e>(this))) = (*(uint8_t *)(__b_p1 + 0x17e));
  }
  if ((*(uint32_t *)(__b_p1 + 0x170)) == 0) {
    (*(uint32_t *)((char *)thAt<0x170>(this))) = 0;
    (*(uint8_t *)((char *)thAt<0x17f>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture(*(Texture const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x170))));
    (*(uint32_t *)((char *)thAt<0x170>(this))) = (uint32_t)(uintptr_t)pTex;
    (*(uint8_t *)((char *)thAt<0x17f>(this))) = (*(uint8_t *)(__b_p1 + 0x17f));
  }
  if ((*(uint32_t *)(__b_p1 + 0x174)) == 0) {
    (*(uint32_t *)((char *)thAt<0x174>(this))) = 0;
    (*(uint8_t *)((char *)thAt<0x180>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture(*(Texture const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x174))));
    (*(uint32_t *)((char *)thAt<0x174>(this))) = (uint32_t)(uintptr_t)pTex;
    (*(uint8_t *)((char *)thAt<0x180>(this))) = (*(uint8_t *)(__b_p1 + 0x180));
  }
  if ((*(uint32_t *)(__b_p1 + 0x178)) == 0) {
    (*(uint32_t *)((char *)thAt<0x178>(this))) = 0;
    (*(uint8_t *)((char *)thAt<0x181>(this))) = 0;
  }
  else {
    pTex = (Texture *)::operator new(sizeof(Texture));
    (::new ((void *)(pTex)) Texture(*(Texture const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x178))));
    (*(uint32_t *)((char *)thAt<0x178>(this))) = (uint32_t)(uintptr_t)pTex;
    (*(uint8_t *)((char *)thAt<0x181>(this))) = (*(uint8_t *)(__b_p1 + 0x181));
  }
  if ((*(uint32_t *)(__b_p1 + 0x184)) == 0) {
    (*(uint32_t *)((char *)thAt<0x184>(this))) = 0;
  }
  else {
    piVar6 = (int *)::operator new(sizeof(int));
    pSrc = (uint32_t *)(*(uint32_t *)(__b_p1 + 0x184));
    for (uVar1 = 0; uVar1 < 7; uVar1 = uVar1 + 1) {
      piVar6[uVar1] = pSrc[uVar1];
    }
    (*(uint32_t *)((char *)thAt<0x184>(this))) = (uint32_t)(uintptr_t)piVar6;
  }
  if ((*(uint32_t *)(__b_p1 + 0x188)) == 0) {
    (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  }
  else {
    pFont = (FontString *)::operator new(sizeof(FontString));
    (::new ((void *)(pFont)) FontString(*(FontString const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x188))));
    (*(uint32_t *)((char *)thAt<0x188>(this))) = (uint32_t)(uintptr_t)pFont;
  }
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = (*(uint32_t *)(__b_p1 + 0x18c));
  (*(uint32_t *)((char *)thAt<0x190>(this))) = (*(uint32_t *)(__b_p1 + 0x190));
  (*(uint32_t *)((char *)thAt<0x194>(this))) = (*(uint32_t *)(__b_p1 + 0x194));
  (*(uint32_t *)((char *)thAt<0x198>(this))) = (*(uint32_t *)(__b_p1 + 0x198));
  (*(uint8_t *)((char *)thAt<0x19c>(this))) = (*(uint8_t *)(__b_p1 + 0x19c));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x19d>(this))) = *(uint8_t *)(__b_p1 + 0x19d);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x19e>(this))) = *(uint8_t *)(__b_p1 + 0x19e);
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = (*(uint32_t *)(__b_p1 + 0x1a0));
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = (*(uint32_t *)(__b_p1 + 0x1a4));
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = (*(uint32_t *)(__b_p1 + 0x1a8));
  (*(uint32_t *)((char *)thAt<0x1ac>(this))) = (*(uint32_t *)(__b_p1 + 0x1ac));
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = (*(uint32_t *)(__b_p1 + 0x1b0));
  (*(uint32_t *)((char *)thAt<0x1b4>(this))) = (*(uint32_t *)(__b_p1 + 0x1b4));
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = (*(uint32_t *)(__b_p1 + 0x1b8));
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = (*(uint32_t *)(__b_p1 + 0x1bc));
  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = (*(uint32_t *)(__b_p1 + 0x1c0));
  stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0x1c4>(this)), __b_p1 + 0x1c4);
  if ((*(uint32_t *)(__b_p1 + 0x1c8)) == 0) {
    (*(uint32_t *)((char *)thAt<0x1c8>(this))) = 0;
  }
  else {
    pFrame = (Frame *)::operator new(sizeof(Frame));
    (::new ((void *)(pFrame)) Frame(*(Frame const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x1c8))));
    (*(uint32_t *)((char *)thAt<0x1c8>(this))) = (uint32_t)(uintptr_t)pFrame;
  }
  stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0x1cc>(this)), __b_p1 + 0x1cc);
  (*(uint8_t *)((char *)thAt<0x19f>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = (*(uint32_t *)(__b_p1 + 0x1d4));
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = (*(uint32_t *)(__b_p1 + 0x1d0));
  return;
}

// ---- ~Button @ 00f74788
Button::~Button()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_14 [4];

  iVar2 = iRam00f747fc;
  iVar2 = *(int *)(iVar2 + 0xf747a2);
  iVar3 = (*(uint32_t *)((char *)thAt<0x1cc>(this))) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x1cc>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(uint32_t *)((char *)thAt<0x1c4>(this))) + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x1c4>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f74cfc
int * Button::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x1d8);
  ((void)0);
  this->CopyMembers((Button *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f74728
int Button::GetTypeName()
{
  return (int)((uintptr_t)iRam00f74730);
}

// ---- isFrame @ 00f74734
undefined4 Button::isFrame()
{
  return (undefined4)1;
}

// ---- UpdateSelf @ 00f78030
void Button::UpdateSelf(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;

  if ((*(int8_t *)((char *)thAt<0x29>(this))) != '\0') {
    Frame::UpdateSelf(f1);
    if ((*(int32_t *)((char *)thAt<0xe0>(this))) << 0x1e < 0) {
      uVar5 = (*(uint32_t *)((char *)thAt<0x1b8>(this)));
      uVar1 = ui01_fb(ui01_asf(__v_f1) + ui01_asf(uVar5));
      uVar4 = uRam00f78164;
      (*(uint32_t *)((char *)thAt<0x1b8>(this))) = uVar1;
      iVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar5) / ui01_asf(uVar4)));
      iVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar1) / ui01_asf(uRam00f78164)));
      if (iVar2 != iVar3) {
        ui01_db((double)ui01_asf(uVar1));
        reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(0x34), (char const *)(uintptr_t)((uintptr_t)iRam00f78168));
      }
    }
    uVar4 = (*(uint32_t *)((char *)thAt<0x1bc>(this)));
    iVar2 = (ui01_asf(uVar4) >= ui01_asf(0));
    if (iVar2 != 0) {
      uVar5 = ui01_fb(ui01_asf(__v_f1) + ui01_asf(uVar4));
      uVar1 = uRam00f78164;
      (*(uint32_t *)((char *)thAt<0x1bc>(this))) = uVar5;
      iVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar4) / ui01_asf(uVar1)));
      iVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar5) / ui01_asf(uRam00f78164)));
      if ((iVar2 != iVar3) && (iVar2 = reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x35), iVar2 != 0)) {
        ui01_db((double)ui01_asf(uVar5));
        reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(0x35), (char const *)(uintptr_t)((uintptr_t)iRam00f7816c));
      }
    }
    iVar2 = (*(int32_t *)((char *)thAt<0xe0>(this)));
    if (iVar2 << 0x1c < 0) {
      this->ShowStateRegion(3);
    }
    else if (iVar2 << 0x1e < 0) {
      if (iVar2 << 0x1b < 0) {
        this->ShowStateRegion(5);
      }
      else {
        this->ShowStateRegion(1);
      }
    }
    else if (iVar2 << 0x1b < 0) {
      this->ShowStateRegion(4);
    }
    else if (iVar2 << 0x1f < 0) {
      this->ShowStateRegion(2);
    }
    else {
      this->ShowStateRegion(0);
    }
    if ((*(int8_t *)((char *)thAt<0x19c>(this))) != '\0') {
      uVar4 = ui01_fb(ui01_asf(__v_f1) + ui01_asf((*(uint32_t *)((char *)thAt<0x1a0>(this)))));
      (*(uint32_t *)((char *)thAt<0x1a0>(this))) = uVar4;
    }
  }
  return;
}

// ---- Draw @ 00f78170
void Button::Draw()
{
  int iVar1;

  Frame::Draw();
  if ((*(int8_t *)((char *)thAt<0x19c>(this))) != '\0') {
    iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1a0>(this)))) < ui01_asf((*(uint32_t *)((char *)thAt<0x1a4>(this)))));
    if (iVar1 == 0) {
      (*(uint32_t *)((char *)thAt<0x19c>(this))) = 0;
      if ((ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x184>(this)))) != 0) && ((*(int8_t *)((char *)thAt<0x19e>(this))) != '\0')) {
        ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x184>(this)))) + 0x3c)))();
        (*(uint32_t *)((char *)thAt<0x19e>(this))) = 0;
      }
    }
    else if ((*(int8_t *)((char *)thAt<0x19d>(this))) == '\0') {
      this->DrawCooldown();
    }
    else {
      this->DrawFade();
    }
  }
  return;
}

// ---- Save @ 00f781d0
int Button::Save(tinyxml2::XMLElement*, bool)
{
  return (int)0;
}

// ---- OnInputMessage @ 00f77d8c
undefined4 Button::OnInputMessage(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar1;

  if (((*(uint32_t *)((char *)thAt<0xe0>(this))) & 8) == 0) {
    if (ui01_fldd((uintptr_t)__b_p1, 0) - 3U < 0x11) {
      stub_stub___gnu_thumb1_case_shi();
                    /* WARNING: Bad instruction - Truncating control flow here */
      stub___builtin_trap();
    }
    uVar1 = reinterpret_cast<Frame *>(this)->OnInputMessage((*(Ogre::InputEvent *)(uintptr_t)(__b_p1)));
  }
  else {
    uVar1 = 0;
  }
  return (undefined4)(uVar1);
}

// ---- OnBeginDrag @ 00f74784
void Button::OnBeginDrag(unsigned int, int n2, int n3)
{
  return;
  return;
}

// ---- Init @ 00f74738
void Button::Init()
{
  return;
  return;
}

// ---- Checked @ 00f777a8
void Button::Checked()
{
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) | 0x10;
  if (((*(int32_t *)((char *)thAt<0x188>(this))) != 0) && ((*(int32_t *)((char *)thAt<0x1d4>(this))) != 0)) {
    uiadp_FontString_SetTextColor_2((*(int32_t *)((char *)thAt<0x188>(this))));
  }
  return;
}

// ---- ClearPushState @ 00f77a08
void Button::ClearPushState()
{
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) & 0xfffffffd;
  return;
}

// ---- CopyCooldownMembers @ 00f74f40
void Button::CopyCooldownMembers(Button* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (__b_p1 != 0) {
    (*(uint32_t *)((char *)thAt<0x19c>(this))) = *(uint8_t *)(__b_p1 + 0x19c);
    (*(uint32_t *)((char *)thAt<0x1a0>(this))) = *(uint32_t *)(__b_p1 + 0x1a0);
    (*(uint32_t *)((char *)thAt<0x1a4>(this))) = *(uint32_t *)(__b_p1 + 0x1a4);
    (*(uint32_t *)((char *)thAt<0x19e>(this))) = *(uint8_t *)(__b_p1 + 0x19e);
    uVar1 = *(uint32_t *)(__b_p1 + 400);
    uVar2 = *(uint32_t *)(__b_p1 + 0x194);
    (*(uint32_t *)((char *)thAt<0x18c>(this))) = *(uint32_t *)(__b_p1 + 0x18c);
    (*(uint32_t *)((char *)thAt<0x190>(this))) = uVar1;
    (*(uint32_t *)((char *)thAt<0x194>(this))) = uVar2;
    (*(uint32_t *)((char *)thAt<0x198>(this))) = *(uint32_t *)(__b_p1 + 0x198);
  }
  return;
}

// ---- CopyMembers @ 00f74be0
void Button::CopyMembers(Button* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t *puVar4;

  if (__b_p1 != 0) {
    Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    if (*(int *)(__b_p1 + 0xa0) != *(int *)(__b_p1 + 0xa4)) {
      puVar4 = (uint32_t *)(((uintptr_t)this) + 0x164);
      piVar3 = (int *)(__b_p1 + 0x164);
      do {
        while (iVar1 = reinterpret_cast<Frame *>(this)->findDrawRegionIndex((LayoutFrame *)(uintptr_t)(*puVar4)), iVar1 < 0) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
          puVar4 = puVar4 + 1;
          if (piVar3 == (int *)(__b_p1 + 0x17c)) goto LAB_00f74c58;
        }
        puVar4 = puVar4 + 1;
        iVar1 = *(int *)(iVar1 * 8 + *(int *)(__b_p1 + 0xa0));
        *(uint32_t *)(iVar1 + 0x164) = 2;
        *piVar3 = iVar1;
        piVar3 = piVar3 + 1;
      } while (piVar3 != (int *)(__b_p1 + 0x17c));
LAB_00f74c58:
      iVar1 = reinterpret_cast<Frame *>(this)->findDrawRegionIndex((LayoutFrame *)(uintptr_t)((*(uint32_t *)((char *)thAt<0x188>(this)))));
      if (iVar1 < 0) {
        *(uint32_t *)(__b_p1 + 0x188) = 0;
      }
      else {
        *(uint32_t *)(__b_p1 + 0x188) = *(uint32_t *)(iVar1 * 8 + *(int *)(__b_p1 + 0xa0));
      }
    }
    *(uint8_t *)(__b_p1 + 0x19c) = (*(uint32_t *)((char *)thAt<0x19c>(this)));
    *(uint32_t *)(__b_p1 + 0x1a0) = (*(uint32_t *)((char *)thAt<0x1a0>(this)));
    *(uint32_t *)(__b_p1 + 0x1a4) = (*(uint32_t *)((char *)thAt<0x1a4>(this)));
    *(uint32_t *)(__b_p1 + 0x1a8) = (*(uint32_t *)((char *)thAt<0x1a8>(this)));
    *(uint32_t *)(__b_p1 + 0x1ac) = (*(uint32_t *)((char *)thAt<0x1ac>(this)));
    stub_func_0x01871e84(__b_p1 + 0x1c4,((uintptr_t)this) + 0x1c4);
    stub_func_0x01871e84(__b_p1 + 0x1cc,((uintptr_t)this) + 0x1cc);
    *(uint8_t *)(__b_p1 + 0x19f) = (*(uint32_t *)((char *)thAt<0x19f>(this)));
    if ((*(int32_t *)((char *)thAt<0x1c8>(this))) != 0) {
      uVar2 = reinterpret_cast<UIObject *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x188>(this))))->GetName();
      uVar2 = reinterpret_cast<Frame *>(__b_p1)->GetChildFrame((char const *)(uintptr_t)(uVar2));
      *(uint32_t *)(__b_p1 + 0x1c8) = uVar2;
    }
    *(uint32_t *)(__b_p1 + 0x1d4) = (*(uint32_t *)((char *)thAt<0x1d4>(this)));
    *(uint32_t *)(__b_p1 + 0x1d0) = (*(uint32_t *)((char *)thAt<0x1d0>(this)));
  }
  return;
}

// ---- DisChecked @ 00f777d0
void Button::DisChecked()
{
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) & 0xffffffef;
  if (((*(int32_t *)((char *)thAt<0x188>(this))) != 0) && ((*(int32_t *)((char *)thAt<0x1d0>(this))) != 0)) {
    uiadp_FontString_SetTextColor_2((*(int32_t *)((char *)thAt<0x188>(this))));
  }
  return;
}

// ---- DisHighlight @ 00f77790
void Button::DisHighlight()
{
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) & 0xfffffffe;
  return;
}

// ---- Disable @ 00f77720
void Button::Disable(bool b1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint uVar1;

  uVar1 = (*(uint32_t *)((char *)thAt<0xe0>(this))) & 0xfffffffe;
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = uVar1 | 8;
  if ((*(int32_t *)((char *)thAt<0x164>(this))) != 0) {
    reinterpret_cast<Texture *>((*(int32_t *)((char *)thAt<0x164>(this))))->SetGray(1);
  }
  if (b1 != 0) {
    this->SetGray(1);
  }
  return;
}

// ---- DrawCooldown @ 00f761dc
void Button::DrawCooldown()
{
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  uint32_t *puVar8;
  int iVar9;
  int *piVar10;
  ui01_Fn pcVar11;

  uVar1 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a0>(this)))) / ui01_asf((*(uint32_t *)((char *)thAt<0x1a4>(this)))));
  uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(uRam00f762f4));
  if ((*(int8_t *)((char *)thAt<0x19d>(this))) != '\0') {
    uVar1 = ui01_fb(ui01_asf(uRam00f762f4) - ui01_asf(uVar1));
  }
  iVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar1) / ui01_asf(uRam00f762f8)));
  iVar7 = 8 - iVar2;
  iVar3 = iVar7 * 0x18;
  if (0xfe00000 < (uint)(iVar7 * 3)) {
    iVar3 = -1;
  }
  uVar4 = stub_new__(iVar3);
  iVar3 = 8;
  if (iVar2 < 7) {
    do {
      uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
      uVar6 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)))));
      iVar9 = iVar3 + -1;
      this->DrawCooldownBaseTriangle((Ogre::Vector2 *)(uintptr_t)(uVar4), iVar3, uVar5, uVar6);
      iVar3 = iVar9;
    } while (iVar9 != iVar2 + 1);
  }
  uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
  uVar6 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)))));
  puVar8 = (uint32_t *)((uintptr_t)iRam00f762fc);
  this->DrawCooldownLastTriangle((Ogre::Vector2 *)(uintptr_t)(uVar4), iVar7, uVar5, uVar6, uVar1);
  puVar8 = (uint32_t *)*puVar8;
  piVar10 = (int *)*puVar8;
  pcVar11 = *(ui01_Fn *)(*piVar10 + 0x70);
  uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 100)))(piVar10);
  (*pcVar11)(piVar10,uVar1,2,0,0,0,0);
  ((ui01_Fn)(*(void **)(*(int *)*puVar8 + thVSlot<0x94>())))((int *)*puVar8,uVar4,iVar7,0x96000000);
  ((ui01_Fn)(*(void **)(*(int *)*puVar8 + thVSlot<0x74>())))();
  stub_delete__(uVar4);
  return;
}

// ---- DrawCooldownBaseTriangle @ 00f74fd0
void Button::DrawCooldownBaseTriangle(Ogre::Vector2* p1, int n2, float f3, float f4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f3 = ui01_fb(f3);
  uint32_t __v_f4 = ui01_fb(f4);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int extraout_r2;
  int iVar6;
  int iVar7;
  int iVar8;
  uint64_t uVar9;

  if (__b_p1 != 0) {
    if (((*(int32_t *)((char *)thAt<0x194>(this))) == 0) || (iVar8 = (*(int32_t *)((char *)thAt<0x198>(this))), iVar8 == 0)) {
      uVar1 = 0x3f800000;
    }
    else {
      ui01_aeabi_i2f((int32_t)ui01_w32(iVar8));
      __v_f4 = ui01_fb((float)(int32_t)ui01_w32(iVar8));
      uVar1 = ui01_fb(ui01_asf(*(uint32_t *)**(uint32_t **)((uintptr_t)iRam00f75348)) * ui01_asf(((uint32_t *)**(uint32_t **)((uintptr_t)iRam00f75348))[5]));
    }
    if (n2 - 2U < 7) {
      uVar9 = stub_stub___gnu_thumb1_case_uhi();
      iVar8 = (int)uVar9;
      iVar7 = extraout_r2 * 0x400;
      iVar6 = iVar8 * 0x40;
      uVar2 = ui01_aeabi_i2f(*(uint32_t *)(iVar6 + 0x2c));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x18c)));
      uVar3 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar1));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar3));
      *(uint32_t *)(iVar7 + 0x18) = uVar2;
      uVar2 = ui01_fb(ui01_asf(__v_f4) * ui01_asf(0x3f000000));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x30)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 400)));
      uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar2));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar4));
      *(uint32_t *)(iVar7 + 0x1c) = uVar3;
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x2c)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x18c)));
      uVar5 = ui01_fb(ui01_asf(iVar8) * ui01_asf(0x3f000000));
      uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar5));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar4));
      *(uint32_t *)(iVar7 + 0x20) = uVar3;
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x30)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 400)));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar4));
      uVar2 = ui01_fb(ui01_asf(uVar2) * ui01_asf(uVar1));
      uVar2 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar2));
      *(uint32_t *)(iVar7 + 0x24) = uVar2;
      uVar2 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x2c)));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x18c)));
      uVar3 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar1));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar3));
      *(uint32_t *)(iVar7 + 0x28) = uVar2;
      uVar2 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x30)));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 400)));
      uVar1 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar1));
      uVar1 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar1));
      *(uint32_t *)(iVar7 + 0x2c) = uVar1;
    }
  }
  return;
}

// ---- DrawCooldownLastTriangle @ 00f7576c
void Button::DrawCooldownLastTriangle(Ogre::Vector2* p1, int n2, float f3, float f4, float f5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f3 = ui01_fb(f3);
  uint32_t __v_f4 = ui01_fb(f4);
  uint32_t __v_f5 = ui01_fb(f5);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  uint64_t uVar8;

  if (__b_p1 != 0) {
    if (((*(int32_t *)((char *)thAt<0x194>(this))) == 0) || (iVar7 = (*(int32_t *)((char *)thAt<0x198>(this))), iVar7 == 0)) {
      uVar1 = 0x3f800000;
    }
    else {
      __v_f3 = ui01_aeabi_i2f((int32_t)ui01_w32(iVar7));
      __v_f4 = ui01_fb((float)(int32_t)ui01_w32(iVar7));
      uVar1 = ui01_fb(ui01_asf(*(uint32_t *)**(uint32_t **)((uintptr_t)iRam00f75a90)) * ui01_asf(((uint32_t *)**(uint32_t **)((uintptr_t)iRam00f75a90))[5]));
    }
    if (n2 - 1U < 8) {
      stub_stub___gnu_thumb1_case_uhi();
      n2 = n2 * 0x80000;
      uVar2 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x2c)));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x18c)));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(__v_f3));
      uVar3 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar1));
      uRam00000090 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar3));
      uVar2 = ui01_fb(ui01_asf(__v_f4) * ui01_asf(0x3f000000));
      uVar3 = ui01_fb(ui01_asf(__v_f3) * ui01_asf(0x3f000000));
      uVar4 = ui01_fb(ui01_asf(uRam00f75a94) - ui01_asf(__v_f5));
      uVar8 = r53_tan(ui01_aeabi_f2d(ui01_fb(ui01_asf(uVar4) * ui01_asf(uRam00f75a98))));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x30)));
      uVar5 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 400)));
      uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf(uVar2));
      uVar6 = ui01_aeabi_d2f((int)uVar8, (int)((uint64_t)uVar8 >> 0x20));
      uVar6 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar6));
      uVar5 = ui01_fb(ui01_asf(uVar5) - ui01_asf(uVar6));
      uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar1));
      uRam00000094 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar5));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x2c)));
      uVar5 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x18c)));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar5));
      uVar3 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar1));
      uRam00000098 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar3));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x30)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 400)));
      uVar4 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar4));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uRam0000009c = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar4));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x2c)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x18c)));
      uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(__v_f3));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uRam000000a0 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar4));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 0x30)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(n2 + 400)));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar4));
      uVar1 = ui01_fb(ui01_asf(uVar2) * ui01_asf(uVar1));
      uRam000000a4 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar1));
    }
  }
  return;
}

// ---- DrawFade @ 00f7751c
void Button::DrawFade()
{
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t *puVar7;
  int iVar8;
  int *piVar9;
  ui01_Fn pcVar10;

  uVar1 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a0>(this)))) / ui01_asf((*(uint32_t *)((char *)thAt<0x1a4>(this)))));
  uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(uRam00f7761c));
  r53_ceilf(ui01_fb(ui01_asf(uVar1) / ui01_asf(uRam00f77620)));
  iVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar1) / ui01_asf(uRam00f77620)));
  if (iVar2 != 0) {
    if ((uint)(iVar2 * 3) < 0xfe00001) {
      iVar6 = iVar2 * 0x18;
    }
    else {
      iVar6 = -1;
    }
    uVar3 = stub_new__(iVar6);
    iVar6 = 1;
    if (1 < iVar2) {
      do {
        uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
        uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)))));
        iVar8 = iVar6 + 1;
        this->DrawFadeBaseTriangle((Ogre::Vector2 *)(uintptr_t)(uVar3), iVar6, uVar4, uVar5);
        iVar6 = iVar8;
      } while (iVar8 != iVar2);
    }
    uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)))));
    puVar7 = (uint32_t *)((uintptr_t)iRam00f77624);
    this->DrawFadeLastTriangle((Ogre::Vector2 *)(uintptr_t)(uVar3), iVar2, uVar4, uVar5, uVar1);
    puVar7 = (uint32_t *)*puVar7;
    piVar9 = (int *)*puVar7;
    pcVar10 = *(ui01_Fn *)(*piVar9 + 0x70);
    uVar1 = ((ui01_Fn)(*(void **)(*piVar9 + 100)))(piVar9);
    (*pcVar10)(piVar9,uVar1,2,0,0,0,0);
    ((ui01_Fn)(*(void **)(*(int *)*puVar7 + thVSlot<0x94>())))((int *)*puVar7,uVar3,iVar2,0x96000000);
    ((ui01_Fn)(*(void **)(*(int *)*puVar7 + thVSlot<0x74>())))();
    stub_delete__(uVar3);
  }
  return;
}

// ---- DrawFadeBaseTriangle @ 00f76300
void Button::DrawFadeBaseTriangle(Ogre::Vector2* p1, int n2, float f3, float f4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f3 = ui01_fb(f3);
  uint32_t __v_f4 = ui01_fb(f4);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int extraout_r3;
  int iVar5;
  int iVar6;

  if (__b_p1 != 0) {
    if (((*(int32_t *)((char *)thAt<0x194>(this))) == 0) || (iVar6 = (*(int32_t *)((char *)thAt<0x198>(this))), iVar6 == 0)) {
      uVar1 = 0x3f800000;
    }
    else {
      ui01_aeabi_i2f((int32_t)ui01_w32(iVar6));
      __v_f4 = ui01_fb((float)(int32_t)ui01_w32(iVar6));
      uVar1 = ui01_fb(ui01_asf(*(uint32_t *)**(uint32_t **)((uintptr_t)iRam00f76698)) * ui01_asf(((uint32_t *)**(uint32_t **)((uintptr_t)iRam00f76698))[5]));
    }
    if (n2 - 1U < 7) {
      uVar2 = stub_stub___gnu_thumb1_case_uhi();
      iVar6 = extraout_r3 * 0x400000;
      iVar5 = extraout_r3 * 0x100000;
      uVar3 = ui01_aeabi_i2f(*(uint32_t *)(iVar6 + 0x2c));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x18c)));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar4));
      *(uint32_t *)(iVar5 + 0x78) = uVar3;
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x30)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 400)));
      uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(__v_f4));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar4));
      *(uint32_t *)(iVar5 + 0x7c) = uVar3;
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x2c)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x18c)));
      uVar2 = ui01_fb(ui01_asf(uVar2) * ui01_asf(0x3f000000));
      uVar2 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar2));
      uVar2 = ui01_fb(ui01_asf(uVar2) * ui01_asf(uVar1));
      uVar2 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar2));
      *(uint32_t *)(iVar5 + 0x80) = uVar2;
      uVar2 = ui01_fb(ui01_asf(__v_f4) * ui01_asf(0x3f000000));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x30)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 400)));
      uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar2));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar4));
      *(uint32_t *)(iVar5 + 0x84) = uVar3;
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x2c)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x18c)));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar4));
      *(uint32_t *)(iVar5 + 0x88) = uVar3;
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 0x30)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar6 + 400)));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar4));
      uVar1 = ui01_fb(ui01_asf(uVar2) * ui01_asf(uVar1));
      uVar1 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar1));
      *(uint32_t *)(iVar5 + 0x8c) = uVar1;
    }
  }
  return;
}

// ---- DrawFadeLastTriangle @ 00f76ab4
void Button::DrawFadeLastTriangle(Ogre::Vector2* p1, int n2, float f3, float f4, float f5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f3 = ui01_fb(f3);
  uint32_t __v_f4 = ui01_fb(f4);
  uint32_t __v_f5 = ui01_fb(f5);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int extraout_r3;
  int iVar6;
  uint64_t uVar7;

  if (__b_p1 != 0) {
    if (((*(int32_t *)((char *)thAt<0x194>(this))) == 0) || (iVar6 = (*(int32_t *)((char *)thAt<0x198>(this))), iVar6 == 0)) {
      uVar1 = 0x3f800000;
    }
    else {
      __v_f3 = ui01_aeabi_i2f((int32_t)ui01_w32(iVar6));
      __v_f4 = ui01_fb((float)(int32_t)ui01_w32(iVar6));
      uVar1 = ui01_fb(ui01_asf(*(uint32_t *)**(uint32_t **)((uintptr_t)iRam00f76da8)) * ui01_asf(((uint32_t *)**(uint32_t **)((uintptr_t)iRam00f76da8))[5]));
    }
    if (n2 - 1U < 8) {
      stub_stub___gnu_thumb1_case_uhi();
      iVar6 = __b_p1 * 0x1000;
      uVar2 = ui01_aeabi_i2f((*(uint32_t *)((char *)thAt<0x2c>(this))));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x18c>(this)))));
      uVar3 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar1));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar3));
      *(uint32_t *)(iVar6 + 0x90) = uVar2;
      uVar3 = ui01_fb(ui01_asf(__v_f4) * ui01_asf(0x3f000000));
      uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x190>(this)))));
      uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar3));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar4));
      *(uint32_t *)(iVar6 + 0x94) = uVar2;
      uVar4 = ui01_fb(ui01_asf(__v_f3) * ui01_asf(0x3f000000));
      uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
      uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x18c>(this)))));
      uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf(uVar4));
      uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar1));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar5));
      *(uint32_t *)(iVar6 + 0x98) = uVar2;
      uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
      uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x190>(this)))));
      uVar5 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar5));
      uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar1));
      uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar5));
      *(uint32_t *)(iVar6 + 0x9c) = uVar2;
      uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
      uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x18c>(this)))));
      uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar1));
      uVar5 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar5));
      uVar2 = uRam00f76dac;
      *(uint32_t *)(iVar6 + 0xa0) = uVar5;
      uVar2 = ui01_fb(ui01_asf(__v_f5) - ui01_asf(uVar2));
      uVar7 = r53_tan(ui01_aeabi_f2d(ui01_fb(ui01_asf(uVar2) * ui01_asf(uRam00f76db0))));
      uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
      uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x190>(this)))));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar5));
      uVar5 = ui01_aeabi_d2f((int)uVar7, (int)((uint64_t)uVar7 >> 0x20));
      uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar5));
      uVar3 = ui01_fb(ui01_asf(uVar3) - ui01_asf(uVar4));
      uVar1 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar1));
      uVar1 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar1));
      *(uint32_t *)(iVar6 + 0xa4) = uVar1;
    }
  }
  return;
}

// ---- Enable @ 00f77754
void Button::Enable(bool b1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) & 0xfffffff7;
  if ((*(int32_t *)((char *)thAt<0x164>(this))) != 0) {
    reinterpret_cast<Texture *>((*(int32_t *)((char *)thAt<0x164>(this))))->SetGray(0);
  }
  if (b1 != 0) {
    this->SetGray(0);
  }
  return;
}

// ---- GetAngle @ 00f77984
undefined4 Button::GetAngle()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x1c0>(this))));
}

// ---- GetDisableState @ 00f77c6c
uint Button::GetDisableState()
{
  return (uint)(((*(uint32_t *)((char *)thAt<0xe0>(this))) & 0xf) >> 3);
}

// ---- GetPushedState @ 00f77634
uint Button::GetPushedState()
{
  return (uint)(((*(uint32_t *)((char *)thAt<0xe0>(this))) & 3) >> 1);
}

// ---- GetStateRegion @ 00f74d88
undefined4 Button::GetStateRegion(int n1)
{
  return (undefined4)(*(uint32_t *)((char *)thAt<0x164>(this) + n1 * 4));
}

// ---- GetText @ 00f74dac
int Button::GetText()
{
  int iVar1;

  if ((*(int32_t *)((char *)thAt<0x188>(this))) == 0) {
    iVar1 = (uintptr_t)iRam00f74dc4;
  }
  else {
    iVar1 = reinterpret_cast<FontString *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x188>(this))))->GetText();
  }
  return (int)(iVar1);
}

// ---- Highlight @ 00f77784
void Button::Highlight()
{
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) | 1;
  return;
}

// ---- IsChecked @ 00f7780c
uint Button::IsChecked()
{
  return (uint)(((*(uint32_t *)((char *)thAt<0xe0>(this))) & 0x1f) >> 4);
}

// ---- IsCooldown @ 00f74ddc
undefined1 Button::IsCooldown()
{
  return (undefined1)((*(uint32_t *)((char *)thAt<0x19c>(this))));
}

// ---- IsEnable @ 00f77640
uint Button::IsEnable()
{
  return (uint)(~((*(uint32_t *)((char *)thAt<0xe0>(this))) >> 3) & 1);
}

// ---- IsHighlight @ 00f7779c
uint Button::IsHighlight()
{
  return (uint)((*(uint32_t *)((char *)thAt<0xe0>(this))) & 1);
}

// ---- OnMouseDown @ 00f74e28
undefined4 Button::OnMouseDown(int n1, int n2, int n3, int n4, int n5)
{
  uint32_t state = *(uint32_t *)((char *)thAt<0xe0>(this));
  if ((state & 8) != 0) {
    return 1;
  }
  *(uint32_t *)((char *)thAt<0xe0>(this)) = state | 2;
  *(int32_t *)((char *)thAt<0x1b0>(this)) = n3;
  *(int32_t *)((char *)thAt<0x1b4>(this)) = n4;
  *(uint32_t *)((char *)thAt<0x1b8>(this)) = 0;
  if (((Frame *)this)->hasScriptsEvent(0x1c)) {
    ((Frame *)this)->CallScript(0x1c, "", n1, n2, n3, n4, n5);
    return 0;
  }
  return 1;
}

// ---- OnMouseUp @ 00f77818
undefined4 Button::OnMouseUp(int n1, int n2, int n3, int n4, int n5)
{
  uint32_t state = *(uint32_t *)((char *)thAt<0xe0>(this));
  if ((state & 8) != 0 || (state & 2) == 0) {
    return 1;
  }
  *(uint32_t *)((char *)thAt<0xe0>(this)) = state & 0xfffffffd;
  if (!LayoutFrame::IsShown()) {
    ((Button *)this)->DisHighlight();
  }
  int32_t tolerance = *(int32_t *)((char *)thAt<0x1a8>(this));
  int32_t dx = n3 - *(int32_t *)((char *)thAt<0x1b0>(this));
  int32_t dy = n4 - *(int32_t *)((char *)thAt<0x1b4>(this));
  if (tolerance >= 1 && (uint32_t)(dx < 0 ? -dx : dx) < (uint32_t)tolerance
      && (uint32_t)(dy < 0 ? -dy : dy) < (uint32_t)tolerance) {
    if (((Frame *)this)->hasScriptsEvent(0x1d)) {
      ((Frame *)this)->CallScript(0x1d, "", n1, n2, n3, n4, n5);
    }
  }
  return 0;
}

// ---- ReplaceStateRegion @ 00f74d24
void Button::ReplaceStateRegion(int n1, Texture* p2)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = ((uintptr_t)this) + n1 * 4;
  if (*(int *)(iVar4 + 0x164) == 0) {
    *(uint32_t *)(__b_p2 + 0x164) = 2;
    reinterpret_cast<Frame *>(this)->AddTexture((*(DRAWLAYER_T *)(uintptr_t)(2)), (Texture *)(uintptr_t)(__b_p2));
  }
  else {
    iVar1 = this->findDrawRegionIndex((LayoutFrame *)(uintptr_t)(*(uint32_t *)((char *)thAt<0x188>(this))));
    piVar2 = *(int **)(iVar4 + 0x164);
    iVar3 = piVar2[6];
    piVar2[6] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (piVar2 != 0)) {
      ((ui01_Fn)(*(void **)(*piVar2 + 0x10)))();
    }
    *(int *)(__b_p2 + 0x18) = *(int *)(__b_p2 + 0x18) + 1;
    *(int *)(iVar1 * 8 + (*(int32_t *)((char *)thAt<0xa0>(this)))) = __b_p2;
  }
  *(int *)(iVar4 + 0x164) = __b_p2;
  return;
}

// ---- SetAngle @ 00f7798c
void Button::SetAngle(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = __v_f1;
  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar4 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    iVar3 = (uintptr_t)iRam00f77a04;
    do {
      while( true ) {
        uVar1 = ((ui01_Fn)(*(void **)(**(int **)(iVar2 + uVar4 * 8) + 4)))();
        iVar2 = r52_strcmp(uVar1,iVar3);
        if (iVar2 != 0) break;
        reinterpret_cast<Texture *>(*(uint32_t *)((*(int32_t *)((char *)thAt<0xa0>(this))) + uVar4 * 8))->SetAngle((*(uint32_t *)((char *)thAt<0x1c0>(this))), 0);
        iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
        uVar4 = uVar4 + 1;
        if ((uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3) <= uVar4) {
          return;
        }
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  return;
}

// ---- SetChecked @ 00f777f8
void Button::SetChecked(bool b1)
{
  if (b1 == 0) {
    this->DisChecked();
  }
  else {
    this->Checked();
  }
  return;
}

// ---- SetCooldownTextureRect @ 00f74f78
void Button::SetCooldownTextureRect(int n1, int n2, int n3, int n4)
{
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = n4;
  return;
}

// ---- SetCooldownTimer @ 00f74de4
void Button::SetCooldownTimer(float f1, float f2, bool b3, bool b4)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t __v_f2 = ui01_fb(f2);
  int *piVar1;

  (*(int8_t *)((char *)thAt<0x19c>(this))) = (char)b3;
  if (b3 != 0) {
    (*(uint32_t *)((char *)thAt<0x1a0>(this))) = __v_f1;
    (*(uint32_t *)((char *)thAt<0x1a4>(this))) = __v_f2;
    (*(uint32_t *)((char *)thAt<0x19d>(this))) = b4;
    piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x184>(this))));
    if ((piVar1 != 0) && ((*(int8_t *)((char *)thAt<0x19e>(this))) != '\0')) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x38)))(piVar1);
    }
  }
  return;
}

// ---- SetDisableState @ 00f77c60
void Button::SetDisableState()
{
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) | 8;
  return;
}

// ---- SetGray @ 00f7764c
void Button::SetGray(bool b1)
{
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  uint8_t auStack_28 [4];
  int aiStack_24 [2];

  puVar4 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xa0>(this))));
  if (puVar4 != ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xa4>(this))))) {
    do {
      while (piVar5 = (int *)*puVar4, piVar5 != 0) {
        uVar1 = ((ui01_Fn)(*(void **)(*piVar5 + 4)))(piVar5);
        stub_func_0x018722e4(aiStack_24,uVar1,auStack_28);
        iVar2 = stub_func_0x01870f5c(aiStack_24,(uintptr_t)iRam00f77714);
        if (iVar2 == 0) {
          reinterpret_cast<Texture *>(piVar5)->SetGray(b1);
        }
        else {
          iVar2 = stub_func_0x01870f5c(aiStack_24,(uintptr_t)iRam00f77718);
          if (iVar2 == 0) {
            reinterpret_cast<FontString *>(piVar5)->SetGray(b1);
          }
        }
        iVar2 = aiStack_24[0] + -0xc;
        if ((iVar2 == *(int *)((uintptr_t)iRam00f77710)) ||
           (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_24[0] + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar3)) break;
        stub_func_0x01871148(iVar2,auStack_28);
        puVar4 = puVar4 + 2;
        if (ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xa4>(this)))) == puVar4) {
          return;
        }
      }
      puVar4 = puVar4 + 2;
    } while (ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xa4>(this)))) != puVar4);
  }
  return;
}

// ---- SetPushedState @ 00f77628
void Button::SetPushedState()
{
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) | 2;
  return;
}

// ---- SetText @ 00f74d94
void Button::SetText(char const* p1)
{
  uint32_t fs = *(uint32_t *)((char *)thAt<0x188>(this));
  if ((p1 != 0) && (fs != 0)) {
    reinterpret_cast<FontString *>((uintptr_t)fs)->SetText(p1);
  }
  return;
}

// ---- SetText @ 00f77a14
void Button::SetText(char const* p1, char const* p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  uint8_t auStack_2c [4];
  int iStack_28;
  int iStack_24;

  iVar5 = (uintptr_t)iRam00f77c38;
  if (__b_p1 == 0) {
    return;
  }
  if (__b_p2 == 0) {
    return;
  }
  uVar1 = r53_strlen(__b_p1);
  stub_func_0x0187157c(((uintptr_t)this) + 0x1c4,__b_p1,uVar1);
  uVar1 = r53_strlen(__b_p2);
  stub_func_0x0187157c(((uintptr_t)this) + 0x1cc,__b_p2,uVar1);
  stub_func_0x018722e4(&iStack_28,(uintptr_t)iRam00f77c3c,&iStack_24);
  iVar2 = reinterpret_cast<Frame *>(this)->GetChildFrame((char const *)(uintptr_t)(iStack_28));
  if ((iVar2 == 0) ||
     (piVar4 = (int *)stub___dynamic_cast(iVar2,*(uint32_t *)(iVar5 + iRam00f77c40),
                                     *(uint32_t *)(iVar5 + iRam00f77c44),0), piVar4 == 0)
     ) {
    uVar1 = reinterpret_cast<UIObject *>(this)->GetName();
    uVar3 = r53_strlen(uVar1);
    stub_func_0x0187157c(&iStack_28,uVar1,uVar3);
    stub_func_0x01871b44(&iStack_28,(uintptr_t)iRam00f77c58,4);
    iVar2 = reinterpret_cast<Frame *>(this)->GetChildFrame((char const *)(uintptr_t)(iStack_28));
    if ((iVar2 != 0) &&
       (piVar4 = (int *)stub___dynamic_cast(iVar2,*(uint32_t *)(iVar5 + iRam00f77c40),
                                       *(uint32_t *)(iVar5 + iRam00f77c44),0),
       piVar4 != 0)) goto LAB_00f77a9a;
  }
  else {
LAB_00f77a9a:
    ((ui01_Fn)(*(void **)(*piVar4 + 0x44)))(piVar4,300,0x15);
    reinterpret_cast<RichText *>(piVar4)->SetText((char const *)(uintptr_t)(__b_p1), 0xfd, 0xfd, 0xde);
    uVar1 = reinterpret_cast<RichText *>(piVar4)->getLineRealWidth(0);
    reinterpret_cast<LayoutFrame *>(piVar4)->SetWidth(uVar1);
  }
  if ((*(int32_t *)((char *)thAt<0x1c8>(this))) == 0) {
    iVar5 = *(int *)(iVar5 + iRam00f77c54);
    goto LAB_00f77b1e;
  }
  stub_func_0x018722e4(&iStack_24,(uintptr_t)iRam00f77c48,auStack_2c);
  iVar2 = reinterpret_cast<Frame *>((*(uint32_t *)((char *)thAt<0x1c8>(this))))->findDrawRegion((char const *)(uintptr_t)(iStack_24));
  if ((iVar2 == 0) ||
     (iVar2 = stub___dynamic_cast(iVar2,*(uint32_t *)(iVar5 + iRam00f77c4c),
                             *(uint32_t *)(iVar5 + iRam00f77c50),0), iVar2 == 0)) {
    uVar1 = reinterpret_cast<UIObject *>((*(uint32_t *)((char *)thAt<0x1c8>(this))))->GetName();
    uVar3 = r53_strlen(uVar1);
    stub_func_0x0187157c(&iStack_24,uVar1,uVar3);
    stub_func_0x01871b44(&iStack_24,(uintptr_t)iRam00f77c5c,4);
    iVar2 = reinterpret_cast<Frame *>((*(uint32_t *)((char *)thAt<0x1c8>(this))))->findDrawRegion((char const *)(uintptr_t)(iStack_24));
    if ((iVar2 != 0) &&
       (iVar2 = stub___dynamic_cast(iVar2,*(uint32_t *)(iVar5 + iRam00f77c4c),
                               *(uint32_t *)(iVar5 + iRam00f77c50),0), iVar2 != 0))
    goto LAB_00f77b0a;
  }
  else {
LAB_00f77b0a:
    reinterpret_cast<FontString *>(iVar2)->SetText((char const *)(uintptr_t)(__b_p2));
  }
  iVar5 = *(int *)(iVar5 + iRam00f77c54);
  if ((iStack_24 + -0xc != iVar5) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)
     ) {
    stub_func_0x01871148(iStack_24 + -0xc,auStack_2c);
  }
LAB_00f77b1e:
  if ((iStack_28 + -0xc != iVar5) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_28 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)
     ) {
    stub_func_0x01871148(iStack_28 + -0xc,&iStack_24);
  }
  return;
}

// ---- SetTextColor @ 00f74dc8
void Button::SetTextColor(int n1, int n2, int n3)
{
  if ((*(int32_t *)((char *)thAt<0x188>(this))) != 0) {
    reinterpret_cast<FontString *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x188>(this))))->SetTextColor(n1, n2, n3);
  }
  return;
}

// ---- ShowStateRegion @ 00f74f8c
void Button::ShowStateRegion(int n1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  uint32_t extraout_r2;
  uint32_t extraout_r3;
  int *piVar2;
  uint32_t uVar3;

  piVar2 = (int *)(((uintptr_t)this) + 0x164);
  uVar3 = v3;
  do {
    if (*piVar2 != 0) {
      reinterpret_cast<LayoutFrame *>(*piVar2)->DrawShow(0);
      v3 = extraout_r3;
      v2 = extraout_r2;
    }
    piVar2 = piVar2 + 1;
  } while (piVar2 != (int *)(((uintptr_t)this) + 0x17c));
  iVar1 = *(int *)(((uintptr_t)this) + (n1 + 0x58) * 4 + 4);
  if (iVar1 == 0) {
    v3 = 0x164;
    iVar1 = (*(int32_t *)((char *)thAt<0x164>(this)));
    if (iVar1 == 0) {
      return;
    }
  }
  reinterpret_cast<LayoutFrame *>(iVar1)->DrawShow(1);
  return;
}

// ---- SwapCooldownMembers @ 00f74eb0
void Button::SwapCooldownMembers(Button* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;

  if (__b_p1 != 0) {
    uVar1 = *(uint8_t *)(__b_p1 + 0x19c);
    *(uint8_t *)(__b_p1 + 0x19c) = (*(uint32_t *)((char *)thAt<0x19c>(this)));
    (*(uint32_t *)((char *)thAt<0x19c>(this))) = uVar1;
    uVar2 = *(uint32_t *)(__b_p1 + 0x1a0);
    *(uint32_t *)(__b_p1 + 0x1a0) = (*(uint32_t *)((char *)thAt<0x1a0>(this)));
    (*(uint32_t *)((char *)thAt<0x1a0>(this))) = uVar2;
    uVar2 = *(uint32_t *)(__b_p1 + 0x1a4);
    *(uint32_t *)(__b_p1 + 0x1a4) = (*(uint32_t *)((char *)thAt<0x1a4>(this)));
    (*(uint32_t *)((char *)thAt<0x1a4>(this))) = uVar2;
    uVar1 = *(uint8_t *)(__b_p1 + 0x19e);
    *(uint8_t *)(__b_p1 + 0x19e) = (*(uint32_t *)((char *)thAt<0x19e>(this)));
    (*(uint32_t *)((char *)thAt<0x19e>(this))) = uVar1;
    uVar2 = *(uint32_t *)(__b_p1 + 0x18c);
    uVar3 = *(uint32_t *)(__b_p1 + 400);
    uVar4 = *(uint32_t *)(__b_p1 + 0x194);
    uVar7 = *(uint32_t *)(__b_p1 + 0x198);
    uVar5 = (*(uint32_t *)((char *)thAt<0x190>(this)));
    uVar6 = (*(uint32_t *)((char *)thAt<0x194>(this)));
    *(uint32_t *)(__b_p1 + 0x18c) = (*(uint32_t *)((char *)thAt<0x18c>(this)));
    *(uint32_t *)(__b_p1 + 400) = uVar5;
    *(uint32_t *)(__b_p1 + 0x194) = uVar6;
    *(uint32_t *)(__b_p1 + 0x198) = (*(uint32_t *)((char *)thAt<0x198>(this)));
    (*(uint32_t *)((char *)thAt<0x18c>(this))) = uVar2;
    (*(uint32_t *)((char *)thAt<0x190>(this))) = uVar3;
    (*(uint32_t *)((char *)thAt<0x194>(this))) = uVar4;
    (*(uint32_t *)((char *)thAt<0x198>(this))) = uVar7;
  }
  return;
}

// ---- setTipFrame @ 00f77c78
void Button::setTipFrame()
{
  auto_00f77c78((int)((uintptr_t)this));
}

static_assert(sizeof(Button_layout32) == 472, "sizeof mismatch for Button");
static_assert(offsetof(Button_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Button_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(Button_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Button_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Button_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Button_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Button_layout32, f0059_u8) == 89, "offset mismatch");
static_assert(offsetof(Button_layout32, f005a_u8) == 90, "offset mismatch");
static_assert(offsetof(Button_layout32, f0067_u8) == 103, "offset mismatch");
static_assert(offsetof(Button_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(Button_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(Button_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Button_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(Button_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Button_layout32, f0169_u8) == 361, "offset mismatch");
static_assert(offsetof(Button_layout32, f0184_ptr) == 388, "offset mismatch");
static_assert(offsetof(Button_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(Button_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(Button_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(Button_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(Button_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(Button_layout32, f019c_u8) == 412, "offset mismatch");
static_assert(offsetof(Button_layout32, f019d_u8) == 413, "offset mismatch");
static_assert(offsetof(Button_layout32, f019e_u8) == 414, "offset mismatch");
static_assert(offsetof(Button_layout32, f019f_u8) == 415, "offset mismatch");
static_assert(offsetof(Button_layout32, f01a0_f32) == 416, "offset mismatch");
static_assert(offsetof(Button_layout32, f01a4_f32) == 420, "offset mismatch");
static_assert(offsetof(Button_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(Button_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(Button_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(Button_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(Button_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Button_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(Button_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(Button_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(Button_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(Button_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(Button_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(Button_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_005b) == 91, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_005f) == 95, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_0068) == 104, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_0071) == 113, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_0073) == 115, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_00e4) == 228, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_00ec) == 236, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_0168) == 360, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_016a) == 362, "offset mismatch");
static_assert(offsetof(Button_layout32, _pad_017c) == 380, "offset mismatch");


static void auto_00f77c78(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [4];
  int aiStack_24 [2];
  
  uVar6 = *(undefined4 *)(param_1 + 0x1c8);
  uVar1 = func_0x00f06aa4();
  iVar5 = iRam00f77d78;
  func_0x00f23ab0(uVar6,6,uVar1,7,0x14,0);
  iVar5 = iVar5 + 0xf77caa;
  if (*(int *)(param_1 + 0x1c8) != 0) {
    uVar1 = func_0x00f06aa4();
    func_0x018722e4(aiStack_24,uVar1,auStack_28);
    func_0x01871b44(aiStack_24,iRam00f77d7c + 0xf77cc8,4);
    iVar2 = func_0x00f10ff8(*(undefined4 *)(param_1 + 0x1c8),aiStack_24[0]);
    if (iVar2 != 0) {
      iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iVar5 + iRam00f77d80),
                              *(undefined4 *)(iVar5 + iRam00f77d84),0);
      if (iVar2 != 0) {
        iVar3 = func_0x00f0cbb8(iVar2,*(undefined4 *)(param_1 + 0x1cc));
        iVar4 = func_0x00f0cc04(iVar2,*(undefined4 *)(param_1 + 0x1cc));
        func_0x00f22b28(iVar2,iVar3 + 4,iVar4 + 2);
        func_0x00f22b28(*(undefined4 *)(param_1 + 0x1c8),iVar3 + 10,iVar4 + 10);
      }
    }
    if ((aiStack_24[0] + -0xc != *(int *)(iVar5 + iRam00f77d88)) &&
       (iVar5 = func_0x018858cc(aiStack_24[0] + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
    }
  }
  return;
}




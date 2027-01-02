/* class: FrameManager */
#include "gen/game/FrameManager.h"
#include <cstdarg>
#include "ogre/core/OgreFixedString.h"
extern "C" int stub_func_0x01870f5c(...);
extern "C" int stub_func_0x006423b8(...);
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/th_abi.h"
#include <cstring>
#include <strings.h>
#include "gen/gnustl_abi.h"
#include "gen/render/Ogre_Timer.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/types.h"
#include "gen/game/Button.h"
#include "gen/game/DoubleSlider.h"
#include "gen/game/EditBox.h"
#include "gen/game/FontString.h"
#include "gen/game/Frame.h"
#include "gen/game/HollowShade.h"
#include "gen/game/IconBar.h"
#include "gen/game/LayoutBox.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/LineFrame.h"
#include "gen/game/LineShape.h"
#include "gen/game/ListBox.h"
#include "gen/game/ListViewFrame.h"
#include "gen/game/ModelView.h"
#include "gen/game/MultiEditBox.h"
#include "gen/game/ProgressBar.h"
#include "gen/game/RFaceCodeMap.h"
#include "gen/game/RPictureCodeMap.h"
#include "gen/game/RichText.h"
#include "gen/game/ScrollFrame.h"
#include "gen/game/Slider.h"
#include "gen/game/SlidingFrame.h"
#include "gen/game/Texture.h"
#include "gen/game/TreeFrame.h"
#include "gen/game/UICursor.h"
#include "gen/game/UIObject.h"
#include "gen/net/WebFrame.h"
#include "gen/render/Ogre_UIObjectFactory.h"
#include "gen/render/Ogre_InputManager.h"
#include "stubs.h"
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

static int32_t iRam00f15e44 = 0;
static int32_t iRam00f15f00 = 0;
static int32_t iRam00f16254 = 0;
static int32_t iRam00f16258 = 0;
static int32_t iRam00f16b1c = 0;
static int32_t iRam00f16b20 = 0;
static int32_t iRam00f16b24 = 0;
static int32_t iRam00f16cf4 = 0;
static int32_t iRam00f16cf8 = 0;
static int32_t iRam00f16f0c = 0;
static int32_t iRam00f16f84 = 0;
static int32_t iRam00f17018 = 0;
static int32_t iRam00f17054 = 0;
static int32_t iRam00f17178 = 0;
static int32_t iRam00f171a4 = 0;
static int32_t iRam00f1721c = 0;
static int32_t iRam00f173b8 = 0;
static int32_t iRam00f173bc = 0;
static int32_t iRam00f173c0 = 0;
static int32_t iRam00f174bc = 0;
static int32_t iRam00f17800 = 0;
static int32_t iRam00f17804 = 0;
static int32_t iRam00f17f44 = 0;
static int32_t iRam00f17f48 = 0;
static int32_t iRam00f17f4c = 0;
static int32_t iRam00f17f50 = 0;
static int32_t iRam00f17f54 = 0;
static int32_t iRam00f17f58 = 0;
static int32_t iRam00f17f5c = 0;
static int32_t iRam00f17f60 = 0;
static int32_t iRam00f17f64 = 0;
static int32_t iRam00f17f68 = 0;
static int32_t iRam00f17f6c = 0;
static int32_t iRam00f17f70 = 0;
static int32_t iRam00f17f74 = 0;
static int32_t iRam00f17f78 = 0;
static int32_t iRam00f17f7c = 0;
static int32_t iRam00f17f80 = 0;
static int32_t iRam00f17f84 = 0;
static int32_t iRam00f17f88 = 0;
static int32_t iRam00f17f8c = 0;
static int32_t iRam00f17f90 = 0;
static int32_t iRam00f17f94 = 0;
static int32_t iRam00f17f98 = 0;
static int32_t iRam00f17f9c = 0;
static int32_t iRam00f17fa0 = 0;
static int32_t iRam00f17fa4 = 0;
static int32_t iRam00f17fa8 = 0;
static int32_t iRam00f17fac = 0;
static int32_t iRam00f17fb0 = 0;
static int32_t iRam00f17fb4 = 0;
static int32_t iRam00f17fb8 = 0;
static int32_t iRam00f17fbc = 0;
static int32_t iRam00f181a8 = 0;
static int32_t iRam00f18700 = 0;
static int32_t iRam00f18704 = 0;
static int32_t iRam00f18708 = 0;
static int32_t iRam00f18968 = 0;
static int32_t iRam00f18cd4 = 0;
static int32_t iRam00f18cd8 = 0;
static int32_t iRam00f18cdc = 0;
static int32_t iRam00f19650 = 0;
static int32_t iRam00f19654 = 0;
static int32_t iRam00f19658 = 0;
static int32_t iRam00f1965c = 0;
static int32_t iRam00f19868 = 0;
static int32_t iRam00f1986c = 0;
static int32_t iRam00f19870 = 0;
static int32_t iRam00f19874 = 0;
static int32_t iRam00f19b0c = 0;
static int32_t iRam00f19b10 = 0;
static int32_t iRam00f19b14 = 0;
static int32_t iRam00f19b18 = 0;
static int32_t iRam00f19b1c = 0;
static int32_t iRam00f19b20 = 0;
static int32_t iRam00f19b24 = 0;
static int32_t iRam00f19b9c = 0;
static int32_t iRam00f19be0 = 0;
static int32_t iRam00f19be4 = 0;
static int32_t iRam00f19e28 = 0;
static int32_t iRam00f19e2c = 0;
static int32_t iRam00f19e30 = 0;
static int32_t iRam00f19e34 = 0;
static int32_t iRam00f19f0c = 0;
static int32_t iRam00f19f10 = 0;
static int32_t iRam00f1a090 = 0;
static int32_t iRam00f1a0cc = 0;
static int32_t iRam00f1acb8 = 0;
static int32_t uRam00f1acc0 = 0;
static int32_t iRam00f1a0d0 = 0;
static int32_t iRam00f1a8d8 = 0;
static int32_t iRam00f1c20c = 0;
static int32_t iRam00f1c210 = 0;
static int32_t iRam00f1c324 = 0;
static int32_t iRam00f1c328 = 0;
static int32_t iRam00f1c32c = 0;
static int32_t iRam00f1c330 = 0;
static int32_t iRam00f1c4f4 = 0;
static uint32_t uRam00f174b8 = 0;
static uint32_t uRam00f17950 = 0;

// 原库 0x00642508 为 PLT strcasecmp; 解析自 temp/r34plt/PLT.tsv.
static inline int r52_strcasecmp(uintptr_t a, char const *b)
{
  return ::strcasecmp((char const *)a, b);
}

// 原库 0x0064240c 为 PLT memset; 解析自 temp/r34plt/PLT.tsv.
static inline void * r52_memset(const void *d, int c, size_t n) { return ::memset((void *)d, c, n); }
static inline void * r52_memset(uintptr_t d, int c, size_t n) { return ::memset((void *)d, c, n); }

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
static inline size_t r52_strlen(const void *s) { return ::strlen((char const *)s); }
static inline size_t r52_strlen(uintptr_t s) { return ::strlen((char const *)s); }

#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f1bba8(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00a6fd8c(...);
static uintptr_t iRam00f1bda4 = 0;
static uintptr_t uRam00f1bda8 = 0;
static uintptr_t extraout_r1 = 0;
static uintptr_t unaff_r8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f1b540(undefined4 *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, undefined4 param_8 = 0, undefined1 param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0);
extern "C" int func_0x0077c0c0(...);
extern "C" int func_0x00f106c8(...);
extern "C" int func_0x00f11308(...);
extern "C" int func_0x00f18a08(...);
extern "C" int func_0x00f19b8c(...);
extern "C" int func_0x00f19cc4(...);
extern "C" int func_0x00f1a1ac(...);
extern "C" int func_0x00f1b464(...);
extern "C" int func_0x00f22c4c(...);
extern "C" int func_0x00f237a0(...);
extern "C" int func_0x00f33040(...);
extern "C" int func_0x00f3350c(...);
extern "C" int func_0x00f3357c(...);
extern "C" int func_0x00f33654(...);
extern "C" int func_0x00f35b1c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t iRam00f1b8dc = 0;
static uintptr_t iRam00f1b8e0 = 0;
static uintptr_t iRam00f1b8e4 = 0;
static uintptr_t iRam00f1b8e8 = 0;
static uintptr_t iRam00f1b8ec = 0;
static uintptr_t iRam00f1b8f0 = 0;
static uintptr_t iRam00f1b8f4 = 0;
static uintptr_t iRam00f1b8fc = 0;
static uintptr_t iRam00f1bad4 = 0;
static uintptr_t iRam00f1bad8 = 0;
static uintptr_t iRam00f1badc = 0;
static uintptr_t uRam00f1b8f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f17610(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006424f0(...);
extern "C" int func_0x00f06aa4(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00f17784 = 0;
static uintptr_t uRam00f17788 = 0;
// 原库 0x006423b8 为 PLT memcmp; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename C> static inline int r53_memcmp(A a, B b, C n) { return ::memcmp((void const *)(uintptr_t)a, (void const *)(uintptr_t)b, (size_t)n); }
// 原库 0x006424e4 为 PLT memmove; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename C> static inline void * r53_memmove(A d, B s, C n) { return ::memmove((void *)(uintptr_t)d, (void const *)(uintptr_t)s, (size_t)n); }
// 原库 0x00642448 为 PLT sprintf; 解析自 temp/r34plt/PLT.tsv.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
template <typename D, typename F, typename... A> static inline int r53_sprintf(D d, F f, A... a) { return ::sprintf((char *)(uintptr_t)d, (char const *)(uintptr_t)f, a...); }
#pragma clang diagnostic pop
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
// ---- ARM EABI 软浮点转换/比较/运算的真实现: 实参按 ARM 寄存器字宽传递 (float 为 32 位位型, double 为 低字/高字 两个 32 位字) ----
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_FindLayoutFrame_2(...) { return 0; }
static inline intptr_t stub_FindLayoutFrame_3(...) { return 0; }
static inline intptr_t stub_FindUIObjectOnPoint_2(...) { return 0; }
static inline intptr_t stub_GetCurrentCursorLevel(...) { return 0; }
static inline intptr_t stub_UIEndDrag(...) { return 0; }
static inline intptr_t stub_UIIsInDragState(...) { return 0; }
static inline intptr_t stub___builtin_trap(...) { return 0; }
static inline intptr_t stub___dynamic_cast(...) { return 0; }
static inline intptr_t stub_delete_2(...) { return 0; }
static inline intptr_t stub_mod_equal(...) { return 0; }
static inline intptr_t stub_new_2(...) { return 0; }
static inline intptr_t uiadp_FixedString_addRef(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::addRef((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_ScriptVM_callFunction(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); char const* p2=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::ScriptVM*)(uintptr_t)p0)->callFunction(p1,p2); return 0; }
static inline intptr_t uiadp_Timer_getSystemTick(...) { return (intptr_t)Ogre::Timer::getSystemTick(); }
static inline intptr_t stub_stub___gnu_thumb1_case_shi(...) { return 0; }

static inline intptr_t uiadp_f_006424e4(void *d, void const *s, uintptr_t n) { return (intptr_t)(uintptr_t)::memmove(d, s, n); }
static inline intptr_t uiadp_f_0077c0c0(...) { va_list ap; va_start(ap,0); uint32_t out=(uint32_t)va_arg(ap,uintptr_t); uint32_t a=(uint32_t)va_arg(ap,uintptr_t); uint32_t b=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::str_concat_raw(out,a,b); }
static inline intptr_t uiadp_f_00849030(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_trivial(tree,x); return 0; }
static inline intptr_t uiadp_rb_find_int_node3(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); int32_t key=keySlot?*(int32_t*)keySlot:0; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x!=0){ int32_t nk=*(int32_t*)(uintptr_t)(x+0x10); if(nk<key)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; if(key<*(int32_t*)(uintptr_t)(y+0x10))return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t uiadp_f_00a6fd8c(...) { va_list ap; va_start(ap,0); uintptr_t out=(uintptr_t)va_arg(ap,uintptr_t); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t hint=(uint32_t)va_arg(ap,uintptr_t); uint32_t keySlot=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_get_insert_hint_int_pos(tree,hint,keySlot,out); return 0; }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t uiadp_f_00f15d30(...) { va_list ap; va_start(ap,0); uint32_t begin=(uint32_t)va_arg(ap,uintptr_t); uint32_t end=(uint32_t)va_arg(ap,uintptr_t); uintptr_t comp=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t n=(end-begin)/4; for(uint32_t i=1;i<n;i++){ uint32_t key=*(uint32_t*)(uintptr_t)(begin+i*4); uint32_t j=i; while(j>0 && ((bool(*)(uintptr_t,uintptr_t))comp)(key,*(uint32_t*)(uintptr_t)(begin+(j-1)*4))){ *(uint32_t*)(uintptr_t)(begin+j*4)=*(uint32_t*)(uintptr_t)(begin+(j-1)*4); --j; } *(uint32_t*)(uintptr_t)(begin+j*4)=key; } return 0; }
static inline intptr_t stub_stub_func_0x00f1641c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f1697c(...) { return 0; }
static inline intptr_t uiadp_f_00f181b0(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_trivial(tree,x); return 0; }
static inline intptr_t uiadp_f_00f181d0(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); if(x!=0){ uiadp_f_00f181d0((uintptr_t)tree,(uintptr_t)*(uint32_t*)(uintptr_t)(x+0xc)); uint32_t left=*(uint32_t*)(uintptr_t)(x+8); uiadp_FixedString_release(*(uint32_t*)(uintptr_t)(x+0x10)); ::operator delete((void*)(uintptr_t)x); uiadp_f_00f181d0((uintptr_t)tree,(uintptr_t)left);} return 0; }
static inline intptr_t uiadp_f_00f181f4(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); if(x!=0){ uiadp_f_00f181f4((uintptr_t)tree,(uintptr_t)*(uint32_t*)(uintptr_t)(x+0xc)); uint32_t left=*(uint32_t*)(uintptr_t)(x+8); uiadp_FixedString_release(*(uint32_t*)(uintptr_t)(x+0x10)); uiadp_FixedString_release(*(uint32_t*)(uintptr_t)(x+0x14)); ::operator delete((void*)(uintptr_t)x); uiadp_f_00f181f4((uintptr_t)tree,(uintptr_t)left);} return 0; }
static inline intptr_t uiadp_f_00f18220(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_trivial(tree,x); return 0; }
static inline intptr_t uiadp_f_00f18334(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_str_key(tree,x); return 0; }
static inline intptr_t uiadp_f_00f183d4(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); if(x!=0){ uiadp_f_00f183d4((uintptr_t)tree,(uintptr_t)*(uint32_t*)(uintptr_t)(x+0xc)); uint32_t left=*(uint32_t*)(uintptr_t)(x+8); uint32_t buf=*(uint32_t*)(uintptr_t)(x+0x14); if(buf) ::operator delete((void*)(uintptr_t)buf); ::operator delete((void*)(uintptr_t)x); uiadp_f_00f183d4((uintptr_t)tree,(uintptr_t)left); } return 0; }
static inline intptr_t uiadp_f_00f1896c(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_find_str(tree,x); }
static inline intptr_t stub_stub_func_0x00f1af38(...) { return 0; }
static inline intptr_t uiadp_f_00f1beec(...) { va_list ap; va_start(ap,0); uintptr_t out=(uintptr_t)va_arg(ap,uintptr_t); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t hint=(uint32_t)va_arg(ap,uintptr_t); uint32_t keySlot=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_get_insert_hint_u32_pos(tree,hint,keySlot,out); return 0; }
static inline intptr_t stub_stub_func_0x00f1c0cc(...) { return 0; }
static inline intptr_t uiadp_f_00f1c3b0(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); uintptr_t keyTuple=(uintptr_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); uint32_t key=*(uint32_t*)(*(uintptr_t*)(uintptr_t)keyTuple); return (intptr_t)(uintptr_t)gnustl_abi::rb_get_or_create_ptr_node(tree,key); }
static inline intptr_t uiadp_rb_next_node(...) { va_list ap; va_start(ap,0); uint32_t node=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_next(node); }
static inline intptr_t uiadp_f_0185ec2c(...) { va_list ap; va_start(ap,0); uint32_t left=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); uint32_t p=(uint32_t)va_arg(ap,uintptr_t); uint32_t h=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_insert_node(left,x,p,h); return 0; }
static inline intptr_t uiadp_f_0185eda4(...) { va_list ap; va_start(ap,0); uint32_t node=(uint32_t)va_arg(ap,uintptr_t); uint32_t header=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_detach_node(header,node); }

static inline intptr_t uiadp_f_018716c0(...) { va_list ap; va_start(ap,0); uint32_t slot=(uint32_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uintptr_t chars=(uintptr_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::str_insert_raw(slot,pos,chars,n); }

static inline intptr_t uiadp_operator_Ogre_eq(...) { va_list ap; va_start(ap,0); uintptr_t a=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t b=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); char const* sa=a?*(char const**)(uintptr_t)a:0; char const* sb=(char const*)(uintptr_t)b; if(!sa||!sb) return 0; return ::strcmp(sa,sb)==0?1:0; }

// ---- FrameManager @ 00f1a95c
__attribute__((noinline)) FrameManager::FrameManager()
{
  int iVar5;
  int iVar8;
  int *piVar3;
  UICursor *pCursor;

  (*(uint32_t *)((char *)this + 0x24)) = 0;
  (*(uint32_t *)((char *)this + 0x3c)) = 0;
  (*(uint32_t *)((char *)this + 0x54)) = 0;
  (*(uint32_t *)((char *)this + 0x68)) = 0;
  (*(uint32_t *)((char *)this + 0x70)) = 0;
  (*(uint32_t *)((char *)this + 0x74)) = 0;
  (*(uint32_t *)((char *)this + 0x78)) = 0;
  (*(uint32_t *)((char *)this + 0x7c)) = 0;
  (*(uint32_t *)((char *)this + 0x80)) = 0;
  (*(uint32_t *)((char *)this + 0x88)) = 0;
  (*(uint32_t *)((char *)this + 0xa0)) = 0;
  (*(uint32_t *)((char *)this + 0xa4)) = 0;
  (*(uint32_t *)((char *)this + 0xb0)) = 0;
  (*(uint32_t *)((char *)this + 0xa8)) = (uint32_t)((uintptr_t)this + 0xa0);
  (*(uint32_t *)((char *)this + 0xac)) = (uint32_t)((uintptr_t)this + 0xa0);
  (*(uint32_t *)((char *)this + 0xb8)) = 0;
  (*(uint32_t *)((char *)this + 0xbc)) = 0;
  (*(uint32_t *)((char *)this + 0xc8)) = 0;
  (*(uint32_t *)((char *)this + 0xc0)) = (uint32_t)((uintptr_t)this + 0xb8);
  (*(uint32_t *)((char *)this + 0xc4)) = (uint32_t)((uintptr_t)this + 0xb8);
  (*(uint32_t *)((char *)this + 0xd0)) = 0;
  (*(uint32_t *)((char *)this + 0xd4)) = 0;
  (*(uint32_t *)((char *)this + 0xd8)) = 0;
  (*(uint32_t *)((char *)this + 0xe0)) = 0;
  (*(uint32_t *)((char *)this + 0xe4)) = 0;
  (*(uint32_t *)((char *)this + 0xe8)) = 0;
  (*(uint32_t *)((char *)this + 0xec)) = 0;
  (*(uint32_t *)((char *)this + 0xf0)) = 0;
  (*(uint32_t *)((char *)this + 0xf4)) = 0;
  iVar8 = *(int *)((uintptr_t)iRam00f1acb8);
  iVar5 = iVar8 + 0xc;
  (*(uint32_t *)((char *)this + 0xf8)) = (uint32_t)iVar5;
  (*(uint32_t *)((char *)this + 0x100)) = 0;
  (*(uint32_t *)((char *)this + 0x104)) = 0;
  (*(uint32_t *)((char *)this + 0x108)) = 0;
  (*(uint32_t *)((char *)this + 0x10c)) = 0;
  (*(uint32_t *)((char *)this + 0x110)) = 0;
  (*(uint32_t *)((char *)this + 0x114)) = 0;
  (*(uint32_t *)((char *)this + 0x11c)) = 0;
  (*(uint32_t *)((char *)this + 0x120)) = 0;
  (*(uint32_t *)((char *)this + 0x12c)) = 0;
  (*(uint32_t *)((char *)this + 0x124)) = (uint32_t)((uintptr_t)this + 0x11c);
  (*(uint32_t *)((char *)this + 0x128)) = (uint32_t)((uintptr_t)this + 0x11c);
  (*(uint32_t *)((char *)this + 0x138)) = (uint32_t)iVar5;
  (*(uint32_t *)((char *)this + 0x13c)) = (uint32_t)iVar5;
  (*(uint32_t *)((char *)this + 0x178)) = (uint32_t)iVar5;
  (*(uint32_t *)((char *)this + 0x17c)) = 0;
  (*(uint8_t *)((char *)this + 0x188)) = 1;
  (*(uint32_t *)((char *)this + 0x190)) = 0;
  (*(uint32_t *)((char *)this + 0x194)) = 0;
  (*(uint32_t *)((char *)this + 0x1a0)) = 0;
  (*(uint32_t *)((char *)this + 0x198)) = (uint32_t)((uintptr_t)this + 0x190);
  (*(uint32_t *)((char *)this + 0x19c)) = (uint32_t)((uintptr_t)this + 0x190);
  (*(uint32_t *)((char *)this + 0x1a4)) = 0;
  (*(uint32_t *)((char *)this + 0x1a8)) = 0;
  (*(uint32_t *)((char *)this + 0x1ac)) = 0;
  (*(uint32_t *)((char *)this + 0x1b4)) = 0;
  (*(uint32_t *)((char *)this + 0x1b8)) = 0;
  (*(uint32_t *)((char *)this + 0x1c4)) = 0;
  (*(uint32_t *)((char *)this + 0x1bc)) = (uint32_t)((uintptr_t)this + 0x1b4);
  (*(uint32_t *)((char *)this + 0x1c0)) = (uint32_t)((uintptr_t)this + 0x1b4);
  (*(uint32_t *)((char *)this + 0x4)) = 0;
  (*(uint32_t *)((char *)this + 0x1c)) = 1;
  (*(uint32_t *)((char *)this + 0x0)) = 0x3f800000;
  (*(uint32_t *)((char *)this + 0x10)) = 0x3f800000;
  (*(uint32_t *)((char *)this + 0x14)) = 0x3f800000;
  (*(uint32_t *)((char *)this + 0xc)) = 0;
  (*(uint32_t *)((char *)this + 0x8)) = 0;
  (*(uint32_t *)((char *)this + 0xdc)) = 0;
  (*(uint32_t *)((char *)this + 0x18)) = 0x3f800000;
  (*(uint32_t *)((char *)this + 0x2c)) = (uint32_t)((uintptr_t)this + 0x24);
  (*(uint32_t *)((char *)this + 0x30)) = (uint32_t)((uintptr_t)this + 0x24);
  (*(uint32_t *)((char *)this + 0x28)) = 0;
  (*(uint32_t *)((char *)this + 0x34)) = 0;
  (*(uint32_t *)((char *)this + 0x44)) = (uint32_t)((uintptr_t)this + 0x3c);
  (*(uint32_t *)((char *)this + 0x40)) = 0;
  (*(uint32_t *)((char *)this + 0x48)) = (uint32_t)((uintptr_t)this + 0x3c);
  (*(uint32_t *)((char *)this + 0x4c)) = 0;
  (*(uint32_t *)((char *)this + 0x6c)) = 0;
  (*(uint32_t *)((char *)this + 0x84)) = 0;
  (*(uint32_t *)((char *)this + 0x5c)) = (uint32_t)((uintptr_t)this + 0x54);
  (*(uint32_t *)((char *)this + 0x60)) = (uint32_t)((uintptr_t)this + 0x54);
  (*(uint32_t *)((char *)this + 0x58)) = 0;
  (*(uint32_t *)((char *)this + 0x64)) = 0;
  (*(uint32_t *)((char *)this + 0x8c)) = 0;
  pCursor = new UICursor();
  (*(uint32_t *)((char *)this + 0xcc)) = (uint32_t)(uintptr_t)pCursor;
  (*(uint32_t *)((char *)this + 0x174)) = 0;
  (*(uint32_t *)((char *)this + 0x90)) = 0;
  (*(uint32_t *)((char *)this + 0x130)) = 0;
  (*(uint8_t *)((char *)this + 0x189)) = 1;
  (*(uint32_t *)((char *)this + 0x144)) = 0;
  (*(uint32_t *)((char *)this + 0x148)) = 0;
  (*(uint32_t *)((char *)this + 0x140)) = 0;
  (*(uint32_t *)((char *)this + 0x134)) = 0;
  piVar3 = (int *)::operator new(sizeof(int));
  piVar3[0] = iVar8 + 0xc;
  piVar3[1] = iVar8 + 0xc;
  piVar3[8] = 0;
  piVar3[9] = 0;
  piVar3[0xc] = 0;
  piVar3[10] = (int)(uintptr_t)(piVar3 + 8);
  piVar3[0xb] = (int)(uintptr_t)(piVar3 + 8);
  (*(uint32_t *)((char *)this + 0x170)) = (uint32_t)(uintptr_t)piVar3;
  (*(uint32_t *)((char *)this + 0x180)) = (uint32_t)uRam00f1acc0;
  (*(uint8_t *)((char *)this + 0xfc)) = 1;
  return;
}

// ---- ~FrameManager @ 00f183fc
FrameManager::~FrameManager()
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint8_t auStack_24 [4];

  iVar3 = (uintptr_t)iRam00f18700;
  for (iVar6 = (*(int32_t *)((char *)this + 0x44)); iVar6 != ((uintptr_t)this) + 0x3c; iVar6 = gnustl_abi::rb_next(iVar6)) {
    piVar1 = *(int **)(iVar6 + 0x14);
    iVar4 = piVar1[6];
    piVar1[6] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
    }
  }
  for (iVar6 = (*(int32_t *)((char *)this + 0x2c)); iVar6 != ((uintptr_t)this) + 0x24; iVar6 = gnustl_abi::rb_next(iVar6)) {
    piVar1 = *(int **)(iVar6 + 0x14);
    iVar4 = piVar1[6];
    piVar1[6] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
    }
  }
  iVar6 = (*(int32_t *)((char *)this + 0x68));
  uVar7 = 0;
  if ((*(int32_t *)((char *)this + 0x6c)) - iVar6 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar7 * 4 + iVar6);
      iVar6 = piVar1[6];
      piVar1[6] = iVar6 + -1;
      if ((iVar6 + -1 == 0) && (piVar1 != 0)) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
      }
      iVar6 = (*(int32_t *)((char *)this + 0x68));
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((*(int32_t *)((char *)this + 0x6c)) - iVar6 >> 2));
  }
  piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x8c)));
  if ((piVar1 != 0) && (iVar6 = piVar1[6], piVar1[6] = iVar6 + -1, iVar6 + -1 == 0)) {
    ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
  }
  iVar6 = (*(int32_t *)((char *)this + 0xcc));
  if (iVar6 != 0) {
    (::new ((void *)(iVar6)) UICursor());
    ::operator delete((void *)iVar6);
  }
  ::operator delete((void *)(*(uint32_t *)((char *)this + 0x134)));
  piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x170)));
  if (piVar1 == 0) {
    iVar6 = *(int *)(iVar3 + iRam00f18968);
  }
  else {
    iVar6 = piVar1[9];
    while (iVar6 != 0) {
      uiadp_f_00f181b0(piVar1 + 7,*(uint32_t *)(iVar6 + 0xc));
      iVar4 = *(int *)(iVar6 + 8);
      ::operator delete((void *)iVar6);
      iVar6 = iVar4;
    }
    iVar4 = piVar1[1] + -0xc;
    iVar6 = *(int *)(iVar3 + iRam00f18704);
    if ((iVar4 != iVar6) && (iVar9 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(piVar1[1] + -4)),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
      stub_func_0x01871148(iVar4,auStack_24);
    }
    iVar4 = *piVar1 + -0xc;
    if ((iVar4 != iVar6) && (iVar9 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar1 + -4)),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
      stub_func_0x01871148(iVar4,auStack_24);
    }
    ::operator delete((void *)piVar1);
  }
  if ((*(int32_t *)((char *)this + 0x140)) != 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)(iVar3 + iRam00f18708) + thVSlot<0x6c>()))))();
    (*(uint32_t *)((char *)this + 0x140)) = 0;
  }
  iVar4 = (*(int32_t *)((char *)this + 0xd0));
  if (((*(int32_t *)((char *)this + 0xd4)) - iVar4 >> 2) * 0x38e38e39 != 0) {
    iVar9 = 0;
    puVar5 = *(uint32_t **)(iVar3 + iRam00f18708);
    uVar7 = 0;
    do {
      ((ui01_Fn)(*(void **)(*(int *)*puVar5 + thVSlot<0x20>())))((int *)*puVar5,*(uint32_t *)(iVar4 + iVar9 + 0x14));
      iVar4 = (*(int32_t *)((char *)this + 0xd0));
      uVar7 = uVar7 + 1;
      iVar9 = iVar9 + 0x24;
    } while (uVar7 < (uint)(((*(int32_t *)((char *)this + 0xd4)) - iVar4 >> 2) * 0x38e38e39));
  }
  iVar3 = (*(int32_t *)((char *)this + 0x1b8));
  while (iVar3 != 0) {
    uiadp_f_00f183d4(((uintptr_t)this) + 0x1b0,*(uint32_t *)(iVar3 + 0xc));
    iVar4 = *(int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 0x14) != 0) {
      ::operator delete((void *)0);
    }
    ::operator delete((void *)iVar3);
    iVar3 = iVar4;
  }
  if ((*(int32_t *)((char *)this + 0x1a4)) != 0) {
    ::operator delete((void *)0);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x194));
  while (iVar3 != 0) {
    uiadp_f_00849030(((uintptr_t)this) + 0x18c,*(uint32_t *)(iVar3 + 0xc));
    iVar4 = *(int *)(iVar3 + 8);
    ::operator delete((void *)iVar3);
    iVar3 = iVar4;
  }
  iVar3 = (*(int32_t *)((char *)this + 0x178)) + -0xc;
  if ((iVar3 != iVar6) &&
     (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x178)) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar3,auStack_24);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x13c)) + -0xc;
  if ((iVar3 != iVar6) &&
     (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x13c)) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar3,auStack_24);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x138)) + -0xc;
  if ((iVar3 != iVar6) &&
     (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x138)) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar3,auStack_24);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x120));
  while (iVar4 = iVar3, iVar3 != 0) {
    while( true ) {
      uiadp_f_00f18334(((uintptr_t)this) + 0x118,*(uint32_t *)(iVar4 + 0xc));
      iVar3 = *(int *)(iVar4 + 8);
      iVar9 = *(int *)(iVar4 + 0x2c) + -0xc;
      if ((iVar9 == iVar6) ||
         (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar4 + 0x2c) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar2)) {
        iVar9 = *(int *)(iVar4 + 0x10);
      }
      else {
        stub_func_0x01871148(iVar9,auStack_24);
        iVar9 = *(int *)(iVar4 + 0x10);
      }
      if ((iVar9 + -0xc != iVar6) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iVar9 + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1))
      break;
      ::operator delete((void *)iVar4);
      iVar4 = iVar3;
      if (iVar3 == 0) goto LAB_00f186be;
    }
    stub_func_0x01871148(iVar9 + -0xc,auStack_24);
    ::operator delete((void *)iVar4);
  }
LAB_00f186be:
  if ((*(int32_t *)((char *)this + 0x10c)) != 0) {
    ::operator delete((void *)0);
  }
  if ((*(int32_t *)((char *)this + 0x100)) != 0) {
    ::operator delete((void *)0);
  }
  iVar3 = (*(int32_t *)((char *)this + 0xf8)) + -0xc;
  if ((iVar3 != iVar6) &&
     (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0xf8)) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar3,auStack_24);
  }
  piVar8 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xec)));
  piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xf0)));
  if (piVar8 != piVar1) {
    do {
      while( true ) {
        iVar3 = *piVar8 + -0xc;
        if ((iVar3 == iVar6) || (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar8 + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar4))
        break;
        piVar8 = piVar8 + 1;
        stub_func_0x01871148(iVar3,auStack_24);
        if (piVar1 == piVar8) goto LAB_00f18738;
      }
      piVar8 = piVar8 + 1;
    } while (piVar1 != piVar8);
LAB_00f18738:
    piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xec)));
  }
  if (piVar1 != 0) {
    ::operator delete((void *)piVar1);
  }
  if ((*(int32_t *)((char *)this + 0xe0)) != 0) {
    ::operator delete((void *)0);
  }
  piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xd0)));
  piVar8 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xd4)));
  if (piVar1 != piVar8) {
    do {
      while( true ) {
        iVar3 = piVar1[1] + -0xc;
        if ((iVar3 == iVar6) || (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(piVar1[1] + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar4)) {
          iVar3 = *piVar1;
        }
        else {
          stub_func_0x01871148(iVar3,auStack_24);
          iVar3 = *piVar1;
        }
        if ((iVar3 + -0xc != iVar6) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iVar3 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1))
        break;
        piVar1 = piVar1 + 9;
        if (piVar8 == piVar1) goto LAB_00f187cc;
      }
      piVar1 = piVar1 + 9;
      stub_func_0x01871148(iVar3 + -0xc,auStack_24);
    } while (piVar8 != piVar1);
LAB_00f187cc:
    piVar8 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xd0)));
  }
  if (piVar8 != 0) {
    ::operator delete((void *)piVar8);
  }
  iVar6 = (*(int32_t *)((char *)this + 0xbc));
  while (iVar6 != 0) {
    uiadp_f_00f18220(((uintptr_t)this) + 0xb4,*(uint32_t *)(iVar6 + 0xc));
    iVar3 = *(int *)(iVar6 + 8);
    ::operator delete((void *)iVar6);
    iVar6 = iVar3;
  }
  iVar6 = (*(int32_t *)((char *)this + 0xa4));
  while (iVar6 != 0) {
    uiadp_f_00f18220(((uintptr_t)this) + 0x9c,*(uint32_t *)(iVar6 + 0xc));
    iVar3 = *(int *)(iVar6 + 8);
    ::operator delete((void *)iVar6);
    iVar6 = iVar3;
  }
  if ((*(int32_t *)((char *)this + 0x80)) != 0) {
    ::operator delete((void *)0);
  }
  if ((*(int32_t *)((char *)this + 0x74)) != 0) {
    ::operator delete((void *)0);
  }
  if ((*(int32_t *)((char *)this + 0x68)) != 0) {
    ::operator delete((void *)0);
  }
  iVar6 = (*(int32_t *)((char *)this + 0x58));
  while (iVar6 != 0) {
    uiadp_f_00f181f4(((uintptr_t)this) + 0x50,*(uint32_t *)(iVar6 + 0xc));
    iVar3 = *(int *)(iVar6 + 8);
    uiadp_FixedString_release(*(uint32_t *)(iVar6 + 0x14));
    uiadp_FixedString_release(*(uint32_t *)(iVar6 + 0x10));
    ::operator delete((void *)iVar6);
    iVar6 = iVar3;
  }
  iVar6 = (*(int32_t *)((char *)this + 0x40));
  while (iVar6 != 0) {
    uiadp_f_00f181d0(((uintptr_t)this) + 0x38,*(uint32_t *)(iVar6 + 0xc));
    iVar3 = *(int *)(iVar6 + 8);
    uiadp_FixedString_release(*(uint32_t *)(iVar6 + 0x10));
    ::operator delete((void *)iVar6);
    iVar6 = iVar3;
  }
  iVar6 = (*(int32_t *)((char *)this + 0x28));
  while (iVar6 != 0) {
    uiadp_f_00f181d0(((uintptr_t)this) + 0x20,*(uint32_t *)(iVar6 + 0xc));
    iVar3 = *(int *)(iVar6 + 8);
    uiadp_FixedString_release(*(uint32_t *)(iVar6 + 0x10));
    ::operator delete((void *)iVar6);
    iVar6 = iVar3;
  }
  return;
}

// ---- AddDrawItems @ 00f16dd4
void FrameManager::AddDrawItems(Frame* p1)
{
  uint32_t *puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)this + 0x84));
  uint32_t *puVar2 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)this + 0x88));

  if (puVar1 != puVar2) {
    if (puVar1 != nullptr) {
      *puVar1 = (uint32_t)(uintptr_t)p1;
    }
    *(uint32_t **)((char *)this + 0x84) = puVar1 + 1;
    return;
  }
  *(uint32_t **)((char *)this + 0x84) = nullptr;
  return;
}

// ---- AddGameAccels @ 00f1bba8
void FrameManager::AddGameAccels(AccelItem arg0)
{
  auto_00f1bba8((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

// ---- AddGameFont @ 00f1b18c
int FrameManager::AddGameFont(UIFont v1)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  int iVar1;
  int iVar2;

  iVar1 = (*(int32_t *)((char *)this + 0xd4));
  if (iVar1 == (*(int32_t *)((char *)this + 0xd8))) {
    stub_stub_func_0x00f1af38(((uintptr_t)this) + 0xd0);
    iVar2 = (*(int32_t *)((char *)this + 0xd4));
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      stub_func_0x01871e10(iVar1);
      stub_func_0x01871e10(iVar1 + 4,__b_v1 + 4);
      *(uint8_t *)(iVar1 + 8) = *(uint8_t *)(__b_v1 + 8);
      *(uint32_t *)(iVar1 + 0xc) = *(uint32_t *)(__b_v1 + 0xc);
      *(uint32_t *)(iVar1 + 0x10) = *(uint32_t *)(__b_v1 + 0x10);
      *(uint32_t *)(iVar1 + 0x14) = *(uint32_t *)(__b_v1 + 0x14);
      *(uint32_t *)(iVar1 + 0x18) = *(uint32_t *)(__b_v1 + 0x18);
      *(uint32_t *)(iVar1 + 0x1c) = *(uint32_t *)(__b_v1 + 0x1c);
      *(uint32_t *)(iVar1 + 0x20) = *(uint32_t *)(__b_v1 + 0x20);
      iVar2 = (*(int32_t *)((char *)this + 0xd4));
    }
    iVar2 = iVar2 + 0x24;
    (*(int32_t *)((char *)this + 0xd4)) = iVar2;
  }
  return (int)((iVar2 - (*(int32_t *)((char *)this + 0xd0)) >> 2) * 0x38e38e39 + -1);
}

// ---- AddReCalFrame @ 00f17610
void FrameManager::AddReCalFrame(LayoutFrame* arg0)
{
  auto_00f17610((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- AddRootFrame @ 00f1a1ac
void FrameManager::AddRootFrame(Frame* p1)
{
  *(uint32_t *)((char *)p1 + 0x50) = 0;
  *(uint32_t *)((char *)p1 + 0x18) = *(uint32_t *)((char *)p1 + 0x18) + 1;
  uint32_t *puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)this + 0x6c));
  uint32_t *puVar2 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)this + 0x70));
  if (puVar1 == puVar2) {
    *(uint32_t **)((char *)this + 0x6c) = nullptr;
  }
  else if (puVar1 != nullptr) {
    *puVar1 = (uint32_t)(uintptr_t)p1;
    *(uint32_t **)((char *)this + 0x6c) = puVar1 + 1;
  }
  return;
}

// ---- BringFrameAboveFrame @ 00f151d0
undefined4 FrameManager::BringFrameAboveFrame(char const* p1, char const* p2)
{
  int iVar6;
  uint32_t uVar7;

  iVar6 = (*(int *)((char *)this + 0x68));
  if ((((*(int *)((char *)this + 0x6c)) - iVar6) >> 2) == 0) {
    return (undefined4)0;
  }
  uVar7 = 0;
  while (uVar7 < (uint32_t)(((*(int *)((char *)this + 0x6c)) - iVar6) >> 2)) {
    iVar6 = (*(int *)((char *)this + 0x68));
    uVar7 = uVar7 + 1;
  }
  return (undefined4)0;
}

// ---- CreateFrameByTemplate @ 00f19d64
int * FrameManager::CreateFrameByTemplate(char const* p1, char const* p2, char const* p3, char const* p4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;

  piVar1 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(__b_p2)));
  if (((piVar1 == 0) && (__b_p3 != 0 && __b_p1 != 0)) && (__b_p2 != 0)) {
    piVar2 = (int *)this->CreateObject((char const *)(uintptr_t)(__b_p1), (char const *)(uintptr_t)(__b_p2), (char const *)(uintptr_t)(__b_p3));
    if (piVar2 != 0) {
      iVar3 = this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(__b_p4)));
      if (iVar3 != 0) {
        uVar4 = *(uint32_t *)((uintptr_t)iRam00f19e28);
        iVar3 = stub___dynamic_cast(iVar3,*(uint32_t *)((uintptr_t)iRam00f19e2c),uVar4,0);
        piVar1 = (int *)stub___dynamic_cast(piVar2,*(uint32_t *)((uintptr_t)iRam00f19e30),uVar4,0);
        if ((piVar1 != 0) && (iVar3 != 0)) {
          reinterpret_cast<Frame *>(iVar3)->AddChildFrame((Frame *)(uintptr_t)(piVar1));
          ((ui01_Fn)(*(void **)(*piVar1 + 0x18)))(piVar1);
          reinterpret_cast<Frame *>(piVar1)->InitFrameStrata();
          reinterpret_cast<LayoutFrame *>(piVar1)->CalAbsRect();
          reinterpret_cast<Frame *>(piVar1)->RegisterToFrameMgr((FrameManager *)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam00f19e34)));
        }
      }
      iVar3 = piVar2[6];
      piVar2[6] = iVar3 + -1;
      piVar1 = piVar2;
      if (iVar3 + -1 == 0) {
        ((ui01_Fn)(*(void **)(*piVar2 + 0x10)))(piVar2);
      }
    }
  }
  return (int *)(uintptr_t)(piVar1);
}

// ---- CreateFrameList @ 00f19f14
void FrameManager::CreateFrameList(char const* p1, char const* p2, char const* p3, char const* p4, int n5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  this->CreateFrameListByIndex(0, 0, 0, 0, 0, 0);
  return;
}

// ---- CreateFrameListByIndex @ 00f19e38
void FrameManager::CreateFrameListByIndex(char const* p1, char const* p2, char const* p3, char const* p4, int n5, int n6)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint32_t uStack_128;
  uint8_t auStack_124 [256];

  if ((((__b_p1 != 0) && (__b_p2 != 0)) && (__b_p3 != 0)) &&
     (((((int)n6 >> 0x1f) - ((int)n5 >> 0x1f)) + (uint)(n5 <= n6) & 0xff) != 0))
  {
    uStack_128 = 0;
    r52_memset(auStack_124,0,0xfc);
    uVar1 = this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(__b_p4)));
    iVar4 = (uintptr_t)iRam00f19f0c;
    do {
      r53_sprintf(&uStack_128,iVar4,__b_p2,n5);
      iVar2 = this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(&uStack_128)));
      if ((iVar2 == 0) &&
         (piVar3 = (int *)this->CreateObject((char const *)(uintptr_t)(__b_p1), (char const *)(uintptr_t)(&uStack_128), (char const *)(uintptr_t)(__b_p3)), piVar3 != 0))
      {
        reinterpret_cast<Frame *>(uVar1)->AddChildFrame((Frame *)(uintptr_t)(piVar3));
        ((ui01_Fn)(*(void **)(*piVar3 + 0x18)))(piVar3);
        reinterpret_cast<Frame *>(piVar3)->InitFrameStrata();
        reinterpret_cast<Frame *>(piVar3)->RegisterToFrameMgr((FrameManager *)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam00f19f10)));
        iVar2 = piVar3[6];
        piVar3[6] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          ((ui01_Fn)(*(void **)(*piVar3 + 0x10)))(piVar3);
        }
      }
      n5 = n5 + 1;
    } while ((int)n5 <= (int)n6);
  }
  return;
}

// ---- CreateLuaTable @ 00f16f10
int FrameManager::CreateLuaTable(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint uVar2;

  if (__b_p1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = ui01_fldd((uintptr_t)__b_p1, (0x3b) * 4);
    uVar2 = 0;
    if (ui01_fldd((uintptr_t)__b_p1, (0x3c) * 4) - iVar1 >> 2 != 0) {
      do {
        this->CreateLuaTable((Frame *)(uintptr_t)(*(uint32_t *)(uVar2 * 4 + iVar1)));
        iVar1 = ui01_fldd((uintptr_t)__b_p1, (0x3b) * 4);
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(ui01_fldd((uintptr_t)__b_p1, (0x3c) * 4) - iVar1 >> 2));
    }
    p1->CalAbsRectSelf((unsigned int)(0xffffffff));
    iVar1 = reinterpret_cast<Frame *>(__b_p1)->hasScriptsEvent(0x1a);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      reinterpret_cast<Frame *>(__b_p1)->CallScript((char const *)(uintptr_t)(0x1a), (char const *)(uintptr_t)((uintptr_t)iRam00f16f84));
    }
  }
  return (int)(iVar1);
}

// ---- CreateObjLuaTable @ 00f1701c
bool FrameManager::CreateObjLuaTable(UIObject* p1, char const* p2)
{
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  bool bVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  bVar1 = __b_p2 != 0 && __b_p1 != 0;
  if (bVar1) {
    uVar3 = **(uint32_t **)((uintptr_t)iRam00f17054);
    uVar2 = p1->GetTypeName();
    reinterpret_cast<Ogre::ScriptVM *>(uVar3)->setUserTypePointer((char const *)__b_p2, (char const *)uVar2, (void *)__b_p1);
  }
  return (bool)(bVar1);
}

// ---- CreateObject @ 00f19cc4
int FrameManager::CreateObject(char const*, char const*, char const*)
{
  return (int)0;
}

// ---- DeleteFrameByName @ 00f1a094
undefined4 FrameManager::DeleteFrameByName(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (((__b_p1 != 0) && (iVar1 = this->FindLayoutFrame((*(Ogre::FixedString *)(void *)ui01_zero)), iVar1 != 0)) &&
     (iVar1 = stub___dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00f1a0cc),
                             *(uint32_t *)((uintptr_t)iRam00f1a0d0),0,v3), iVar1 != 0)) {
    uVar2 = reinterpret_cast<LayoutFrame *>((uintptr_t)iVar1)->GetParentFrame();
    this->disRegisterFromFrameMgr((Frame *)(uintptr_t)(iVar1), (Frame *)(uintptr_t)(uVar2));
  }
  return (undefined4)0;
}

// ---- DeleteTemplateByName @ 00f19f2c
undefined4 FrameManager::DeleteTemplateByName(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t uStack_14;

  uStack_14 = uiadp_FixedString_insert(__b_p1, 0xffffffff);
  iVar1 = uiadp_rb_find_fixedstr(reinterpret_cast<uintptr_t>(this) + 0x38,&uStack_14);
  uiadp_FixedString_release(uStack_14);
  if (reinterpret_cast<uintptr_t>(this) + 0x3c == iVar1) {
    uVar2 = 0;
  }
  else {
    piVar3 = *(int **)(iVar1 + 0x14);
    iVar1 = uiadp_f_0185eda4(iVar1, (uintptr_t)this + 0x3c);
    uiadp_FixedString_release(*(uint32_t *)(iVar1 + 0x10));
    ::operator delete((void *)iVar1);
    (*(int32_t *)((char *)this + 0x4c)) = (*(int32_t *)((char *)this + 0x4c)) + -1;
    if ((piVar3 != 0) && (iVar1 = piVar3[6], piVar3[6] = iVar1 + -1, iVar1 + -1 == 0)) {
      ((ui01_Fn)(*(void **)(*piVar3 + 0x10)))(piVar3);
    }
    uVar2 = 1;
  }
  return (undefined4)(uVar2);
}

// ---- EnableAccelerator @ 00f17808
void FrameManager::EnableAccelerator(bool b1)
{
  (*(uint32_t *)((char *)this + 0x188)) = b1;
  return;
}

// ---- FindLayoutFrame @ 00f189f0
undefined4 FrameManager::FindLayoutFrame(Ogre::FixedString const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;
  uint32_t uVar2;

  iVar1 = (int32_t)(uintptr_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)(reinterpret_cast<uintptr_t>(this) + 0x20), (uint32_t)(uintptr_t)&p1);
  if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x24) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(iVar1 + 0x14);
  }
  return (undefined4)(uVar2);
}

// ---- FindLayoutFrame @ 00f18a08
undefined4 FrameManager::FindLayoutFrame(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uStack_c;

  if (__b_p1 == 0) {
    uVar1 = 0;
  }
  else {
    uStack_c = uiadp_FixedString_insert(__b_p1, 0xffffffff);
    uVar1 = stub_FindLayoutFrame_3(this,&uStack_c);
    uiadp_FixedString_release(uStack_c);
  }
  return (undefined4)(uVar1);
}

// ---- FindLayoutFrame @ 00f19c00
undefined4 FrameManager::FindLayoutFrame(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar1;
  uint32_t uStack_c;

  uStack_c = uiadp_FixedString_insert(ui01_fldd((uintptr_t)__b_p1, 0), 0xffffffff);
  uVar1 = stub_FindLayoutFrame_3(this,&uStack_c);
  uiadp_FixedString_release(uStack_c);
  return (undefined4)(uVar1);
}

// ---- FindModalFrame @ 00f15f04
void FrameManager::FindModalFrame(char const* p1, _cg_tmpl_std_vector_Frame_std_allocator_Frame v2)
{
  int iVar7;
  uint32_t uVar9;

  iVar7 = (*(int *)((char *)this + 0x68));
  uVar9 = 0;
  while (uVar9 < (uint32_t)(((*(int *)((char *)this + 0x6c)) - iVar7) >> 2)) {
    iVar7 = (*(int *)((char *)this + 0x68));
    uVar9 = uVar9 + 1;
  }
  return;
}

// ---- FindTexture @ 00f19c34
undefined4 FrameManager::FindTexture(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;
  uint uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t auStack_24 [2];

  auStack_24[0] = uiadp_FixedString_insert(ui01_fldd((uintptr_t)__b_p1, 0), 0xffffffff);
  iVar1 = uiadp_rb_find_fixedstr(reinterpret_cast<uintptr_t>(this) + 0x20,auStack_24);
  if (iVar1 != reinterpret_cast<uintptr_t>(this) + 0x24) {
    iVar4 = *(int *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar4 + 0xa0);
    if (*(int *)(iVar4 + 0xa4) - iVar1 >> 3 != 0) {
      uVar2 = 0;
      do {
        iVar1 = uiadp_operator_Ogre_eq(*(int *)(iVar1 + uVar2 * 8) + 0x10,ui01_fldd((uintptr_t)__b_p2, 0));
        if (iVar1 != 0) {
          uVar3 = *(uint32_t *)(*(int *)(iVar4 + 0xa0) + uVar2 * 8);
          goto LAB_00f19ca6;
        }
        iVar1 = *(int *)(iVar4 + 0xa0);
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(*(int *)(iVar4 + 0xa4) - iVar1 >> 3));
    }
  }
  uVar3 = 0;
LAB_00f19ca6:
  uiadp_FixedString_release(auStack_24[0]);
  return (undefined4)(uVar3);
}

// ---- FindUIObjectOnPoint @ 00f1604c
undefined4 * FrameManager::FindUIObjectOnPoint(int n1, int n2, bool b3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint32_t uVar7;
  uint uVar8;
  uint32_t *puStack_40;
  int iStack_3c;
  uint32_t uStack_38;
  uint32_t *puStack_34;
  int iStack_30;
  uint32_t uStack_2c;

  puStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  puStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  iVar5 = (*(int32_t *)((char *)this + 0x68));
  if ((*(int32_t *)((char *)this + 0x6c)) - iVar5 >> 2 == 0) {
LAB_00f161d4:
    uVar7 = 0;
LAB_00f160de:
    if (puStack_34 == 0) goto LAB_00f160e6;
  }
  else {
    uVar8 = 0;
    do {
      while( true ) {
        iVar5 = reinterpret_cast<LayoutFrame *>(*(uint32_t *)(iVar5 + uVar8 * 4))->IsShown();
        if (iVar5 == 0) break;
        piVar1 = *(int **)((*(int32_t *)((char *)this + 0x68)) + uVar8 * 4);
        ((ui01_Fn)(*(void **)(*piVar1 + 0x70)))(piVar1,n1,n2,&puStack_40);
        iVar5 = (*(int32_t *)((char *)this + 0x68));
        uVar8 = uVar8 + 1;
        if ((uint)((*(int32_t *)((char *)this + 0x6c)) - iVar5 >> 2) <= uVar8) goto LAB_00f160be;
      }
      iVar5 = (*(int32_t *)((char *)this + 0x68));
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((*(int32_t *)((char *)this + 0x6c)) - iVar5 >> 2));
LAB_00f160be:
    if (iStack_3c - (int)(uintptr_t)puStack_40 >> 2 == 0) goto LAB_00f161d4;
    uiadp_f_00f15d30(puStack_40,iStack_3c,(uintptr_t)iRam00f16254);
    if (b3 == 0) {
LAB_00f160da:
      uVar7 = *puStack_40;
      goto LAB_00f160de;
    }
    iVar5 = this->GetRootFrame((Frame *)(uintptr_t)(*puStack_40));
    if ((iVar5 == 0) ||
       (this->FindModalFrame((char const *)(uintptr_t)(*(uint32_t *)(iVar5 + 0x10)), (*(_cg_tmpl_std_vector_Frame_std_allocator_Frame *)(uintptr_t)(&puStack_34))),
       iStack_30 - (int)(uintptr_t)puStack_34 >> 2 == 0)) {
      uVar8 = 0;
      if (iStack_3c - (int)(uintptr_t)puStack_40 >> 2 != 0) {
LAB_00f16132:
        iVar5 = puStack_40[uVar8];
        do {
          iVar2 = reinterpret_cast<LayoutFrame *>(iVar5)->GetParent();
          if ((iVar2 == 0) || (iVar2 == **(int **)((uintptr_t)iRam00f16258))) {
            if ((iVar5 != 0) && (*(int *)(iVar5 + 0xe4) != -1)) {
              piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x68)));
              piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x6c)));
              iVar2 = (int)(uintptr_t)piVar3 - (int)(uintptr_t)piVar1;
              piVar4 = piVar1;
              if (iVar2 >> 4 < 1) goto LAB_00f161b8;
              if (*piVar1 == iVar5) goto LAB_00f16214;
              if (piVar1[1] == iVar5) {
                piVar6 = piVar1 + 1;
                goto LAB_00f161de;
              }
              if (piVar1[2] == iVar5) {
                piVar6 = piVar1 + 2;
              }
              else {
                piVar4 = piVar1 + (iVar2 >> 4) * 4;
                if (iVar5 != piVar1[3]) goto LAB_00f161aa;
                piVar6 = piVar1 + 3;
              }
              goto LAB_00f161de;
            }
            break;
          }
          iVar5 = this->FindLayoutFrame((*(Ogre::FixedString *)(void *)ui01_zero));
        } while (iVar5 != 0);
        goto LAB_00f161c4;
      }
      goto LAB_00f160da;
    }
    reinterpret_cast<Frame *>(*puStack_40)->AddLevelRecursive(1);
    reinterpret_cast<Frame *>(*puStack_34)->AddLevelRecursive(1);
    uVar7 = *puStack_34;
  }
  ::operator delete((void *)0);
LAB_00f160e6:
  if (puStack_40 != 0) {
    ::operator delete((void *)0);
  }
  return (undefined4 *)0;
LAB_00f161aa:
  piVar6 = piVar1 + 4;
  if (piVar4 == piVar6) goto code_r0x00f161b2;
  if (piVar1[4] == iVar5) goto LAB_00f161de;
  if (piVar1[5] == iVar5) {
    piVar6 = piVar1 + 5;
    goto LAB_00f161de;
  }
  if (piVar1[6] == iVar5) {
    piVar6 = piVar1 + 6;
    goto LAB_00f161de;
  }
  if (piVar1[7] == iVar5) {
    piVar6 = piVar1 + 7;
    goto LAB_00f161de;
  }
  piVar1 = piVar6;
  goto LAB_00f161aa;
code_r0x00f161b2:
  iVar2 = (int)(uintptr_t)piVar3 - (int)(uintptr_t)piVar4;
LAB_00f161b8:
  iVar2 = iVar2 >> 2;
  if (iVar2 == 2) {
LAB_00f16206:
    if (*piVar4 != iVar5) {
      piVar4 = piVar4 + 1;
LAB_00f1620e:
      if (*piVar4 != iVar5) goto LAB_00f161c4;
    }
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) goto LAB_00f161c4;
      goto LAB_00f1620e;
    }
    if (*piVar4 != iVar5) {
      piVar4 = piVar4 + 1;
      goto LAB_00f16206;
    }
  }
LAB_00f16214:
  piVar6 = piVar4;
LAB_00f161de:
  if (piVar3 != piVar6) {
    reinterpret_cast<Frame *>(iVar5)->AddLevelRecursive(1);
    goto LAB_00f160da;
  }
LAB_00f161c4:
  uVar8 = uVar8 + 1;
  if ((uint)(iStack_3c - (int)(uintptr_t)puStack_40 >> 2) <= uVar8) goto LAB_00f160da;
  goto LAB_00f16132;
}

// ---- FindUIObjectOnPoint @ 00f15e48
void FrameManager::FindUIObjectOnPoint(_cg_tmpl_std_vector_Frame_std_allocator_Frame p1, int n2, int n3, bool b4)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar3 = (*(int32_t *)((char *)this + 0x68));
  uVar5 = 0;
  if ((*(int32_t *)((char *)this + 0x6c)) - iVar3 >> 2 != 0) {
    do {
      while( true ) {
        iVar3 = reinterpret_cast<LayoutFrame *>(*(uint32_t *)(iVar3 + uVar5 * 4))->IsShown();
        if (iVar3 == 0) break;
        piVar2 = *(int **)((*(int32_t *)((char *)this + 0x68)) + uVar5 * 4);
        uVar5 = uVar5 + 1;
        ((ui01_Fn)(*(void **)(*piVar2 + 0x70)))(piVar2,n2,n3,__b_p1);
        iVar3 = (*(int32_t *)((char *)this + 0x68));
        if ((uint)((*(int32_t *)((char *)this + 0x6c)) - iVar3 >> 2) <= uVar5) goto LAB_00f15ea8;
      }
      iVar3 = (*(int32_t *)((char *)this + 0x68));
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int32_t *)((char *)this + 0x6c)) - iVar3 >> 2));
  }
LAB_00f15ea8:
  uVar5 = ui01_fldd((uintptr_t)__b_p1, (1) * 4) - ui01_fldd((uintptr_t)__b_p1, 0) >> 2;
  if (uVar5 != 1) {
    if (1 < uVar5) {
      uiadp_f_00f15d30(ui01_fldd((uintptr_t)__b_p1, 0),ui01_fldd((uintptr_t)__b_p1, (1) * 4),(uintptr_t)iRam00f15f00);
    }
    if (b4 != '\0') {
      piVar2 = (int *)ui01_fldd((uintptr_t)__b_p1, 0);
      iVar3 = ui01_fldd((uintptr_t)__b_p1, (1) * 4) - (int)(uintptr_t)piVar2 >> 2;
      if (iVar3 != 0) {
        iVar1 = *piVar2;
        if (*(int *)(iVar1 + 0xe4) == -1) {
          iVar4 = 0;
          do {
            piVar2 = piVar2 + 1;
            iVar4 = iVar4 + 1;
            if (iVar4 == iVar3) {
              return;
            }
            iVar1 = *piVar2;
          } while (*(int *)(iVar1 + 0xe4) == -1);
        }
        reinterpret_cast<Frame *>(iVar1)->AddLevelRecursive(1);
      }
    }
  }
  return;
}

// ---- FindUISlidingObjectOnPoint @ 00f15db4
undefined4 * FrameManager::FindUISlidingObjectOnPoint(int n1, int n2)
{
  uint32_t v3 = 0;
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint uVar4;
  int iVar5;

  (*(uint32_t *)((char *)this + 0x0)) = 0;
  (*(uint32_t *)((char *)this + 0x4)) = 0;
  (*(uint32_t *)((char *)this + 0x8)) = 0;
  iVar5 = *(int *)(n1 + 0x68);
  if (*(int *)(n1 + 0x6c) - iVar5 >> 2 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar4 = 0;
    do {
      while( true ) {
        iVar5 = reinterpret_cast<LayoutFrame *>(*(uint32_t *)(iVar5 + uVar4 * 4))->IsShown();
        if (iVar5 == 0) break;
        piVar1 = *(int **)(*(int *)(n1 + 0x68) + uVar4 * 4);
        ((ui01_Fn)(*(void **)(*piVar1 + 0x70)))(piVar1,n2,v3,this);
        iVar5 = *(int *)(n1 + 0x68);
        uVar4 = uVar4 + 1;
        if ((uint)(*(int *)(n1 + 0x6c) - iVar5 >> 2) <= uVar4) goto LAB_00f15e14;
      }
      iVar5 = *(int *)(n1 + 0x68);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(n1 + 0x6c) - iVar5 >> 2));
LAB_00f15e14:
    uVar3 = (*(uint32_t *)((char *)this + 0x4));
    uVar2 = (*(uint32_t *)((char *)this + 0x0));
  }
  uiadp_f_00f15d30(uVar2,uVar3,(uintptr_t)iRam00f15e44);
  return (undefined4 *)this;
}

// ---- GetAllSelfScale @ 00f16d8c
undefined4 FrameManager::GetAllSelfScale()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0x0)));
}

// ---- GetCalAbsRectFrame @ 00f16ee0
undefined4 FrameManager::GetCalAbsRectFrame()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0x4)));
}

// ---- GetFrameByIndex @ 00f17188
undefined4 FrameManager::GetFrameByIndex(int n1)
{
  uintptr_t begin = *thAt<0x68, uintptr_t>(this);
  uintptr_t end = *thAt<0x6c, uintptr_t>(this);
  uint32_t count = (uint32_t)((end - begin) >> 2);
  if ((uint32_t)n1 >= count) {
    return (undefined4)0;
  }
  return (undefined4)(*(uint32_t *)(begin + (uint32_t)n1 * 4));
}

// ---- GetFrameCount @ 00f1717c
int FrameManager::GetFrameCount()
{
  return (int)((*(int32_t *)((char *)this + 0x6c)) - (*(int32_t *)((char *)this + 0x68)) >> 2);
}

// ---- GetFramePoint @ 00f1722c
int FrameManager::GetFramePoint(FRAMEPOINT_T v1, int& p2, int& p3)
{
  int x = *(int32_t *)((char *)this + 0x8);
  int y = *(int32_t *)((char *)this + 0xc);
  switch ((uint32_t)v1) {
    case 0: p2 = x; p3 = y / 2; break;
    case 1: p2 = x / 2; p3 = y / 2; break;
    case 2: p2 = 0; p3 = 0; break;
    case 3: p2 = x; p3 = 0; break;
    case 4: p2 = 0; p3 = y; break;
    case 5: p2 = x; p3 = y; break;
    case 6: p2 = x / 2; p3 = 0; break;
    case 7: p2 = x / 2; p3 = y; break;
    default: break;
  }
  return 0x1b;
}

// ---- GetRootFrame @ 00f16ee4
int FrameManager::GetRootFrame(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;

  uVar3 = **(uint32_t **)((uintptr_t)iRam00f16f0c);
  while ((iVar2 = *(int *)(__b_p1 + 0x50), iVar2 != 0 &&
         (iVar1 = r53_strcmp(uVar3,*(uint32_t *)(iVar2 + 0x10)), iVar1 != 0))) {
    __b_p1 = (uintptr_t) iVar2;
  }
  return (int)(__b_p1);
}

// ---- GetUIClientFrame @ 00f19b8c
undefined4 FrameManager::GetUIClientFrame()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  return this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam00f19b9c))));
}

// ---- HandleMouseInOutByCapture @ 00f1c4f8
void FrameManager::HandleMouseInOutByCapture(Frame* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t auStack_24 [0x24];

  // 0xf1c508 ldr r1,[r6,r3], r3=0x94; 0xf1c512 bl 0xf1604c -> FindUIObjectOnPoint(int,int,bool)
  this->FindUIObjectOnPoint((int)(*(uint32_t *)((char *)this + 0x94)), n2, 0);
  // 0xf1c51c ldrh r1,[r6,r2], r2=0x94; 0xf1c526/0xf1c528 strh 到事件栈槽 4/6
  *(uint16_t *)(auStack_24 + 4) = *(uint16_t *)((char *)this + 0x94);
  *(uint16_t *)(auStack_24 + 6) = *(uint16_t *)((char *)this + 0x94);
  *(uint32_t *)(auStack_24 + 8) = 0;
  *(uint32_t *)(auStack_24 + 0x14) = 0;
  *(uint32_t *)(auStack_24 + 0x18) = 0;
  *(uint32_t *)(auStack_24 + 0x1c) = 0;
  if (__b_p1 != 0) {
    // 0xf1c538 ldr r3,[r7]; 0xf1c53c ldr r3,[r3,#0x5c]; 0xf1c540 blx r3
    ((ui01_Fn)(*(void **)(*(uint32_t *)(uintptr_t)__b_p1 + thVSlot<0x5c>())))((void *)(uintptr_t)__b_p1, (void *)auStack_24);
    this->clearFrameMouseID((Frame *)(uintptr_t)__b_p1);
  }
  return;
}

// ---- InitFaceTexture @ 00f173c4
void FrameManager::InitFaceTexture(int n1, int n2)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;

  uVar1 = (uintptr_t)::operator new(uRam00f174b8);
  ((void)0);
  (*(uint32_t *)((char *)this + 0x134)) = uVar1;
  reinterpret_cast<RFaceCodeMap *>(uVar1)->Init((char const *)(uintptr_t)((*(uint32_t *)((char *)this + 0x138))));
  uVar1 = ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f174bc) + thVSlot<0x4c>()))))
                    ((int *)**(uint32_t **)((uintptr_t)iRam00f174bc),
                     (*(uint32_t *)((char *)this + 0x13c)),0,0,1,0,0);
  (*(uint32_t *)((char *)this + 0x140)) = uVar1;
  (*(uint32_t *)((char *)this + 0x14c)) = n1;
  (*(uint32_t *)((char *)this + 0x150)) = n2;
  uVar1 = ui01_fb((float)(uint32_t)(n1));
  uVar2 = ui01_fb(ui01_asf(0x3f800000) / ui01_asf(uVar1));
  (*(uint32_t *)((char *)this + 0x164)) = uVar2;
  uVar2 = ui01_fb((float)(uint32_t)(n2));
  uVar3 = ui01_fb(ui01_asf(0x3f800000) / ui01_asf(uVar2));
  (*(uint32_t *)((char *)this + 0x168)) = uVar3;
  uVar4 = (*(uint32_t *)((char *)this + 0x144));
  uVar3 = ui01_uidiv(n1, uVar4);
  (*(uint32_t *)((char *)this + 0x15c)) = uVar3;
  uVar5 = (*(uint32_t *)((char *)this + 0x148));
  uVar3 = ui01_uidiv(n2, uVar5);
  (*(uint32_t *)((char *)this + 0x160)) = uVar3;
  uVar3 = ui01_fb((float)(int32_t)ui01_w32(uVar4));
  uVar1 = ui01_fb(ui01_asf(uVar3) / ui01_asf(uVar1));
  (*(uint32_t *)((char *)this + 0x154)) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(uVar5));
  uVar1 = ui01_fb(ui01_asf(uVar1) / ui01_asf(uVar2));
  (*(uint32_t *)((char *)this + 0x158)) = uVar1;
  return;
}

// ---- InitPictureTexture @ 00f1a88c
void FrameManager::InitPictureTexture(int n1, int n2)
{
  uint32_t uVar1;
  int iVar2;

  iVar2 = (*(int32_t *)((char *)this + 0x170));
  uVar1 = ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f1a8d8) + thVSlot<0x4c>()))))
                    ((int *)**(uint32_t **)((uintptr_t)iRam00f1a8d8),*(uint32_t *)(iVar2 + 4),0,
                     0,1,0,0);
  *(uint32_t *)(iVar2 + 8) = uVar1;
  iVar2 = (*(int32_t *)((char *)this + 0x170));
  *(uint32_t *)(iVar2 + 0xc) = n1;
  *(uint32_t *)(iVar2 + 0x10) = n2;
  return;
}

// ---- InitRootFrames @ 00f1c214
void FrameManager::InitRootFrames()
{
  uint32_t uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  if ((*(int32_t *)((char *)this + 0x8c)) == 0) {
    uVar1 = this->CreateObject((char const *)(uintptr_t)((uintptr_t)iRam00f1c32c), (char const *)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam00f1c328)), 0);
    (*(uint32_t *)((char *)this + 0x8c)) = uVar1;
    reinterpret_cast<LayoutFrame *>(uVar1)->setInputTransparent(1);
    ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x8c))) + 0x3c)))();
    this->RegisterObject((UIObject *)(uintptr_t)((*(uint32_t *)((char *)this + 0x8c))), (char const *)(uintptr_t)((uintptr_t)iRam00f1c330));
  }
  iVar3 = (*(int32_t *)((char *)this + 0x68));
  iVar5 = (*(int32_t *)((char *)this + 0x6c));
  if (iVar5 - iVar3 >> 2 != 0) {
    uVar4 = 0;
    do {
      while (piVar6 = *(int **)(iVar3 + uVar4 * 4), *(char *)((int)(uintptr_t)piVar6 + 0xb9) != '\0') {
        uVar4 = uVar4 + 1;
        uVar2 = iVar5 - iVar3 >> 2;
        if (uVar2 <= uVar4) goto LAB_00f1c278;
      }
      ((ui01_Fn)(*(void **)(*piVar6 + 0x18)))(piVar6);
      reinterpret_cast<Frame *>(piVar6)->InitFrameStrata();
      uVar4 = uVar4 + 1;
      reinterpret_cast<Frame *>(piVar6)->RegisterToFrameMgr((FrameManager *)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam00f1c324)));
      iVar3 = (*(int32_t *)((char *)this + 0x68));
      iVar5 = (*(int32_t *)((char *)this + 0x6c));
      uVar2 = iVar5 - iVar3 >> 2;
    } while (uVar4 < uVar2);
LAB_00f1c278:
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        while (*(char *)(*(int *)(iVar3 + uVar4 * 4) + 0xb9) != '\0') {
          uVar4 = uVar4 + 1;
          uVar2 = iVar5 - iVar3 >> 2;
          if (uVar2 <= uVar4) goto LAB_00f1c2aa;
        }
        this->CreateLuaTable(0);
        iVar3 = (*(int32_t *)((char *)this + 0x68));
        iVar5 = (*(int32_t *)((char *)this + 0x6c));
        uVar4 = uVar4 + 1;
        uVar2 = iVar5 - iVar3 >> 2;
      } while (uVar4 < uVar2);
LAB_00f1c2aa:
      if (uVar2 != 0) {
        uVar4 = 0;
        do {
          while (piVar6 = *(int **)(iVar3 + uVar4 * 4), *(char *)((int)(uintptr_t)piVar6 + 0xb9) == '\0') {
            ((ui01_Fn)(*(void **)(*piVar6 + 0x14)))(piVar6);
            *(uint8_t *)((int)(uintptr_t)piVar6 + 0xb9) = 1;
            iVar3 = (*(int32_t *)((char *)this + 0x68));
            iVar5 = (*(int32_t *)((char *)this + 0x6c));
            uVar4 = uVar4 + 1;
            if ((uint)(iVar5 - iVar3 >> 2) <= uVar4) {
              return;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(iVar5 - iVar3 >> 2));
      }
    }
  }
  return;
}

// ---- InitRootFramesReload @ 00f16f88
void FrameManager::InitRootFramesReload()
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint32_t *puVar5;

  iVar2 = (*(int32_t *)((char *)this + 0x74));
  if ((*(int32_t *)((char *)this + 0x78)) - iVar2 >> 2 != 0) {
    uVar4 = 0;
    puVar5 = *(uint32_t **)((uintptr_t)iRam00f17018);
    do {
      piVar3 = *(int **)(uVar4 * 4 + iVar2);
      uVar4 = uVar4 + 1;
      ((ui01_Fn)(*(void **)(*piVar3 + 0x18)))(piVar3);
      reinterpret_cast<Frame *>(piVar3)->InitFrameStrata();
      reinterpret_cast<Frame *>(piVar3)->RegisterToFrameMgr((FrameManager *)(uintptr_t)(*puVar5));
      iVar2 = (*(int32_t *)((char *)this + 0x74));
      uVar1 = (*(int32_t *)((char *)this + 0x78)) - iVar2 >> 2;
    } while (uVar4 < uVar1);
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        this->CreateLuaTable((Frame *)(uintptr_t)(*(uint32_t *)(uVar4 * 4 + iVar2)));
        iVar2 = (*(int32_t *)((char *)this + 0x74));
        uVar4 = uVar4 + 1;
        uVar1 = (*(int32_t *)((char *)this + 0x78)) - iVar2 >> 2;
      } while (uVar4 < uVar1);
      if (uVar1 != 0) {
        uVar4 = 0;
        do {
          piVar3 = *(int **)(uVar4 * 4 + iVar2);
          uVar4 = uVar4 + 1;
          ((ui01_Fn)(*(void **)(*piVar3 + 0x14)))(piVar3);
          *(uint8_t *)((int)(uintptr_t)piVar3 + 0xb9) = 1;
          iVar2 = (*(int32_t *)((char *)this + 0x74));
        } while (uVar4 < (uint)((*(int32_t *)((char *)this + 0x78)) - iVar2 >> 2));
      }
    }
  }
  return;
}

// ---- InternalCreateUIObj @ 00f17c00
int * FrameManager::InternalCreateUIObj(char const* p1, char const* p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  int aiStack_24 [2];

  iVar3 = (uintptr_t)iRam00f17f44;
  if ((__b_p1 == 0) || (__b_p2 == 0)) {
    return 0;
  }
  iVar1 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f48));
  if (iVar1 == 0) {
    piVar2 = (int *)(uintptr_t)::operator new(0x168);
    ((void)0);
  }
  else {
    iVar1 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f4c));
    if (iVar1 == 0) {
      piVar2 = (int *)(uintptr_t)::operator new(0xe8);
      ((void)0);
      *piVar2 = *(int *)(iVar3 + iRam00f17fb8) + 8;
      *(uint8_t *)(piVar2 + 0x28) = 0xff;
      *(uint8_t *)((int)(uintptr_t)piVar2 + 0xa1) = 0xff;
      *(uint8_t *)((int)(uintptr_t)piVar2 + 0xa2) = 0xff;
      *(uint8_t *)((int)(uintptr_t)piVar2 + 0xa3) = 0xff;
      piVar2[0x29] = 0;
      piVar2[0x2e] = 0;
      piVar2[0x2f] = 0;
      piVar2[0x31] = 0;
      piVar2[0x32] = 0;
      piVar2[0x33] = 0;
      piVar2[0x34] = 0;
      piVar2[0x35] = 0;
      piVar2[0x36] = 0;
      piVar2[0x37] = 0;
      piVar2[0x38] = 0;
      piVar2[0x30] = 8;
      iVar3 = (uintptr_t)::operator new(0x20);
      piVar2[0x2f] = iVar3;
      piVar4 = (int *)(iVar3 + (piVar2[0x30] - 1U >> 1) * 4);
      iVar3 = (uintptr_t)::operator new(0x200);
      *piVar4 = iVar3;
      piVar2[0x34] = (int)(uintptr_t)piVar4;
      iVar3 = *piVar4;
      piVar2[0x32] = iVar3;
      piVar2[0x33] = iVar3 + 0x200;
      piVar2[0x38] = (int)(uintptr_t)piVar4;
      iVar1 = *piVar4;
      piVar2[0x37] = iVar1 + 0x200;
      piVar2[0x36] = iVar1;
      piVar2[0x31] = iVar3;
      piVar2[0x35] = iVar1;
      piVar2[0x2a] = 0;
      piVar2[0x2b] = 0;
      piVar2[0x2c] = 0;
      piVar2[0x2d] = 0;
    }
    else {
      iVar1 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f50));
      if (iVar1 == 0) {
        piVar2 = (int *)(uintptr_t)::operator new(200);
        (::new ((void *)(piVar2)) LineShape());
      }
      else {
        iVar1 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f54));
        if (iVar1 == 0) {
          piVar2 = (int *)(uintptr_t)::operator new(0x138);
          (::new ((void *)(piVar2)) FontString());
        }
        else {
          iVar5 = (uintptr_t)iRam00f17f58;
          iVar1 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)(iVar5));
          if (iVar1 == 0) {
            stub_func_0x018722e4(aiStack_24,iVar5,auStack_2c);
            piVar2 = (int *)Ogre::UIObjectFactory::createObject(std::string((char const *)(uintptr_t)aiStack_24));
          }
          else {
            iVar5 = (uintptr_t)iRam00f17f5c;
            iVar1 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)(iVar5));
            if (iVar1 == 0) {
              stub_func_0x018722e4(aiStack_24,iVar5,auStack_2c);
              piVar2 = (int *)Ogre::UIObjectFactory::createObject(std::string((char const *)(uintptr_t)aiStack_24));
            }
            else {
              iVar5 = (uintptr_t)iRam00f17f60;
              iVar1 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)(iVar5));
              if (iVar1 == 0) {
                stub_func_0x018722e4(aiStack_24,iVar5,auStack_2c);
                piVar2 = (int *)Ogre::UIObjectFactory::createObject(std::string((char const *)(uintptr_t)aiStack_24));
              }
              else {
                iVar1 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f64));
                if (iVar1 != 0) {
                  iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f68));
                  if (iVar3 == 0) {
                    piVar2 = (int *)(uintptr_t)::operator new(0x2f8);
                    (::new ((void *)(piVar2)) ModelView());
                  }
                  else {
                    iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f6c));
                    if (iVar3 == 0) {
                      piVar2 = (int *)(uintptr_t)::operator new(0x178);
                      (::new ((void *)(piVar2)) Texture());
                    }
                    else {
                      iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f70));
                      if (iVar3 == 0) {
                        piVar2 = (int *)(uintptr_t)::operator new(0x1d8);
                        (::new ((void *)(piVar2)) Button());
                        reinterpret_cast<UIObject *>(piVar2)->SetName((char const *)(uintptr_t)(__b_p2));
                        ((ui01_Fn)(*(void **)(*piVar2 + 0x74)))(piVar2);
                        return (int *)(uintptr_t)(piVar2);
                      }
                      iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f74));
                      if (iVar3 == 0) {
                        piVar2 = (int *)(uintptr_t)::operator new(0x1e0);
                        ((void)0);
                      }
                      else {
                        iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f78));
                        if (iVar3 == 0) {
                          piVar2 = (int *)(uintptr_t)::operator new(400);
                          (::new ((void *)(piVar2)) Slider());
                        }
                        else {
                          iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f7c));
                          if (iVar3 == 0) {
                            piVar2 = (int *)(uintptr_t)::operator new(400);
                            (::new ((void *)(piVar2)) DoubleSlider());
                          }
                          else {
                            iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f80));
                            if (iVar3 == 0) {
                              piVar2 = (int *)(uintptr_t)::operator new(0x188);
                              (::new ((void *)(piVar2)) ListBox());
                            }
                            else {
                              iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f84));
                              if (iVar3 == 0) {
                                piVar2 = (int *)(uintptr_t)::operator new(0x1a8);
                                ((void)0);
                              }
                              else {
                                iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f88));
                                if (iVar3 == 0) {
                                  piVar2 = (int *)(uintptr_t)::operator new(0x1e8);
                                  (::new ((void *)(uintptr_t)piVar2) SlidingFrame());
                                }
                                else {
                                  iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f8c));
                                  if (iVar3 == 0) {
                                    piVar2 = (int *)(uintptr_t)::operator new(400);
                                    (::new ((void *)(piVar2)) HollowShade());
                                  }
                                  else {
                                    iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f90));
                                    if (iVar3 == 0) {
                                      piVar2 = (int *)(uintptr_t)::operator new(0x178);
                                      (::new ((void *)(piVar2)) LineFrame());
                                    }
                                    else {
                                      iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f94));
                                      if (iVar3 == 0) {
                                        piVar2 = (int *)(uintptr_t)::operator new(0x248);
                                        (::new ((void *)(piVar2)) RichText());
                                      }
                                      else {
                                        iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f98));
                                        if (iVar3 == 0) {
                                          piVar2 = (int *)(uintptr_t)::operator new(0x1e8);
                                          ((void)0);
                                        }
                                        else {
                                          iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17f9c));
                                          if (iVar3 == 0) {
                                            return 0;
                                          }
                                          iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17fa0));
                                          if (iVar3 == 0) {
                                            piVar2 = (int *)(uintptr_t)::operator new(0x1d8);
                                            (::new ((void *)(piVar2)) IconBar());
                                          }
                                          else {
                                            iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17fa4))
                                            ;
                                            if (iVar3 == 0) {
                                              piVar2 = (int *)(uintptr_t)::operator new(0x188);
                                              (::new ((void *)(piVar2)) ProgressBar());
                                            }
                                            else {
                                              iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17fa8));
                                              if (iVar3 == 0) {
                                                piVar2 = (int *)(uintptr_t)::operator new(0x278);
                                                (::new ((void *)(piVar2)) ListViewFrame());
                                              }
                                              else {
                                                iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17fac));
                                                if (iVar3 == 0) {
                                                  piVar2 = (int *)(uintptr_t)::operator new(400);
                                                  ((void)0);
                                                }
                                                else {
                                                  iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17fb0));
                                                  if (iVar3 == 0) {
                                                    piVar2 = (int *)(uintptr_t)::operator new(0x168);
                                                    ((void)0);
                                                  }
                                                  else {
                                                    iVar3 = r52_strcasecmp((uintptr_t)__b_p1,(char const *)(uintptr_t)((uintptr_t)iRam00f17fb4));
                                                    if (iVar3 != 0) {
                                                      return 0;
                                                    }
                                                    piVar2 = (int *)(uintptr_t)::operator new(0x1c0);
                                                    ((void)0);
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
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LAB_00f17e04;
                }
                stub_func_0x018722e4(aiStack_24,(uintptr_t)iRam00f181a8,auStack_2c);
                piVar2 = (int *)Ogre::UIObjectFactory::createObject(std::string((char const *)(uintptr_t)aiStack_24));
              }
            }
          }
          if ((aiStack_24[0] + -0xc != *(int *)(iVar3 + iRam00f17fbc)) &&
             (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_24[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
            stub_func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
          }
        }
      }
    }
  }
LAB_00f17e04:
  reinterpret_cast<UIObject *>(piVar2)->SetName((char const *)(uintptr_t)(__b_p2));
  return (int *)(uintptr_t)(piVar2);
}

// ---- OnAccelerator @ 00f17228
undefined4 FrameManager::OnAccelerator(Ogre::InputEvent const& p1)
{
  return (undefined4)1;
}

// ---- OnInputMessage @ 00f1c5f4
void FrameManager::OnInputMessage(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  if (ui01_fldd((uintptr_t)__b_p1, 0) < 0x1b) {
    stub_stub___gnu_thumb1_case_shi(ui01_fldd((uintptr_t)__b_p1, 0));
                    /* WARNING: Bad instruction - Truncating control flow here */
    stub___builtin_trap();
  }
  return;
}

// ---- ProcessAccelerator @ 00f171a8
undefined4 FrameManager::ProcessAccelerator(AccelItem const& p1, bool b2)
{
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)&p1;
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xe0)));
  iVar2 = ((*(int32_t *)((char *)this + 0xe4)) - (int)(uintptr_t)piVar3 >> 3) * 0x3e0f83e1;
  if (iVar2 != 0) {
    iVar4 = 0;
    do {
      if ((*piVar3 == ui01_fldd((uintptr_t)__b_p1, 0)) && (ui01_fldd((uintptr_t)__b_p1, (1) * 4) * 0x100 == piVar3[1] * 0x100)) {
        if (b2 == 0) {
          cVar1 = *(char *)((int)(uintptr_t)piVar3 + 0x87);
          iVar2 = (int)(uintptr_t)piVar3 + 0x87;
        }
        else {
          iVar2 = (int)(uintptr_t)piVar3 + 7;
          cVar1 = *(char *)((int)(uintptr_t)piVar3 + 7);
        }
        if (cVar1 == '\0') {
          return 0;
        }
        reinterpret_cast<Frame *>(*(uint32_t *)((char *)this + 0x8c))->CallScript((char const *)(uintptr_t)iVar2, (char const *)(uintptr_t)iRam00f1721c, 0x8c, v3);
        return 0;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0x42;
    } while (iVar4 != iVar2);
  }
  return (undefined4)(1);
}

// ---- RegisterObject @ 00f1c160
void FrameManager::RegisterObject(UIObject* p1, char const* p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  *(int *)(__b_p1 + 0x18) = *(int *)(__b_p1 + 0x18) + 1;
  aiStack_1c[0] = __b_p1 + 0x10;
  if (*(char *)(__b_p1 + 4) == '\0') {
    iVar5 = ((uintptr_t)this) + 0x24;
    if ((*(int32_t *)((char *)this + 0x28)) != 0) {
      iVar4 = iVar5;
      iVar2 = (*(int32_t *)((char *)this + 0x28));
      do {
        while (iVar3 = iVar2, *(uint *)(__b_p1 + 0x10) <= *(uint *)(iVar3 + 0x10)) {
          iVar4 = iVar3;
          iVar2 = *(int *)(iVar3 + 8);
          if (*(int *)(iVar3 + 8) == 0) goto LAB_00f1c19a;
        }
        piVar1 = (int *)(iVar3 + 0xc);
        iVar3 = iVar4;
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
LAB_00f1c19a:
      bVar6 = iVar3 != iVar5;
      iVar5 = iVar3;
      if ((bVar6) && (*(uint *)(iVar3 + 0x10) <= *(uint *)(__b_p1 + 0x10))) goto LAB_00f1c1b8;
    }
    iVar3 = stub_stub_func_0x00f1c0cc(((uintptr_t)this) + 0x20,iVar5,(uintptr_t)iRam00f1c20c,aiStack_1c,auStack_20);
  }
  else {
    iVar5 = ((uintptr_t)this) + 0x3c;
    if ((*(int32_t *)((char *)this + 0x40)) != 0) {
      iVar4 = iVar5;
      iVar2 = (*(int32_t *)((char *)this + 0x40));
      do {
        while (iVar3 = iVar2, *(uint *)(__b_p1 + 0x10) <= *(uint *)(iVar3 + 0x10)) {
          iVar4 = iVar3;
          iVar2 = *(int *)(iVar3 + 8);
          if (*(int *)(iVar3 + 8) == 0) goto LAB_00f1c1e2;
        }
        piVar1 = (int *)(iVar3 + 0xc);
        iVar3 = iVar4;
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
LAB_00f1c1e2:
      bVar6 = iVar5 != iVar3;
      iVar5 = iVar3;
      if ((bVar6) && (*(uint *)(iVar3 + 0x10) <= *(uint *)(__b_p1 + 0x10))) goto LAB_00f1c1b8;
    }
    iVar3 = stub_stub_func_0x00f1c0cc(((uintptr_t)this) + 0x38,iVar5,(uintptr_t)iRam00f1c210,aiStack_1c,auStack_20);
  }
LAB_00f1c1b8:
  *(int *)(iVar3 + 0x14) = __b_p1;
  return;
}

// ---- Render @ 00f16a08
void FrameManager::Render()
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint32_t uVar8;

  iVar3 = (*(int32_t *)((char *)this + 0x68));
  uVar6 = 0;
  if ((*(int32_t *)((char *)this + 0x6c)) - iVar3 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar6 * 4 + iVar3);
      ((ui01_Fn)(*(void **)(*piVar1 + 0x54)))(piVar1,0,0);
      iVar3 = (*(int32_t *)((char *)this + 0x68));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((*(int32_t *)((char *)this + 0x6c)) - iVar3 >> 2));
  }
  iVar3 = (*(int32_t *)((char *)this + 0x80));
  iVar4 = (*(int32_t *)((char *)this + 0x84));
  iVar5 = (uintptr_t)iRam00f16b1c;
  iVar7 = iVar4 - iVar3 >> 2;
  if (iVar7 < 1) {
    uVar8 = *(uint32_t *)((uintptr_t)iRam00f16b24);
  }
  else {
    uVar8 = *(uint32_t *)((uintptr_t)iRam00f16b20);
    do {
      iVar2 = stub_new_2(iVar7 << 2,uVar8);
      if (iVar2 != 0) {
        stub_stub_func_0x00f1697c(iVar3,iVar4,iVar2,iVar7,iVar5);
        goto LAB_00f16a86;
      }
      iVar7 = iVar7 >> 1;
    } while (iVar7 != 0);
  }
  stub_stub_func_0x00f1641c(iVar3,iVar4,iVar5);
  iVar2 = 0;
LAB_00f16a86:
  stub_delete_2(iVar2,uVar8);
  iVar3 = (*(int32_t *)((char *)this + 0x80));
  uVar6 = 0;
  if ((*(int32_t *)((char *)this + 0x84)) - iVar3 >> 2 != 0) {
    do {
      iVar4 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      ((ui01_Fn)(*(void **)(**(int **)(iVar4 + iVar3) + 0x24)))();
      iVar3 = (*(int32_t *)((char *)this + 0x80));
    } while (uVar6 < (uint)((*(int32_t *)((char *)this + 0x84)) - iVar3 >> 2));
  }
  if ((*(int *)((*(int32_t *)((char *)this + 0x178)) + -0xc) != 0) &&
     (piVar1 = (int *)stub_FindLayoutFrame_2(this,((uintptr_t)this) + 0x178), piVar1 != 0)) {
    ((ui01_Fn)(*(void **)(*piVar1 + 0x28)))();
  }
  (*(uint32_t *)((char *)this + 0x84)) = (*(uint32_t *)((char *)this + 0x80));
  return;
}

// ---- SendEvent @ 00f172a8
void FrameManager::SendEvent(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint8_t auStack_34 [4];
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  if (__b_p1 == 0) {
    return;
  }
  stub_func_0x018722e4(aiStack_2c,__b_p1,auStack_34);
  iVar3 = *(int *)((uintptr_t)iRam00f173b8);
  puVar4 = (uint *)(aiStack_2c[0] + -0xc);
  if (*(int *)(iVar3 + 8) != 0) {
    uVar9 = *puVar4;
    iVar2 = *(int *)(iVar3 + 8);
    iVar7 = iVar3 + 4;
    do {
      while( true ) {
        iVar8 = iVar2;
        uVar6 = *(uint *)(*(int *)(iVar8 + 0x10) + -0xc);
        uVar5 = uVar6;
        if (uVar9 < uVar6) {
          uVar5 = uVar9;
        }
        iVar2 = r53_memcmp(*(int *)(iVar8 + 0x10),aiStack_2c[0],uVar5);
        if (iVar2 == 0) {
          iVar2 = uVar6 - uVar9;
        }
        if (-1 < iVar2) break;
        piVar1 = (int *)(iVar8 + 0xc);
        iVar2 = *piVar1;
        iVar8 = iVar7;
        if (*piVar1 == 0) goto LAB_00f17318;
      }
      iVar2 = *(int *)(iVar8 + 8);
      iVar7 = iVar8;
    } while (*(int *)(iVar8 + 8) != 0);
LAB_00f17318:
    if (iVar8 != iVar3 + 4) {
      uVar5 = *(uint *)(*(int *)(iVar8 + 0x10) + -0xc);
      if (uVar9 < uVar5) {
        iVar2 = r53_memcmp(aiStack_2c[0],*(int *)(iVar8 + 0x10),uVar9);
      }
      else {
        iVar2 = stub_func_0x006423b8(aiStack_2c[0]);
      }
      if (iVar2 == 0) {
        iVar2 = uVar9 - uVar5;
      }
      if (-1 < iVar2) goto LAB_00f1733e;
    }
  }
  iVar8 = iVar3 + 4;
LAB_00f1733e:
  if ((puVar4 != *(uint **)((uintptr_t)iRam00f173bc)) &&
     (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(puVar4,auStack_30);
  }
  if ((iVar8 != iVar3 + 4) &&
     (iVar3 = *(int *)(iVar8 + 0x14), *(int *)(iVar8 + 0x18) - iVar3 >> 2 != 0)) {
    uVar9 = 0;
    iVar2 = (uintptr_t)iRam00f173c0;
    do {
      reinterpret_cast<Frame *>(*(uint32_t *)(uVar9 * 4 + iVar3))->CallScript((char const *)(uintptr_t)(0xe), (char const *)(uintptr_t)(iVar2), __b_p1);
      iVar3 = *(int *)(iVar8 + 0x14);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(iVar8 + 0x18) - iVar3 >> 2));
  }
  return;
}

// ---- SetEditFrame @ 00f15198
void FrameManager::SetEditFrame(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 == 0) {
    gnustl_abi::assign_cstr(*(uint32_t *)(((uintptr_t)this) + 0x178), 0);
    (void)v3;
  }
  else {
    uVar1 = r52_strlen(__b_p1);
    gnustl_abi::assign_range(*(uint32_t *)(((uintptr_t)this) + 0x178), (char const *)(uintptr_t)__b_p1, uVar1);
  }
  return;
}

// ---- SetLayoutFrameToGlobal @ 00f19b28
undefined4 FrameManager::SetLayoutFrameToGlobal(char const*)
{
  /* decompiled semantic body */
  return (undefined4)0;
}

// ---- Tick @ 00f16d9c
void FrameManager::Tick()
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = (*(int32_t *)((char *)this + 0x68));
  iVar2 = (*(int32_t *)((char *)this + 0x6c));
  uVar4 = 0;
  if (iVar2 - iVar3 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar3 + uVar4 * 4);
      if ((piVar1 != 0) && (*(char *)((int)(uintptr_t)piVar1 + 0x29) != '\0')) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x50)))();
        iVar3 = (*(int32_t *)((char *)this + 0x68));
        iVar2 = (*(int32_t *)((char *)this + 0x6c));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar2 - iVar3 >> 2));
  }
  return;
}

// ---- Update @ 00f19878
void FrameManager::Update(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ui01_Fn pcVar7;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint64_t uVar15;
  uint8_t auStack_34 [4];
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  iVar6 = (uintptr_t)iRam00f19b0c;
  this->UpdateGameFont();
  iVar5 = (*(int32_t *)((char *)this + 0x4)) + 1;
  (*(int32_t *)((char *)this + 0x4)) = iVar5;
  if ((*(int8_t *)((char *)this + 0xfc)) == '\0') {
    this->UpdateChangedFrames();
  }
  else {
    iVar13 = (*(int32_t *)((char *)this + 0x68));
    if ((*(int32_t *)((char *)this + 0x6c)) - iVar13 >> 2 != 0) {
      uVar11 = 0;
      while( true ) {
        piVar1 = *(int **)(uVar11 * 4 + iVar13);
        uVar11 = uVar11 + 1;
        ((ui01_Fn)(*(void **)(*piVar1 + 0x1c)))(piVar1,iVar5);
        iVar13 = (*(int32_t *)((char *)this + 0x68));
        if ((uint)((*(int32_t *)((char *)this + 0x6c)) - iVar13 >> 2) <= uVar11) break;
        iVar5 = (*(int32_t *)((char *)this + 0x4));
      }
    }
    (*(uint32_t *)((char *)this + 0xfc)) = 0;
  }
  uVar10 = **(uint32_t **)(iVar6 + iRam00f19b10);
  uVar15 = ui01_db((double)ui01_asf(__v_f1));
  uiadp_ScriptVM_callFunction(uVar10, (uintptr_t)iRam00f19b18, (uintptr_t)iRam00f19b14);
  iVar5 = (*(int32_t *)((char *)this + 0x68));
  uVar11 = 0;
  if ((*(int32_t *)((char *)this + 0x6c)) - iVar5 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar11 * 4 + iVar5);
      uVar11 = uVar11 + 1;
      pcVar7 = *(ui01_Fn *)(*piVar1 + 0x20);
      (*pcVar7)(piVar1,__v_f1,iVar5,pcVar7,uVar15);
      iVar5 = (*(int32_t *)((char *)this + 0x68));
    } while (uVar11 < (uint)((*(int32_t *)((char *)this + 0x6c)) - iVar5 >> 2));
  }
  this->UpdateChangedFrames();
  reinterpret_cast<UICursor *>((*(uint32_t *)((char *)this + 0xcc)))->update(__v_f1);
  uVar11 = uiadp_Timer_getSystemTick();
  iVar5 = (*(int32_t *)((char *)this + 0x124));
  iVar13 = ((uintptr_t)this) + 0x11c;
  if (iVar5 != iVar13) {
    iVar8 = (uintptr_t)iRam00f19b1c;
    do {
      while (*(uint *)(iVar5 + 0x14) < uVar11) {
        stub_func_0x018722e4(aiStack_2c,iVar8,auStack_34);
        piVar1 = (int *)uiadp_f_018716c0(aiStack_2c,0,*(uint32_t *)(iVar5 + 0x10),
                                        *(uint32_t *)(*(int *)(iVar5 + 0x10) + -0xc));
        iVar9 = *piVar1;
        iVar12 = *(int *)(iVar6 + iRam00f19b20);
        *piVar1 = iVar12 + 0xc;
        iVar14 = aiStack_2c[0] + -0xc;
        if ((iVar14 != iVar12) &&
           (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
          stub_func_0x01871148(iVar14,auStack_30);
        }
        stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f19b24,auStack_34);
        piVar1 = (int *)uiadp_f_018716c0(aiStack_2c,0,*(uint32_t *)(iVar5 + 0x10),
                                        *(uint32_t *)(*(int *)(iVar5 + 0x10) + -0xc));
        iVar14 = *piVar1;
        *piVar1 = iVar12 + 0xc;
        iVar4 = aiStack_2c[0] + -0xc;
        if ((iVar4 != iVar12) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)
           ) {
          stub_func_0x01871148(iVar4,auStack_30);
        }
        piVar1 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(iVar9)));
        piVar2 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(iVar14)));
        if ((((piVar2 != 0) && (piVar1 != 0)) &&
            (iVar4 = reinterpret_cast<LayoutFrame *>((uintptr_t)piVar2)->IsShown(), iVar4 != 0)) &&
           (iVar4 = reinterpret_cast<LayoutFrame *>(piVar1)->IsShown(), iVar4 != 0)) {
          ((ui01_Fn)(*(void **)(*piVar2 + 0x3c)))(piVar2);
          ((ui01_Fn)(*(void **)(*piVar1 + 0x3c)))(piVar1);
        }
        if (iVar14 + -0xc != iVar12) {
          iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iVar14 + -4)),-1,__ATOMIC_SEQ_CST);
          if (iVar4 < 1) {
            stub_func_0x01871148(iVar14 + -0xc,aiStack_2c);
          }
        }
        if ((iVar9 + -0xc == iVar12) ||
           (iVar12 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iVar9 + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar12)) break;
        stub_func_0x01871148(iVar9 + -0xc,aiStack_2c);
        iVar5 = gnustl_abi::rb_next(iVar5);
        if (iVar5 == iVar13) {
          return;
        }
      }
      iVar5 = gnustl_abi::rb_next(iVar5);
    } while (iVar5 != iVar13);
  }
  return;
}

// ---- UpdateAllSelfScale @ 00f16d90
void FrameManager::UpdateAllSelfScale(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  (*(uint32_t *)((char *)this + 0x0)) = __v_f1;
  (*(uint8_t *)((char *)this + 0xfc)) = 1;
  return;
}

// ---- UpdateChangedFrames @ 00f16cfc
void FrameManager::UpdateChangedFrames()
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x104)));
  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x100)));
  if (ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x100))) == piVar5) {
    return;
  }
  do {
    piVar2 = piVar3 + 1;
    if (piVar5 == piVar2) {
LAB_00f16d2c:
      piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x100)));
      if (piVar3 != piVar5) {
        do {
          piVar2 = (int *)*piVar3;
          if (piVar2 != 0) {
            ((ui01_Fn)(*(void **)(*piVar2 + 0x1c)))(piVar2,0xffffffff);
          }
          piVar3 = piVar3 + 1;
        } while (piVar5 != piVar3);
        piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x100)));
      }
      ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x104))) = piVar5;
      return;
    }
    iVar1 = stub_mod_equal(*piVar3,piVar3[1]);
    if (iVar1 != 0) {
      if (piVar3 != piVar5) {
        while (piVar4 = piVar2 + 1, piVar5 != piVar4) {
          iVar1 = stub_mod_equal(*piVar3,piVar2[1]);
          if (iVar1 == 0) {
            piVar3 = piVar3 + 1;
            *piVar3 = piVar2[1];
            piVar2 = piVar4;
          }
          else {
            piVar2 = piVar4;
          }
        }
        piVar5 = piVar3 + 1;
      }
      goto LAB_00f16d2c;
    }
    piVar3 = piVar2;
  } while( true );
}

// ---- UpdateGameFont @ 00f16ba0
void FrameManager::UpdateGameFont()
{
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int *piVar5;
  uint32_t uVar6;
  int iVar7;
  uint32_t *puVar8;
  uint uVar9;
  int iVar10;

  iVar7 = (uintptr_t)iRam00f16cf4;
  uVar1 = ui01_fb(ui01_asf((*(uint32_t *)((char *)this + 0x0))) * ui01_asf((*(uint32_t *)((char *)this + 0x14))));
  iVar2 = (ui01_asf((*(uint32_t *)((char *)this + 0xdc))) == ui01_asf(uVar1));
  if (iVar2 == 0) {
    (*(uint32_t *)((char *)this + 0xdc)) = uVar1;
    iVar2 = (*(uint32_t *)((char *)this + 0xd0));
    iVar10 = 0;
    uVar9 = 0;
    if (((*(uint32_t *)((char *)this + 0xd4)) - iVar2 >> 2) * 0x38e38e39 != 0) {
      do {
        iVar2 = iVar2 + iVar10;
        if (*(char *)(iVar2 + 8) == '\0') {
          puVar8 = *(uint32_t **)(iVar7 + iRam00f16cf8);
          if (*(int *)(iVar2 + 0x14) != 0) {
            ((ui01_Fn)(*(void **)(*(int *)*puVar8 + thVSlot<0x20>())))();
          }
          uVar3 = ui01_fb((float)(uint32_t)(*(uint32_t *)(iVar2 + 0x10)));
          uVar3 = ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar1));
          iVar4 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar3) + ui01_asf(0x3f000000)));
          iVar4 = (iVar4 / 2) * 2;
          if (iVar4 < 8) {
            iVar4 = 8;
          }
          else if (0x40 < iVar4) {
            iVar4 = 0x40;
          }
          *(int *)(iVar2 + 0xc) = iVar4;
          piVar5 = (int *)*puVar8;
          uVar3 = ((ui01_Fn)(*(void **)(*piVar5 + 0x18)))
                            (piVar5,iVar4,iVar4,*(uint32_t *)(iVar2 + 4),
                             *(uint32_t *)(iVar2 + 0x1c),*(uint32_t *)(iVar2 + 0x20));
          *(uint32_t *)(iVar2 + 0x14) = uVar3;
        }
        else if (*(int *)(iVar2 + 0x14) == 0) {
          puVar8 = *(uint32_t **)(iVar7 + iRam00f16cf8);
          piVar5 = (int *)*puVar8;
          uVar3 = ((ui01_Fn)(*(void **)(*piVar5 + 0x1c)))(piVar5,*(uint32_t *)(iVar2 + 4));
          *(uint32_t *)(iVar2 + 0x14) = uVar3;
          piVar5 = (int *)*puVar8;
          uVar3 = ((ui01_Fn)(*(void **)(*piVar5 + 0x24)))(piVar5,uVar3);
          uVar6 = ui01_fb((float)(uint32_t)(*(uint32_t *)(iVar2 + 0xc)));
          uVar3 = ui01_fb((float)(int32_t)ui01_w32(uVar3));
          uVar3 = ui01_fb(ui01_asf(uVar6) / ui01_asf(uVar3));
          *(uint32_t *)(iVar2 + 0x18) = uVar3;
        }
        iVar2 = (*(uint32_t *)((char *)this + 0xd0));
        uVar9 = uVar9 + 1;
        iVar10 = iVar10 + 0x24;
      } while (uVar9 < (uint)(((*(uint32_t *)((char *)this + 0xd4)) - iVar2 >> 2) * 0x38e38e39));
    }
    (*(uint32_t *)((char *)this + 0x130)) = (*(uint32_t *)((char *)this + 0x130)) + 1;
  }
  return;
}

// ---- UpdateLayoutFrameName @ 00f1bf90
void FrameManager::UpdateLayoutFrameName(char const* p1, char const* p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iStack_30;
  int iStack_2c;

  iStack_30 = uiadp_FixedString_insert(__b_p1, 0xffffffff);
  iVar2 = uiadp_rb_find_fixedstr(((uintptr_t)this) + 0x20,&iStack_30);
  iVar7 = ((uintptr_t)this) + 0x24;
  uiadp_FixedString_release(iStack_30);
  if (iVar7 == iVar2) {
    return;
  }
  uVar5 = *(uint32_t *)(iVar2 + 0x14);
  reinterpret_cast<UIObject *>(uVar5)->SetName((char const *)(uintptr_t)(__b_p2));
  iVar2 = uiadp_f_0185eda4(iVar2,iVar7);
  uiadp_FixedString_release(*(uint32_t *)(iVar2 + 0x10));
  ::operator delete((void *)iVar2);
  (*(int32_t *)((char *)this + 0x34)) = (*(int32_t *)((char *)this + 0x34)) + -1;
  uVar3 = uiadp_FixedString_insert(__b_p2, 0xffffffff);
  iVar4 = (*(int32_t *)((char *)this + 0x28));
  iVar6 = iVar7;
  iVar2 = iVar7;
  if ((*(int32_t *)((char *)this + 0x28)) != 0) {
    do {
      while (iVar2 = iVar4, *(uint *)(iVar2 + 0x10) < uVar3) {
        piVar1 = (int *)(iVar2 + 0xc);
        iVar4 = *piVar1;
        iVar2 = iVar6;
        if (*piVar1 == 0) goto LAB_00f1c022;
      }
      iVar4 = *(int *)(iVar2 + 8);
      iVar6 = iVar2;
    } while (*(int *)(iVar2 + 8) != 0);
LAB_00f1c022:
    if ((iVar7 != iVar2) && (*(uint *)(iVar2 + 0x10) <= uVar3)) goto LAB_00f1c080;
  }
  iVar4 = (uintptr_t)::operator new(0x18);
  *(uint *)(iVar4 + 0x10) = uVar3;
  uiadp_FixedString_addRef(uVar3);
  *(uint32_t *)(iVar4 + 0x14) = 0;
  uiadp_f_00f1beec(&iStack_30,((uintptr_t)this) + 0x20,iVar2,iVar4 + 0x10);
  iVar2 = iStack_30;
  if (iStack_2c == 0) {
    uiadp_FixedString_release(*(uint32_t *)(iVar4 + 0x10));
    ::operator delete((void *)iVar4);
  }
  else {
    if ((iStack_30 == 0) && (iVar7 != iStack_2c)) {
      bVar8 = *(uint *)(iVar4 + 0x10) < *(uint *)(iStack_2c + 0x10);
    }
    else {
      bVar8 = true;
    }
    uiadp_f_0185ec2c(bVar8,iVar4,iStack_2c,iVar7);
    (*(int32_t *)((char *)this + 0x34)) = (*(int32_t *)((char *)this + 0x34)) + 1;
    iVar2 = iVar4;
  }
LAB_00f1c080:
  *(uint32_t *)(iVar2 + 0x14) = uVar5;
  uiadp_FixedString_release(uVar3);
  return;
}

// ---- addPopWindow @ 00f1b540
void FrameManager::addPopWindow(char const* arg0, char const* arg1, char const* arg2, int arg3, int arg4, int arg5, char const* arg6, bool arg7, int arg8, int arg9)
{
  auto_00f1b540((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)arg2), (undefined4)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (undefined4)((uintptr_t)arg6), (undefined1)((uintptr_t)(arg7)), (undefined4)((uintptr_t)(arg8)), (undefined4)((uintptr_t)(arg9)));
}

// ---- bindFrameMouseID @ 00f1c498
void FrameManager::bindFrameMouseID(Frame* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uStack_1c;
  uint8_t auStack_18 [4];
  uint *puStack_14;

  iVar5 = ((uintptr_t)this) + 0xa0;
  if ((*(int32_t *)((char *)this + 0xa4)) != 0) {
    iVar4 = iVar5;
    iVar2 = (*(int32_t *)((char *)this + 0xa4));
    do {
      while (iVar3 = iVar2, __b_p1 <= *(uint *)(iVar3 + 0x10)) {
        iVar4 = iVar3;
        iVar2 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 8) == 0) goto LAB_00f1c4c6;
      }
      piVar1 = (int *)(iVar3 + 0xc);
      iVar3 = iVar4;
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
LAB_00f1c4c6:
    bVar6 = iVar5 != iVar3;
    iVar5 = iVar3;
    if ((bVar6) && (*(uint *)(iVar3 + 0x10) <= __b_p1)) goto LAB_00f1c4e6;
  }
  puStack_14 = &uStack_1c;
  uStack_1c = __b_p1;
  iVar3 = uiadp_f_00f1c3b0(((uintptr_t)this) + 0x9c,iVar5,(uintptr_t)iRam00f1c4f4,&puStack_14,auStack_18);
LAB_00f1c4e6:
  *(uint32_t *)(iVar3 + 0x14) = n2;
  *(uint8_t *)(iVar3 + 0x18) = 0;
  return;
}

// ---- clearAccelKeyState @ 00f1bdac
void FrameManager::clearAccelKeyState(int n1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  iStack_24 = n1;
  iVar4 = uiadp_rb_find_int_node3(((uintptr_t)this) + 0x18c,&iStack_24);
  iVar6 = ((uintptr_t)this) + 400;
  if (iVar6 == iVar4) {
    return;
  }
  if ((*(int32_t *)((char *)this + 0x194)) == 0) {
    iVar4 = iVar6;
  }
  else {
    iVar2 = (*(int32_t *)((char *)this + 0x194));
    iVar5 = iVar6;
    do {
      while (iVar4 = iVar2, iStack_24 <= *(int *)(iVar4 + 0x10)) {
        iVar2 = *(int *)(iVar4 + 8);
        iVar5 = iVar4;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00f1bdf4;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar2 = *piVar1;
      iVar4 = iVar5;
    } while (*piVar1 != 0);
LAB_00f1bdf4:
    if ((iVar6 != iVar4) && (*(int *)(iVar4 + 0x10) <= iStack_24)) goto LAB_00f1be4c;
  }
  iVar5 = (uintptr_t)::operator new(0x18);
  iVar2 = iStack_24;
  *(uint32_t *)(iVar5 + 0x14) = 0;
  *(int *)(iVar5 + 0x10) = iStack_24;
  uiadp_f_00a6fd8c(&iStack_20,((uintptr_t)this) + 0x18c,iVar4,iVar5 + 0x10);
  if (iStack_1c == 0) {
    ::operator delete((void *)iVar5);
    iVar4 = iStack_20;
  }
  else {
    if ((iStack_20 == 0) && (iVar6 != iStack_1c)) {
      bVar3 = iVar2 < *(int *)(iStack_1c + 0x10);
    }
    else {
      bVar3 = true;
    }
    uiadp_f_0185ec2c(bVar3,iVar5,iStack_1c,iVar6);
    (*(int32_t *)((char *)this + 0x1a0)) = (*(int32_t *)((char *)this + 0x1a0)) + 1;
    iVar4 = iVar5;
  }
LAB_00f1be4c:
  *(uint32_t *)(iVar4 + 0x14) = 0;
  return;
}

// ---- clearFrameMouseID @ 00f18240
void FrameManager::clearFrameMouseID(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = (*(int32_t *)((char *)this + 0xa4));
  iVar4 = ((uintptr_t)this) + 0xa0;
  if (iVar8 != 0) {
    iVar3 = iVar8;
    iVar7 = iVar4;
LAB_00f18264:
    do {
      iVar5 = iVar3;
      if (__b_p1 <= *(uint *)(iVar5 + 0x10)) {
        if (__b_p1 < *(uint *)(iVar5 + 0x10)) goto code_r0x00f1826c;
        piVar1 = (int *)(iVar5 + 0xc);
        iVar3 = *(int *)(iVar5 + 8);
        while (iVar2 = *piVar1, iVar6 = iVar5, iVar3 != 0) {
          while (iVar6 = iVar3, __b_p1 <= *(uint *)(iVar6 + 0x10)) {
            iVar3 = *(int *)(iVar6 + 8);
            iVar5 = iVar6;
            if (*(int *)(iVar6 + 8) == 0) goto joined_r0x00f182a4;
          }
          iVar3 = *(int *)(iVar6 + 0xc);
        }
joined_r0x00f182a4:
        while (iVar3 = iVar2, iVar3 != 0) {
          if (__b_p1 < *(uint *)(iVar3 + 0x10)) {
            iVar2 = *(int *)(iVar3 + 8);
            iVar7 = iVar3;
          }
          else {
            iVar2 = *(int *)(iVar3 + 0xc);
          }
        }
        if ((iVar7 != iVar4) || (iVar6 != (*(int32_t *)((char *)this + 0xa8)))) {
          while (iVar6 != iVar7) {
            iVar8 = uiadp_rb_next_node(iVar6);
            uiadp_f_0185eda4(iVar6,iVar4);
            ::operator delete((void *)0);
            (*(int32_t *)((char *)this + 0xb0)) = (*(int32_t *)((char *)this + 0xb0)) + -1;
            iVar6 = iVar8;
          }
          return;
        }
        goto LAB_00f182f4;
      }
      iVar3 = *(int *)(iVar5 + 0xc);
    } while (*(int *)(iVar5 + 0xc) != 0);
    goto LAB_00f18274;
  }
  if (iVar4 != (*(int32_t *)((char *)this + 0xa8))) {
    return;
  }
LAB_00f1830c:
  (*(int32_t *)((char *)this + 0xa8)) = iVar4;
  (*(uint32_t *)((char *)this + 0xa4)) = 0;
  (*(int32_t *)((char *)this + 0xac)) = iVar4;
  (*(uint32_t *)((char *)this + 0xb0)) = 0;
  return;
code_r0x00f1826c:
  iVar3 = *(int *)(iVar5 + 8);
  iVar7 = iVar5;
  if (*(int *)(iVar5 + 8) == 0) goto LAB_00f18274;
  goto LAB_00f18264;
LAB_00f18274:
  if (iVar4 != iVar7) {
    return;
  }
  if (iVar7 != (*(int32_t *)((char *)this + 0xa8))) {
    return;
  }
LAB_00f182f4:
  do {
    uiadp_f_00f18220(((uintptr_t)this) + 0x9c,*(uint32_t *)(iVar8 + 0xc));
    iVar7 = *(int *)(iVar8 + 8);
    ::operator delete((void *)iVar8);
    iVar8 = iVar7;
  } while (iVar7 != 0);
  goto LAB_00f1830c;
}

// ---- delPopWindow @ 00f18a44
void FrameManager::delPopWindow(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t auStack_44 [4];
  uint8_t auStack_40 [4];
  uint8_t auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  stub_func_0x018722e4(aiStack_2c,__b_p1,&iStack_34);
  iVar1 = uiadp_f_00f1896c(((uintptr_t)this) + 0x118,aiStack_2c);
  iVar5 = *(int *)((uintptr_t)iRam00f18cd4);
  iVar6 = aiStack_2c[0] + -0xc;
  if ((iVar6 != iVar5) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar6,&iStack_30);
  }
  if (((uintptr_t)this) + 0x11c != iVar1) {
    stub_func_0x018722e4(&iStack_30,__b_p1,auStack_40);
    stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f18cd8,auStack_3c);
    uiadp_f_0077c0c0(&iStack_38,&iStack_30,aiStack_2c);
    iVar6 = aiStack_2c[0] + -0xc;
    if ((iVar6 != iVar5) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar6,&iStack_34);
    }
    iVar6 = iStack_30 + -0xc;
    if ((iVar6 != iVar5) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar6,aiStack_2c);
    }
    stub_func_0x018722e4(&iStack_30,__b_p1,auStack_44);
    stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f18cdc,auStack_40);
    uiadp_f_0077c0c0(&iStack_34,&iStack_30,aiStack_2c);
    if ((aiStack_2c[0] + -0xc != iVar5) &&
       (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
      stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_3c);
    }
    if ((iStack_30 + -0xc != iVar5) &&
       (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
      stub_func_0x01871148(iStack_30 + -0xc,aiStack_2c);
    }
    piVar2 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(iStack_38)));
    piVar3 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(iStack_34)));
    if (piVar2 != 0) {
      ((ui01_Fn)(*(void **)(*piVar2 + 0x3c)))(piVar2);
      ((ui01_Fn)(*(void **)(*piVar3 + 0x3c)))(piVar3);
    }
    iVar1 = uiadp_f_0185eda4(iVar1,((uintptr_t)this) + 0x11c);
    iVar6 = *(int *)(iVar1 + 0x2c) + -0xc;
    if ((iVar6 != iVar5) &&
       (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar1 + 0x2c) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar6,aiStack_2c);
    }
    iVar6 = *(int *)(iVar1 + 0x10) + -0xc;
    if ((iVar6 != iVar5) &&
       (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar1 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar6,aiStack_2c);
    }
    ::operator delete((void *)iVar1);
    (*(int32_t *)((char *)this + 0x12c)) = (*(int32_t *)((char *)this + 0x12c)) + -1;
    if ((iStack_34 + -0xc != iVar5) &&
       (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_34 + -0xc,aiStack_2c);
    }
    if ((iStack_38 + -0xc != iVar5) &&
       (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_38 + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_38 + -0xc,aiStack_2c);
    }
  }
  return;
}

// ---- disRegisterFromFrameMgr @ 00f1a018
void FrameManager::disRegisterFromFrameMgr(Frame* p1, Frame* p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  puVar1 = *(uint32_t **)(__b_p1 + 0xec);
  if (puVar1 != *(uint32_t **)(__b_p1 + 0xf0)) {
    do {
      this->disRegisterFromFrameMgr((Frame *)(uintptr_t)(*puVar1), (Frame *)(uintptr_t)(__b_p1));
      puVar1 = *(uint32_t **)(__b_p1 + 0xec);
    } while (*(uint32_t **)(__b_p1 + 0xf0) != puVar1);
  }
  iVar2 = *(int *)(__b_p1 + 0xa0);
  iVar3 = *(int *)(__b_p1 + 0xa4) - iVar2 >> 3;
  if ((iVar3 != 0) && (iVar4 = iVar3 + -1, -1 < iVar4)) {
    iVar3 = (iVar3 + iRam00f1a090) * 8;
    while( true ) {
      this->disRegisterObject((LayoutFrame *)(uintptr_t)(*(uint32_t *)(iVar2 + iVar3)), (Frame *)(uintptr_t)(__b_p1));
      iVar3 = iVar3 + -8;
      bVar5 = iVar4 == 0;
      iVar4 = iVar4 + -1;
      if (bVar5) break;
      iVar2 = *(int *)(__b_p1 + 0xa0);
    }
  }
  this->disRegisterObject((LayoutFrame *)(uintptr_t)(__b_p1), (Frame *)(uintptr_t)(__b_p2));
  return;
}

// ---- disRegisterObject @ 00f19f94
void FrameManager::disRegisterObject(LayoutFrame* p1, Frame* p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;

  if (__b_p1 != 0) {
    iVar1 = uiadp_rb_find_fixedstr(reinterpret_cast<uintptr_t>(this) + 0x20,__b_p1 + 0x10);
    if (reinterpret_cast<uintptr_t>(this) + 0x24 != iVar1) {
      if (__b_p2 != 0) {
        uVar2 = reinterpret_cast<UIObject *>(__b_p1)->GetName();
        reinterpret_cast<Frame *>(__b_p2)->DeleteChildFrame((char const *)(uintptr_t)(uVar2));
      }
      iVar3 = stub_FindLayoutFrame_3(this,__b_p1 + 0x68);
      if (iVar3 != 0) {
        reinterpret_cast<LayoutFrame *>(iVar3)->DeleteRelFrame((LayoutFrame *)(uintptr_t)(__b_p1));
      }
      piVar4 = *(int **)(iVar1 + 0x14);
      iVar1 = uiadp_f_0185eda4(iVar1,reinterpret_cast<uintptr_t>(this) + 0x24);
      uiadp_FixedString_release(*(uint32_t *)(iVar1 + 0x10));
      ::operator delete((void *)iVar1);
      (*(int32_t *)((char *)this + 0x34)) = (*(int32_t *)((char *)this + 0x34)) + -1;
      if ((piVar4 != 0) && (iVar1 = piVar4[6], piVar4[6] = iVar1 + -1, iVar1 + -1 == 0)) {
        ((ui01_Fn)(*(void **)(*piVar4 + 0x10)))(piVar4);
      }
    }
  }
  return;
}

// ---- findFramesByTouchID @ 00f1a1e0
void FrameManager::findFramesByTouchID(_cg_tmpl_std_vector_Frame_std_allocator_Frame v1, int n2)
{
  uint32_t *piVar4;
  uint32_t *piVar3;

  piVar4 = (uint32_t *)(*(uint32_t *)((char *)this + 0x1a4));
  piVar3 = (uint32_t *)(*(uint32_t *)((char *)this + 0x1a8));
  if (piVar4 == piVar3) {
    return;
  }
  return;
}

// ---- frameHide @ 00f19be8
void FrameManager::frameHide(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 != 0) {
    uVar1 = reinterpret_cast<UIObject *>(__b_p1)->GetName();
    this->hideFrame((char const *)(uintptr_t)(uVar1));
  }
  return;
}

// ---- frameShow @ 00f170c0
void FrameManager::frameShow(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t auStack_40 [5];
  int iStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  p1->Show();
  iVar2 = (*(int32_t *)((char *)this + 0xa8));
  while (iVar2 != ((uintptr_t)this) + 0xa0) {
    iVar1 = reinterpret_cast<Ogre::InputManager *>(**(uint32_t **)((uintptr_t)iRam00f17178))->findTouchObjById(*(uint32_t *)(iVar2 + 0x14));
    if ((iVar1 == 0) ||
       (iVar1 = stub_FindUIObjectOnPoint_2(this,*(uint32_t *)(iVar1 + 0x18),*(uint32_t *)(iVar1 + 0x1c),0),
       iVar1 != *(int *)(iVar2 + 0x10))) {
      iStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      auStack_40[0] = 0xe;
      ((ui01_Fn)(*(void **)(**(int **)(iVar2 + 0x10) + 0x5c)))(*(int **)(iVar2 + 0x10),auStack_40);
      iVar1 = gnustl_abi::rb_next(iVar2);
      uiadp_f_0185eda4(iVar2,((uintptr_t)this) + 0xa0);
      ::operator delete((void *)0);
      (*(int32_t *)((char *)this + 0xb0)) = (*(int32_t *)((char *)this + 0xb0)) + -1;
      iVar2 = iVar1;
      if (iStack_2c != 0) {
        ::operator delete((void *)0);
      }
    }
    else {
      iVar2 = gnustl_abi::rb_next(iVar2);
    }
  }
  return;
}

// ---- getCurEditBox @ 00f17084
undefined4 FrameManager::getCurEditBox()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0x90)));
}

// ---- getFontInfoByFontType @ 00f17514
undefined4 FrameManager::getFontInfoByFontType(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar2 = 0;
  int iVar3 = *(int32_t *)((char *)this + 0xd0);
  int iVar5 = *(int32_t *)((char *)this + 0xd4) - iVar3;
  int iVar4 = 0;
  if ((iVar5 >> 2) > 0) {
    while (true) {
      if (strcmp((char const *)(iVar3 + iVar4 + 0x14), (char const *)__b_p1) == 0) {
        uVar2 = *(uint32_t *)(iVar3 + iVar4);
        break;
      }
      iVar4 += 0x24;
      if (iVar4 >= iVar5) break;
    }
  }
  return (undefined4)(uVar2);
}

// ---- getFrameBindMouseID @ 00f1a308
undefined4 FrameManager::getFrameBindMouseID(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uStack_c;

  uStack_c = __b_p1;
  // 原库 0xf1a2d4 = _Rb_tree<Frame*, pair<Frame* const, CaptureInfo>>::find; 哨兵 = tree + 4 = this+0xa0.
  iVar1 = (int32_t)gnustl_abi::rb_find_int((uint32_t)(uintptr_t)(((uintptr_t)this) + 0x9c), (uint32_t)(uintptr_t)&uStack_c);
  if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0xa0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(uint32_t *)(iVar1 + 0x14);
  }
  return (undefined4)(uVar2);
}

// ---- getMouseIDBindFrame @ 00f17810
undefined4 FrameManager::getMouseIDBindFrame(int n1, bool& b2)
{
  uint32_t iVar1;
  uint32_t iVar3;
  uint32_t uVar2;
  uint32_t uThis;

  uThis = (uint32_t)(uintptr_t)this;
  b2 = false;
  iVar1 = (*(uint32_t *)((char *)this + 0xa8));
  if (iVar1 == uThis + 0xa0) {
    uVar2 = 0;
  }
  else {
    iVar3 = (*(uint32_t *)(uintptr_t)(iVar1 + 0x14));
    while (iVar3 != (uint32_t)n1) {
      iVar1 = (uint32_t)gnustl_abi::rb_next(iVar1);
      if (iVar1 == uThis + 0xa0) {
        return (undefined4)0;
      }
      iVar3 = (*(uint32_t *)(uintptr_t)(iVar1 + 0x14));
    }
    b2 = ((*(uint8_t *)(uintptr_t)(iVar1 + 0x18)) != 0);
    uVar2 = (*(uint32_t *)(uintptr_t)(iVar1 + 0x10));
  }
  return (undefined4)(uVar2);
}

// ---- getSystemTick @ 00f17220
void FrameManager::getSystemTick()
{
  // 原库: push {r3,lr}; bl Ogre::Timer::getSystemTick(); pop {r3,pc} —— 纯尾转发, 丢弃返回值.
  Ogre::Timer::getSystemTick();
  return;
}

// ---- getTemplateObject @ 00f1a0d4
undefined4 FrameManager::getTemplateObject(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uStack_c;

  uStack_c = (uint32_t)(uintptr_t)Ogre::FixedString::insert((char const *)(uintptr_t)__b_p1, -1);
  iVar1 = (int32_t)(uintptr_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)(reinterpret_cast<uintptr_t>(this) + 0x38), (uint32_t)(uintptr_t)&uStack_c);
  if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x3c) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(iVar1 + 0x14);
  }
  Ogre::FixedString::release((void *)(uintptr_t)uStack_c);
  return (undefined4)(uVar2);
}

// ---- getUIFontByIndex @ 00f175a0
int FrameManager::getUIFontByIndex(int n1)
{
  return (int)((*(int32_t *)((char *)this + 0xd0)) + n1 * 0x24);
}

// ---- getUIFontByName @ 00f17574
int FrameManager::getUIFontByName(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = (*(int32_t *)((char *)this + 0xd4));
  iVar2 = (*(int32_t *)((char *)this + 0xd0));
  while( true ) {
    if (iVar3 == iVar2) {
      return 0;
    }
    // 原库 0x1870f5c = std::string::compare(char const*): 取槽值 + strlen + rep 长度 + memcmp.
    iVar1 = gnustl_abi::compare_cstr((*(uint32_t *)(uintptr_t)iVar2), (char const *)(uintptr_t)__b_p1);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 0x24;
  }
  return (int)(iVar2);
}

// ---- getUIFontIndexByName @ 00f175b0
int FrameManager::getUIFontIndexByName(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = (*(int32_t *)((char *)this + 0xd0));
  iVar1 = ((*(int32_t *)((char *)this + 0xd4)) - iVar2 >> 2) * 0x38e38e39;
  if (iVar1 < 1) {
LAB_00f17606:
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    while (iVar2 = stub_func_0x01870f5c(iVar2 + iVar3 * 0x24,__b_p1), iVar2 != 0) {
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar1) goto LAB_00f17606;
      iVar2 = (*(int32_t *)((char *)this + 0xd0));
    }
  }
  return (int)(iVar3);
}

// ---- hideAllFrame @ 00f1708c
void FrameManager::hideAllFrame()
{
  int iVar1;
  int *piVar2;
  uint32_t *puVar3;

  puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x68)));
  if (puVar3 != ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x6c)))) {
    do {
      while (iVar1 = reinterpret_cast<LayoutFrame *>(*puVar3)->IsShown(), iVar1 == 0) {
        puVar3 = puVar3 + 1;
        if (ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x6c))) == puVar3) {
          return;
        }
      }
      piVar2 = (int *)*puVar3;
      puVar3 = puVar3 + 1;
      ((ui01_Fn)(*(void **)(*piVar2 + 0x3c)))();
    } while (ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x6c))) != puVar3);
  }
  return;
}

// ---- hideFrame @ 00f19ba0
void FrameManager::hideFrame(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;

  piVar1 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(void *)ui01_zero));
  if ((piVar1 != 0) && (iVar2 = reinterpret_cast<LayoutFrame *>((uintptr_t)piVar1)->IsShown(), iVar2 != 0)) {
    iVar2 = stub___dynamic_cast(piVar1,*(uint32_t *)((uintptr_t)iRam00f19be0),
                           *(uint32_t *)((uintptr_t)iRam00f19be4),0,v3);
    if (iVar2 != 0) {
      this->clearFrameMouseID(0);
    }
    ((ui01_Fn)(*(void **)(*piVar1 + 0x3c)))(piVar1);
  }
  return;
}

// ---- hidePopWin @ 00f19448
void FrameManager::hidePopWin(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_44 [4];
  uint8_t auStack_40 [4];
  uint8_t auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  stub_func_0x018722e4(&iStack_30,__b_p1,auStack_40);
  iVar4 = (uintptr_t)iRam00f19654;
  stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f19650,auStack_3c);
  uiadp_f_0077c0c0(&iStack_38,&iStack_30,aiStack_2c);
  iVar4 = *(int *)(iVar4 + iRam00f19658);
  iVar5 = aiStack_2c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iVar5,&iStack_34);
  }
  iVar5 = iStack_30 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iVar5,aiStack_2c);
  }
  stub_func_0x018722e4(&iStack_30,__b_p1,auStack_44);
  stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f1965c,auStack_40);
  uiadp_f_0077c0c0(&iStack_34,&iStack_30,aiStack_2c);
  if ((aiStack_2c[0] + -0xc != iVar4) &&
     (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
    stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_3c);
  }
  if ((iStack_30 + -0xc != iVar4) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)
     ) {
    stub_func_0x01871148(iStack_30 + -0xc,aiStack_2c);
  }
  piVar1 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(iStack_34)));
  piVar2 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(iStack_38)));
  if ((((piVar2 != 0) && (piVar1 != 0)) &&
      (iVar5 = reinterpret_cast<LayoutFrame *>((uintptr_t)piVar2)->IsShown(), iVar5 != 0)) &&
     (iVar5 = reinterpret_cast<LayoutFrame *>(piVar1)->IsShown(), iVar5 != 0)) {
    ((ui01_Fn)(*(void **)(*piVar1 + 0x3c)))(piVar1);
    ((ui01_Fn)(*(void **)(*piVar2 + 0x3c)))(piVar2);
  }
  if ((iStack_34 + -0xc != iVar4) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)
     ) {
    stub_func_0x01871148(iStack_34 + -0xc,aiStack_2c);
  }
  if ((iStack_38 + -0xc != iVar4) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_38 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)
     ) {
    stub_func_0x01871148(iStack_38 + -0xc,aiStack_2c);
  }
  return;
}

// ---- isInAccelKeyState @ 00f1a29c
bool FrameManager::isInAccelKeyState(int n1)
{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint32_t auStack_14 [2];

  auStack_14[0] = n1;
  uVar1 = (uint32_t)Ogre::Timer::getSystemTick();
  iVar2 = (int32_t)(uintptr_t)gnustl_abi::rb_find_int((uint32_t)(uintptr_t)(reinterpret_cast<uintptr_t>(this) + 0x18c), (uint32_t)(uintptr_t)auStack_14);
  if (iVar2 == reinterpret_cast<uintptr_t>(this) + 400) {
    bVar3 = false;
  }
  else {
    bVar3 = uVar1 < *(int *)(iVar2 + 0x14) + 500U;
  }
  return (bool)(bVar3);
}

// ---- lockTouchMsg @ 00f179bc
undefined4 FrameManager::lockTouchMsg(int n1, Frame* p2)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint32_t uVar4;

  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1a4)));
  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1a8)));
  uVar4 = 0;
  do {
    if (piVar2 == piVar3) {
      return (undefined4)(uVar4);
    }
    while (*piVar2 != n1) {
      piVar2 = piVar2 + 3;
      if (piVar2 == piVar3) {
        return (undefined4)(uVar4);
      }
    }
    if (piVar2[1] == __b_p2) {
      *(uint8_t *)(piVar2 + 2) = 1;
      piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1a8)));
      piVar2 = piVar2 + 3;
      uVar4 = 1;
    }
    else {
      piVar1 = piVar2 + 3;
      if (piVar1 != piVar3) {
        if (((int)(uintptr_t)piVar3 - (int)(uintptr_t)piVar1 >> 2) * -0x55555555 == 0) {
          piVar1 = piVar3;
        }
        else {
          uiadp_f_006424e4(piVar2, piVar1, (uintptr_t)piVar3 - (uintptr_t)piVar1);
          piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1a8)));
        }
      }
      piVar3 = piVar1 + -3;
      ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x1a8))) = piVar3;
    }
  } while( true );
}

// ---- registerTouchMsg @ 00f17848
void FrameManager::registerTouchMsg(int n1, Frame* p2)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint uVar2;
  uint32_t *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x1a8)));
  if (puVar3 != ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x1ac)))) {
    iVar4 = 0;
    if (puVar3 != 0) {
      puVar3[1] = __b_p2;
      *puVar3 = n1;
      *(uint8_t *)(puVar3 + 2) = 0;
      iVar4 = (*(int32_t *)((char *)this + 0x1a8));
    }
    (*(int32_t *)((char *)this + 0x1a8)) = iVar4 + 0xc;
    return;
  }
  iVar4 = (*(int32_t *)((char *)this + 0x1a4));
  iVar6 = (int)(uintptr_t)puVar3 - iVar4;
  iVar5 = iVar6 >> 2;
  if (iVar5 * -0x55555555 == 0) {
    iVar7 = 0xc;
  }
  else {
    uVar2 = iVar5 * 0x55555556;
    if (uVar2 < (uint)(iVar5 * -0x55555555)) {
      iVar7 = -4;
    }
    else {
      iVar7 = -4;
      if (uVar2 <= uRam00f17950) {
        iVar1 = 0;
        iVar7 = iVar5 * 8;
        if (uVar2 == 0) goto LAB_00f178c6;
      }
    }
  }
  iVar1 = (uintptr_t)::operator new(iVar7);
  iVar4 = (*(int32_t *)((char *)this + 0x1a4));
  iVar6 = (*(int32_t *)((char *)this + 0x1a8)) - iVar4;
LAB_00f178c6:
  puVar3 = (uint32_t *)(iVar1 + iVar6);
  if (puVar3 != 0) {
    *puVar3 = n1;
    puVar3[1] = __b_p2;
    *(uint8_t *)(puVar3 + 2) = 0;
    iVar4 = (*(int32_t *)((char *)this + 0x1a4));
    iVar6 = (*(int32_t *)((char *)this + 0x1a8)) - iVar4;
  }
  if ((iVar6 >> 2) * -0x55555555 != 0) {
    r53_memmove(iVar1,iVar4,iVar6);
    iVar4 = (*(int32_t *)((char *)this + 0x1a4));
  }
  if (iVar4 != 0) {
    ::operator delete((void *)iVar4);
  }
  (*(int32_t *)((char *)this + 0x1a4)) = iVar1;
  (*(int32_t *)((char *)this + 0x1a8)) = iVar1 + iVar6 + 0xc;
  (*(int32_t *)((char *)this + 0x1ac)) = iVar1 + iVar7;
  return;
}

// ---- setAccelKeyState @ 00f1bae4
void FrameManager::setAccelKeyState(int n1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  iStack_24 = n1;
  iVar4 = uiadp_rb_find_int_node3(((uintptr_t)this) + 0x18c,&iStack_24);
  iVar7 = ((uintptr_t)this) + 400;
  if (iVar7 == iVar4) {
    return;
  }
  if ((*(int32_t *)((char *)this + 0x194)) == 0) {
    iVar4 = iVar7;
  }
  else {
    iVar2 = (*(int32_t *)((char *)this + 0x194));
    iVar5 = iVar7;
    do {
      while (iVar4 = iVar2, iStack_24 <= *(int *)(iVar4 + 0x10)) {
        iVar2 = *(int *)(iVar4 + 8);
        iVar5 = iVar4;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00f1bb2c;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar2 = *piVar1;
      iVar4 = iVar5;
    } while (*piVar1 != 0);
LAB_00f1bb2c:
    if ((iVar7 != iVar4) && (*(int *)(iVar4 + 0x10) <= iStack_24)) goto LAB_00f1bb84;
  }
  iVar5 = (uintptr_t)::operator new(0x18);
  iVar2 = iStack_24;
  *(uint32_t *)(iVar5 + 0x14) = 0;
  *(int *)(iVar5 + 0x10) = iStack_24;
  uiadp_f_00a6fd8c(&iStack_20,((uintptr_t)this) + 0x18c,iVar4,iVar5 + 0x10);
  if (iStack_1c == 0) {
    ::operator delete((void *)iVar5);
    iVar4 = iStack_20;
  }
  else {
    if ((iStack_20 == 0) && (iVar7 != iStack_1c)) {
      bVar3 = iVar2 < *(int *)(iStack_1c + 0x10);
    }
    else {
      bVar3 = true;
    }
    uiadp_f_0185ec2c(bVar3,iVar5,iStack_1c,iVar7);
    (*(int32_t *)((char *)this + 0x1a0)) = (*(int32_t *)((char *)this + 0x1a0)) + 1;
    iVar4 = iVar5;
  }
LAB_00f1bb84:
  uVar6 = uiadp_Timer_getSystemTick();
  *(uint32_t *)(iVar4 + 0x14) = uVar6;
  return;
}

// ---- setAllScale @ 00f1778c
void FrameManager::setAllScale(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  (*(uint32_t *)((char *)this + 0x0)) = __v_f1;
  return;
}

// ---- setBindFrameCapture @ 00f1c5bc
void FrameManager::setBindFrameCapture(Frame* p1, int n2, bool b3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uStack_14;

  uStack_14 = __b_p1;
  iVar1 = (int32_t)(uintptr_t)gnustl_abi::rb_find_int((uint32_t)(uintptr_t)(reinterpret_cast<uintptr_t>(this) + 0x9c), (uint32_t)(uintptr_t)&uStack_14);
  if ((iVar1 != reinterpret_cast<uintptr_t>(this) + 0xa0) && (*(int *)(iVar1 + 0x14) == n2)) {
    *(char *)(iVar1 + 0x18) = (char)b3;
  }
  if (b3 == 0) {
    this->HandleMouseInOutByCapture((Frame *)(uintptr_t)(uStack_14), n2);
  }
  return;
}

// ---- setCurEditBox @ 00f17058
void FrameManager::setCurEditBox(Frame* p1)
{
  uint32_t uVar1 = (*(uint32_t *)((char *)this + 0x90));

  if (uVar1 == (uint32_t)(uintptr_t)p1) {
    return;
  }
  if (uVar1 != 0) {
    ((ui01_Fn)(*(void **)(*(uint32_t *)(uintptr_t)uVar1 + thVSlot<0x64>())))((void *)(uintptr_t)uVar1);
  }
  if (p1 != 0) {
    ((ui01_Fn)(*(void **)(*(uint32_t *)(uintptr_t)p1 + thVSlot<0x60>())))((void *)p1);
  }
  (*(uint32_t *)((char *)this + 0x90)) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- setCursor @ 00f174c0
void FrameManager::setCursor(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  iVar1 = stub_UIIsInDragState();
  if (iVar1 != 0) {
    stub_UIEndDrag(0);
  }
  if (__b_p1 != 0) {
    uVar2 = reinterpret_cast<UICursor *>((*(uint32_t *)((char *)this + 0xcc)))->getCursor();
    iVar1 = r53_strcmp(__b_p1,uVar2);
    if (iVar1 != 0) {
      reinterpret_cast<UICursor *>((*(uint32_t *)((char *)this + 0xcc)))->setCursor((char const *)(uintptr_t)(__b_p1));
    }
  }
  return;
}

// ---- setScreenParam @ 00f17790
void FrameManager::setScreenParam(int n1, int n2, int n3)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;

  (*(uint32_t *)((char *)this + 0xc)) = n2;
  (*(int32_t *)((char *)this + 0x8)) = n1 + n3 * -2;
  uVar1 = ui01_aeabi_i2f((int32_t)ui01_w32(**(uint32_t **)((uintptr_t)iRam00f17800)));
  uVar2 = ui01_fb((float)(int32_t)ui01_w32(**(uint32_t **)((uintptr_t)iRam00f17800)));
  uVar2 = ui01_fb(ui01_asf(uVar1) / ui01_asf(uVar2));
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n2));
  uVar3 = ui01_fb((float)(int32_t)ui01_w32(**(uint32_t **)((uintptr_t)iRam00f17804)));
  uVar3 = ui01_fb(ui01_asf(uVar1) / ui01_asf(uVar3));
  iVar4 = (ui01_asf(uVar2) > ui01_asf(uVar3));
  uVar1 = uVar3;
  if (iVar4 == 0) {
    uVar1 = uVar2;
  }
  (*(uint32_t *)((char *)this + 0x10)) = uVar1;
  (*(uint32_t *)((char *)this + 0x14)) = uVar1;
  iVar4 = (ui01_asf(uVar2) < ui01_asf(uVar3));
  if (iVar4 == 0) {
    (*(uint32_t *)((char *)this + 0x18)) = uVar2;
  }
  else {
    (*(uint32_t *)((char *)this + 0x18)) = uVar3;
  }
  return;
}

// ---- setUiCursor @ 00f174fc
void FrameManager::setUiCursor(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = stub_GetCurrentCursorLevel();
  if (iVar1 != 2) {
    this->setCursor((char const *)(uintptr_t)(__b_p1));
  }
  return;
}

// ---- showPopWin @ 00f19660
void FrameManager::showPopWin(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_44 [4];
  uint8_t auStack_40 [4];
  uint8_t auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  stub_func_0x018722e4(&iStack_30,__b_p1,auStack_40);
  iVar4 = (uintptr_t)iRam00f1986c;
  stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f19868,auStack_3c);
  uiadp_f_0077c0c0(&iStack_38,&iStack_30,aiStack_2c);
  iVar4 = *(int *)(iVar4 + iRam00f19870);
  iVar5 = aiStack_2c[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iVar5,&iStack_34);
  }
  iVar5 = iStack_30 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iVar5,aiStack_2c);
  }
  stub_func_0x018722e4(&iStack_30,__b_p1,auStack_44);
  stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f19874,auStack_40);
  uiadp_f_0077c0c0(&iStack_34,&iStack_30,aiStack_2c);
  if ((aiStack_2c[0] + -0xc != iVar4) &&
     (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
    stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_3c);
  }
  if ((iStack_30 + -0xc != iVar4) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)
     ) {
    stub_func_0x01871148(iStack_30 + -0xc,aiStack_2c);
  }
  piVar1 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(iStack_34)));
  piVar2 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(iStack_38)));
  if (((piVar2 != 0) && (piVar1 != 0)) &&
     ((iVar5 = reinterpret_cast<LayoutFrame *>((uintptr_t)piVar2)->IsShown(), iVar5 == 0 ||
      (iVar5 = reinterpret_cast<LayoutFrame *>(piVar1)->IsShown(), iVar5 != 0)))) {
    ((ui01_Fn)(*(void **)(*piVar1 + 0x38)))(piVar1);
    ((ui01_Fn)(*(void **)(*piVar2 + 0x38)))(piVar2);
  }
  if ((iStack_34 + -0xc != iVar4) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)
     ) {
    stub_func_0x01871148(iStack_34 + -0xc,aiStack_2c);
  }
  if ((iStack_38 + -0xc != iVar4) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_38 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)
     ) {
    stub_func_0x01871148(iStack_38 + -0xc,aiStack_2c);
  }
  return;
}

// ---- unregisterTouchMsg @ 00f17954
void FrameManager::unregisterTouchMsg(int n1, Frame* p2)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1a4)));
  int *piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1a8)));
  while (piVar1 != piVar2) {
    if ((*piVar1 == n1) && (piVar1[1] == (int)__b_p2)) break;
    piVar1 += 3;
  }
  if (piVar1 != piVar2 && piVar2 != piVar1 + 3) {
    memmove(piVar1, piVar1 + 3, (uintptr_t)piVar2 - (uintptr_t)(piVar1 + 3));
    piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1a8)));
  }
  ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x1a8))) = piVar2 - 3;
  return;
}

// ---- updateHeadBindingFrame @ 00f19334
void FrameManager::updateHeadBindingFrame(char const* p1, int n2, int n3, int n4, int n5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;

  piVar1 = (int *)this->FindLayoutFrame((*(Ogre::FixedString *)(void *)ui01_zero));
  if (piVar1 != 0) {
    uVar2 = ui01_fb(ui01_asf((*(uint32_t *)((char *)this + 0x0))) * ui01_asf((*(uint32_t *)((char *)this + 0x14))));
    iVar7 = *piVar1;
    uVar3 = ui01_fb((float)(int32_t)ui01_w32(n2));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32(n3));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32(n4 + n2));
    uVar6 = ui01_fb((float)(int32_t)ui01_w32(n3 + n5));
    ((ui01_Fn)(*(void **)(iVar7 + 0x40)))(piVar1,uVar3,uVar4,uVar5,uVar6);
    uVar3 = ui01_fb((float)(int32_t)ui01_w32(piVar1[0xd] - piVar1[0xb]));
    uVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar3) / ui01_asf(uVar2)));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32(piVar1[0xe] - piVar1[0xc]));
    uVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar4) / ui01_asf(uVar2)));
    reinterpret_cast<LayoutFrame *>(piVar1)->SetSizeNoRecal(uVar3, uVar2);
    iVar7 = reinterpret_cast<LayoutFrame *>(piVar1)->GetRight();
    if ((((iVar7 < 1) || (iVar7 = reinterpret_cast<LayoutFrame *>(piVar1)->GetLeft(), (int)(*(uint32_t *)((char *)this + 0x8)) <= iVar7)) ||
        (iVar7 = reinterpret_cast<LayoutFrame *>(piVar1)->GetBottom(), iVar7 < 1)) ||
       (iVar7 = reinterpret_cast<LayoutFrame *>(piVar1)->GetTop(), (int)(*(uint32_t *)((char *)this + 0xc)) <= iVar7)) {
      iVar7 = reinterpret_cast<LayoutFrame *>(piVar1)->IsShown();
      if (iVar7 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x3c)))(piVar1);
        return;
      }
    }
    else {
      iVar7 = reinterpret_cast<LayoutFrame *>(piVar1)->IsShown();
      if (iVar7 == 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x38)))(piVar1);
      }
    }
    puVar9 = (uint32_t *)piVar1[0x29];
    for (puVar8 = (uint32_t *)piVar1[0x28]; puVar9 != puVar8; puVar8 = puVar8 + 2) {
      ((ui01_Fn)(*(void **)(*(int *)*puVar8 + thVSlot<0x1c>())))((int *)*puVar8,0xffffffff);
    }
  }
  return;
}

// ---- updatePopWinPos @ 00f19308
void FrameManager::updatePopWinPos(char const* a1, float a2, float a3, float a4)
{
  updatePopWinPos(a1, (int)a2, (int)a3, a4);
}

// ---- updatePopWinPos @ 00f18ce0
void FrameManager::updatePopWinPos(char const*, int, int, float)
{
}

static_assert(sizeof(FrameManager_layout32) == 456, "sizeof mismatch for FrameManager");
static_assert(offsetof(FrameManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0084_ptr) == 132, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0088_ptr) == 136, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f008c_ptr) == 140, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00d0_ptr) == 208, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00d4_ptr) == 212, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00dc_f32) == 220, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00e0_ptr) == 224, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00ec_ptr) == 236, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00f0_ptr) == 240, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f00fc_u8) == 252, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0100_ptr) == 256, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0104_ptr) == 260, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0108_ptr) == 264, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0170_ptr) == 368, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0188_u8) == 392, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0189_u8) == 393, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01a4_ptr) == 420, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01a8_ptr) == 424, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01ac_ptr) == 428, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_0050) == 80, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_00fd) == 253, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_0118) == 280, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_016c) == 364, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_0184) == 388, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_018a) == 394, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_018c) == 396, "offset mismatch");
static_assert(offsetof(FrameManager_layout32, _pad_01b0) == 432, "offset mismatch");


static void auto_00f17610(int param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  
  if (*(char *)(param_2 + 4) != '\0') {
    return;
  }
  uVar1 = func_0x00f06aa4(param_2);
  iVar2 = func_0x006424f0(uVar1,iRam00f17784 + 0xf17632);
  if (iVar2 != 0) {
    return;
  }
  piVar7 = *(int **)(param_1 + 0x100);
  piVar3 = *(int **)(param_1 + 0x104);
  uVar13 = (intptr_t)piVar3 - (intptr_t)piVar7 >> 2;
  iVar2 = (intptr_t)piVar3 - (intptr_t)piVar7 >> 4;
  if (iVar2 < 1) {
code_r0x00f1768e:
    iVar2 = (intptr_t)piVar3 - (intptr_t)piVar7 >> 2;
    if (iVar2 == 2) {
code_r0x00f176d4:
      if (*piVar7 != param_2) {
        piVar7 = piVar7 + 1;
code_r0x00f176dc:
        if (*piVar7 != param_2) goto code_r0x00f1769e;
      }
      goto code_r0x00f176ba;
    }
    if (iVar2 == 3) {
      if (*piVar7 == param_2) goto code_r0x00f176ba;
      piVar7 = piVar7 + 1;
      goto code_r0x00f176d4;
    }
    if (iVar2 == 1) goto code_r0x00f176dc;
  }
  else {
    if (*piVar7 != param_2) {
      if (piVar7[1] == param_2) {
        piVar7 = piVar7 + 1;
      }
      else if (piVar7[2] == param_2) {
        piVar7 = piVar7 + 2;
      }
      else {
        piVar5 = piVar7 + iVar2 * 4;
        piVar8 = piVar7;
        if (piVar7[3] != param_2) {
          while (piVar7 = piVar8 + 4, piVar7 != piVar5) {
            if (piVar8[4] == param_2) goto code_r0x00f176ba;
            if (piVar8[5] == param_2) {
              piVar7 = piVar8 + 5;
              goto code_r0x00f176ba;
            }
            if (piVar8[6] == param_2) {
              piVar7 = piVar8 + 6;
              goto code_r0x00f176ba;
            }
            if (piVar8[7] == param_2) {
              piVar7 = piVar8 + 7;
              goto code_r0x00f176ba;
            }
            piVar8 = piVar7;
          }
          goto code_r0x00f1768e;
        }
        piVar7 = piVar7 + 3;
      }
    }
code_r0x00f176ba:
    if (piVar3 != piVar7) {
      return;
    }
  }
code_r0x00f1769e:
  if (piVar3 != *(int **)(param_1 + 0x108)) {
    if (piVar3 != (int *)0x0) {
      *piVar3 = param_2;
    }
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 4;
    return;
  }
  if (uVar13 == 0) {
    uVar14 = 1;
  }
  else {
    uVar10 = uVar13 * 2;
    uVar14 = uRam00f17788;
    if (((uVar13 <= uVar10) && (uVar10 <= uRam00f17788)) && (uVar14 = uVar10, uVar10 == 0)) {
      puVar4 = (undefined4 *)0x0;
      iVar2 = 0;
      goto code_r0x00f1770c;
    }
  }
  iVar2 = uVar14 * 4;
  puVar4 = (undefined4 *)func_0x01843798(iVar2);
code_r0x00f1770c:
  piVar3 = (int *)((intptr_t)puVar4 + (*(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x100)));
  if (piVar3 != (int *)0x0) {
    *piVar3 = param_2;
  }
  puVar12 = *(undefined4 **)(param_1 + 0x100);
  puVar11 = *(undefined4 **)(param_1 + 0x104);
  if (puVar12 == puVar11) {
    puVar11 = puVar4;
  }
  else {
    puVar6 = puVar4;
    puVar9 = puVar12;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar9;
      }
      puVar9 = puVar9 + 1;
      puVar6 = puVar6 + 1;
    } while (puVar11 != puVar9);
    puVar11 = puVar4 + ((uintptr_t)((intptr_t)puVar11 - (intptr_t)(puVar12 + 1)) >> 2) + 1;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    func_0x018414b4();
  }
  *(undefined4 **)(param_1 + 0x100) = puVar4;
  *(undefined4 **)(param_1 + 0x104) = puVar11 + 1;
  *(int *)(param_1 + 0x108) = (intptr_t)puVar4 + iVar2;
  return;
}





static void auto_00f1b540(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined1 param_9, undefined4 param_10, undefined4 param_11){
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  int *apiStack_2c [2];
  
  iVar12 = iRam00f1b8dc + 0xf1b562;
  func_0x018722e4(&piStack_48,param_3,&iStack_54);
  func_0x018722e4(&iStack_44,iRam00f1b8e0 + 0xf1b580);
  func_0x0077c0c0(&iStack_58,&piStack_48,&iStack_44);
  piVar15 = (int *)(iStack_44 + -0xc);
  piVar13 = *(int **)(iVar12 + iRam00f1b8e4);
  if ((piVar15 != piVar13) && (iVar12 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148(piVar15,&iStack_4c);
  }
  piVar15 = piStack_48 + -3;
  if ((piVar15 != piVar13) && (iVar12 = func_0x018858cc(piStack_48 + -1,0xffffffff), iVar12 < 1)) {
    func_0x01871148(piVar15,&iStack_44);
  }
  func_0x018722e4(&iStack_50,param_3,auStack_5c);
  func_0x018722e4(&iStack_44,iRam00f1b8e8 + 0xf1b5ca,&iStack_4c);
  func_0x0077c0c0(&iStack_54,&iStack_50,&iStack_44);
  if (((int *)(iStack_44 + -0xc) != piVar13) &&
     (iVar12 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148((int *)(iStack_44 + -0xc),&piStack_48);
  }
  if (((int *)(iStack_50 + -0xc) != piVar13) &&
     (iVar12 = func_0x018858cc(iStack_50 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148((int *)(iStack_50 + -0xc),&iStack_44);
  }
  iVar12 = func_0x00f18a08(param_1,iStack_58);
  if (iVar12 == 0) {
    piVar15 = (int *)func_0x00f19cc4(param_1,iRam00f1bad4 + 0xf1b90a,iStack_58,
                                     iRam00f1bad8 + 0xf1b90e);
    piVar10 = (int *)func_0x00f19cc4(param_1,iRam00f1badc + 0xf1b918,iStack_54,param_2);
    (**(code **)(*piVar10 + 0x18))();
    (**(code **)(*piVar15 + 0x18))(piVar15);
    func_0x00f106c8(piVar15,param_1);
    func_0x00f106c8(piVar10,param_1);
    func_0x00f237a0(piVar10,0);
    func_0x00f237a0(piVar15,0);
    func_0x00f1a1ac(param_1,piVar10);
    func_0x00f1a1ac(param_1,piVar15);
  }
  else {
    piVar15 = (int *)func_0x00f18a08(param_1,iStack_58);
    piVar10 = (int *)func_0x00f18a08(param_1,iStack_54);
  }
  uVar3 = func_0x01885140(*param_1,param_1[5]);
  *(undefined1 *)(piVar15 + 0x68) = 1;
  func_0x00f11308(piVar15,4,iRam00f1b8ec + 0xf1b636,0);
  func_0x00f11308(piVar15,0x11,iRam00f1b8f0 + 0xf1b644,0);
  func_0x00f22c4c(piVar15);
  uVar4 = func_0x01885094();
  func_0x01885140(uVar4,uVar3);
  uVar4 = func_0x0188556c();
  func_0x00f33040(piVar15,uVar4);
  iVar12 = func_0x00642454(iRam00f1b8f4 + 0xf1b66c,param_2);
  if (iVar12 == 0) {
    func_0x00f35b1c(piVar15,param_4,0x56,0x4f,0x36);
  }
  else {
    func_0x00f35b1c(piVar15,param_4,0xff,0xff,0xff);
  }
  iVar12 = func_0x00f33654(piVar15);
  iVar5 = func_0x00f3350c(piVar15);
  if (iVar5 < 2) {
    func_0x00f3357c(piVar15,0);
    uVar4 = func_0x01885094();
  }
  else {
    func_0x00f22c4c(piVar15);
    uVar4 = func_0x01885094();
    uVar4 = func_0x01885140(uVar4,uVar3);
  }
  uVar6 = func_0x01885094(param_5);
  uVar4 = func_0x01884efc(uVar4,uVar6);
  uVar7 = func_0x01885094(param_6);
  uVar8 = func_0x01885094(iVar12);
  uVar8 = func_0x01884efc(uVar7,uVar8);
  (**(code **)(*piVar15 + 0x40))(piVar15,uVar6,uVar7,uVar4,uVar8);
  uVar3 = func_0x01885140(uVar3,uRam00f1b8f8);
  iVar5 = *piVar10;
  uVar6 = func_0x01884ef8(uVar6,uVar3);
  uVar7 = func_0x01884ef8(uVar7,uVar3);
  uVar4 = func_0x01884efc(uVar4,uVar3);
  uVar8 = func_0x01885094(iVar12 + param_6);
  uVar3 = func_0x01884efc(uVar3,uVar8);
  (**(code **)(iVar5 + 0x40))(piVar10,uVar6,uVar7,uVar4,uVar3);
  iVar12 = func_0x00f19b8c(param_1);
  piVar10[0x14] = iVar12;
  iVar12 = func_0x00f19b8c(param_1);
  piVar15[0x14] = iVar12;
  (**(code **)(*piVar10 + 0x38))(piVar10);
  (**(code **)(*piVar15 + 0x38))(piVar15);
  apiStack_2c[0] = piVar13 + 3;
  iStack_44 = FUN_00eadb0c();
  iStack_44 = iStack_44 + param_7 * 1000;
  uStack_30 = param_9;
  uVar3 = func_0x00642430(param_8);
  func_0x0187157c(apiStack_2c,param_8,uVar3);
  uStack_40 = param_5;
  iStack_3c = param_6;
  uStack_38 = param_10;
  uStack_34 = param_11;
  func_0x018722e4(&iStack_4c,param_3,auStack_60);
  iVar12 = iStack_4c;
  puVar14 = param_1 + 0x47;
  if ((undefined4 *)param_1[0x48] == (undefined4 *)0x0) {
    puVar9 = puVar14;
  }
  else {
    uVar17 = *(uint *)(iStack_4c + -0xc);
    puVar2 = (undefined4 *)param_1[0x48];
    puVar18 = puVar14;
    do {
      while( true ) {
        puVar9 = puVar2;
        uVar16 = *(uint *)(puVar9[4] + -0xc);
        uVar11 = uVar16;
        if (uVar17 < uVar16) {
          uVar11 = uVar17;
        }
        iVar5 = func_0x006423b8(puVar9[4],iVar12,uVar11);
        if (iVar5 == 0) {
          iVar5 = uVar16 - uVar17;
        }
        if (-1 < iVar5) break;
        puVar1 = puVar9 + 3;
        puVar2 = (undefined4 *)*puVar1;
        puVar9 = puVar18;
        if ((undefined4 *)*puVar1 == (undefined4 *)0x0) goto code_r0x00f1b800;
      }
      puVar2 = (undefined4 *)puVar9[2];
      puVar18 = puVar9;
    } while ((undefined4 *)puVar9[2] != (undefined4 *)0x0);
code_r0x00f1b800:
    if (puVar9 != puVar14) {
      uVar16 = *(uint *)(puVar9[4] + -0xc);
      uVar11 = uVar16;
      if (uVar17 < uVar16) {
        uVar11 = uVar17;
      }
      iVar12 = func_0x006423b8(iVar12,puVar9[4],uVar11);
      if (iVar12 == 0) {
        iVar12 = uVar17 - uVar16;
      }
      if (-1 < iVar12) goto code_r0x00f1b82e;
    }
  }
  piStack_48 = &iStack_4c;
  puVar9 = (undefined4 *)
           func_0x00f1b464(param_1 + 0x46,puVar9,iRam00f1b8fc + 0xf1b8c6,&piStack_48,auStack_5c);
code_r0x00f1b82e:
  puVar9[5] = iStack_44;
  puVar9[6] = uStack_40;
  puVar9[7] = iStack_3c;
  puVar9[8] = uStack_38;
  puVar9[9] = uStack_34;
  *(undefined1 *)(puVar9 + 10) = uStack_30;
  func_0x01871e84(puVar9 + 0xb,apiStack_2c);
  if (((int *)(iStack_4c + -0xc) != piVar13) &&
     (iVar12 = func_0x018858cc(iStack_4c + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148((int *)(iStack_4c + -0xc),&piStack_48);
  }
  piVar15 = apiStack_2c[0] + -3;
  if ((piVar15 != piVar13) && (iVar12 = func_0x018858cc(apiStack_2c[0] + -1,0xffffffff), iVar12 < 1)
     ) {
    func_0x01871148(piVar15,&piStack_48);
  }
  if (((int *)(iStack_54 + -0xc) != piVar13) &&
     (iVar12 = func_0x018858cc(iStack_54 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148((int *)(iStack_54 + -0xc),&iStack_44);
  }
  if (((int *)(iStack_58 + -0xc) != piVar13) &&
     (iVar12 = func_0x018858cc(iStack_58 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148((int *)(iStack_58 + -0xc),&iStack_44);
  }
  return;
}





static void auto_00f1bba8(int param_1, int param_2, undefined4 param_3, undefined4 param_4){
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar8;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iStack_48 = *(int *)(param_1 + 0xe4);
  iStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (iStack_48 == *(int *)(param_1 + 0xe8)) {
    iVar6 = *(int *)(param_1 + 0xe0);
    iVar3 = iStack_48 - iVar6;
    iStack_44 = iVar3 >> 3;
    if (iStack_44 * 0x3e0f83e1 == 0) {
      iStack_44 = 0x108;
code_r0x00f1bcb8:
      iVar7 = func_0x01843798(iStack_44);
      iVar6 = *(int *)(param_1 + 0xe0);
      iStack_48 = *(int *)(param_1 + 0xe4);
      iVar3 = iStack_48 - iVar6;
      iVar4 = iVar7 + 0x108;
    }
    else {
      uVar5 = iStack_44 * 0x7c1f07c2;
      if ((uVar5 < (uintptr_t)(iStack_44 * 0x3e0f83e1)) || (uRam00f1bda8 < uVar5)) {
        iStack_44 = -0x88;
        goto code_r0x00f1bcb8;
      }
      iStack_44 = iStack_44 * 0x10;
      if (uVar5 != 0) goto code_r0x00f1bcb8;
      iVar4 = 0x108;
      iVar7 = 0;
    }
    if (iVar3 + iVar7 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = func_0x0064237c(iVar3 + iVar7,&iStack_c,0x108);
      iStack_48 = *(int *)(param_1 + 0xe4);
      iVar6 = *(int *)(param_1 + 0xe0);
    }
    if (iVar6 != iStack_48) {
      iVar3 = iVar7;
      iVar4 = iVar6;
      do {
        if (iVar3 != 0) {
          uVar8 = func_0x0064237c(iVar3,iVar4,0x108);
        }
        iVar3 = iVar3 + 0x108;
        iVar4 = iVar4 + 0x108;
      } while (iVar4 != iStack_48);
      iVar4 = ((((uintptr_t)(iStack_48 - (iVar6 + 0x108)) >> 3) * iRam00f1bda4 & 0x1fffffff) + 1) * 0x108
              + 0x108 + iVar7;
      iStack_48 = *(int *)(param_1 + 0xe0);
    }
    if (iStack_48 != 0) {
      uVar8 = func_0x018414b4(iStack_48);
    }
    *(int *)(param_1 + 0xe0) = iVar7;
    *(int *)(param_1 + 0xe4) = iVar4;
    *(int *)(param_1 + 0xe8) = iStack_44 + iVar7;
  }
  else {
    iVar3 = 0;
    iVar6 = param_2;
    if (iStack_48 != 0) {
      func_0x0064237c(iStack_48,&iStack_c,0x108);
      iVar3 = *(int *)(param_1 + 0xe4);
      iVar6 = extraout_r1;
    }
    uVar8 = CONCAT44(iVar6,iVar3 + 0x108);
    *(int *)(param_1 + 0xe4) = iVar3 + 0x108;
  }
  iVar7 = param_1 + 400;
  iVar3 = *(int *)(param_1 + 0x194);
  iVar6 = iVar7;
  if (*(int *)(param_1 + 0x194) != 0) {
    do {
      while (iVar4 = iVar3, *(int *)(iVar4 + 0x10) < param_2) {
        piVar1 = (int *)(iVar4 + 0xc);
        iVar3 = *piVar1;
        iVar4 = iVar6;
        if (*piVar1 == 0) goto code_r0x00f1bc0e;
      }
      iVar3 = *(int *)(iVar4 + 8);
      iVar6 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x00f1bc0e:
    iVar6 = iVar4;
    if ((iVar7 != iVar4) && (*(int *)(iVar4 + 0x10) <= param_2)) goto code_r0x00f1bc70;
  }
  iVar4 = func_0x01843798(0x18);
  *(undefined4 *)(iVar4 + 0x14) = 0;
  *(int *)(iVar4 + 0x10) = param_2;
  func_0x00a6fd8c(&iStack_40,param_1 + 0x18c,iVar6,iVar4 + 0x10);
  if (iStack_3c == 0) {
    uVar8 = func_0x018414b4(iVar4);
    iVar4 = iStack_40;
  }
  else {
    if ((iStack_40 == 0) && (iVar7 != iStack_3c)) {
      bVar2 = param_2 < *(int *)(iStack_3c + 0x10);
    }
    else {
      bVar2 = true;
    }
    uVar8 = func_0x0185ec2c(bVar2,iVar4,iStack_3c,iVar7);
    *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
  }
code_r0x00f1bc70:
  *(undefined4 *)(iVar4 + 0x14) = 0;
                    /* WARNING: Could not recover jumptable at 0x00f1bc86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),unaff_r8);
  return;
}




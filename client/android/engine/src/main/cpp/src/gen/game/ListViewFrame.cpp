/* class: ListViewFrame */
#include "gen/game/ListViewFrame.h"
#include "gen/gnustl_abi.h"
#include "gen/render/Ogre_ScriptVM.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x01871e84(...);
extern "C" int stub_func_0x018722e4(...);
#include <cstring>
#include "gen/game/LayoutDim.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutDim.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/SlidingFrame.h"
#include "gen/game/UIObject.h"
#include "stubs.h"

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
static void auto_00f291e8(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00642520(...);
extern "C" int func_0x00f217b4(...);
extern "C" int func_0x00f217d8(...);
extern "C" int func_0x00f22dec(...);
extern "C" int func_0x00f22df4(...);
extern "C" int func_0x00f2300c(...);
extern "C" int func_0x00f28a08(...);
extern "C" int func_0x00f2914c(...);
extern "C" int func_0x00f3ac90(...);
extern "C" int func_0x00f3acd0(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x018855c8(...);
static uintptr_t unaff_r8 = 0;
static uintptr_t unaff_r9 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2a8f4(int param_1 = 0, uint param_2 = 0);
extern "C" int func_0x00f2996c(...);
extern "C" int func_0x00f29d0c(...);
extern "C" int FUN_00f2a3dc(...);
static uintptr_t iRam00f2aaa0 = 0;
static uintptr_t iRam00f2aaa4 = 0;
static uintptr_t iRam00f2aaa8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2a588(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, int param_5 = 0, undefined1 param_6 = 0);
extern "C" int func_0x00f06aa4(...);
extern "C" int func_0x00f1a108(...);
extern "C" int func_0x00f28950(...);
extern "C" int func_0x00f28f44(...);
extern "C" int func_0x00f291dc(...);
extern "C" int func_0x00f291e8(...);
extern "C" int func_0x00f29530(...);
extern "C" int func_0x00f2a3dc(...);
extern "C" int func_0x018414b4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2a3dc(int param_1 = 0);
extern "C" int func_0x009b6cb0(...);
extern "C" int func_0x00f28a20(...);
extern "C" int func_0x00f28b7c(...);
extern "C" int func_0x00f28c3c(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f29de8(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00f10e74(...);
extern "C" int func_0x00f217f0(...);
extern "C" int func_0x00f21858(...);
extern "C" int func_0x00f2185c(...);
extern "C" int func_0x00f22efc(...);
extern "C" int func_0x00f23b6c(...);
extern "C" int func_0x00f291d0(...);
extern "C" int func_0x00f29bec(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00f29ff4 = 0;
static uintptr_t iRam00f29ff8 = 0;
static uintptr_t iRam00f29ffc = 0;

static int32_t iRam00f28930 = 0;
static int32_t iRam00f28aa8 = 0;
static int32_t iRam00f28aac = 0;
static int32_t iRam00f28ab0 = 0;
static int32_t iRam00f28ab4 = 0;
static int32_t iRam00f28ab8 = 0;
static int32_t iRam00f28c28 = 0;
static int32_t iRam00f28c2c = 0;
static int32_t iRam00f28c30 = 0;
static int32_t iRam00f28c34 = 0;
static int32_t iRam00f28c38 = 0;
static int32_t iRam00f28cd8 = 0;
static int32_t iRam00f28cdc = 0;
static int32_t iRam00f28ce0 = 0;
static int32_t iRam00f28ce4 = 0;
static int32_t iRam00f28ce8 = 0;
static int32_t iRam00f28d6c = 0;
static int32_t iRam00f28d70 = 0;
static int32_t iRam00f28d74 = 0;
static int32_t iRam00f28d78 = 0;
static int32_t iRam00f28d7c = 0;
static int32_t iRam00f28e2c = 0;
static int32_t iRam00f28e30 = 0;
static int32_t iRam00f28e34 = 0;
static int32_t iRam00f28e38 = 0;
static int32_t iRam00f28e3c = 0;
static int32_t iRam00f28eac = 0;
static int32_t iRam00f28f30 = 0;
static int32_t iRam00f28f34 = 0;
static int32_t iRam00f28f38 = 0;
static int32_t iRam00f28f3c = 0;
static int32_t iRam00f28f40 = 0;
static int32_t iRam00f28fc4 = 0;
static int32_t iRam00f28fc8 = 0;
static int32_t iRam00f28fcc = 0;
static int32_t iRam00f28fd0 = 0;
static int32_t iRam00f28fd4 = 0;
static int32_t iRam00f29054 = 0;
static int32_t iRam00f29058 = 0;
static int32_t iRam00f2905c = 0;
static int32_t iRam00f29060 = 0;
static int32_t iRam00f29064 = 0;
static int32_t iRam00f29648 = 0;
static int32_t iRam00f29710 = 0;
static int32_t iRam00f2993c = 0;
static uint32_t uRam00f29448 = 0;
static uint32_t uRam00f2944c = 0;
static uint32_t uRam00f294b4 = 0;
static uint32_t uRam00f294b8 = 0;
static uint32_t uRam00f29528 = 0;
static uint32_t uRam00f2952c = 0;

// 原库 0x00642454 为 PLT strcmp; 解析自 temp/r34plt/PLT.tsv.
static inline int r52_strcmp(const void *a, const void *b) { return ::strcmp((char const *)a, (char const *)b); }
template <typename A, typename B>
static inline void * r52_memcpy(A d, B s, size_t n) { return ::memcpy((void *)(uintptr_t)d, (void const *)(uintptr_t)s, n); }
template <typename A, typename B>
static inline int r52_strcmp(A a, B b) { return ::strcmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }
static inline int r52_strcmp(uintptr_t a, uintptr_t b) { return ::strcmp((char const *)a, (char const *)b); }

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
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_GetCursorPosY(...) { return 0; }
static inline intptr_t stub_stub_FrameManager_FindUIObjectOnPoint_2(...) { return 0; }
static inline intptr_t uiadp_ScriptVM_callFunction(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); char const* p2=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::ScriptVM*)(uintptr_t)p0)->callFunction(p1,p2); return 0; }
static inline intptr_t uiadp_f_006bb0d0(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_trivial(tree,x); return 0; }
static inline intptr_t uiadp_f_00851f30(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_find_int(tree,x); }
static inline intptr_t uiadp_f_00f1a108(...) { va_list ap; va_start(ap,0); uint32_t vec=(uint32_t)va_arg(ap,uintptr_t); uintptr_t elem=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::vec_emplace_back_raw(vec,elem,4); }
static inline intptr_t uiadp_f_00f29530(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_trivial(tree,x); return 0; }
static inline intptr_t uiadp_f_00f29bb8(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_find_int(tree,x); }
static inline intptr_t uiadp_f_00f29c68(...) { va_list ap; va_start(ap,0); uintptr_t out=(uintptr_t)va_arg(ap,uintptr_t); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t hint=(uint32_t)va_arg(ap,uintptr_t); uint32_t keySlot=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_get_insert_hint_int_pos(tree,hint,keySlot,out); return 0; }
static inline intptr_t stub_stub_func_0x0185ead8(...) { return 0; }
static inline intptr_t uiadp_rb_next_node(...) { va_list ap; va_start(ap,0); uint32_t node=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_next(node); }
static inline intptr_t uiadp_f_0185ec2c(...) { va_list ap; va_start(ap,0); uint32_t left=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); uint32_t p=(uint32_t)va_arg(ap,uintptr_t); uint32_t h=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_insert_node(left,x,p,h); return 0; }
static inline intptr_t uiadp_f_0185eda4(...) { va_list ap; va_start(ap,0); uint32_t node=(uint32_t)va_arg(ap,uintptr_t); uint32_t header=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_detach_node(header,node); }

static inline intptr_t uiadp_f_006424e4(void *d, void const *s, uintptr_t n) { return (intptr_t)(uintptr_t)::memmove(d, s, n); }
// ---- ListViewFrame @ 00f297d0
ListViewFrame::ListViewFrame()
{
  uint8_t auStack_24 [8];

  (::new ((void *)(uintptr_t)this) SlidingFrame());
  (*(uint32_t *)((char *)thAt<0x1e8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1fc>(this))) = (int)(((uintptr_t)this) + 0x1f4);
  (*(uint32_t *)((char *)thAt<0x200>(this))) = (int)(((uintptr_t)this) + 0x1f4);
  (*(uint32_t *)((char *)thAt<0x1f4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1f8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x204>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x208>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x20c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x210>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x220>(this))) = (int)(((uintptr_t)this) + 0x218);
  (*(uint32_t *)((char *)thAt<0x224>(this))) = (int)(((uintptr_t)this) + 0x218);
  (*(uint32_t *)((char *)thAt<0x218>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x21c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x228>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x22c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x230>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x234>(this))) = 0;
  (::new ((void *)(((uintptr_t)this) + 0x238)) LayoutDim());
  (::new ((void *)(((uintptr_t)this) + 0x244)) LayoutDim());
  (*(uint32_t *)((char *)thAt<0x250>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x254>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x258>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x25c>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x260>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x264>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x268>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x26c>(this))) = 0;
  stub_func_0x018722e4(((uintptr_t)this) + 0x270,(uintptr_t)iRam00f2993c,auStack_24);
  this->reset();
  return;
}

// ---- ListViewFrame @ 00f29550
ListViewFrame::ListViewFrame(ListViewFrame const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  (::new ((void *)(uintptr_t)this) SlidingFrame(*(SlidingFrame const*)(uintptr_t)__b_p1));
  (*(uint32_t *)((char *)thAt<0x1fc>(this))) = (int)(((uintptr_t)this) + 0x1f4);
  (*(uint32_t *)((char *)thAt<0x200>(this))) = (int)(((uintptr_t)this) + 0x1f4);
  (*(uint32_t *)((char *)thAt<0x1f4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1f8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x204>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x208>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x20c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x210>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x220>(this))) = (int)(((uintptr_t)this) + 0x218);
  (*(uint32_t *)((char *)thAt<0x224>(this))) = (int)(((uintptr_t)this) + 0x218);
  (*(uint32_t *)((char *)thAt<0x218>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x21c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x228>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x22c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x230>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x234>(this))) = 0;
  (::new ((void *)(((uintptr_t)this) + 0x238)) LayoutDim());
  (::new ((void *)(((uintptr_t)this) + 0x244)) LayoutDim());
  (*(uint32_t *)((char *)thAt<0x270>(this))) = *(int *)((uintptr_t)iRam00f29648) + 0xc;
  return;
}

// ---- ~ListViewFrame @ 00f2964c
ListViewFrame::~ListViewFrame()
{
  int iVar1;
  int iVar2;
  uint8_t auStack_1c [8];

  iVar1 = (*(uint32_t *)((char *)thAt<0x270>(this))) + -0xc;
  if ((iVar1 != *(int *)((uintptr_t)iRam00f29710)) &&
     (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x270>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar1,auStack_1c);
  }
  (::new ((void *)(((uintptr_t)this) + 0x244)) LayoutDim());
  (::new ((void *)(((uintptr_t)this) + 0x238)) LayoutDim());
  if ((*(uint32_t *)((char *)thAt<0x22c>(this))) != 0) {
    ::operator delete((void *)0);
  }
  iVar1 = (*(uint32_t *)((char *)thAt<0x21c>(this)));
  while (iVar1 != 0) {
    uiadp_f_00f29530(((uintptr_t)this) + 0x214,*(uint32_t *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    ::operator delete((void *)iVar1);
    iVar1 = iVar2;
  }
  if ((*(uint32_t *)((char *)thAt<0x208>(this))) != 0) {
    ::operator delete((void *)0);
  }
  iVar1 = (*(uint32_t *)((char *)thAt<0x1f8>(this)));
  while (iVar1 != 0) {
    uiadp_f_006bb0d0(((uintptr_t)this) + 0x1f0,*(uint32_t *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    ::operator delete((void *)iVar1);
    iVar1 = iVar2;
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f29944
int * ListViewFrame::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x278);
  ((void)0);
  this->CopyMembers((ListViewFrame *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f28928
int ListViewFrame::GetTypeName()
{
  return (int)((uintptr_t)iRam00f28930);
}

// ---- PostInit @ 00f2aad0
void ListViewFrame::PostInit()
{
  Frame::PostInit();
  this->reset();
  return;
}

// ---- UpdateSelf @ 00f2aae8
void ListViewFrame::UpdateSelf(float dt)
{
  SlidingFrame::UpdateSelf(dt);
  return;
}

// ---- Save @ 00f2aab0
int ListViewFrame::Save(tinyxml2::XMLElement* p1, bool b2)
{
  // 原库: 原样透传调基类 SlidingFrame::Save, 返回值直接回传.
  return SlidingFrame::Save(p1, b2);
}

// ---- Tick @ 00f2aae0
void ListViewFrame::Tick()
{
  SlidingFrame::Tick();
  return;
}

// ---- OnInputMessage @ 00f2aab8
undefined4 ListViewFrame::OnInputMessage(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar1;

  uVar1 = 0;
  if (-1 < (*(int32_t *)((char *)thAt<0xe0>(this))) << 0x1c) {
    uVar1 = reinterpret_cast<SlidingFrame *>(this)->OnInputMessage((*(Ogre::InputEvent *)(void *)ui01_zero));
  }
  return (undefined4)(uVar1);
}

// ---- scrollViewDidScroll @ 00f2a078
void ListViewFrame::scrollViewDidScroll(SlidingFrame* arg0, bool arg1)
{
  SlidingFrame::scrollViewDidScroll(arg0, arg1);
}

// ---- touchBegan @ 00f28e40
void ListViewFrame::touchBegan(int n1, int n2, int n3, int n4, int n5)
{
  int iVar1;
  int iVar2;

  if (((*(uint32_t *)((char *)thAt<0xe0>(this))) & 8) == 0) {
    (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) | 2;
    (*(uint32_t *)((char *)thAt<0x1e8>(this))) = 0;
    iVar1 = stub_stub_FrameManager_FindUIObjectOnPoint_2(**(uint32_t **)((uintptr_t)iRam00f28eac), n3, n4, 0);
    iVar2 = (*(int32_t *)((char *)thAt<0x220>(this)));
    while (iVar2 != ((uintptr_t)this) + 0x218) {
      if (iVar1 == *(int *)(iVar2 + 0x14)) {
        (*(int32_t *)((char *)thAt<0x1e8>(this))) = iVar1;
        goto LAB_00f28e98;
      }
      iVar2 = stub_stub_func_0x0185ead8();
    }
    iVar1 = (*(int32_t *)((char *)thAt<0x1e8>(this)));
LAB_00f28e98:
    if (iVar1 != 0) {
      this->tableCellHighlight(0);
    }
  }
  return;
}

// ---- touchEnded @ 00f28d80
void ListViewFrame::touchEnded(int n1, int n2, int n3, int n4, int n5)
{
  if ((((*(int8_t *)((char *)thAt<0x29>(this))) != '\0') && ((*(int32_t *)((char *)thAt<0x1e8>(this))) != 0)) &&
     ((*(int8_t *)((char *)thAt<0x169>(this))) == '\0')) {
    this->tableCellTouched(0);
    (*(uint32_t *)((char *)thAt<0x1e8>(this))) = 0;
  }
  return;
}

// ---- CopyMembers @ 00f28934
void ListViewFrame::CopyMembers(ListViewFrame* p1)
{
  if (p1 == nullptr) {
    return;
  }
  reinterpret_cast<SlidingFrame *>(this)->SlidingFrame::CopyMembers(reinterpret_cast<SlidingFrame *>(p1));
  memcpy((void *)((uintptr_t)p1 + 0x270), (const void *)((uintptr_t)this + 0x270), 0x270);
  return;
}

// ---- GetCurPageIndex @ 00f28a10
undefined4 ListViewFrame::GetCurPageIndex()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x260>(this))));
}

// ---- GetTotalPageIndex @ 00f28a18
undefined4 ListViewFrame::GetTotalPageIndex()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x25c>(this))));
}

// ---- __indexFromOffset @ 00f29068
uint ListViewFrame::__indexFromOffset(LayoutDim v1)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint uVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t uVar7;

  iVar1 = this->numberOfCellsInTableView();
  iVar1 = iVar1 + -1;
  reinterpret_cast<LayoutDim *>(__b_v1)->GetY();
  iVar2 = this->getDirection();
  if (iVar2 == 0) {
    uVar3 = reinterpret_cast<LayoutDim *>(__b_v1)->GetX();
  }
  else {
    uVar3 = reinterpret_cast<LayoutDim *>(__b_v1)->GetY();
  }
  iVar2 = 0;
  uVar4 = 0;
  if (-1 < iVar1) {
    do {
      while( true ) {
        uVar4 = (iVar1 - iVar2) / 2 + iVar2;
        if (((int)uVar4 < 0) ||
           (iVar5 = (*(int32_t *)((char *)thAt<0x208>(this))),
           ((*(int32_t *)((char *)thAt<0x20c>(this))) - iVar5 >> 2) + -1 <= (int)uVar4)) {
          uVar6 = 0;
          uVar7 = 0;
        }
        else {
          uVar7 = *(uint32_t *)(uVar4 * 4 + iVar5);
          uVar6 = *(uint32_t *)((uVar4 + 1) * 4 + iVar5);
        }
        iVar5 = (ui01_asf(uVar7) <= ui01_asf(uVar3));
        if ((iVar5 != 0) && (iVar5 = (ui01_asf(uVar6) >= ui01_asf(uVar3)), iVar5 != 0)) {
          return (uint)((int)~uVar4 >> 0x1f & uVar4);
        }
        iVar5 = (ui01_asf(uVar7) > ui01_asf(uVar3));
        if (iVar5 == 0) break;
        iVar1 = uVar4 - 1;
        if (iVar1 < iVar2) goto LAB_00f2911c;
      }
      iVar2 = uVar4 + 1;
    } while (iVar2 <= iVar1);
LAB_00f2911c:
    uVar4 = (iVar2 >> 0x1f) - iVar2 >> 0x1f;
  }
  return (uint)(uVar4);
}

// ---- __offsetFromIndex @ 00f29198
undefined4 ListViewFrame::__offsetFromIndex(int)
{
  return (undefined4)0;
}

// ---- _addCellIfNecessary @ 00f29de8
void ListViewFrame::_addCellIfNecessary(Frame* arg0)
{
  auto_00f29de8((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- _indexFromOffset @ 00f2914c
uint ListViewFrame::_indexFromOffset(LayoutDim v1)
{
  int iVar1 = (int32_t)this->numberOfCellsInTableView();
  uint uVar2 = (uint)this->__indexFromOffset(v1);
  if ((uVar2 != 0xffffffff) && (uVar2 = uVar2 & (uint)(int)~uVar2 >> 0x1f, iVar1 <= (int)uVar2)) {
    uVar2 = 0xffffffff;
  }
  return (uint)(uVar2);
}

// ---- _moveCellOutOfSight @ 00f2996c
void ListViewFrame::_moveCellOutOfSight(Frame* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t uStack_24;

  uStack_24 = __b_p1;
  this->tableCellWillRecycle(0);
  puVar4 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x230)));
  if (puVar4 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x234)))) {
    uiadp_f_00f1a108(((uintptr_t)this) + 0x22c,&uStack_24);
  }
  else {
    iVar8 = 0;
    if (puVar4 != 0) {
      *puVar4 = uStack_24;
      iVar8 = (*(int32_t *)((char *)this + 0x230));
    }
    (*(int32_t *)((char *)this + 0x230)) = iVar8 + 4;
  }
  iVar8 = (*(int32_t *)((char *)this + 0x21c));
  iVar9 = ((uintptr_t)this) + 0x218;
  if (iVar8 != 0) {
    iVar3 = iVar8;
    iVar7 = iVar9;
LAB_00f299c0:
    do {
      iVar6 = iVar3;
      if (n2 <= *(int *)(iVar6 + 0x10)) {
        if (n2 < *(int *)(iVar6 + 0x10)) goto code_r0x00f299c8;
        piVar1 = (int *)(iVar6 + 0xc);
        iVar3 = *(int *)(iVar6 + 8);
        while (iVar2 = *piVar1, iVar5 = iVar6, iVar3 != 0) {
          while (iVar5 = iVar3, n2 <= *(int *)(iVar5 + 0x10)) {
            iVar3 = *(int *)(iVar5 + 8);
            iVar6 = iVar5;
            if (*(int *)(iVar5 + 8) == 0) goto joined_r0x00f29a52;
          }
          iVar3 = *(int *)(iVar5 + 0xc);
        }
joined_r0x00f29a52:
        while (iVar3 = iVar2, iVar3 != 0) {
          if (n2 < *(int *)(iVar3 + 0x10)) {
            iVar2 = *(int *)(iVar3 + 8);
            iVar7 = iVar3;
          }
          else {
            iVar2 = *(int *)(iVar3 + 0xc);
          }
        }
        if ((iVar9 == iVar7) && (iVar5 == (*(int32_t *)((char *)this + 0x220)))) goto LAB_00f29b16;
        while (iVar7 != iVar5) {
          iVar8 = uiadp_rb_next_node(iVar5);
          uiadp_f_0185eda4(iVar5,iVar9);
          ::operator delete((void *)0);
          (*(int32_t *)((char *)this + 0x228)) = (*(int32_t *)((char *)this + 0x228)) + -1;
          iVar5 = iVar8;
        }
        goto LAB_00f299e0;
      }
      iVar3 = *(int *)(iVar6 + 0xc);
    } while (*(int *)(iVar6 + 0xc) != 0);
    goto LAB_00f299d0;
  }
  if (iVar9 == (*(int32_t *)((char *)this + 0x220))) goto LAB_00f29b32;
LAB_00f299e0:
  iVar8 = (*(int32_t *)((char *)this + 0x1f8));
  iVar9 = ((uintptr_t)this) + 500;
  if (iVar8 != 0) {
    iVar3 = iVar8;
    iVar7 = iVar9;
LAB_00f29a00:
    do {
      iVar6 = iVar3;
      if (n2 <= *(int *)(iVar6 + 0x10)) {
        if (n2 < *(int *)(iVar6 + 0x10)) goto code_r0x00f29a08;
        piVar1 = (int *)(iVar6 + 0xc);
        iVar3 = *(int *)(iVar6 + 8);
        while (iVar2 = *piVar1, iVar5 = iVar6, iVar3 != 0) {
          while (iVar5 = iVar3, n2 <= *(int *)(iVar5 + 0x10)) {
            iVar3 = *(int *)(iVar5 + 8);
            iVar6 = iVar5;
            if (*(int *)(iVar5 + 8) == 0) goto joined_r0x00f29ac4;
          }
          iVar3 = *(int *)(iVar5 + 0xc);
        }
joined_r0x00f29ac4:
        while (iVar3 = iVar2, iVar3 != 0) {
          if (n2 < *(int *)(iVar3 + 0x10)) {
            iVar2 = *(int *)(iVar3 + 8);
            iVar7 = iVar3;
          }
          else {
            iVar2 = *(int *)(iVar3 + 0xc);
          }
        }
        if ((iVar7 != iVar9) || (iVar5 != (*(int32_t *)((char *)this + 0x1fc)))) {
          while (iVar7 != iVar5) {
            iVar8 = uiadp_rb_next_node(iVar5);
            uiadp_f_0185eda4(iVar5,iVar9);
            ::operator delete((void *)0);
            (*(int32_t *)((char *)this + 0x204)) = (*(int32_t *)((char *)this + 0x204)) + -1;
            iVar5 = iVar8;
          }
          goto LAB_00f29a20;
        }
        goto LAB_00f29b50;
      }
      iVar3 = *(int *)(iVar6 + 0xc);
    } while (*(int *)(iVar6 + 0xc) != 0);
    goto LAB_00f29a10;
  }
  if (iVar9 == (*(int32_t *)((char *)this + 0x1fc))) {
LAB_00f29b6a:
    (*(int32_t *)((char *)this + 0x1fc)) = iVar9;
    (*(uint32_t *)((char *)this + 0x1f8)) = 0;
    (*(int32_t *)((char *)this + 0x200)) = iVar9;
    (*(uint32_t *)((char *)this + 0x204)) = 0;
  }
LAB_00f29a20:
  this->_setIndexForCell(0xffffffff, (Frame *)(uintptr_t)(uStack_24));
  return;
code_r0x00f299c8:
  iVar3 = *(int *)(iVar6 + 8);
  iVar7 = iVar6;
  if (*(int *)(iVar6 + 8) == 0) goto LAB_00f299d0;
  goto LAB_00f299c0;
LAB_00f299d0:
  if ((iVar9 == iVar7) && (iVar7 == (*(int32_t *)((char *)this + 0x220)))) {
LAB_00f29b16:
    do {
      uiadp_f_00f29530(((uintptr_t)this) + 0x214,*(uint32_t *)(iVar8 + 0xc));
      iVar7 = *(int *)(iVar8 + 8);
      ::operator delete((void *)iVar8);
      iVar8 = iVar7;
    } while (iVar7 != 0);
LAB_00f29b32:
    (*(int32_t *)((char *)this + 0x220)) = iVar9;
    (*(uint32_t *)((char *)this + 0x21c)) = 0;
    (*(int32_t *)((char *)this + 0x224)) = iVar9;
    (*(uint32_t *)((char *)this + 0x228)) = 0;
  }
  goto LAB_00f299e0;
code_r0x00f29a08:
  iVar3 = *(int *)(iVar6 + 8);
  iVar7 = iVar6;
  if (*(int *)(iVar6 + 8) == 0) goto LAB_00f29a10;
  goto LAB_00f29a00;
LAB_00f29a10:
  if ((iVar7 != (*(int32_t *)((char *)this + 0x1fc))) || (iVar7 != iVar9)) goto LAB_00f29a20;
LAB_00f29b50:
  do {
    uiadp_f_006bb0d0(((uintptr_t)this) + 0x1f0,*(uint32_t *)(iVar8 + 0xc));
    iVar7 = *(int *)(iVar8 + 8);
    ::operator delete((void *)iVar8);
    iVar8 = iVar7;
  } while (iVar7 != 0);
  goto LAB_00f29b6a;
}

// ---- _offsetFromIndex @ 00f291d0
undefined4 ListViewFrame::_offsetFromIndex(int n1)
{
  // 原库: 调 __offsetFromIndex(arg) 后返回 this(其返回值不参与结果).
  __offsetFromIndex(n1);
  return (undefined4)(uintptr_t)this;
}

// ---- _setIndexForCell @ 00f291dc
void ListViewFrame::_setIndexForCell(int n1, Frame* p2)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  reinterpret_cast<Frame *>(__b_p2)->SetClientID(0);
  return;
}

// ---- _updateCellPositions @ 00f2a3dc
void ListViewFrame::_updateCellPositions()
{
  auto_00f2a3dc((int)((uintptr_t)this));
}

// ---- _updateContentSize @ 00f291e8
void ListViewFrame::_updateContentSize(bool arg0)
{
  auto_00f291e8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- cellAtIndex @ 00f29d0c
undefined4 ListViewFrame::cellAtIndex(int n1)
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
  iVar4 = uiadp_f_00851f30(((uintptr_t)this) + 0x1f0,&iStack_24);
  if (iVar4 == ((uintptr_t)this) + 500) {
    return 0;
  }
  iVar4 = uiadp_f_00f29bb8(((uintptr_t)this) + 0x214,&iStack_24);
  iVar6 = ((uintptr_t)this) + 0x218;
  if (iVar6 == iVar4) {
    return 0;
  }
  if ((*(int32_t *)((char *)thAt<0x21c>(this))) == 0) {
    iVar4 = iVar6;
  }
  else {
    iVar2 = (*(int32_t *)((char *)thAt<0x21c>(this)));
    iVar5 = iVar6;
    do {
      while (iVar4 = iVar2, *(int *)(iVar4 + 0x10) < iStack_24) {
        piVar1 = (int *)(iVar4 + 0xc);
        iVar2 = *piVar1;
        iVar4 = iVar5;
        if (*piVar1 == 0) goto LAB_00f29d6a;
      }
      iVar2 = *(int *)(iVar4 + 8);
      iVar5 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
LAB_00f29d6a:
    if ((iVar6 != iVar4) && (*(int *)(iVar4 + 0x10) <= iStack_24)) goto LAB_00f29dc2;
  }
  iVar5 = (uintptr_t)::operator new(0x18);
  iVar2 = iStack_24;
  *(uint32_t *)(iVar5 + 0x14) = 0;
  *(int *)(iVar5 + 0x10) = iStack_24;
  uiadp_f_00f29c68(&iStack_20,((uintptr_t)this) + 0x214,iVar4,iVar5 + 0x10);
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
    (*(int32_t *)((char *)thAt<0x228>(this))) = (*(int32_t *)((char *)thAt<0x228>(this))) + 1;
    iVar4 = iVar5;
  }
LAB_00f29dc2:
  return (undefined4)(*(uint32_t *)(iVar4 + 0x14));
}

// ---- dequeueCell @ 00f28960
int ListViewFrame::dequeueCell(int& p1, char const* p2)
{
  int32_t *piVar1;
  int32_t *piVar2;
  int32_t iVar3;
  int32_t *piVar4;
  int32_t iVar5;
  int32_t *piVar6;
  uintptr_t __b_p2 = (uintptr_t)&p2;

  piVar4 = *(int32_t **)((char *)thAt<0x22c>(this));
  piVar6 = *(int32_t **)((char *)thAt<0x230>(this));
  iVar3 = (int32_t)((uintptr_t)piVar6 - (uintptr_t)piVar4) >> 2;
  if (0 < iVar3) {
    if ((*(int8_t *)(uintptr_t)__b_p2) == '\0') {
      iVar5 = piVar4[iVar3 + -1];
      (*(uint32_t *)((char *)thAt<0x230>(this))) = (uint32_t)(uintptr_t)(piVar6 + -1);
      if (iVar5 != 0) {
LAB_00f2899a:
        p1 = 0;
        return iVar5;
      }
    }
    else {
      do {
        iVar5 = *piVar4;
        iVar3 = (int32_t)r52_strcmp((*(uint32_t *)(uintptr_t)(iVar5 + 0x14)),
            (uint32_t)(uintptr_t)p2);
        if (iVar3 == 0) {
          piVar1 = piVar4 + 1;
          piVar2 = piVar1;
          if ((piVar6 != piVar1) &&
             (piVar2 = piVar6, (int32_t)((uintptr_t)piVar6 - (uintptr_t)piVar1) >> 2 != 0)) {
            uiadp_f_006424e4(piVar4, piVar1, (uintptr_t)piVar6 - (uintptr_t)piVar1);
            piVar2 = *(int32_t **)((char *)thAt<0x230>(this));
          }
          (*(uint32_t *)((char *)thAt<0x230>(this))) = (uint32_t)(uintptr_t)(piVar2 + -1);
          goto LAB_00f2899a;
        }
        piVar4 = piVar4 + 1;
      } while (piVar6 != piVar4);
    }
  }
  iVar3 = (*(int32_t *)((char *)thAt<0x258>(this))) + 1;
  (*(int32_t *)((char *)thAt<0x258>(this))) = iVar3;
  p1 = iVar3;
  return 0;
}

// ---- getDirection @ 00f28a08
undefined4 ListViewFrame::getDirection()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x1ec>(this))));
}

// ---- initData @ 00f2a588
void ListViewFrame::initData(int arg0, int arg1, int arg2, int arg3, bool arg4)
{
  auto_00f2a588((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (undefined1)((uintptr_t)(arg4)));
}

// ---- insertCellAtIndex @ 00f2a70c
void ListViewFrame::insertCellAtIndex(int n1)
{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (n1 == 0xffffffff) {
    return;
  }
  uStack_3c = n1;
  uVar3 = this->numberOfCellsInTableView();
  if (((((int)uStack_3c >> 0x1f) - ((int)uVar3 >> 0x1f)) + (uint)(uVar3 <= uStack_3c) & 0xff) != 0)
  {
    return;
  }
  if (uVar3 == 0) {
    return;
  }
  iVar9 = ((uintptr_t)this) + 0x214;
  iVar4 = uiadp_f_00f29bb8(iVar9,&uStack_3c);
  iVar8 = ((uintptr_t)this) + 0x218;
  if (iVar8 == iVar4) goto LAB_00f2a89c;
  if ((*(int32_t *)((char *)thAt<0x21c>(this))) == 0) {
    iVar4 = iVar8;
LAB_00f2a78c:
    iVar5 = (uintptr_t)::operator new(0x18);
    uVar3 = uStack_3c;
    *(uint32_t *)(iVar5 + 0x14) = 0;
    *(uint *)(iVar5 + 0x10) = uStack_3c;
    uiadp_f_00f29c68(&iStack_38,iVar9,iVar4,iVar5 + 0x10);
    if (iStack_34 == 0) {
      ::operator delete((void *)iVar5);
      iVar5 = iStack_38;
    }
    else {
      if ((iStack_38 == 0) && (iVar8 != iStack_34)) {
        bVar2 = (int)uVar3 < *(int *)(iStack_34 + 0x10);
      }
      else {
        bVar2 = true;
      }
      uiadp_f_0185ec2c(bVar2,iVar5,iStack_34,iVar8);
      (*(int32_t *)((char *)thAt<0x228>(this))) = (*(int32_t *)((char *)thAt<0x228>(this))) + 1;
    }
  }
  else {
    iVar4 = (*(int32_t *)((char *)thAt<0x21c>(this)));
    iVar6 = iVar8;
    do {
      while (iVar5 = iVar4, (int)uStack_3c <= *(int *)(iVar5 + 0x10)) {
        iVar4 = *(int *)(iVar5 + 8);
        iVar6 = iVar5;
        if (*(int *)(iVar5 + 8) == 0) goto LAB_00f2a782;
      }
      piVar1 = (int *)(iVar5 + 0xc);
      iVar4 = *piVar1;
      iVar5 = iVar6;
    } while (*piVar1 != 0);
LAB_00f2a782:
    iVar4 = iVar5;
    if ((iVar8 == iVar5) || ((int)uStack_3c < *(int *)(iVar5 + 0x10))) goto LAB_00f2a78c;
  }
  if ((*(int *)(iVar5 + 0x14) != 0) && (uStack_3c < (*(uint32_t *)((char *)thAt<0x228>(this))))) {
    uVar3 = uStack_3c;
    do {
      iVar6 = (*(int32_t *)((char *)thAt<0x21c>(this)));
      iVar5 = iVar8;
      iVar4 = iVar8;
      if ((*(int32_t *)((char *)thAt<0x21c>(this))) == 0) {
LAB_00f2a832:
        iVar6 = (uintptr_t)::operator new(0x18);
        *(uint32_t *)(iVar6 + 0x14) = 0;
        *(uint *)(iVar6 + 0x10) = uVar3;
        uiadp_f_00f29c68(&iStack_30,iVar9,iVar4,iVar6 + 0x10);
        iVar4 = iStack_30;
        if (iStack_2c == 0) {
          ::operator delete((void *)iVar6);
        }
        else {
          if ((iStack_30 == 0) && (iVar8 != iStack_2c)) {
            bVar2 = (int)uVar3 < *(int *)(iStack_2c + 0x10);
          }
          else {
            bVar2 = true;
          }
          uiadp_f_0185ec2c(bVar2,iVar6,iStack_2c,iVar8);
          (*(int32_t *)((char *)thAt<0x228>(this))) = (*(int32_t *)((char *)thAt<0x228>(this))) + 1;
          iVar4 = iVar6;
        }
      }
      else {
        do {
          while (iVar4 = iVar6, (int)uVar3 <= *(int *)(iVar4 + 0x10)) {
            iVar6 = *(int *)(iVar4 + 8);
            iVar5 = iVar4;
            if (*(int *)(iVar4 + 8) == 0) goto LAB_00f2a828;
          }
          piVar1 = (int *)(iVar4 + 0xc);
          iVar6 = *piVar1;
          iVar4 = iVar5;
        } while (*piVar1 != 0);
LAB_00f2a828:
        if ((iVar8 == iVar4) || ((int)uVar3 < *(int *)(iVar4 + 0x10))) goto LAB_00f2a832;
      }
      uVar3 = uVar3 + 1;
      this->_setIndexForCell(uVar3, (Frame *)(uintptr_t)(*(uint32_t *)(iVar4 + 0x14)));
    } while (uVar3 < (*(uint32_t *)((char *)thAt<0x228>(this))));
  }
LAB_00f2a89c:
  uVar7 = this->tableCellAtIndex(uStack_3c);
  this->_setIndexForCell(uStack_3c, (Frame *)(uintptr_t)(uVar7));
  this->_addCellIfNecessary((Frame *)(uintptr_t)(uVar7));
  this->_updateCellPositions();
  this->_updateContentSize(0);
  return;
}

// ---- numberOfCellsInTableView @ 00f28a20
undefined4 ListViewFrame::numberOfCellsInTableView()
{
  uint32_t uVar1;
  int iVar2;
  uint8_t auStack_1c [4];
  uint32_t uStack_18;
  int iStack_14;

  uStack_18 = 0;
  stub_func_0x01871e10(&iStack_14,((uintptr_t)this) + 0x270);
  iVar2 = (uintptr_t)iRam00f28aac;
  stub_func_0x01871b44(&iStack_14,(uintptr_t)iRam00f28aa8,0x19);
  uiadp_ScriptVM_callFunction(**(uint32_t **)(iVar2 + iRam00f28ab0), iStack_14, (uintptr_t)iRam00f28ab4, this, &uStack_18);
  uVar1 = uStack_18;
  if ((iStack_14 + -0xc != *(int *)(iVar2 + iRam00f28ab8)) &&
     (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_14 + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iStack_14 + -0xc,auStack_1c);
  }
  return (undefined4)(uVar1);
}

// ---- removeCellAtIndex @ 00f2a8f4
void ListViewFrame::removeCellAtIndex(int arg0)
{
  auto_00f2a8f4((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)));
}

// ---- reset @ 00f29728
undefined4 ListViewFrame::reset()
{
  uintptr_t base = (uintptr_t)this;
  uintptr_t node = *(uintptr_t *)(base + 0x21c);
  while (node != 0) {
    uintptr_t next = *(uintptr_t *)(node + 8);
    ::operator delete((void *)node);
    node = next;
  }
  *(uintptr_t *)(base + 0x220) = base + 0x218;
  *(uintptr_t *)(base + 0x21c) = 0;
  *(uintptr_t *)(base + 0x224) = base + 0x218;
  *(uintptr_t *)(base + 0x228) = 0;
  *(uint32_t *)(base + 0x230) = *(uint32_t *)(base + 0x22c);
  node = *(uintptr_t *)(base + 0x1f8);
  while (node != 0) {
    uintptr_t next = *(uintptr_t *)(node + 8);
    ::operator delete((void *)node);
    node = next;
  }
  *(uintptr_t *)(base + 0x1fc) = base + 0x1f0;
  *(uintptr_t *)(base + 0x1f8) = 0;
  *(uintptr_t *)(base + 0x200) = base + 0x1f0;
  *(uint32_t *)(base + 0x204) = 0;
  *(uint32_t *)(base + 0x20c) = *(uint32_t *)(base + 0x208);
  setDirection((CCScrollViewDirection)(uintptr_t)1);
  return 1;
}

// ---- scrollTo @ 00f294bc
void ListViewFrame::scrollTo(int n1)
{
  uint32_t uVar1;
  int iVar2;
  int iVar3;

  if (n1 < 1) {
    iVar3 = LayoutFrame::GetHeight();
    iVar3 = (iVar3 - (*(int32_t *)((char *)thAt<0x1a0>(this)))) + 1;
    if (iVar3 < n1) {
      iVar3 = n1;
    }
    uVar1 = ui01_fb((float)(int32_t)ui01_w32(iVar3));
  }
  else {
    uVar1 = 0;
    iVar3 = 0;
  }
  uVar1 = ui01_fb(ui01_asf(uVar1) - ui01_asf((*(uint32_t *)((char *)thAt<0x190>(this)))));
  uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(0x3f000000));
  iVar2 = (ui01_asf(uVar1) < ui01_asf(uRam00f29528));
  if (iVar2 == 0) {
    iVar2 = (ui01_asf(uVar1) > ui01_asf(uRam00f2952c));
    if (iVar2 != 0) {
      uVar1 = uRam00f2952c;
    }
  }
  else {
    uVar1 = uRam00f29528;
  }
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = uVar1;
  reinterpret_cast<SlidingFrame *>(this)->setCurOffsetY(iVar3);
  return;
}

// ---- scrollToBottom @ 00f29450
void ListViewFrame::scrollToBottom()
{
  int iVar1;
  uint32_t uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = LayoutFrame::GetHeight();
  uVar3 = iVar1 - (*(int32_t *)((char *)thAt<0x1a0>(this)));
  uVar4 = uVar3 + 1;
  uVar4 = uVar4 & (int)(uVar3 | uVar4) >> 0x1f;
  uVar2 = ui01_fb((float)(int32_t)ui01_w32(uVar4));
  uVar2 = ui01_fb(ui01_asf(uVar2) - ui01_asf((*(uint32_t *)((char *)thAt<0x190>(this)))));
  uVar2 = ui01_fb(ui01_asf(uVar2) * ui01_asf(0x3f000000));
  iVar1 = (ui01_asf(uVar2) < ui01_asf(uRam00f294b4));
  if (iVar1 == 0) {
    iVar1 = (ui01_asf(uVar2) > ui01_asf(uRam00f294b8));
    if (iVar1 != 0) {
      uVar2 = uRam00f294b8;
    }
  }
  else {
    uVar2 = uRam00f294b4;
  }
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = uVar2;
  reinterpret_cast<SlidingFrame *>(this)->setCurOffsetY(uVar4);
  return;
}

// ---- scrollToTop @ 00f293f8
void ListViewFrame::scrollToTop()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  uint32_t uVar2;
  uint32_t extraout_r2;

  iVar1 = stub_GetCursorPosY();
  if (iVar1 != 0) {
    uVar2 = ui01_fb(ui01_asf(0x3f800000) - ui01_asf((*(uint32_t *)((char *)thAt<0x190>(this)))));
    uVar2 = ui01_fb(ui01_asf(uVar2) * ui01_asf(0x3f000000));
    iVar1 = (ui01_asf(uVar2) < ui01_asf(uRam00f29448));
    if (iVar1 == 0) {
      iVar1 = (ui01_asf(uVar2) > ui01_asf(uRam00f2944c));
      if (iVar1 != 0) {
        uVar2 = uRam00f2944c;
      }
    }
    else {
      uVar2 = uRam00f29448;
    }
    (*(uint32_t *)((char *)thAt<0x1a8>(this))) = uVar2;
    reinterpret_cast<SlidingFrame *>(this)->setCurOffsetY(1);
  }
  return;
}

// ---- scrollViewDidScrollForUsers @ 00f28fd8
void ListViewFrame::scrollViewDidScrollForUsers()
{
  int iVar1;
  uint8_t auStack_18 [4];
  int iStack_14;

  stub_func_0x01871e10(&iStack_14,((uintptr_t)this) + 0x270);
  iVar1 = (uintptr_t)iRam00f29058;
  stub_func_0x01871b44(&iStack_14,(uintptr_t)iRam00f29054,0x14);
  uiadp_ScriptVM_callFunction(**(uint32_t **)(iVar1 + iRam00f2905c), iStack_14, (uintptr_t)iRam00f29060, this);
  if ((iStack_14 + -0xc != *(int *)(iVar1 + iRam00f29064)) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_14 + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iStack_14 + -0xc,auStack_18);
  }
  return;
}

// ---- setDirection @ 00f28a00
void ListViewFrame::setDirection(CCScrollViewDirection v1)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  (*(uint32_t *)((char *)thAt<0x1ec>(this))) = __b_v1;
  return;
}

// ---- setViewSize @ 00f28950
void ListViewFrame::setViewSize(int n1, int n2)
{
  reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x244)->SetAbsDim(0, 0);
  return;
}

// ---- tableCellAtIndex @ 00f28abc
undefined4 ListViewFrame::tableCellAtIndex(int)
{
  return (undefined4)0;
}

// ---- tableCellDifferentMixingAll @ 00f28c3c
undefined1 ListViewFrame::tableCellDifferentMixingAll(int n1)
{
  uint8_t uVar1;
  int iVar2;
  uint8_t auStack_20 [3];
  uint8_t uStack_1d;
  int iStack_1c;

  uStack_1d = 0;
  stub_func_0x01871e10(&iStack_1c,((uintptr_t)this) + 0x270);
  iVar2 = (uintptr_t)iRam00f28cdc;
  stub_func_0x01871b44(&iStack_1c,(uintptr_t)iRam00f28cd8,0x1c);
  uiadp_ScriptVM_callFunction(**(uint32_t **)(iVar2 + iRam00f28ce0), iStack_1c, (uintptr_t)iRam00f28ce4, this, n1, &uStack_1d);
  uVar1 = uStack_1d;
  if ((iStack_1c + -0xc != *(int *)(iVar2 + iRam00f28ce8)) &&
     (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_1c + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iStack_1c + -0xc,auStack_20);
  }
  return (undefined1)(uVar1);
}

// ---- tableCellHighlight @ 00f28dac
void ListViewFrame::tableCellHighlight(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  stub_func_0x01871e10(aiStack_1c,((uintptr_t)this) + 0x270);
  iVar1 = (uintptr_t)iRam00f28e30;
  stub_func_0x01871b44(aiStack_1c,(uintptr_t)iRam00f28e2c,0x13);
  uiadp_ScriptVM_callFunction(**(uint32_t **)(iVar1 + iRam00f28e34), aiStack_1c[0], (uintptr_t)iRam00f28e38, this, __b_p1);
  if ((aiStack_1c[0] + -0xc != *(int *)(iVar1 + iRam00f28e3c)) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_1c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
  }
  return;
}

// ---- tableCellSizeForIndex @ 00f28b7c
undefined4 * ListViewFrame::tableCellSizeForIndex(int n1)
{
  uint32_t v2 = 0;
  int iVar1;
  int iVar2;
  uint8_t auStack_30 [4];
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  int iStack_1c;

  stub_func_0x01871e10(&iStack_1c,n1 + 0x270);
  iVar2 = (uintptr_t)iRam00f28c2c;
  stub_func_0x01871b44(&iStack_1c,(uintptr_t)iRam00f28c28,0x16);
  uiadp_ScriptVM_callFunction(**(uint32_t **)(iVar2 + iRam00f28c30), iStack_1c, (uintptr_t)iRam00f28c34, n1, v2, &uStack_2c, &uStack_28, &uStack_24, &uStack_20);
  iVar1 = iRam00f28c38;
  (*(uint32_t *)((char *)this + 0x0)) = uStack_2c;
  (*(uint32_t *)((char *)thAt<0x4>(this))) = uStack_28;
  (*(uint32_t *)((char *)thAt<0x8>(this))) = uStack_24;
  (*(uint32_t *)((char *)thAt<0xc>(this))) = uStack_20;
  if ((iStack_1c + -0xc != *(int *)(iVar2 + iVar1)) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_1c + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iStack_1c + -0xc,auStack_30);
  }
  return (undefined4 *)this;
}

// ---- tableCellTouched @ 00f28cec
void ListViewFrame::tableCellTouched(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  stub_func_0x01871e10(aiStack_1c,((uintptr_t)this) + 0x270);
  iVar1 = (uintptr_t)iRam00f28d70;
  stub_func_0x01871b44(aiStack_1c,(uintptr_t)iRam00f28d6c,0x11);
  uiadp_ScriptVM_callFunction(**(uint32_t **)(iVar1 + iRam00f28d74), aiStack_1c[0], (uintptr_t)iRam00f28d78, this, __b_p1);
  if ((aiStack_1c[0] + -0xc != *(int *)(iVar1 + iRam00f28d7c)) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_1c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
  }
  return;
}

// ---- tableCellUnhighlight @ 00f28eb0
void ListViewFrame::tableCellUnhighlight(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  stub_func_0x01871e10(aiStack_1c,((uintptr_t)this) + 0x270);
  iVar1 = (uintptr_t)iRam00f28f34;
  stub_func_0x01871b44(aiStack_1c,(uintptr_t)iRam00f28f30,0x15);
  uiadp_ScriptVM_callFunction(**(uint32_t **)(iVar1 + iRam00f28f38), aiStack_1c[0], (uintptr_t)iRam00f28f3c, this, __b_p1);
  if ((aiStack_1c[0] + -0xc != *(int *)(iVar1 + iRam00f28f40)) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_1c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
  }
  return;
}

// ---- tableCellWillRecycle @ 00f28f44
void ListViewFrame::tableCellWillRecycle(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t auStack_20 [4];
  int aiStack_1c [2];

  stub_func_0x01871e10(aiStack_1c,((uintptr_t)this) + 0x270);
  iVar1 = (uintptr_t)iRam00f28fc8;
  stub_func_0x01871b44(aiStack_1c,(uintptr_t)iRam00f28fc4,0x15);
  uiadp_ScriptVM_callFunction(**(uint32_t **)(iVar1 + iRam00f28fcc), aiStack_1c[0], (uintptr_t)iRam00f28fd0, this, __b_p1);
  if ((aiStack_1c[0] + -0xc != *(int *)(iVar1 + iRam00f28fd4)) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_1c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
  }
  return;
}

// ---- updateCellAtIndex @ 00f2a004
void ListViewFrame::updateCellAtIndex(int n1)
{
  /* 越界(索引 < 0 或 >= 表内单元数)直接返回; 先把已在视图内的旧格子移出视线,
     再取表模型格子, 为空记日志后返回; 最后登记索引并补建格子. */
  int const count = (int32_t)this->numberOfCellsInTableView();
  if (n1 < 0 || n1 >= count || count == 0) {
    return;
  }

  Frame *const oldCell = reinterpret_cast<Frame *>((uintptr_t)this->cellAtIndex(n1));
  if (oldCell != 0) {
    this->_moveCellOutOfSight(oldCell, n1);
  }

  Frame *const cell = reinterpret_cast<Frame *>((uintptr_t)this->tableCellAtIndex(n1));
  if (cell == 0) {
    /* 原库 Ogre::LogSetCurParam(源文件, 行号, 2) 后 LogMessage("the cell is null"); 日志 helper 未建模, 仅保留空返回. */
    return;
  }
  this->_setIndexForCell(n1, cell);
  this->_addCellIfNecessary(cell);
}

static_assert(sizeof(ListViewFrame_layout32) == 628, "sizeof mismatch for ListViewFrame");
static_assert(offsetof(ListViewFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0208_f32) == 520, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f022c_ptr) == 556, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0230_ptr) == 560, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0234_ptr) == 564, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_007d) == 125, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_0085) == 133, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_0086) == 134, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_008e) == 142, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_0091) == 145, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_0194) == 404, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_01a4) == 420, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_01b0) == 432, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_01f0) == 496, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_0214) == 532, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_0238) == 568, "offset mismatch");
static_assert(offsetof(ListViewFrame_layout32, _pad_0244) == 580, "offset mismatch");


static void auto_00f29de8(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  iVar1 = func_0x00f10e74(param_2);
  iStack_34 = iVar1;
  uStack_30 = param_2;
  func_0x00f29bec(&iStack_3c,param_1 + 0x214,&iStack_34);
  if (iStack_38 != 0) {
    if ((iStack_3c == 0) && (param_1 + 0x218 != iStack_38)) {
      bVar7 = iVar1 < *(int *)(iStack_38 + 0x10);
    }
    else {
      bVar7 = true;
    }
    iVar1 = func_0x01843798(0x18);
    *(int *)(iVar1 + 0x10) = iStack_34;
    *(undefined4 *)(iVar1 + 0x14) = uStack_30;
    func_0x0185ec2c(bVar7,iVar1,iStack_38,param_1 + 0x218);
    *(int *)(param_1 + 0x228) = *(int *)(param_1 + 0x228) + 1;
  }
  iVar2 = func_0x00f10e74(param_2);
  iVar6 = param_1 + 500;
  iVar1 = *(int *)(param_1 + 0x1f8);
  if (*(int *)(param_1 + 0x1f8) == 0) {
    iVar1 = iVar6;
code_r0x00f29f26:
    if (*(int *)(param_1 + 0x1fc) != iVar1) {
      iVar5 = func_0x0185ebb0(iVar1);
      iVar5 = *(int *)(iVar5 + 0x10);
      goto joined_r0x00f29e90;
    }
  }
  else {
    while( true ) {
      iVar5 = *(int *)(iVar1 + 0x10);
      if (iVar2 < iVar5) {
        iVar8 = *(int *)(iVar1 + 8);
      }
      else {
        iVar8 = *(int *)(iVar1 + 0xc);
      }
      if (iVar8 == 0) break;
      iVar1 = iVar8;
    }
    if (iVar2 < iVar5) goto code_r0x00f29f26;
joined_r0x00f29e90:
    if ((iVar2 <= iVar5) || (iVar1 == 0)) goto code_r0x00f29e92;
  }
  if (iVar6 == iVar1) {
    bVar7 = true;
  }
  else {
    bVar7 = iVar2 < *(int *)(iVar1 + 0x10);
  }
  iVar5 = func_0x01843798(0x14);
  *(int *)(iVar5 + 0x10) = iVar2;
  func_0x0185ec2c(bVar7,iVar5,iVar1,iVar6);
  *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
code_r0x00f29e92:
  uVar3 = func_0x00f10e74(param_2);
  func_0x00f291d0(&iStack_34,param_1,uVar3);
  uVar3 = func_0x00f22efc(param_2);
  func_0x018722e4(&iStack_40,uVar3,auStack_4c);
  uVar3 = func_0x01871b44(&iStack_40,iRam00f29ff4 + 0xf29ebc,5);
  func_0x01871e10(&iStack_44,uVar3);
  iVar1 = *(int *)(iRam00f29ff8 + 0xf29ed2);
  if ((iStack_40 + -0xc != iVar1) && (iVar2 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar2 < 1)
     ) {
    func_0x01871148(iStack_40 + -0xc,auStack_48);
  }
  iVar2 = iStack_44;
  func_0x00f21858(&iStack_34);
  uVar3 = func_0x0188556c();
  func_0x00f2185c(&iStack_34);
  uVar4 = func_0x0188556c();
  func_0x00f23b6c(param_2,iRam00f29ffc + 0xf29efe,iVar2,iRam00f29ffc + 0xf29efe,uVar3,uVar4);
  if ((iStack_44 + -0xc != iVar1) && (iVar1 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_44 + -0xc,&iStack_40);
  }
  func_0x00f217f0(&iStack_34);
  return;
}





static void auto_00f2a3dc(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  iVar3 = func_0x00f28a20();
  uStack_38 = 0;
  uVar7 = iVar3 + 1;
  uVar6 = *(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208) >> 2;
  if (uVar6 < uVar7) {
    func_0x009b6cb0(param_1 + 0x208,*(int *)(param_1 + 0x20c),uVar7 - uVar6,&uStack_38);
  }
  else if (uVar7 < uVar6) {
    *(uint *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208) + uVar7 * 4;
  }
  if (0 < iVar3) {
    uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x26c));
    iVar10 = 0;
    iVar9 = 0;
    iVar5 = 0;
    do {
      while( true ) {
        iVar8 = iVar5;
        func_0x00f28b7c(&uStack_38,param_1,iVar8);
        uVar2 = uStack_2c;
        uVar1 = uStack_34;
        iVar5 = func_0x00f28c3c(param_1,iVar8);
        if (iVar5 == 0) break;
        func_0x018843e8(iVar8,*(undefined4 *)(param_1 + 0x254));
        if (extraout_r1_00 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar9) = uVar4;
          uVar4 = func_0x01884efc(uVar1,uVar4);
          uVar4 = func_0x01884efc(uVar2,uVar4);
        }
        else {
          func_0x00f28b7c(&uStack_38,param_1,iVar8 + -1);
          uVar2 = uStack_2c;
          uVar1 = uStack_34;
          iVar5 = func_0x00f28c3c(param_1,iVar8 + -1);
          if (iVar5 == 0) {
            uVar4 = func_0x01884efc(uVar1,uVar4);
            uVar4 = func_0x01884efc(uVar4,uVar2);
            *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar9) = uVar4;
            func_0x00f28b7c(&uStack_38,param_1,iVar8);
            uVar2 = uStack_2c;
            uVar1 = uStack_34;
            iVar5 = func_0x00f28c3c(param_1,iVar8);
            if (iVar5 != 0) {
              uVar4 = func_0x01884efc(uVar4,uVar1);
              uVar4 = func_0x01884efc(uVar4,uVar2);
            }
          }
        }
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + 4;
        iVar5 = iVar8 + 1;
        if (iVar8 + 1 == iVar3) goto code_r0x00f2a4d0;
      }
      if ((*(uint *)(param_1 + 0x254) < 2) &&
         (*(undefined4 *)(*(int *)(param_1 + 0x208) + iVar9) = uVar4, *(uint *)(param_1 + 0x254) < 2
         )) {
        uVar4 = func_0x01884efc(uVar1,uVar4);
        uVar4 = func_0x01884efc(uVar2,uVar4);
      }
      else {
        if ((iVar8 != iVar10) && (func_0x018843e8(), extraout_r1 == 0)) {
          uVar4 = func_0x01884efc(uVar1,uVar4);
          uVar4 = func_0x01884efc(uVar2,uVar4);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar9) = uVar4;
      }
      iVar9 = iVar9 + 4;
      iVar5 = iVar8 + 1;
    } while (iVar8 + 1 != iVar3);
code_r0x00f2a4d0:
    *(undefined4 *)((iVar8 + 1) * 4 + *(int *)(param_1 + 0x208)) = uVar4;
  }
  return;
}





static void auto_00f2a588(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, undefined1 param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int aiStack_2c [2];
  
  if (*(int *)(param_1[0x9c] + -0xc) == 0) {
    uVar1 = func_0x00f06aa4(param_1);
    uVar2 = func_0x00642430();
    func_0x0187157c(param_1 + 0x9c,uVar1,uVar2);
  }
  func_0x00f28950(param_1,param_2,param_3);
  param_1[0x94] = param_4;
  param_1[0x95] = param_5;
  param_1[0x97] = 1;
  param_1[0x98] = 1;
  piVar7 = param_1 + 0x86;
  for (piVar6 = (int *)param_1[0x88]; piVar6 != piVar7; piVar6 = (int *)func_0x0185ead8(piVar6)) {
    aiStack_2c[0] = piVar6[5];
    func_0x00f28f44(param_1,aiStack_2c[0]);
    piVar3 = (int *)param_1[0x8c];
    if (piVar3 == (int *)param_1[0x8d]) {
      func_0x00f1a108(param_1 + 0x8b,aiStack_2c);
    }
    else {
      iVar4 = 0;
      if (piVar3 != (int *)0x0) {
        *piVar3 = aiStack_2c[0];
        iVar4 = param_1[0x8c];
      }
      param_1[0x8c] = iVar4 + 4;
    }
    func_0x00f291dc(param_1,0xffffffff,aiStack_2c[0]);
  }
  iVar4 = param_1[0x7e];
  while (iVar4 != 0) {
    func_0x006bb0d0(param_1 + 0x7c,*(undefined4 *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    func_0x018414b4(iVar4);
    iVar4 = iVar5;
  }
  param_1[0x7f] = (intptr_t)(param_1 + 0x7d);
  param_1[0x7e] = 0;
  param_1[0x80] = (intptr_t)(param_1 + 0x7d);
  param_1[0x81] = 0;
  iVar4 = param_1[0x87];
  while (iVar4 != 0) {
    func_0x00f29530(param_1 + 0x85,*(undefined4 *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    func_0x018414b4(iVar4);
    iVar4 = iVar5;
  }
  param_1[0x88] = (intptr_t)piVar7;
  param_1[0x87] = 0;
  param_1[0x89] = (intptr_t)piVar7;
  param_1[0x8a] = 0;
  func_0x00f2a3dc(param_1);
  func_0x00f291e8(param_1,param_6);
  iVar4 = func_0x00f28a20(param_1);
  if (0 < iVar4) {
    (**(code **)(*param_1 + 0x74))(param_1,param_1,0);
  }
  return;
}





static void auto_00f2a8f4(int param_1, uint param_2){
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  undefined1 auStack_34 [16];
  
  if ((((param_2 != 0xffffffff) &&
       (uVar1 = func_0x00f28a20(),
       ((((intptr_t)param_2 >> 0x1f) - ((intptr_t)uVar1 >> 0x1f)) + (uintptr_t)(uVar1 <= param_2) & 0xff) == 0)) &&
      (uVar1 != 0)) && (iVar2 = func_0x00f29d0c(param_1,param_2), iVar2 != 0)) {
    func_0x00f2996c(param_1,iVar2,param_2);
    FUN_00f2a3dc(param_1);
    if ((*(int *)(param_1 + 0x228) != 0) &&
       (iVar2 = param_1 + 0x218, iVar2 != *(int *)(param_1 + 0x220))) {
      do {
        iVar4 = func_0x0185ebb0(iVar2);
        iVar7 = *(int *)(iVar4 + 0x10);
        uVar8 = *(undefined4 *)(iVar4 + 0x14);
        if (iVar7 < (intptr_t)param_2) {
          return;
        }
        if (iVar7 == 0) {
          return;
        }
        func_0x00f291dc(param_1,iVar7 + -1,uVar8);
        uVar5 = func_0x00f10e74(uVar8);
        func_0x00f291d0(auStack_34,param_1,uVar5);
        uVar5 = func_0x00f22efc(uVar8);
        func_0x018722e4(&iStack_38,uVar5,auStack_44);
        uVar5 = func_0x01871b44(&iStack_38,iRam00f2aaa4 + 0xf2aa10,5);
        func_0x01871e10(&iStack_3c,uVar5);
        iVar4 = *(int *)(iRam00f2aaa8 + 0xf2aa2c);
        iVar7 = iStack_38 + -0xc;
        if ((iVar7 != iVar4) && (iVar6 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar6 < 1)) {
          func_0x01871148(iVar7,auStack_40);
        }
        iVar6 = iStack_3c;
        func_0x00f21858(auStack_34);
        uVar5 = func_0x0188556c();
        func_0x00f2185c(auStack_34);
        iVar7 = iRam00f2aaa0;
        uVar3 = func_0x0188556c();
        func_0x00f23b6c(uVar8,iVar7 + 0xf2a98a,iVar6,iVar7 + 0xf2a98a,uVar5,uVar3);
        iVar7 = iStack_3c + -0xc;
        if ((iVar7 != iVar4) && (iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
          func_0x01871148(iVar7,&iStack_38);
        }
        func_0x00f217f0(auStack_34);
        iVar2 = func_0x0185ebb0(iVar2);
      } while (*(int *)(param_1 + 0x220) != iVar2);
    }
  }
  return;
}





static void auto_00f291e8(int param_1, int param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  
  iVar1 = func_0x00f28a20();
  if (0 < iVar1) {
    func_0x00f28b7c(auStack_38,param_1,iVar1 + -1);
    uVar4 = func_0x01884efc(*(undefined4 *)((iVar1 + -1) * 4 + *(int *)(param_1 + 0x208)),uStack_2c)
    ;
    uVar5 = func_0x0188556c();
    *(undefined4 *)(param_1 + 0x268) = uVar5;
    iVar2 = func_0x00f28a08(param_1);
    if (iVar2 == 0) {
      func_0x00f22dec(*(undefined4 *)(param_1 + 0x1ac));
      uStack_58 = func_0x01885094();
      func_0x00f22df4(*(undefined4 *)(param_1 + 0x1ac));
      uStack_5c = func_0x01885094();
      func_0x00f22dec(*(undefined4 *)(param_1 + 0x1ac));
      uVar5 = func_0x01885094();
      unaff_r8 = func_0x01884efc(uVar5,uVar4);
      uVar4 = func_0x00f22df4(*(undefined4 *)(param_1 + 0x1ac));
      uVar5 = func_0x00f2185c(param_1 + 0x244);
      uVar4 = func_0x01885094(uVar4);
      unaff_r9 = func_0x01884efc(uVar4,uVar5);
    }
    else {
      func_0x00f22dec(*(undefined4 *)(param_1 + 0x1ac));
      uStack_58 = func_0x01885094();
      func_0x00f22df4(*(undefined4 *)(param_1 + 0x1ac));
      uStack_5c = func_0x01885094();
      uVar5 = func_0x00f22dec(*(undefined4 *)(param_1 + 0x1ac));
      uVar3 = func_0x00f21858(param_1 + 0x244);
      uVar5 = func_0x01885094(uVar5);
      unaff_r8 = func_0x01884efc(uVar5,uVar3);
      func_0x00f22df4(*(undefined4 *)(param_1 + 0x1ac));
      uVar5 = func_0x01885094();
      unaff_r9 = func_0x01884efc(uVar5,uVar4);
    }
    uVar4 = func_0x00f2185c(param_1 + 0x244);
    iVar2 = func_0x01885520(uVar4,0);
    if (iVar2 != 0) {
      func_0x00f2185c(param_1 + 0x244);
      uVar4 = func_0x018855c8();
      func_0x00f217b4(auStack_50,0,uVar4);
      func_0x00f217d8(auStack_44,auStack_50);
      iVar2 = func_0x00f2914c(param_1,auStack_44);
      func_0x00f217f0(auStack_44);
      iVar2 = iVar2 + 1;
      *(int *)(param_1 + 0x264) = iVar2;
      if (iVar2 != 0) {
        uVar4 = func_0x01885094(iVar1);
        uVar5 = func_0x01885094(iVar2);
        func_0x018852d8(uVar4,uVar5);
        func_0x00642520();
        uVar4 = func_0x0188556c();
        *(undefined4 *)(param_1 + 0x25c) = uVar4;
      }
      func_0x00f217f0(auStack_50);
    }
  }
  if (param_2 == 0) {
    func_0x00f3ac90(param_1);
    func_0x00f2300c(*(undefined4 *)(param_1 + 0x1ac),0,0);
  }
  uVar4 = func_0x01884ef8(unaff_r9,uStack_5c);
  uVar5 = func_0x00f2185c(param_1 + 0x244);
  iVar1 = func_0x01885520(uVar5,uVar4);
  if (iVar1 != 0) {
    uVar4 = func_0x00f2185c(param_1 + 0x244);
  }
  func_0x01884ef8(unaff_r8,uStack_58);
  uVar5 = func_0x0188556c();
  uVar4 = func_0x0188556c(uVar4);
  func_0x00f3acd0(param_1,uVar5,uVar4);
  return;
}




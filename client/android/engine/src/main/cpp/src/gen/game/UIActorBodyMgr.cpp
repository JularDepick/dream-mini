#include "gen/render/Ogre_Quaternion.h"
#include "gen/render/Ogre_SurfaceData.h"
#include "gen/render/Ogre_SceneManager.h"
#include "gen/render/Ogre_TextureRenderGen.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "gen/render/Ogre_BaseObject.h"
#include "gen/data/jsonxx_Object.h"
/* class: UIActorBodyMgr */
#include "gen/game/UIActorBodyMgr.h"
#include "gen/data/jsonxx_Value.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/types.h"
#include "gen/game/ActorBody.h"
#include "gen/game/ClientMob.h"
#include "gen/game/DefManager.h"
#include "gen/game/GameEventQue.h"
#include "gen/game/ModEditorManager.h"
#include "gen/render/Ogre_TextureData.h"
#include "gen/render/Ogre_ColourValue.h"
#include "gen/render/Ogre_CWebp.h"
#include "gen/render/Ogre_RenderSystem.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

#include "stubs.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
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

static undefined4 auto_00a7d298(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined4 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined4 param_41 = 0, undefined4 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined4 param_45 = 0, undefined1 param_46 = 0, undefined4 param_47 = 0, undefined4 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0);
extern "C" int func_0x00a7ddc4(...);
extern "C" int func_0x00a7ddd6(...);
extern "C" int func_0x00a7de76(...);
extern "C" int func_0x00a7de9a(...);
extern "C" int func_0x00a7deb8(...);
extern "C" int func_0x00a7ded6(...);
extern "C" int func_0x00a7df28(...);
static uintptr_t iRam00a7d5b0 = 0;
static uintptr_t iRam00a7d5b4 = 0;
static uintptr_t iRam00a7d5b8 = 0;
static uintptr_t iRam00a7d5bc = 0;
static uintptr_t iRam00a7d5c0 = 0;
static uintptr_t iRam00a7d5c8 = 0;
static uintptr_t iRam00a7d5cc = 0;
static uintptr_t iRam00a7d5d0 = 0;
static uintptr_t iRam00a7d944 = 0;
static uintptr_t iRam00a7d948 = 0;
static uintptr_t iRam00a7d94c = 0;
static uintptr_t iRam00a7d950 = 0;
static uintptr_t iRam00a7d954 = 0;
static uintptr_t iRam00a7d958 = 0;
static uintptr_t iRam00a7d95c = 0;
static uintptr_t iRam00a7d960 = 0;
static uintptr_t iRam00a7d964 = 0;
static uintptr_t iRam00a7d968 = 0;
static uintptr_t iRam00a7d96c = 0;
static uintptr_t iRam00a7d970 = 0;
static uintptr_t iRam00a7dcfc = 0;
static uintptr_t iRam00a7dd00 = 0;
static uintptr_t iRam00a7dd04 = 0;
static uintptr_t iRam00a7dd08 = 0;
static uintptr_t iRam00a7dd0c = 0;
static uintptr_t iRam00a7dd10 = 0;
static uintptr_t iRam00a7e0a8 = 0;
static uintptr_t uRam00a7d5c4 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00a7e0ac(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined4 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined4 param_45 = 0, undefined4 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined4 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0);
extern "C" int func_0x0068872c(...);
extern "C" int func_0x00688794(...);
extern "C" int func_0x00689f80(...);
extern "C" int func_0x00689fe8(...);
extern "C" int func_0x007343c8(...);
extern "C" int func_0x00a78378(...);
extern "C" int func_0x00a785b0(...);
extern "C" int func_0x00a78d7c(...);
extern "C" int func_0x00a7d154(...);
extern "C" int func_0x00a7ec5e(...);
extern "C" int func_0x00a7ec72(...);
extern "C" int func_0x00a7ec82(...);
extern "C" int func_0x00a7ec8a(...);
extern "C" int func_0x00a7edae(...);
extern "C" int func_0x00a7edcc(...);
extern "C" int func_0x00a7ee76(...);
extern "C" int func_0x00a7ee94(...);
extern "C" int func_0x00a7eeb8(...);
extern "C" int func_0x00a7eed6(...);
extern "C" int func_0x00a7eef4(...);
extern "C" int func_0x00a7ef12(...);
extern "C" int func_0x00a7ef7e(...);
extern "C" int func_0x00cd839c(...);
extern "C" int func_0x00cde8ac(...);
extern "C" int func_0x00ce23fc(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x01639e7c(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb10(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01870a7c(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x01884e50(...);
extern "C" int FUN_00ce334c(...);
extern "C" int FUN_01639514(...);
static uintptr_t iRam00a7e42c = 0;
static uintptr_t iRam00a7e430 = 0;
static uintptr_t iRam00a7e434 = 0;
static uintptr_t iRam00a7e438 = 0;
static uintptr_t iRam00a7e43c = 0;
static uintptr_t iRam00a7e440 = 0;
static uintptr_t iRam00a7e444 = 0;
static uintptr_t iRam00a7e448 = 0;
static uintptr_t iRam00a7e450 = 0;
static uintptr_t iRam00a7e454 = 0;
static uintptr_t iRam00a7e7d0 = 0;
static uintptr_t iRam00a7e7d4 = 0;
static uintptr_t iRam00a7e7d8 = 0;
static uintptr_t iRam00a7e7dc = 0;
static uintptr_t iRam00a7e7e0 = 0;
static uintptr_t iRam00a7e7e4 = 0;
static uintptr_t iRam00a7e7e8 = 0;
static uintptr_t iRam00a7e7ec = 0;
static uintptr_t iRam00a7e7f0 = 0;
static uintptr_t iRam00a7e7f4 = 0;
static uintptr_t iRam00a7e7f8 = 0;
static uintptr_t iRam00a7e7fc = 0;
static uintptr_t iRam00a7e800 = 0;
static uintptr_t iRam00a7eb78 = 0;
static uintptr_t iRam00a7eb7c = 0;
static uintptr_t iRam00a7eb80 = 0;
static uintptr_t iRam00a7eb84 = 0;
static uintptr_t iRam00a7eb88 = 0;
static uintptr_t iRam00a7eb8c = 0;
static uintptr_t iRam00a7eb90 = 0;
static uintptr_t iRam00a7f004 = 0;
static uintptr_t iRam00a7f008 = 0;
static uintptr_t iRam00a7f00c = 0;
static uintptr_t iRam00a7f01c = 0;
static uintptr_t uRam00a7e44c = 0;
// 原库 0x01885cb0 为 __atomic_add_fetch_4; 另经反汇编核对为 4 字节原子加.
template <typename A, typename B> static inline uint32_t r53_atomic_add_fetch(A p, B v) { return __atomic_add_fetch((uint32_t *)(uintptr_t)p, (uint32_t)v, __ATOMIC_SEQ_CST); }
// 原库 0x00642754 为 PLT remove; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline int r53_remove(A p) { return ::remove((char const *)(uintptr_t)p); }
// 原库 0x00642448 为 PLT sprintf; 解析自 temp/r34plt/PLT.tsv.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
template <typename D, typename F, typename... A> static inline int r53_sprintf(D d, F f, A... a) { return ::sprintf((char *)(uintptr_t)d, (char const *)(uintptr_t)f, a...); }
#pragma clang diagnostic pop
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
// ---- ARM EABI 软浮点转换/比较/运算的真实现: 实参按 ARM 寄存器字宽传递 (float 为 32 位位型, double 为 低字/高字 两个 32 位字) ----
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00a784c8 = 0;
static int32_t iRam00a7878c = 0;
static int32_t iRam00a785a4 = 0;
static int32_t iRam00a785a8 = 0;
static int32_t iRam00a785ac = 0;
static int32_t iRam00a78694 = 0;
static int32_t iRam00a786a4 = 0;
static int32_t iRam00a786a8 = 0;
static int32_t iRam00a786bc = 0;
static int32_t iRam00a7874c = 0;
static int32_t iRam00a787f8 = 0;
static int32_t iRam00a787fc = 0;
static int32_t iRam00a789e0 = 0;
static int32_t iRam00a789e4 = 0;
static int32_t iRam00a789e8 = 0;
static int32_t iRam00a789ec = 0;
static int32_t iRam00a789f0 = 0;
static int32_t iRam00a78b28 = 0;
static int32_t iRam00a78b2c = 0;
static int32_t iRam00a78b40 = 0;
static int32_t iRam00a78b54 = 0;
static int32_t iRam00a78b68 = 0;
static int32_t iRam00a78b94 = 0;
static int32_t iRam00a78bb4 = 0;
static int32_t iRam00a78c54 = 0;
static int32_t iRam00a791a0 = 0;
static int32_t iRam00a791a4 = 0;
static int32_t iRam00a79570 = 0;
static int32_t iRam00a7981c = 0;
static int32_t iRam00a79820 = 0;
static int32_t iRam00a79a88 = 0;
static int32_t iRam00a79bc0 = 0;
static int32_t iRam00a79cac = 0;
static int32_t iRam00a79f2c = 0;
static int32_t iRam00a79f30 = 0;
static int32_t iRam00a79fd4 = 0;
static int32_t iRam00a7a0a0 = 0;
static int32_t iRam00a7a338 = 0;
static int32_t iRam00a7a33c = 0;
static int32_t iRam00a7a340 = 0;
static int32_t iRam00a7a344 = 0;
static int32_t iRam00a7a428 = 0;
static int32_t iRam00a7a4ec = 0;
static int32_t iRam00a7a5b0 = 0;
static int32_t iRam00a7aa98 = 0;
static int32_t iRam00a7aa9c = 0;
static int32_t iRam00a7abe4 = 0;
static int32_t iRam00a7ad0c = 0;
static int32_t iRam00a7b298 = 0;
static int32_t iRam00a7b29c = 0;
static int32_t iRam00a7b2a0 = 0;
static int32_t iRam00a7b428 = 0;
static int32_t iRam00a7b42c = 0;
static int32_t iRam00a7b5c0 = 0;
static int32_t iRam00a7b5c4 = 0;
static int32_t iRam00a7b630 = 0;
static int32_t iRam00a7b670 = 0;
static int32_t iRam00a7b6ac = 0;
static int32_t iRam00a7b71c = 0;
static int32_t iRam00a7b720 = 0;
static int32_t iRam00a7b894 = 0;
static int32_t iRam00a7b898 = 0;
static int32_t iRam00a7bb0c = 0;
static int32_t iRam00a7c14c = 0;
static int32_t iRam00a7c18c = 0;
static int32_t iRam00a7c190 = 0;
static int32_t iRam00a7c8b0 = 0;
static int32_t iRam00a7c8b4 = 0;
static int32_t iRam00a7ca04 = 0;
static int32_t iRam00a7fab0 = 0;
static int32_t iRam00a7fab4 = 0;
static int32_t iRam00a7fab8 = 0;
static int32_t iRam00a7fabc = 0;
static int32_t iRam00a7fac0 = 0;
static int32_t iRam00a7fac4 = 0;
static int32_t iRam00a7fac8 = 0;
static int32_t iRam00a7facc = 0;
static int32_t iRam00a7fad0 = 0;
static int32_t iRam00a7fad4 = 0;
static int32_t iRam00a7fe90 = 0;
static int32_t iRam00a7fe94 = 0;
static int32_t iRam00a7fe98 = 0;
static int32_t iRam00a7fe9c = 0;
static int32_t iRam00a7fea0 = 0;
static int32_t iRam00a7fea4 = 0;
static int32_t iRam00a7fea8 = 0;
static int32_t iRam00a7feac = 0;
static int32_t iRam00a7feb0 = 0;
static int32_t iRam00a80260 = 0;
static int32_t iRam00a80264 = 0;
static int32_t iRam00a80268 = 0;
static int32_t iRam00a8026c = 0;
static int32_t iRam00a80270 = 0;
static int32_t iRam00a80274 = 0;
static int32_t iRam00a80278 = 0;
static int32_t iRam00a8027c = 0;
static int32_t iRam00a80280 = 0;
static int32_t iRam00a8056c = 0;
static int32_t iRam00a80570 = 0;
static int32_t iRam00a80574 = 0;
static int32_t iRam00a80818 = 0;
static int32_t x = 0;
static uint32_t uRam00a78698 = 0;
static uint32_t uRam00a7869c = 0;
static uint32_t uRam00a786a0 = 0;
static uint32_t uRam00a78c58 = 0;
static uint32_t uRam00a78d44 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_CONCAT44(...) { return 0; }
static inline intptr_t stub_func_0x00642448(...) { return 0; }
static inline intptr_t stub_gFunc_getImageFileFormat(...) { return 0; }
static inline intptr_t uiadp_BaseObject_isKindOf(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((Ogre::BaseObject*)(uintptr_t)p0)->isKindOf((Ogre::RuntimeClass const*)(uintptr_t)p1); }
static inline intptr_t uiadp_CWebp_ARPictureHasAlpha(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::CWebp::ARPictureHasAlpha((char const*)(uintptr_t)p0,(char const*)(uintptr_t)p1); }
static inline intptr_t stub_stub_CompressTool_uncompressZipInPkg(...) { return 0; }
static inline intptr_t stub_stub_Model_GetColorFromPSHSV(...) { return 0; }
static inline intptr_t uiadp_Object_ctor(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new((void*)(uintptr_t)p0) jsonxx::Object(); return 0; }
static inline intptr_t uiadp_Object_import(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p2=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((jsonxx::Object*)(uintptr_t)p0)->import(*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char const*)(uintptr_t)p1,*(jsonxx::Value const*)(uintptr_t)p2); return 0; }
static inline intptr_t stub_stub_Object_json(...) { return 0; }
static inline intptr_t uiadp_Quaternion_setEulerAngle(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uint32_t bx=(uint32_t)va_arg(ap,uintptr_t); uint32_t by=(uint32_t)va_arg(ap,uintptr_t); uint32_t bz=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); float fx,fy,fz; __builtin_memcpy(&fx,&bx,4); __builtin_memcpy(&fy,&by,4); __builtin_memcpy(&fz,&bz,4); ((Ogre::Quaternion*)(uintptr_t)p0)->setEulerAngle(fx,fy,fz); return 0; }
static inline intptr_t uiadp_ResourceManager_saveMemory(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((Ogre::ResourceManager*)(uintptr_t)p0)->saveMemory(); }
static inline intptr_t uiadp_SceneManager_freeTextureGen(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::SceneManager*)(uintptr_t)p0)->freeTextureGen((Ogre::TextureRenderGen*)(uintptr_t)p1); return 0; }
static inline intptr_t uiadp_SurfaceData_saveToPngFile(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::SurfaceData*)(uintptr_t)p0)->saveToPngFile((char const*)(uintptr_t)p1); return 0; }
static inline intptr_t uiadp_TextureRenderGen_genOne(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int n1=(int)va_arg(ap,uintptr_t); int n2=(int)va_arg(ap,uintptr_t); uintptr_t p3=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((Ogre::TextureRenderGen*)(uintptr_t)p0)->genOne(n1,n2,(Ogre::RenderableObject*)(uintptr_t)p3); }
static inline intptr_t uiadp_Value_reset(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((jsonxx::Value*)(uintptr_t)p0)->reset(); return 0; }
static inline intptr_t uiadp_f_006424e4(void *d, void const *s, uintptr_t n) { return (intptr_t)(uintptr_t)::memmove(d, s, n); }
static inline intptr_t uiadp_f_006a8e18(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_trivial(tree,x); return 0; }
static inline intptr_t uiadp_rb_get_or_create_int2(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); int32_t key=keySlot?*(int32_t*)keySlot:0; uint32_t header=tree+4; uint32_t* rootp=(uint32_t*)(uintptr_t)(header+4); uint32_t x=*rootp; if(x==0){ uint32_t n=(uint32_t)(uintptr_t)::operator new(0x18); memset((void*)(uintptr_t)n,0,0x18); *(int32_t*)(uintptr_t)(n+0x10)=key; *(uint32_t*)(uintptr_t)(n+4)=header; *rootp=n; return (intptr_t)(uintptr_t)(n+0x14); } while(1){ int32_t nk=*(int32_t*)(uintptr_t)(x+0x10); if(key==nk)return (intptr_t)(uintptr_t)(x+0x14); if(key<nk){ uint32_t l=*(uint32_t*)(uintptr_t)(x+8); if(l==0){ uint32_t n=(uint32_t)(uintptr_t)::operator new(0x18); memset((void*)(uintptr_t)n,0,0x18); *(int32_t*)(uintptr_t)(n+0x10)=key; *(uint32_t*)(uintptr_t)(n+4)=x; *(uint32_t*)(uintptr_t)(x+8)=n; return (intptr_t)(uintptr_t)(n+0x14); } x=l; } else { uint32_t r=*(uint32_t*)(uintptr_t)(x+0xc); if(r==0){ uint32_t n=(uint32_t)(uintptr_t)::operator new(0x18); memset((void*)(uintptr_t)n,0,0x18); *(int32_t*)(uintptr_t)(n+0x10)=key; *(uint32_t*)(uintptr_t)(n+4)=x; *(uint32_t*)(uintptr_t)(x+0xc)=n; return (intptr_t)(uintptr_t)(n+0x14); } x=r; } } }
static inline intptr_t uiadp_f_00731638(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_str_key(tree,x); return 0; }
static inline intptr_t uiadp_f_007343c8(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_find_str(tree,x); }
static inline intptr_t uiadp_f_00a78378(...) { va_list ap; va_start(ap,0); uint32_t rep=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::release_rep_base(rep); return 0; }
static inline intptr_t uiadp_rb_erase_trivial1(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); (void)tree; while(x!=0){ uiadp_rb_erase_trivial1(tree,*(uint32_t*)(uintptr_t)(x+0xc)); uint32_t left=*(uint32_t*)(uintptr_t)(x+8); ::operator delete((void*)(uintptr_t)x); x=left; } return 0; }
static inline intptr_t uiadp_rb_erase_trivial2(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); (void)tree; while(x!=0){ uiadp_rb_erase_trivial2(tree,*(uint32_t*)(uintptr_t)(x+0xc)); uint32_t left=*(uint32_t*)(uintptr_t)(x+8); ::operator delete((void*)(uintptr_t)x); x=left; } return 0; }
static inline intptr_t uiadp_rb_erase_strkey(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); (void)tree; while(x!=0){ uiadp_rb_erase_strkey(tree,*(uint32_t*)(uintptr_t)(x+0xc)); uint32_t left=*(uint32_t*)(uintptr_t)(x+8); gnustl_abi::dispose(*(uint32_t*)(uintptr_t)(x+0x10)); ::operator delete((void*)(uintptr_t)x); x=left; } return 0; }
static inline intptr_t stub_stub_func_0x00a79a8c(...) { return 0; }
static inline intptr_t uiadp_rb_find_int_node2(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); int32_t key=keySlot?*(int32_t*)keySlot:0; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x!=0){ int32_t nk=*(int32_t*)(uintptr_t)(x+0x10); if(nk<key)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; if(key<*(int32_t*)(uintptr_t)(y+0x10))return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t uiadp_vec_emplace_back_aux(...) { va_list ap; va_start(ap,0); uintptr_t vec=va_arg(ap,uintptr_t); uintptr_t val=va_arg(ap,uintptr_t); va_end(ap); uint32_t* v=(uint32_t*)vec; uint32_t begin=v[0], end=v[1], cap=v[2]; if(end+4>cap){ uint32_t n=(end-begin)/4; uint32_t nc=cap-begin; nc=nc?nc*2:4; uint32_t nb=(uint32_t)(uintptr_t)::operator new(nc); if(n)::memcpy((void*)(uintptr_t)nb,(void*)(uintptr_t)begin,n*4); if(begin)::operator delete((void*)(uintptr_t)begin); begin=nb; end=nb+n*4; cap=nb+nc; } uint32_t elem=(val!=0)?*(uint32_t*)(uintptr_t)val:0; *(uint32_t*)(uintptr_t)end=elem; end+=4; v[0]=begin; v[1]=end; v[2]=cap; return 0; }
static inline intptr_t uiadp_rb_find_int_node(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); int32_t key=keySlot?*(int32_t*)keySlot:0; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x!=0){ int32_t nk=*(int32_t*)(uintptr_t)(x+0x10); if(nk<key)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; if(key<*(int32_t*)(uintptr_t)(y+0x10))return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t uiadp_rb_find_str_node(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_find_str(tree,(uint32_t)(uintptr_t)keySlot); }
static inline intptr_t uiadp_f_00a7a818(...) { va_list ap; va_start(ap,0); uintptr_t out=(uintptr_t)va_arg(ap,uintptr_t); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t hint=(uint32_t)va_arg(ap,uintptr_t); uint32_t keySlot=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_get_insert_hint_int_pos(tree,hint,keySlot,out); return 0; }
static inline intptr_t uiadp_rb_get_or_create_int1(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); int32_t key=keySlot?*(int32_t*)keySlot:0; uint32_t header=tree+4; uint32_t* rootp=(uint32_t*)(uintptr_t)(header+4); uint32_t x=*rootp; if(x==0){ uint32_t n=(uint32_t)(uintptr_t)::operator new(0x18); memset((void*)(uintptr_t)n,0,0x18); *(int32_t*)(uintptr_t)(n+0x10)=key; *(uint32_t*)(uintptr_t)(n+4)=header; *rootp=n; return (intptr_t)(uintptr_t)(n+0x14); } while(1){ int32_t nk=*(int32_t*)(uintptr_t)(x+0x10); if(key==nk)return (intptr_t)(uintptr_t)(x+0x14); if(key<nk){ uint32_t l=*(uint32_t*)(uintptr_t)(x+8); if(l==0){ uint32_t n=(uint32_t)(uintptr_t)::operator new(0x18); memset((void*)(uintptr_t)n,0,0x18); *(int32_t*)(uintptr_t)(n+0x10)=key; *(uint32_t*)(uintptr_t)(n+4)=x; *(uint32_t*)(uintptr_t)(x+8)=n; return (intptr_t)(uintptr_t)(n+0x14); } x=l; } else { uint32_t r=*(uint32_t*)(uintptr_t)(x+0xc); if(r==0){ uint32_t n=(uint32_t)(uintptr_t)::operator new(0x18); memset((void*)(uintptr_t)n,0,0x18); *(int32_t*)(uintptr_t)(n+0x10)=key; *(uint32_t*)(uintptr_t)(n+4)=x; *(uint32_t*)(uintptr_t)(x+0xc)=n; return (intptr_t)(uintptr_t)(n+0x14); } x=r; } } }
static inline intptr_t uiadp_f_00a7aee8(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); uintptr_t keyTuple=(uintptr_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); int32_t key=*(int32_t*)(*(uintptr_t*)keyTuple); return (intptr_t)(uintptr_t)gnustl_abi::rb_get_or_create_int_node_plain(tree,key); }
static inline intptr_t uiadp_f_00a7b918(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); uintptr_t keyTuple=(uintptr_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); int32_t key=*(int32_t*)(*(uintptr_t*)keyTuple); return (intptr_t)(uintptr_t)gnustl_abi::rb_get_or_create_int_node(tree,key); }
static inline intptr_t uiadp_f_00a7c5c8(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t keySlot=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_get_or_create_str_node_value(tree,keySlot); }
static inline intptr_t uiadp_f_00a7f15c(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); if(x!=0){ uiadp_f_00a7f15c((uintptr_t)tree,(uintptr_t)*(uint32_t*)(uintptr_t)(x+8)); uiadp_f_00a7f15c((uintptr_t)tree,(uintptr_t)*(uint32_t*)(uintptr_t)(x+0xc)); gnustl_abi::rb_erase_trivial(x+0x14,*(uint32_t*)(uintptr_t)(x+0x1c)); ::operator delete((void*)(uintptr_t)x); } return 0; }
static inline intptr_t uiadp_f_00a7f1a8(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); uintptr_t keyTuple=(uintptr_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); int32_t key=*(int32_t*)(*(uintptr_t*)keyTuple); return (intptr_t)(uintptr_t)gnustl_abi::rb_get_or_create_int_node(tree,key); }
static inline intptr_t uiadp_f_0185ec2c(...) { va_list ap; va_start(ap,0); uint32_t left=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); uint32_t p=(uint32_t)va_arg(ap,uintptr_t); uint32_t h=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_insert_node(left,x,p,h); return 0; }
static inline intptr_t uiadp_f_0185eda4(...) { va_list ap; va_start(ap,0); uint32_t node=(uint32_t)va_arg(ap,uintptr_t); uint32_t header=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::rb_detach_node(header,node); }

// ---- UIActorBodyMgr @ 00a8081c
UIActorBodyMgr::UIActorBodyMgr()
{
  (*(uint32_t *)((char *)this + 0x18)) = (uint32_t)((uintptr_t)this + 0x10);
  (*(uint32_t *)((char *)this + 0x1c)) = (uint32_t)((uintptr_t)this + 0x10);
  (*(uint32_t *)((char *)this + 0x30)) = (uint32_t)((uintptr_t)this + 0x28);
  (*(uint32_t *)((char *)this + 0x34)) = (uint32_t)((uintptr_t)this + 0x28);
  (*(uint32_t *)((char *)this + 0x48)) = (uint32_t)((uintptr_t)this + 0x40);
  (*(uint32_t *)((char *)this + 0x4c)) = (uint32_t)((uintptr_t)this + 0x40);
  (*(uint32_t *)((char *)this + 0x68)) = (uint32_t)((uintptr_t)this + 0x60);
  (*(uint32_t *)((char *)this + 0x6c)) = (uint32_t)((uintptr_t)this + 0x60);
  (*(uint32_t *)((char *)this + 0x0)) = 0;
  (*(uint32_t *)((char *)this + 0x4)) = 0;
  (*(uint32_t *)((char *)this + 0x10)) = 0;
  (*(uint32_t *)((char *)this + 0x14)) = 0;
  (*(uint32_t *)((char *)this + 0x20)) = 0;
  (*(uint32_t *)((char *)this + 0x28)) = 0;
  (*(uint32_t *)((char *)this + 0x2c)) = 0;
  (*(uint32_t *)((char *)this + 0x38)) = 0;
  (*(uint32_t *)((char *)this + 0x40)) = 0;
  (*(uint32_t *)((char *)this + 0x44)) = 0;
  (*(uint32_t *)((char *)this + 0x50)) = 0;
  (*(uint32_t *)((char *)this + 0x54)) = 0;
  (*(uint32_t *)((char *)this + 0x58)) = 0;
  (*(uint32_t *)((char *)this + 0x60)) = 0;
  (*(uint32_t *)((char *)this + 0x64)) = 0;
  (*(uint32_t *)((char *)this + 0x70)) = 0;
  (*(uint32_t *)((char *)this + 0x78)) = 0;
  (*(uint32_t *)((char *)this + 0x7c)) = 0;
  (*(uint32_t *)((char *)this + 0x88)) = 0;
  (*(uint32_t *)((char *)this + 0x80)) = (uint32_t)((uintptr_t)this + 0x78);
  (*(uint32_t *)((char *)this + 0x84)) = (uint32_t)((uintptr_t)this + 0x78);
  (*(uint32_t *)((char *)this + 0x90)) = 0;
  (*(uint32_t *)((char *)this + 0x94)) = 0;
  (*(uint32_t *)((char *)this + 0xa0)) = 0;
  (*(uint32_t *)((char *)this + 0x98)) = (uint32_t)((uintptr_t)this + 0x90);
  (*(uint32_t *)((char *)this + 0x9c)) = (uint32_t)((uintptr_t)this + 0x90);
  (*(uint32_t *)((char *)this + 0xa8)) = 0;
  (*(uint32_t *)((char *)this + 0xac)) = 0;
  (*(uint32_t *)((char *)this + 0xb8)) = 0;
  (*(uint32_t *)((char *)this + 0xb0)) = (uint32_t)((uintptr_t)this + 0xa8);
  (*(uint32_t *)((char *)this + 0xb4)) = (uint32_t)((uintptr_t)this + 0xa8);
  (*(uint32_t *)((char *)this + 0xc0)) = 0;
  (*(uint32_t *)((char *)this + 0xc4)) = 0;
  (*(uint32_t *)((char *)this + 0xd0)) = 0;
  (*(uint32_t *)((char *)this + 0xc8)) = (uint32_t)((uintptr_t)this + 0xc0);
  (*(uint32_t *)((char *)this + 0xcc)) = (uint32_t)((uintptr_t)this + 0xc0);
  (*(uint32_t *)((char *)this + 0xd8)) = 0;
  (*(uint32_t *)((char *)this + 0xdc)) = 0;
  (*(uint32_t *)((char *)this + 0xe8)) = 0;
  (*(uint32_t *)((char *)this + 0xe0)) = (uint32_t)((uintptr_t)this + 0xd8);
  (*(uint32_t *)((char *)this + 0xe4)) = (uint32_t)((uintptr_t)this + 0xd8);
  (*(uint32_t *)((char *)this + 0xf0)) = 0;
  (*(uint32_t *)((char *)this + 0xf4)) = 0;
  (*(uint32_t *)((char *)this + 0x100)) = 0;
  (*(uint32_t *)((char *)this + 0xf8)) = (uint32_t)((uintptr_t)this + 0xf0);
  (*(uint32_t *)((char *)this + 0xfc)) = (uint32_t)((uintptr_t)this + 0xf0);
  (*(uint32_t *)((char *)this + 0x108)) = 0;
  (*(uint32_t *)((char *)this + 0x10c)) = 0;
  (*(uint32_t *)((char *)this + 0x118)) = 0;
  (*(uint32_t *)((char *)this + 0x110)) = (uint32_t)((uintptr_t)this + 0x108);
  (*(uint32_t *)((char *)this + 0x114)) = (uint32_t)((uintptr_t)this + 0x108);
  (*(uint32_t *)((char *)this + 0x120)) = 0;
  (*(uint32_t *)((char *)this + 0x124)) = 0;
  (*(uint32_t *)((char *)this + 0x130)) = 0;
  (*(uint32_t *)((char *)this + 0x128)) = (uint32_t)((uintptr_t)this + 0x120);
  (*(uint32_t *)((char *)this + 0x12c)) = (uint32_t)((uintptr_t)this + 0x120);
  (*(uint32_t *)((char *)this + 0x138)) = 0;
  (*(uint32_t *)((char *)this + 0x13c)) = 0;
  (*(uint32_t *)((char *)this + 0x148)) = 0;
  (*(uint32_t *)((char *)this + 0x140)) = (uint32_t)((uintptr_t)this + 0x138);
  (*(uint32_t *)((char *)this + 0x144)) = (uint32_t)((uintptr_t)this + 0x138);
  (*(uint32_t *)((char *)this + 0x14c)) = 0;
  (*(uint32_t *)((char *)this + 0x150)) = 0;
  (*(uint32_t *)((char *)this + 0x154)) = 0;
  (*(uint32_t *)((char *)this + 0x164)) = (uint32_t)((uintptr_t)this + 0x15c);
  (*(uint32_t *)((char *)this + 0x168)) = (uint32_t)((uintptr_t)this + 0x15c);
  (*(uint32_t *)((char *)this + 0x15c)) = 0;
  (*(uint32_t *)((char *)this + 0x160)) = 0;
  (*(uint32_t *)((char *)this + 0x16c)) = 0;
  (*(uint32_t *)((char *)this + 0x174)) = 0;
  (*(uint32_t *)((char *)this + 0x178)) = 0;
  (*(uint32_t *)((char *)this + 0x184)) = 0;
  (*(uint32_t *)((char *)this + 0x17c)) = (uint32_t)((uintptr_t)this + 0x174);
  (*(uint32_t *)((char *)this + 0x180)) = (uint32_t)((uintptr_t)this + 0x174);
  (*(uint32_t *)((char *)this + 0x18c)) = 0;
  (*(uint32_t *)((char *)this + 0x190)) = 0;
  (*(uint32_t *)((char *)this + 0x19c)) = 0;
  (*(uint32_t *)((char *)this + 0x194)) = (uint32_t)((uintptr_t)this + 0x18c);
  (*(uint32_t *)((char *)this + 0x198)) = (uint32_t)((uintptr_t)this + 0x18c);
  (*(uint32_t *)((char *)this + 0x1a4)) = 0;
  (*(uint32_t *)((char *)this + 0x1a8)) = 0;
  (*(uint32_t *)((char *)this + 0x1b4)) = 0;
  (*(uint32_t *)((char *)this + 0x1ac)) = (uint32_t)((uintptr_t)this + 0x1a4);
  (*(uint32_t *)((char *)this + 0x1b0)) = (uint32_t)((uintptr_t)this + 0x1a4);
  (*(uint32_t *)((char *)this + 0x1bc)) = 0;
  (*(uint32_t *)((char *)this + 0x1c0)) = 0;
  (*(uint32_t *)((char *)this + 0x1cc)) = 0;
  (*(uint32_t *)((char *)this + 0x1c4)) = (uint32_t)((uintptr_t)this + 0x1bc);
  (*(uint32_t *)((char *)this + 0x1c8)) = (uint32_t)((uintptr_t)this + 0x1bc);
  (*(uint32_t *)((char *)this + 0x1d0)) = 0;
  (*(uint32_t *)((char *)this + 0x1d4)) = 0;
  (*(uint32_t *)((char *)this + 0x1d8)) = 0;
  return;
}

// ---- ~UIActorBodyMgr @ 00a80284
UIActorBodyMgr::~UIActorBodyMgr()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t auStack_2c [8];

  iVar2 = (uintptr_t)iRam00a8056c;
  this->releaseActorBody();
  if ((int *)(*(uint32_t *)((char *)this + 0x4)) != 0) {
    ((ui01_Fn)(*(void **)(*(int *)((*(uint32_t *)((char *)this + 0x4)) + thVSlot<0x4>()))))();
    (*(uint32_t *)((char *)this + 0x4)) = 0;
  }
  if ((*(uint32_t *)((char *)this + 0x0)) != 0) {
    uiadp_SceneManager_freeTextureGen(**(uint32_t **)(iVar2 + iRam00a80570));
  }
  this->releaseAvatarIcon();
  this->releaseAvatarHead();
  iVar3 = (*(uint32_t *)((char *)this + 0x8));
  if (iVar3 != 0) {
    (::new ((void *)(iVar3)) ActorBody());
    ::operator delete((void *)iVar3);
    (*(uint32_t *)((char *)this + 0x8)) = 0;
  }
  if ((*(uint32_t *)((char *)this + 0x1d0)) != 0) {
    ::operator delete((void *)0);
  }
  if ((*(uint32_t *)((char *)this + 0x1c0)) != 0) {
    iVar4 = *(int *)(iVar2 + iRam00a80574);
    iVar3 = (*(uint32_t *)((char *)this + 0x1c0));
    do {
      while( true ) {
        uiadp_f_00731638(((uintptr_t)this) + 0x1b8,*(uint32_t *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar6,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto LAB_00a8035a;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a8035a:
  if ((*(uint32_t *)((char *)this + 0x1a8)) != 0) {
    iVar4 = *(int *)(iVar2 + iRam00a80574);
    iVar3 = (*(uint32_t *)((char *)this + 0x1a8));
    do {
      while( true ) {
        uiadp_f_00731638(((uintptr_t)this) + 0x1a0,*(uint32_t *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar6,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto LAB_00a803ba;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a803ba:
  iVar3 = (*(uint32_t *)((char *)this + 0x190));
  while (iVar3 != 0) {
    uiadp_f_00a7f15c(((uintptr_t)this) + 0x188,*(uint32_t *)(iVar3 + 0xc));
    iVar5 = *(int *)(iVar3 + 8);
    iVar4 = *(int *)(iVar3 + 0x1c);
    while (iVar4 != 0) {
      uiadp_f_006a8e18(iVar3 + 0x14,*(uint32_t *)(iVar4 + 0xc));
      iVar6 = *(int *)(iVar4 + 8);
      ::operator delete((void *)iVar4);
      iVar4 = iVar6;
    }
    ::operator delete((void *)iVar3);
    iVar3 = iVar5;
  }
  iVar3 = (*(uint32_t *)((char *)this + 0x178));
  while (iVar3 != 0) {
    uiadp_f_00a7f15c(((uintptr_t)this) + 0x170,*(uint32_t *)(iVar3 + 0xc));
    iVar5 = *(int *)(iVar3 + 8);
    iVar4 = *(int *)(iVar3 + 0x1c);
    while (iVar4 != 0) {
      uiadp_f_006a8e18(iVar3 + 0x14,*(uint32_t *)(iVar4 + 0xc));
      iVar6 = *(int *)(iVar4 + 8);
      ::operator delete((void *)iVar4);
      iVar4 = iVar6;
    }
    ::operator delete((void *)iVar3);
    iVar3 = iVar5;
  }
  iVar3 = (*(uint32_t *)((char *)this + 0x160));
  while (iVar3 != 0) {
    stub_stub_func_0x00a79a8c(((uintptr_t)this) + 0x158,*(uint32_t *)(iVar3 + 0xc));
    iVar5 = *(int *)(iVar3 + 8);
    iVar4 = *(int *)(iVar3 + 0x1c);
    while (iVar4 != 0) {
      uiadp_rb_erase_trivial1(iVar3 + 0x14,*(uint32_t *)(iVar4 + 0xc));
      iVar6 = *(int *)(iVar4 + 8);
      ::operator delete((void *)iVar4);
      iVar4 = iVar6;
    }
    ::operator delete((void *)iVar3);
    iVar3 = iVar5;
  }
  if ((*(uint32_t *)((char *)this + 0x14c)) != 0) {
    ::operator delete((void *)0);
  }
  iVar3 = (*(uint32_t *)((char *)this + 0x13c));
  while (iVar3 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x134,*(uint32_t *)(iVar3 + 0xc));
    iVar4 = *(int *)(iVar3 + 8);
    ::operator delete((void *)iVar3);
    iVar3 = iVar4;
  }
  if ((*(uint32_t *)((char *)this + 0x124)) != 0) {
    iVar4 = *(int *)(iVar2 + iRam00a80574);
    iVar3 = (*(uint32_t *)((char *)this + 0x124));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0x11c,*(uint32_t *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar6,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto LAB_00a80546;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a80546:
  if ((*(uint32_t *)((char *)this + 0x10c)) != 0) {
    iVar4 = *(int *)(iVar2 + iRam00a80574);
    iVar3 = (*(uint32_t *)((char *)this + 0x10c));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0x104,*(uint32_t *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar6,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto LAB_00a805ba;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a805ba:
  if ((*(uint32_t *)((char *)this + 0xf4)) != 0) {
    iVar4 = *(int *)(iVar2 + iRam00a80818);
    iVar3 = (*(uint32_t *)((char *)this + 0xf4));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xec,*(uint32_t *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar6,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto LAB_00a8061c;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a8061c:
  if ((*(uint32_t *)((char *)this + 0xdc)) != 0) {
    iVar4 = *(int *)(iVar2 + iRam00a80818);
    iVar3 = (*(uint32_t *)((char *)this + 0xdc));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xd4,*(uint32_t *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar6,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto LAB_00a8067e;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a8067e:
  if ((*(uint32_t *)((char *)this + 0xc4)) != 0) {
    iVar4 = *(int *)(iVar2 + iRam00a80818);
    iVar3 = (*(uint32_t *)((char *)this + 0xc4));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xbc,*(uint32_t *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar6,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto LAB_00a806e0;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a806e0:
  if ((*(uint32_t *)((char *)this + 0xac)) != 0) {
    iVar3 = *(int *)(iVar2 + iRam00a80818);
    iVar2 = (*(uint32_t *)((char *)this + 0xac));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xa4,*(uint32_t *)(iVar2 + 0xc));
        iVar4 = *(int *)(iVar2 + 8);
        iVar5 = *(int *)(iVar2 + 0x10) + -0xc;
        if ((iVar5 == iVar3) ||
           (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar2 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar6)) break;
        stub_func_0x01871148(iVar5,auStack_2c);
        ::operator delete((void *)iVar2);
        iVar2 = iVar4;
        if (iVar4 == 0) goto LAB_00a80744;
      }
      ::operator delete((void *)iVar2);
      iVar2 = iVar4;
    } while (iVar4 != 0);
  }
LAB_00a80744:
  iVar2 = (*(uint32_t *)((char *)this + 0x94));
  while (iVar2 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x8c,*(uint32_t *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar3;
  }
  iVar2 = (*(uint32_t *)((char *)this + 0x7c));
  while (iVar2 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x74,*(uint32_t *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar3;
  }
  iVar2 = (*(uint32_t *)((char *)this + 0x64));
  while (iVar2 != 0) {
    uiadp_rb_erase_trivial2(((uintptr_t)this) + 0x5c,*(uint32_t *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar3;
  }
  iVar2 = (*(uint32_t *)((char *)this + 0x44));
  while (iVar2 != 0) {
    uiadp_rb_erase_trivial2(((uintptr_t)this) + 0x3c,*(uint32_t *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar3;
  }
  iVar2 = (*(uint32_t *)((char *)this + 0x2c));
  while (iVar2 != 0) {
    uiadp_rb_erase_trivial2(((uintptr_t)this) + 0x24,*(uint32_t *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar3;
  }
  iVar2 = (*(uint32_t *)((char *)this + 0x14));
  while (iVar2 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0xc,*(uint32_t *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    ::operator delete((void *)iVar2);
    iVar2 = iVar3;
  }
  return;
}

// ---- GetAvatarHeadInfo @ 00a7e0ac
void UIActorBodyMgr::GetAvatarHeadInfo(int& arg0, int& arg1, int& arg2, int& arg3, int& arg4, int& arg5, int& arg6, char const* arg7, char const* arg8)
{
  auto_00a7e0ac((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)&arg4), (undefined1)((uintptr_t)&arg5), (undefined1)((uintptr_t)&arg6), (undefined1)((uintptr_t)arg7), (undefined1)((uintptr_t)arg8));
}

// ---- GetAvatarIconDescBySaveId @ 00a7a3d0
undefined4 UIActorBodyMgr::GetAvatarIconDescBySaveId(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_1c [4];
  uint8_t auStack_18 [4];
  int iStack_14;

  stub_func_0x018722e4(&iStack_14,__b_p1,auStack_1c);
  iVar1 = uiadp_f_007343c8(reinterpret_cast<uintptr_t>(this) + 0x1a0,&iStack_14);
  if ((iStack_14 + -0xc != *(int *)((uintptr_t)iRam00a7a428)) &&
     (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_14 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_14 + -0xc,auStack_18);
  }
  if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x1a4) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint32_t *)(iVar1 + 0x14);
  }
  return (undefined4)(uVar2);
}

// ---- GetAvatarIconInfo @ 00a7d298
void UIActorBodyMgr::GetAvatarIconInfo(int& arg0, int& arg1, int& arg2, int& arg3, int& arg4, int& arg5, int& arg6, char const* arg7, char const* arg8)
{
  auto_00a7d298((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)&arg4), (undefined1)((uintptr_t)&arg5), (undefined1)((uintptr_t)&arg6), (undefined1)((uintptr_t)arg7), (undefined1)((uintptr_t)arg8));
}

// ---- RemoveAvatarIcon @ 00a78b98
void UIActorBodyMgr::RemoveAvatarIcon(int n1, int n2)
{
  uint8_t auStack_108 [256];

  r53_sprintf(auStack_108,(uintptr_t)iRam00a78bb4,n2,n1);
  r53_remove(auStack_108);
  return;
}

// ---- SaveAvatarIcon @ 00a7b6b0
void UIActorBodyMgr::SaveAvatarIcon(int n1, int n2, int n3)
{
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t *puVar4;
  uint8_t auStack_118 [260];

  puVar4 = *(uint32_t **)((uintptr_t)iRam00a7b71c);
  iVar1 = this->getAvatarBody(*puVar4, n1);
  if (iVar1 != 0) {
    piVar2 = (int *)this->genBodyHeadTexture((ActorBody *)(uintptr_t)(*puVar4), iVar1, 0xa0, 200);
    if (piVar2 != 0) {
      r53_sprintf(auStack_118,(uintptr_t)iRam00a7b720,n3,n2);
      uVar3 = ((ui01_Fn)(*(void **)(*piVar2 + 0x4c)))(piVar2,0,0,1);
      uiadp_SurfaceData_saveToPngFile(uVar3, auStack_118);
      ((ui01_Fn)(*(void **)(*piVar2 + 0x50)))(piVar2,0,0);
      ((ui01_Fn)(*(void **)(*piVar2 + 4)))(piVar2);
    }
  }
  return;
}

// ---- addAvtPartLoadRes @ 00a78c5c
void UIActorBodyMgr::addAvtPartLoadRes(int n1)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;

  if (n1 < 6) {
    return;
  }
  piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1d4)));
  if (piVar5 != ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1d8)))) {
    iVar6 = 0;
    if (piVar5 != 0) {
      *piVar5 = n1;
      iVar6 = (*(int32_t *)((char *)this + 0x1d4));
    }
    (*(int32_t *)((char *)this + 0x1d4)) = iVar6 + 4;
    return;
  }
  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1d0)));
  iVar6 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar3;
  uVar1 = iVar6 >> 2;
  if (uVar1 == 0) {
    iVar8 = 4;
  }
  else {
    uVar7 = uVar1 * 2;
    if (uVar7 < uVar1) {
      iVar8 = -4;
    }
    else {
      iVar8 = -4;
      if ((uVar7 <= uRam00a78d44) && (iVar8 = uVar1 << 3, uVar7 == 0)) {
        piVar9 = (int *)(int *)0;
        piVar2 = 0;
        goto LAB_00a78cc6;
      }
    }
  }
  piVar2 = (int *)(uintptr_t)::operator new(iVar8);
  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1d0)));
  piVar9 = piVar2 + 1;
  piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1d4)));
  iVar6 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar3;
LAB_00a78cc6:
  if ((int *)((int)(uintptr_t)piVar2 + iVar6) != 0) {
    *(int *)((int)(uintptr_t)piVar2 + iVar6) = n1;
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1d0)));
    piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1d4)));
  }
  if (piVar3 != piVar5) {
    piVar9 = piVar2;
    piVar4 = piVar3;
    do {
      if (piVar9 != 0) {
        *piVar9 = *piVar4;
      }
      piVar4 = piVar4 + 1;
      piVar9 = piVar9 + 1;
    } while (piVar5 != piVar4);
    uVar1 = (int)(uintptr_t)piVar5 - (int)(uintptr_t)(piVar3 + 1);
    piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x1d0)));
    piVar9 = (int *)((uVar1 & 0xfffffffc) + 8 + (int)(uintptr_t)piVar2);
  }
  if (piVar5 != 0) {
    ::operator delete((void *)0);
  }
  ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x1d0))) = piVar2;
  ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x1d4))) = piVar9;
  (*(int32_t *)((char *)this + 0x1d8)) = (int)(uintptr_t)piVar2 + iVar8;
  return;
}

// ---- alterAvatarPartColorEx @ 00a7b674
void UIActorBodyMgr::alterAvatarPartColorEx(int n1, float f2, float f3, float f4, int n5, int n6, int n7)
{
  uint32_t __v_f2 = ui01_fb(f2);
  uint32_t __v_f3 = ui01_fb(f3);
  uint32_t __v_f4 = ui01_fb(f4);
  int iVar1;

  iVar1 = this->getAvatarBody(**(uint32_t **)((uintptr_t)iRam00a7b6ac), n1);
  if (iVar1 != 0) {
    reinterpret_cast<ActorBody *>(iVar1)->alterAvatarPartColor(__v_f2, __v_f3, __v_f4, n5, n6, n7);
  }
  return;
}

// ---- alterAvatarPartEx @ 00a7b634
undefined4 UIActorBodyMgr::alterAvatarPartEx(int n1, int n2, int n3, int n4)
{
  int iVar1;

  iVar1 = this->getAvatarBody(**(uint32_t **)((uintptr_t)iRam00a7b670), n1);
  if (iVar1 != 0) {
    if (n3 == 2) {
      reinterpret_cast<ActorBody *>(iVar1)->exchangePartFace(n2, n4, 1, 0);
    }
    else {
      reinterpret_cast<ActorBody *>(iVar1)->addAvatarPartModel(n2, n4);
    }
  }
  return (undefined4)1;
}

// ---- alterSeatBodyTexStyleEx @ 00a7b5c8
void UIActorBodyMgr::alterSeatBodyTexStyleEx(int n1, int n2, int n3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, bool b11)
{
  uint32_t __v_f4 = ui01_fb(f4);
  uint32_t __v_f5 = ui01_fb(f5);
  uint32_t __v_f6 = ui01_fb(f6);
  uint32_t __v_f7 = ui01_fb(f7);
  uint32_t __v_f8 = ui01_fb(f8);
  uint32_t __v_f9 = ui01_fb(f9);
  uint32_t __v_f10 = ui01_fb(f10);
  int iVar1;

  iVar1 = this->getAvatarBody(**(uint32_t **)((uintptr_t)iRam00a7b630), n1);
  if (iVar1 != 0) {
    if (n2 == 1) {
      reinterpret_cast<ActorBody *>(iVar1)->resetAcotorTexture(1);
    }
    else {
      reinterpret_cast<ActorBody *>(iVar1)->resetAcotorTexture(0);
    }
    if (n3 == 1) {
      reinterpret_cast<ActorBody *>(iVar1)->alterAvatarPartColor(__v_f4, __v_f5, __v_f6, 0, 0, 1);
    }
    else {
      reinterpret_cast<ActorBody *>(iVar1)->alterBodyStyle(__v_f7, __v_f8, __v_f9, __v_f10, n2 == 1);
    }
  }
  return;
}

// ---- changeHSBToRGB @ 00a78800
void UIActorBodyMgr::changeHSBToRGB(float f1, float f2, float f3)
{
  uint32_t v4 = 0;
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t __v_f2 = ui01_fb(f2);
  uint32_t __v_f3 = ui01_fb(f3);
  int *piVar1;
  int iVar2;
  int iStack_9c;
  int iStack_98;
  int aiStack_94 [3];
  uint64_t uStack_88;
  uint32_t auStack_80 [2];
  uint64_t uStack_78;
  uint32_t auStack_70 [2];
  uint64_t uStack_68;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint8_t auStack_3c [32];

  iVar2 = (ui01_asf(__v_f2) < ui01_asf(0));
  if ((((iVar2 == 0) && (iVar2 = (ui01_asf(__v_f2) > ui01_asf(0x3f800000)), iVar2 == 0)) &&
      (iVar2 = (ui01_asf(__v_f3) < ui01_asf(0)), iVar2 == 0)) &&
     (((iVar2 = (ui01_asf(__v_f3) > ui01_asf(0x3f800000)), iVar2 == 0 &&
       (iVar2 = (ui01_asf(v4) < ui01_asf(0)), iVar2 == 0)) &&
      (iVar2 = (ui01_asf(v4) > ui01_asf(0x3f800000)), iVar2 == 0)))) {
    uStack_50 = 0x3f800000;
    uStack_54 = v4;
    uStack_5c = __v_f2;
    uStack_58 = __v_f3;
    stub_stub_Model_GetColorFromPSHSV(&uStack_4c, __v_f2, __v_f3, v4, 0x3f800000);
    uiadp_Object_ctor(auStack_3c);
    stub_func_0x018722e4(&iStack_9c,(uintptr_t)iRam00a789e4,auStack_80);
    piVar1 = aiStack_94 + 1;
    aiStack_94[1] = 6;
    uiadp_Value_reset(piVar1);
    aiStack_94[1] = 0;
    uStack_88 = ui01_db((double)ui01_asf(uStack_4c));
    uiadp_Object_import(auStack_3c, &iStack_9c, piVar1);
    iVar2 = iRam00a789e8;
    uiadp_Value_reset(piVar1);
    iVar2 = *(int *)(iVar2 + 0xa788d8);
    if (iStack_9c + -0xc != iVar2) {
      uiadp_f_00a78378(iStack_9c + -0xc,auStack_70);
    }
    stub_func_0x018722e4(&iStack_98,(uintptr_t)iRam00a789ec,piVar1);
    auStack_80[0] = 6;
    uiadp_Value_reset(auStack_80);
    auStack_80[0] = 0;
    uStack_78 = ui01_db((double)ui01_asf(uStack_48));
    uiadp_Object_import(auStack_3c, &iStack_98, auStack_80);
    uiadp_Value_reset(auStack_80);
    if (iStack_98 + -0xc != iVar2) {
      uiadp_f_00a78378(iStack_98 + -0xc,auStack_70);
    }
    stub_func_0x018722e4(aiStack_94,(uintptr_t)iRam00a789f0,piVar1);
    auStack_70[0] = 6;
    uiadp_Value_reset(auStack_70);
    auStack_70[0] = 0;
    uStack_68 = ui01_db((double)ui01_asf(uStack_44));
    uiadp_Object_import(auStack_3c, aiStack_94, auStack_70);
    uiadp_Value_reset(auStack_70);
    if (aiStack_94[0] + -0xc != iVar2) {
      uiadp_f_00a78378(aiStack_94[0] + -0xc,auStack_70);
    }
    stub_stub_Object_json(this, auStack_3c);
    uiadp_Object_ctor(auStack_3c);
  }
  else {
    stub_func_0x018722e4(this,(uintptr_t)iRam00a789e0,auStack_3c);
  }
  return;
}

// ---- checkAvtPartResIsLoaded @ 00a78d48
undefined4 UIActorBodyMgr::checkAvtPartResIsLoaded(int n1)
{
  uint32_t *puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)this + 0x1d0));
  uint32_t *puVar2 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)this + 0x1d4));

  while (puVar1 != puVar2) {
    if (*puVar1 == (uint32_t)n1) {
      return 1;
    }
    puVar1 = puVar1 + 1;
  }
  return 0;
}

// ---- clearActorbody @ 00a78398
void UIActorBodyMgr::clearActorbody(ActorBody* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_24 [4];

  if (__b_p1 != 0) {
    iVar1 = (*(int32_t *)((char *)this + 0x18));
    while (iVar1 != ((uintptr_t)this) + 0x10) {
      if (__b_p1 == *(int *)(iVar1 + 0x14)) {
        iVar2 = gnustl_abi::rb_next(iVar1);
        uiadp_f_0185eda4(iVar1,((uintptr_t)this) + 0x10);
        ::operator delete((void *)0);
        (*(int32_t *)((char *)this + 0x20)) = (*(int32_t *)((char *)this + 0x20)) + -1;
        iVar1 = iVar2;
      }
      else {
        iVar1 = gnustl_abi::rb_next(iVar1);
      }
    }
    iVar1 = (*(int32_t *)((char *)this + 0x30));
    while (iVar1 != ((uintptr_t)this) + 0x28) {
      if (__b_p1 == *(int *)(iVar1 + 0x14)) {
        iVar2 = gnustl_abi::rb_next(iVar1);
        uiadp_f_0185eda4(iVar1,((uintptr_t)this) + 0x28);
        ::operator delete((void *)0);
        (*(int32_t *)((char *)this + 0x38)) = (*(int32_t *)((char *)this + 0x38)) + -1;
        iVar1 = iVar2;
      }
      else {
        iVar1 = gnustl_abi::rb_next(iVar1);
      }
    }
    iVar1 = (*(int32_t *)((char *)this + 0x48));
    while (iVar1 != ((uintptr_t)this) + 0x40) {
      if (__b_p1 == *(int *)(iVar1 + 0x14)) {
        iVar2 = gnustl_abi::rb_next(iVar1);
        uiadp_f_0185eda4(iVar1,((uintptr_t)this) + 0x40);
        ::operator delete((void *)0);
        (*(int32_t *)((char *)this + 0x50)) = (*(int32_t *)((char *)this + 0x50)) + -1;
        iVar1 = iVar2;
      }
      else {
        iVar1 = gnustl_abi::rb_next(iVar1);
      }
    }
    iVar1 = (*(int32_t *)((char *)this + 0xe0));
    while (iVar1 != ((uintptr_t)this) + 0xd8) {
      if (__b_p1 == *(int *)(iVar1 + 0x14)) {
        iVar2 = gnustl_abi::rb_next(iVar1);
        iVar1 = uiadp_f_0185eda4(iVar1,((uintptr_t)this) + 0xd8);
        iVar4 = *(int *)(iVar1 + 0x10) + -0xc;
        if ((iVar4 != *(int *)((uintptr_t)iRam00a784c8)) &&
           (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar1 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
          stub_func_0x01871148(iVar4,auStack_24);
        }
        ::operator delete((void *)iVar1);
        (*(int32_t *)((char *)this + 0xe8)) = (*(int32_t *)((char *)this + 0xe8)) + -1;
        iVar1 = iVar2;
      }
      else {
        iVar1 = gnustl_abi::rb_next(iVar1);
      }
    }
  }
  return;
}

// ---- findCurrentShow @ 00a784cc
bool UIActorBodyMgr::findCurrentShow(ActorBody* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x14c)));
  iVar3 = (*(int32_t *)((char *)this + 0x150)) - (int)(uintptr_t)piVar2 >> 2;
  if (iVar3 == 0) {
LAB_00a784fc:
    bVar4 = false;
  }
  else {
    if (*piVar2 != __b_p1) {
      iVar1 = 0;
      do {
        piVar2 = piVar2 + 1;
        iVar1 = iVar1 + 1;
        if (iVar1 == iVar3) goto LAB_00a784fc;
      } while (*piVar2 != __b_p1);
    }
    bVar4 = __b_p1 != 0;
  }
  return (bool)(bVar4);
}

// ---- genBodyHeadTexture @ 00a785b0
int UIActorBodyMgr::genBodyHeadTexture(ActorBody* p1, int n2, int n3, float f4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f4 = ui01_fb(f4);
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int *piVar5;
  uint32_t uVar6;

  iVar1 = reinterpret_cast<ActorBody *>(__b_p1)->isLoaded();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    piVar5 = *(int **)((uintptr_t)iRam00a78694);
    *(uint8_t *)(*piVar5 + 0x34) = 1;
    piVar2 = (int *)reinterpret_cast<ActorBody *>(__b_p1)->getEntity();
    iVar1 = ui01_fb(ui01_asf(__v_f4) * ui01_asf(uRam00a78698));
    piVar2[9] = iVar1;
    piVar2[10] = iVar1;
    piVar2[0xb] = iVar1;
    ((ui01_Fn)(*(void **)(*piVar2 + 0x44)))(piVar2);
    piVar2 = (int *)reinterpret_cast<ActorBody *>(__b_p1)->getEntity();
    uVar3 = uRam00a7869c;
    piVar2[2] = 0;
    iVar1 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(__v_f4) * ui01_asf(uVar3)));
    piVar2[3] = iVar1;
    piVar2[4] = 0;
    ((ui01_Fn)(*(void **)(*piVar2 + 0x44)))(piVar2);
    piVar2 = (int *)reinterpret_cast<ActorBody *>(__b_p1)->getEntity();
    uiadp_Quaternion_setEulerAngle(piVar2 + 5, uRam00a786a0, 0, 0);
    ((ui01_Fn)(*(void **)(*piVar2 + 0x44)))(piVar2);
    uVar6 = (*(uint32_t *)((char *)this + 0x0));
    uVar3 = reinterpret_cast<ActorBody *>(__b_p1)->getEntity();
    iVar1 = uiadp_TextureRenderGen_genOne(uVar6, n2, n3, uVar3);
    iVar4 = uiadp_ResourceManager_saveMemory(**(uint32_t **)((uintptr_t)iRam00a786a4));
    if ((iVar4 != 0) &&
       (iVar4 = uiadp_BaseObject_isKindOf(iVar1, *(uint32_t *)((uintptr_t)iRam00a786a8)),
       iVar4 != 0)) {
      reinterpret_cast<Ogre::TextureData *>((uintptr_t)iVar1)->convertToBit16Depend(true);
      *(uint8_t *)(iVar1 + 0xc) = 0;
    }
    *(uint8_t *)(*piVar5 + 0x34) = 0;
  }
  return (int)(iVar1);
}

// ---- genBodyTexture @ 00a78508
int UIActorBodyMgr::genBodyTexture(ActorBody* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int *piVar5;
  uint32_t uVar6;

  iVar1 = reinterpret_cast<ActorBody *>(__b_p1)->isLoaded();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    piVar5 = *(int **)((uintptr_t)iRam00a785a4);
    *(uint8_t *)(*piVar5 + 0x34) = 1;
    piVar2 = (int *)reinterpret_cast<ActorBody *>(__b_p1)->getEntity();
    piVar2[9] = 0x3f800000;
    piVar2[10] = 0x3f800000;
    piVar2[0xb] = 0x3f800000;
    ((ui01_Fn)(*(void **)(*piVar2 + 0x44)))();
    piVar2 = (int *)reinterpret_cast<ActorBody *>(__b_p1)->getEntity();
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    ((ui01_Fn)(*(void **)(*piVar2 + 0x44)))();
    uVar6 = (*(uint32_t *)((char *)this + 0x0));
    uVar3 = reinterpret_cast<ActorBody *>(__b_p1)->getEntity();
    iVar1 = uiadp_TextureRenderGen_genOne(uVar6, 0xa0, 200, uVar3);
    iVar4 = uiadp_ResourceManager_saveMemory(**(uint32_t **)((uintptr_t)iRam00a785a8));
    if ((iVar4 != 0) &&
       (iVar4 = uiadp_BaseObject_isKindOf(iVar1, *(uint32_t *)((uintptr_t)iRam00a785ac)),
       iVar4 != 0)) {
      reinterpret_cast<Ogre::TextureData *>((uintptr_t)iVar1)->convertToBit16Depend(true);
      *(uint8_t *)(iVar1 + 0xc) = 0;
    }
    *(uint8_t *)(*piVar5 + 0x34) = 0;
  }
  return (int)(iVar1);
}

// ---- getARCarmeaTexture @ 00a786c0
int * UIActorBodyMgr::getARCarmeaTexture(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_1c [4];
  uint8_t auStack_18 [4];
  int iStack_14;

  piVar1 = (int *)(uintptr_t)::operator new(0x5c);
  ((void)0);
  stub_func_0x018722e4(&iStack_14,__b_p1,auStack_1c);
  {
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char imageName(reinterpret_cast<char const *>(reinterpret_cast<uintptr_t>(&iStack_14) + 0x0c));
    iVar2 = reinterpret_cast<Ogre::TextureData *>((uintptr_t)piVar1)->loadFromImageFile(imageName, 1, 0);
  }
  if ((iStack_14 + -0xc != *(int *)((uintptr_t)iRam00a7874c)) &&
     (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_14 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_14 + -0xc,auStack_18);
  }
  if (iVar2 == 0) {
    ((ui01_Fn)(*(void **)(*piVar1 + 4)))(piVar1);
    piVar1 = 0;
  }
  return (int *)(uintptr_t)(piVar1);
}

// ---- getAvatarBody @ 00a7b430
int UIActorBodyMgr::getAvatarBody(int n1, bool b2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  int iVar6;
  int aiStack_134 [2];
  uint8_t auStack_12c [4];
  int iStack_128;
  int *piStack_124;
  uint32_t uStack_120;
  uint32_t uStack_11c;
  uint32_t uStack_118;
  uint32_t uStack_114;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint8_t uStack_100;

  if (b2 != 0) {
    (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
  }
  aiStack_134[0] = n1;
  iVar2 = uiadp_rb_find_int_node(((uintptr_t)this) + 0x3c,aiStack_134);
  iVar6 = ((uintptr_t)this) + 0x40;
  if ((iVar6 != iVar2) && (*(int *)(iVar2 + 0x14) != 0)) {
    if ((b2 != 0) || (iVar6 = this->findCurrentShow(0), iVar6 == 0)) {
      puVar4 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
      if (puVar4 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
        uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,iVar2 + 0x14);
      }
      else {
        iVar6 = 0;
        if (puVar4 != 0) {
          *puVar4 = *(uint32_t *)(iVar2 + 0x14);
          iVar6 = (*(int32_t *)((char *)this + 0x150));
        }
        (*(int32_t *)((char *)this + 0x150)) = iVar6 + 4;
      }
    }
    return (int)(*(int *)(iVar2 + 0x14));
  }
  iVar2 = (uintptr_t)::operator new(sizeof(ActorBody));
  (::new ((void *)(iVar2)) ActorBody());
  uStack_120 = *(uint32_t *)((uintptr_t)iRam00a7b5c0);
  uStack_11c = *(uint32_t *)((uintptr_t)iRam00a7b5c0);
  uStack_118 = *(uint32_t *)((uintptr_t)iRam00a7b5c0);
  uStack_114 = *(uint32_t *)((uintptr_t)iRam00a7b5c0);
  uStack_110 = *(uint32_t *)((uintptr_t)iRam00a7b5c0);
  uStack_10c = *(uint32_t *)((uintptr_t)iRam00a7b5c0);
  uStack_108 = *(uint32_t *)((uintptr_t)iRam00a7b5c0);
  uStack_104 = *(uint32_t *)((uintptr_t)iRam00a7b5c0);
  uStack_100 = *(uint8_t *)((uintptr_t)iRam00a7b5c0);
  *(uint32_t *)(iVar2 + 0x1b8) = 3;
  iStack_128 = iVar2;
  reinterpret_cast<ActorBody *>(iVar2)->initMonster((char const *)(uintptr_t)(&uStack_120), 0x3f800000, 0, 0, 0, 0);
  reinterpret_cast<ActorBody *>(iStack_128)->setIsInUI(1);
  *(int *)(iStack_128 + 0x2b4) = aiStack_134[0];
  iVar2 = iVar6;
  iVar3 = iVar6;
  iVar1 = (*(int32_t *)((char *)this + 0x44));
  if ((*(int32_t *)((char *)this + 0x44)) != 0) {
    do {
      while (iVar3 = iVar1, *(int *)(iVar3 + 0x10) < aiStack_134[0]) {
        piVar5 = (int *)(iVar3 + 0xc);
        iVar3 = iVar2;
        iVar1 = *piVar5;
        if (*piVar5 == 0) goto LAB_00a7b582;
      }
      iVar2 = iVar3;
      iVar1 = *(int *)(iVar3 + 8);
    } while (*(int *)(iVar3 + 8) != 0);
LAB_00a7b582:
    if ((iVar6 != iVar3) && (*(int *)(iVar3 + 0x10) <= aiStack_134[0])) goto LAB_00a7b528;
  }
  piStack_124 = aiStack_134;
  iVar3 = uiadp_f_00a7aee8(((uintptr_t)this) + 0x3c,iVar3,(uintptr_t)iRam00a7b5c4,&piStack_124,auStack_12c);
LAB_00a7b528:
  *(int *)(iVar3 + 0x14) = iStack_128;
  *(uint32_t *)(iVar3 + 0x18) = 0;
  if ((b2 != 0) || (iVar2 = this->findCurrentShow((ActorBody *)(uintptr_t)(iStack_128)), iVar2 == 0)) {
    piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x150)));
    if (ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x154))) == piVar5) {
      uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,&iStack_128);
    }
    else {
      iVar2 = 0;
      if (piVar5 != 0) {
        *piVar5 = iStack_128;
        iVar2 = (*(int32_t *)((char *)this + 0x150));
      }
      (*(int32_t *)((char *)this + 0x150)) = iVar2 + 4;
    }
  }
  reinterpret_cast<ActorBody *>(iStack_128)->addAvatarPartModel(2, 1);
  reinterpret_cast<ActorBody *>(iStack_128)->addAvatarPartModel(3, 4);
  reinterpret_cast<ActorBody *>(iStack_128)->addAvatarPartModel(4, 6);
  return (int)(iStack_128);
}

// ---- getAvatarBodyWithoutCache @ 00a79fd8
int UIActorBodyMgr::getAvatarBodyWithoutCache(int n1)
{
  int iVar1;
  int *piVar2;
  int iStack_11c;
  uint32_t uStack_118;
  uint32_t uStack_114;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint32_t uStack_100;
  uint32_t uStack_fc;
  uint8_t uStack_f8;

  iVar1 = (uintptr_t)::operator new(sizeof(ActorBody));
  (::new ((void *)(iVar1)) ActorBody());
  uStack_118 = *(uint32_t *)((uintptr_t)iRam00a7a0a0);
  uStack_114 = *(uint32_t *)((uintptr_t)iRam00a7a0a0);
  uStack_110 = *(uint32_t *)((uintptr_t)iRam00a7a0a0);
  uStack_10c = *(uint32_t *)((uintptr_t)iRam00a7a0a0);
  uStack_108 = *(uint32_t *)((uintptr_t)iRam00a7a0a0);
  uStack_104 = *(uint32_t *)((uintptr_t)iRam00a7a0a0);
  uStack_100 = *(uint32_t *)((uintptr_t)iRam00a7a0a0);
  uStack_fc = *(uint32_t *)((uintptr_t)iRam00a7a0a0);
  uStack_f8 = *(uint8_t *)((uintptr_t)iRam00a7a0a0);
  *(uint32_t *)(iVar1 + 0x1b8) = 3;
  iStack_11c = iVar1;
  reinterpret_cast<ActorBody *>(iVar1)->initMonster((char const *)(uintptr_t)(&uStack_118), 0x3f800000, 0, 0, 0, 0);
  reinterpret_cast<ActorBody *>(iStack_11c)->setIsInUI(1);
  *(uint32_t *)(iStack_11c + 0x2b4) = n1;
  iVar1 = this->findCurrentShow((ActorBody *)(uintptr_t)(iStack_11c));
  if (iVar1 == 0) {
    piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x150)));
    if (ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x154))) == piVar2) {
      uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,&iStack_11c);
    }
    else {
      iVar1 = 0;
      if (piVar2 != 0) {
        *piVar2 = iStack_11c;
        iVar1 = (*(int32_t *)((char *)this + 0x150));
      }
      (*(int32_t *)((char *)this + 0x150)) = iVar1 + 4;
    }
  }
  reinterpret_cast<ActorBody *>(iStack_11c)->addAvatarPartModel(2, 1);
  reinterpret_cast<ActorBody *>(iStack_11c)->addAvatarPartModel(3, 4);
  reinterpret_cast<ActorBody *>(iStack_11c)->addAvatarPartModel(4, 6);
  return (int)(iStack_11c);
}

// ---- getAvatarHeadBody @ 00a78bb8
int UIActorBodyMgr::getAvatarHeadBody()
{
  int iVar1;
  int iVar2;
  uint32_t uStack_118;
  uint32_t uStack_114;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint32_t uStack_100;
  uint32_t uStack_fc;
  uint8_t uStack_f8;

  iVar2 = (*(int32_t *)((char *)this + 0x8));
  if (iVar2 == 0) {
    iVar1 = (uintptr_t)::operator new(sizeof(ActorBody));
    (::new ((void *)(iVar1)) ActorBody());
    iVar2 = iRam00a78c54;
    (*(int32_t *)((char *)this + 0x8)) = iVar1;
    uStack_118 = *(uint32_t *)(iVar2 + 0xa78be6);
    uStack_114 = *(uint32_t *)(iVar2 + 0xa78bea);
    uStack_110 = *(uint32_t *)(iVar2 + 0xa78bee);
    uStack_10c = *(uint32_t *)(iVar2 + 0xa78bf2);
    uStack_108 = *(uint32_t *)(iVar2 + 0xa78bf6);
    uStack_104 = *(uint32_t *)(iVar2 + 0xa78bfa);
    uStack_100 = *(uint32_t *)(iVar2 + 0xa78bfe);
    uStack_fc = *(uint32_t *)(iVar2 + 0xa78c02);
    uStack_f8 = *(uint8_t *)(iVar2 + 0xa78c06);
    *(uint32_t *)(iVar1 + 0x1b8) = 3;
    reinterpret_cast<ActorBody *>((*(uint32_t *)((char *)this + 0x8)))->initMonster((char const *)(uintptr_t)(&uStack_118), 0x3f800000, 0, 0, 0, 0);
    *(uint32_t *)((*(int32_t *)((char *)this + 0x8)) + 0x2b4) = uRam00a78c58;
    reinterpret_cast<ActorBody *>((*(uint32_t *)((char *)this + 0x8)))->addAvatarPartModel(2, 1);
    reinterpret_cast<ActorBody *>((*(uint32_t *)((char *)this + 0x8)))->addAvatarPartModel(3, 4);
    reinterpret_cast<ActorBody *>((*(uint32_t *)((char *)this + 0x8)))->addAvatarPartModel(4, 6);
    reinterpret_cast<ActorBody *>((*(uint32_t *)((char *)this + 0x8)))->stopAllAnim();
    reinterpret_cast<ActorBody *>((*(uint32_t *)((char *)this + 0x8)))->update(0);
    iVar2 = (*(int32_t *)((char *)this + 0x8));
  }
  return (int)(iVar2);
}

// ---- getChatShareBody @ 00a7ba10
int UIActorBodyMgr::getChatShareBody(int n1, int n2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int aiStack_2c [2];
  uint8_t auStack_24 [4];
  int *piStack_20;
  int *piStack_1c;

  n2 = n2 + -1;
  iVar6 = ((uintptr_t)this) + 0x15c;
  aiStack_2c[0] = n1;
  if ((*(int32_t *)((char *)this + 0x160)) == 0) {
LAB_00a7bad8:
    piStack_20 = aiStack_2c;
    iVar5 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar6,(uintptr_t)iRam00a7bb0c,&piStack_20,auStack_24);
  }
  else {
    iVar2 = (*(int32_t *)((char *)this + 0x160));
    iVar8 = iVar6;
    do {
      while (iVar5 = iVar2, n1 <= *(int *)(iVar5 + 0x10)) {
        iVar2 = *(int *)(iVar5 + 8);
        iVar8 = iVar5;
        if (*(int *)(iVar5 + 8) == 0) goto LAB_00a7ba46;
      }
      piVar9 = (int *)(iVar5 + 0xc);
      iVar2 = *piVar9;
      iVar5 = iVar8;
    } while (*piVar9 != 0);
LAB_00a7ba46:
    bVar10 = iVar6 == iVar5;
    iVar6 = iVar5;
    if ((bVar10) || (n1 < *(int *)(iVar5 + 0x10))) goto LAB_00a7bad8;
  }
  piVar9 = (int *)(iVar5 + 0x18);
  if (*(int **)(iVar5 + 0x1c) == 0) {
    piVar7 = piVar9;
  }
  else {
    piVar4 = piVar9;
    piVar3 = *(int **)(iVar5 + 0x1c);
    do {
      while (piVar7 = piVar3, n2 <= piVar7[4]) {
        piVar4 = piVar7;
        piVar3 = (int *)piVar7[2];
        if ((int *)piVar7[2] == 0) goto LAB_00a7ba72;
      }
      piVar1 = piVar7 + 3;
      piVar7 = piVar4;
      piVar3 = (int *)*piVar1;
    } while ((int *)*piVar1 != 0);
LAB_00a7ba72:
    if (piVar9 != piVar7) {
      if (piVar7[4] <= n2) goto LAB_00a7bacc;
    }
  }
  piVar4 = (int *)(uintptr_t)::operator new(0x18);
  piVar4[5] = 0;
  piVar4[4] = n2;
  uiadp_f_00a7a818(&piStack_20,iVar5 + 0x14,piVar7,piVar4 + 4);
  piVar7 = piStack_20;
  if (piStack_1c == 0) {
    ::operator delete((void *)piVar4);
  }
  else {
    if ((piStack_20 == 0) && (piVar9 != piStack_1c)) {
      bVar10 = n2 < piStack_1c[4];
    }
    else {
      bVar10 = true;
    }
    uiadp_f_0185ec2c(bVar10,piVar4,piStack_1c,piVar9);
    *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 1;
    piVar7 = piVar4;
  }
LAB_00a7bacc:
  return (int)(piVar7[5]);
}

// ---- getCurARCarmeraTexture @ 00a78754
undefined4 UIActorBodyMgr::getCurARCarmeraTexture()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0x4)));
}

// ---- getCustomActorBody @ 00a7c6e0
void UIActorBodyMgr::getCustomActorBody(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1, int n2, bool b3, int n4)
{
  uintptr_t __b_o1 = (uintptr_t)&o1;
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint8_t auStack_2c [4];
  uint32_t uStack_28;
  int iStack_24;

  iVar4 = (uintptr_t)iRam00a7c8b0;
  if (b3 == 0) {
    iVar1 = uiadp_rb_find_str_node(((uintptr_t)this) + 0xd4);
    if (iVar1 == ((uintptr_t)this) + 0xd8) goto LAB_00a7c76c;
    iVar4 = this->findCurrentShow((ActorBody *)(uintptr_t)(*(uint32_t *)(iVar1 + 0x14)));
    if (iVar4 != 0) goto LAB_00a7c73a;
  }
  else {
    (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
    iVar1 = uiadp_rb_find_str_node(((uintptr_t)this) + 0xd4);
    if (iVar1 == ((uintptr_t)this) + 0xd8) {
LAB_00a7c76c:
      uVar2 = (uintptr_t)::operator new(sizeof(ActorBody));
      (::new ((void *)(uVar2)) ActorBody());
      uStack_28 = uVar2;
      if (n2 == 10) {
        stub_func_0x01871e10(&iStack_24,__b_o1);
        reinterpret_cast<ActorBody *>(uVar2)->initCustomActor((*(ACTOR_MODEL_TYPE *)(uintptr_t)(0xffffffff)), (*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *)(uintptr_t)(&iStack_24)), 0x3f800000, 0xffffffff);
        if (iStack_24 + -0xc != *(int *)(iVar4 + iRam00a7c8b4)) {
          uiadp_f_00a78378(iStack_24 + -0xc,auStack_2c);
        }
      }
      else {
        if (n2 - 0x32U < 3) {
          stub_func_0x01871e10(&iStack_24,__b_o1);
          reinterpret_cast<ActorBody *>(uVar2)->initOffcialModel((*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *)(uintptr_t)(&iStack_24)), 0x3f800000, 0xffffffff);
        }
        else {
          stub_func_0x01871e10(&iStack_24,__b_o1);
          reinterpret_cast<ActorBody *>(uVar2)->initFullyCustomActor(0xffffffff, 0, (*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *)(uintptr_t)(&iStack_24)), 0, 0x3f800000);
        }
        if ((iStack_24 + -0xc != *(int *)(iVar4 + iRam00a7c8b4)) &&
           (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
          stub_func_0x01871148(iStack_24 + -0xc,auStack_2c);
        }
      }
      puVar3 = (uint32_t *)uiadp_f_00a7c5c8(((uintptr_t)this) + 0xd4,__b_o1);
      *puVar3 = uStack_28;
      reinterpret_cast<ActorBody *>(uStack_28)->setIsInUI(1);
      if ((b3 == 0) && (iVar4 = this->findCurrentShow((ActorBody *)(uintptr_t)(uStack_28)), iVar4 != 0)) {
        return;
      }
      puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
      if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
        uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,&uStack_28);
        return;
      }
      iVar4 = 0;
      if (puVar3 != 0) {
        *puVar3 = uStack_28;
        iVar4 = (*(int32_t *)((char *)this + 0x150));
      }
      (*(int32_t *)((char *)this + 0x150)) = iVar4 + 4;
      return;
    }
  }
  puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
  if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
    uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,iVar1 + 0x14);
  }
  else {
    iVar4 = 0;
    if (puVar3 != 0) {
      *puVar3 = *(uint32_t *)(iVar1 + 0x14);
      iVar4 = (*(int32_t *)((char *)this + 0x150));
    }
    (*(int32_t *)((char *)this + 0x150)) = iVar4 + 4;
  }
LAB_00a7c73a:
  return;
}

// ---- getCustomModelBody @ 00a7ca0c
int UIActorBodyMgr::getCustomModelBody(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1, bool v2)
{
  uint32_t *puVar4;
  uint32_t iVar2;

  puVar4 = (uint32_t *)(*(uint32_t *)((char *)this + 0x150));
  if (puVar4 == (uint32_t *)(*(uint32_t *)((char *)this + 0x154))) {
    uiadp_vec_emplace_back_aux((uintptr_t)this + 0x14c,0);
  }
  else {
    *puVar4 = 0;
    iVar2 = (*(uint32_t *)((char *)this + 0x150));
    (*(uint32_t *)((char *)this + 0x150)) = (uint32_t)(iVar2 + 4);
  }
  if ((*(uint32_t *)((char *)this + 0x14c)) == 0) {
    return (int)0;
  }
  return (int)0;
}

// ---- getExampleFCMBody @ 00a7c8b8
undefined4 UIActorBodyMgr::getExampleFCMBody(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1, bool b2)
{
  uintptr_t __b_o1 = (uintptr_t)&o1;
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint8_t auStack_2c [4];
  uint32_t uStack_28;
  int aiStack_24 [2];

  if (b2 == 0) {
    iVar1 = uiadp_rb_find_str_node(reinterpret_cast<uintptr_t>(this) + 0xec);
    if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0xf0) goto LAB_00a7c934;
    iVar4 = this->findCurrentShow((ActorBody *)(uintptr_t)(*(uint32_t *)(iVar1 + 0x14)));
    if (iVar4 != 0) goto LAB_00a7c906;
  }
  else {
    (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
    iVar1 = uiadp_rb_find_str_node(reinterpret_cast<uintptr_t>(this) + 0xec);
    if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0xf0) {
LAB_00a7c934:
      uVar2 = (uintptr_t)::operator new(sizeof(ActorBody));
      (::new ((void *)(uVar2)) ActorBody());
      uStack_28 = uVar2;
      stub_func_0x01871e10(aiStack_24,__b_o1);
      reinterpret_cast<ActorBody *>(uVar2)->initExampleFCMActor((*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *)(uintptr_t)(aiStack_24)));
      if ((aiStack_24[0] + -0xc != *(int *)((uintptr_t)iRam00a7ca04)) &&
         (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_24[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
        stub_func_0x01871148(aiStack_24[0] + -0xc,auStack_2c);
      }
      puVar3 = (uint32_t *)uiadp_f_00a7c5c8(reinterpret_cast<uintptr_t>(this) + 0xec,__b_o1);
      *puVar3 = uStack_28;
      reinterpret_cast<ActorBody *>(uStack_28)->setIsInUI(1);
      if ((b2 == 0) && (iVar1 = this->findCurrentShow((ActorBody *)(uintptr_t)(uStack_28)), iVar1 != 0)) {
        return (undefined4)(uStack_28);
      }
      puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
      if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
        uiadp_vec_emplace_back_aux(reinterpret_cast<uintptr_t>(this) + 0x14c,&uStack_28);
        return (undefined4)(uStack_28);
      }
      iVar1 = 0;
      if (puVar3 != 0) {
        *puVar3 = uStack_28;
        iVar1 = (*(int32_t *)((char *)this + 0x150));
      }
      (*(int32_t *)((char *)this + 0x150)) = iVar1 + 4;
      return (undefined4)(uStack_28);
    }
  }
  puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
  if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
    uiadp_vec_emplace_back_aux(reinterpret_cast<uintptr_t>(this) + 0x14c,iVar1 + 0x14);
  }
  else {
    iVar4 = 0;
    if (puVar3 != 0) {
      *puVar3 = *(uint32_t *)(iVar1 + 0x14);
      iVar4 = (*(int32_t *)((char *)this + 0x150));
    }
    (*(int32_t *)((char *)this + 0x150)) = iVar4 + 4;
  }
LAB_00a7c906:
  return (undefined4)(*(uint32_t *)(iVar1 + 0x14));
}

// ---- getHorseBody @ 00a7aaa0
undefined4 UIActorBodyMgr::getHorseBody(int n1, bool b2)
{
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t auStack_2c [2];
  uint32_t auStack_24 [2];

  auStack_2c[0] = n1;
  if (b2 == 0) {
    iVar1 = uiadp_rb_find_int_node2(reinterpret_cast<uintptr_t>(this) + 0x74,auStack_2c);
    if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x78) goto LAB_00a7ab28;
    iVar4 = this->findCurrentShow((ActorBody *)(uintptr_t)(*(uint32_t *)(iVar1 + 0x14)));
    if (iVar4 != 0) goto LAB_00a7aaf6;
  }
  else {
    (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
    iVar1 = uiadp_rb_find_int_node2(reinterpret_cast<uintptr_t>(this) + 0x74,auStack_2c);
    if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x78) {
LAB_00a7ab28:
      uVar2 = (uintptr_t)::operator new(sizeof(ActorBody));
      (::new ((void *)(uVar2)) ActorBody());
      puVar3 = *(uint32_t **)((uintptr_t)iRam00a7abe4);
      auStack_24[0] = uVar2;
      reinterpret_cast<DefManager *>(*puVar3)->getStoreHorseByID(auStack_2c[0]);
      uVar2 = reinterpret_cast<DefManager *>(*puVar3)->getMonsterDef(auStack_2c[0], 0);
      iVar1 = reinterpret_cast<DefManager *>(*puVar3)->getHorseDef(auStack_2c[0]);
      if (iVar1 == 0) {
        return 0;
      }
      reinterpret_cast<ClientMob *>(auStack_24[0])->initMobBody((ActorBody *)(uintptr_t)(uVar2), 0, 0);
      reinterpret_cast<ActorBody *>(auStack_24[0])->showSaddle(*(uint32_t *)(iVar1 + 0x3c));
      puVar3 = (uint32_t *)uiadp_rb_get_or_create_int1(reinterpret_cast<uintptr_t>(this) + 0x74,auStack_2c);
      *puVar3 = auStack_24[0];
      reinterpret_cast<ActorBody *>(auStack_24[0])->setIsInUI(1);
      if ((b2 != 0) || (iVar1 = this->findCurrentShow((ActorBody *)(uintptr_t)(auStack_24[0])), iVar1 == 0)) {
        puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
        if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
          uiadp_vec_emplace_back_aux(reinterpret_cast<uintptr_t>(this) + 0x14c,auStack_24);
        }
        else {
          iVar1 = 0;
          if (puVar3 != 0) {
            *puVar3 = auStack_24[0];
            iVar1 = (*(int32_t *)((char *)this + 0x150));
          }
          (*(int32_t *)((char *)this + 0x150)) = iVar1 + 4;
        }
      }
      puVar3 = (uint32_t *)uiadp_rb_get_or_create_int1(reinterpret_cast<uintptr_t>(this) + 0x74,auStack_2c);
      return (undefined4)(*puVar3);
    }
  }
  puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
  if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
    uiadp_vec_emplace_back_aux(reinterpret_cast<uintptr_t>(this) + 0x14c,iVar1 + 0x14);
  }
  else {
    iVar4 = 0;
    if (puVar3 != 0) {
      *puVar3 = *(uint32_t *)(iVar1 + 0x14);
      iVar4 = (*(int32_t *)((char *)this + 0x150));
    }
    (*(int32_t *)((char *)this + 0x150)) = iVar4 + 4;
  }
LAB_00a7aaf6:
  return (undefined4)(*(uint32_t *)(iVar1 + 0x14));
}

// ---- getHorseBodyWithoutCache @ 00a79f34
undefined4 UIActorBodyMgr::getHorseBodyWithoutCache(int n1)
{
  uint32_t uVar1;
  int iVar2;
  uint32_t *puVar3;
  uint32_t auStack_1c [2];

  uVar1 = (uintptr_t)::operator new(sizeof(ActorBody));
  (::new ((void *)(uVar1)) ActorBody());
  puVar3 = *(uint32_t **)((uintptr_t)iRam00a79fd4);
  auStack_1c[0] = uVar1;
  reinterpret_cast<DefManager *>(*puVar3)->getStoreHorseByID(n1);
  uVar1 = reinterpret_cast<DefManager *>(*puVar3)->getMonsterDef(n1, 0);
  iVar2 = reinterpret_cast<DefManager *>(*puVar3)->getHorseDef(n1);
  if (iVar2 == 0) {
    auStack_1c[0] = 0;
  }
  else {
    reinterpret_cast<ClientMob *>(auStack_1c[0])->initMobBody((ActorBody *)(uintptr_t)(uVar1), 0, 0);
    reinterpret_cast<ActorBody *>(auStack_1c[0])->showSaddle(*(uint32_t *)(iVar2 + 0x3c));
    reinterpret_cast<ActorBody *>(auStack_1c[0])->setIsInUI(1);
    iVar2 = this->findCurrentShow((ActorBody *)(uintptr_t)(auStack_1c[0]));
    if (iVar2 == 0) {
      puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
      if (puVar3 != ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
        iVar2 = 0;
        if (puVar3 != 0) {
          *puVar3 = auStack_1c[0];
          iVar2 = (*(int32_t *)((char *)this + 0x150));
        }
        (*(int32_t *)((char *)this + 0x150)) = iVar2 + 4;
        return (undefined4)(auStack_1c[0]);
      }
      uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,auStack_1c);
    }
  }
  return (undefined4)(auStack_1c[0]);
}

// ---- getItemsBody @ 00a7c194
void UIActorBodyMgr::getItemsBody(int n1, bool v2)
{
  uint32_t *puVar4;
  uint32_t iVar2;

  puVar4 = (uint32_t *)(*(uint32_t *)((char *)this + 0x150));
  if (puVar4 == (uint32_t *)(*(uint32_t *)((char *)this + 0x154))) {
    uiadp_vec_emplace_back_aux((uintptr_t)this + 0x14c,0);
  }
  else {
    *puVar4 = 0;
    iVar2 = (*(uint32_t *)((char *)this + 0x150));
    (*(uint32_t *)((char *)this + 0x150)) = (uint32_t)(iVar2 + 4);
  }
  if ((*(uint32_t *)((char *)this + 0x14c)) == 0) {
    return ;
  }
  return ;
}

// ---- getMonsterBody @ 00a7c150
undefined4 UIActorBodyMgr::getMonsterBody(int n1, bool b2)
{
  int iVar1;
  uint32_t uVar2;

  iVar1 = reinterpret_cast<ModEditorManager *>(**(uint32_t **)((uintptr_t)iRam00a7c18c))->getMonsterDefById(0);
  if ((iVar1 == 0) &&
     (iVar1 = reinterpret_cast<DefManager *>(**(uint32_t **)((uintptr_t)iRam00a7c190))->getMonsterDef(n1, 0),
     iVar1 == 0)) {
    return 0;
  }
  uVar2 = this->getMonsterBodyByDef((MonsterDef const *)(uintptr_t)(iVar1), b2);
  return (undefined4)(uVar2);
}

// ---- getMonsterBodyByDef @ 00a7bed4
undefined4 UIActorBodyMgr::getMonsterBodyByDef(MonsterDef const* p1, bool v2)
{
  uint32_t *puVar4;
  uint32_t iVar2;

  puVar4 = (uint32_t *)(*(uint32_t *)((char *)this + 0x150));
  if (puVar4 == (uint32_t *)(*(uint32_t *)((char *)this + 0x154))) {
    uiadp_vec_emplace_back_aux((uintptr_t)this + 0x14c,0);
  }
  else {
    *puVar4 = 0;
    iVar2 = (*(uint32_t *)((char *)this + 0x150));
    (*(uint32_t *)((char *)this + 0x150)) = (uint32_t)(iVar2 + 4);
  }
  if ((*(uint32_t *)((char *)this + 0x14c)) == 0) {
    return (undefined4)0;
  }
  return (undefined4)0;
}

// ---- getMonsterBodyForOriDef @ 00a7c128
undefined4 UIActorBodyMgr::getMonsterBodyForOriDef(int n1, bool b2)
{
  int iVar1;
  uint32_t uVar2;

  iVar1 = reinterpret_cast<DefManager *>(**(uint32_t **)((uintptr_t)iRam00a7c14c))->getOriginalMonsterDef(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = this->getMonsterBodyByDef((MonsterDef const *)(uintptr_t)(iVar1), b2);
  }
  return uVar2;
}

// ---- getPlantBody @ 00a7abe8
undefined4 UIActorBodyMgr::getPlantBody(int n1, bool b2)
{
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t auStack_124 [2];
  uint32_t uStack_11c;
  uint8_t auStack_118 [256];

  auStack_124[0] = n1;
  if (b2 == 0) {
    iVar1 = uiadp_rb_find_int_node2(reinterpret_cast<uintptr_t>(this) + 0x8c,auStack_124);
    if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x90) goto LAB_00a7ac6a;
    iVar4 = this->findCurrentShow((ActorBody *)(uintptr_t)(*(uint32_t *)(iVar1 + 0x14)));
    if (iVar4 != 0) goto LAB_00a7ac3a;
  }
  else {
    (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
    iVar1 = uiadp_rb_find_int_node2(reinterpret_cast<uintptr_t>(this) + 0x8c,auStack_124);
    if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x90) {
LAB_00a7ac6a:
      uVar2 = (uintptr_t)::operator new(sizeof(ActorBody));
      (::new ((void *)(uVar2)) ActorBody());
      uStack_11c = uVar2;
      r53_sprintf(auStack_118,(uintptr_t)iRam00a7ad0c,auStack_124[0]);
      reinterpret_cast<ActorBody *>(uStack_11c)->initMonster((char const *)(uintptr_t)(auStack_118), 0x3f800000, 0, 0, 0, 0);
      puVar3 = (uint32_t *)uiadp_rb_get_or_create_int1(reinterpret_cast<uintptr_t>(this) + 0x8c,auStack_124);
      *puVar3 = uStack_11c;
      reinterpret_cast<ActorBody *>(uStack_11c)->setIsInUI(1);
      if ((b2 != 0) || (iVar1 = this->findCurrentShow((ActorBody *)(uintptr_t)(uStack_11c)), iVar1 == 0)) {
        puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
        if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
          uiadp_vec_emplace_back_aux(reinterpret_cast<uintptr_t>(this) + 0x14c,&uStack_11c);
        }
        else {
          iVar1 = 0;
          if (puVar3 != 0) {
            *puVar3 = uStack_11c;
            iVar1 = (*(int32_t *)((char *)this + 0x150));
          }
          (*(int32_t *)((char *)this + 0x150)) = iVar1 + 4;
        }
      }
      puVar3 = (uint32_t *)uiadp_rb_get_or_create_int1(reinterpret_cast<uintptr_t>(this) + 0x8c,auStack_124);
      return (undefined4)(*puVar3);
    }
  }
  puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
  if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
    uiadp_vec_emplace_back_aux(reinterpret_cast<uintptr_t>(this) + 0x14c,iVar1 + 0x14);
  }
  else {
    iVar4 = 0;
    if (puVar3 != 0) {
      *puVar3 = *(uint32_t *)(iVar1 + 0x14);
      iVar4 = (*(int32_t *)((char *)this + 0x150));
    }
    (*(int32_t *)((char *)this + 0x150)) = iVar4 + 4;
  }
LAB_00a7ac3a:
  return (undefined4)(*(uint32_t *)(iVar1 + 0x14));
}

// ---- getPlayerBody @ 00a7ad10
void UIActorBodyMgr::getPlayerBody(int n1, int n2, int n3, bool v4, bool v5, char const* p6)
{
  uint32_t *puVar4;
  uint32_t iVar2;

  puVar4 = (uint32_t *)(*(uint32_t *)((char *)this + 0x150));
  if (puVar4 == (uint32_t *)(*(uint32_t *)((char *)this + 0x154))) {
    uiadp_vec_emplace_back_aux((uintptr_t)this + 0x14c,0);
  }
  else {
    *puVar4 = 0;
    iVar2 = (*(uint32_t *)((char *)this + 0x150));
    (*(uint32_t *)((char *)this + 0x150)) = (uint32_t)(iVar2 + 4);
  }
  if ((*(uint32_t *)((char *)this + 0x14c)) == 0) {
    return ;
  }
  return ;
}

// ---- getPointBody @ 00a7b2a4
int UIActorBodyMgr::getPointBody(int n1, bool b2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t *puVar5;
  int *piVar6;
  bool bVar7;
  int aiStack_134 [2];
  uint8_t auStack_12c [4];
  int iStack_128;
  int *piStack_124;
  uint32_t uStack_120;
  uint32_t uStack_11c;
  uint32_t uStack_118;
  uint32_t uStack_114;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint16_t uStack_100;

  aiStack_134[0] = n1;
  if (b2 == 0) {
    iVar2 = uiadp_rb_find_int_node(((uintptr_t)this) + 0x5c,aiStack_134);
    if (((uintptr_t)this) + 0x60 != iVar2) {
      iVar3 = this->findCurrentShow((ActorBody *)(uintptr_t)(*(uint32_t *)(iVar2 + 0x14)));
      if (iVar3 == 0) goto LAB_00a7b2e0;
      iVar2 = *(int *)(iVar2 + 0x14);
      goto joined_r0x00a7b344;
    }
  }
  else {
    (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
    iVar2 = uiadp_rb_find_int_node(((uintptr_t)this) + 0x5c,aiStack_134);
    if (((uintptr_t)this) + 0x60 != iVar2) {
LAB_00a7b2e0:
      puVar5 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
      if (puVar5 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
        uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,iVar2 + 0x14);
      }
      else {
        iVar3 = 0;
        if (puVar5 != 0) {
          *puVar5 = *(uint32_t *)(iVar2 + 0x14);
          iVar3 = (*(int32_t *)((char *)this + 0x150));
        }
        (*(int32_t *)((char *)this + 0x150)) = iVar3 + 4;
      }
      iVar2 = *(int *)(iVar2 + 0x14);
joined_r0x00a7b344:
      if (iVar2 != 0) {
        return (int)(iVar2);
      }
    }
  }
  iVar2 = ((uintptr_t)this) + 0x60;
  iVar3 = (uintptr_t)::operator new(sizeof(ActorBody));
  (::new ((void *)(iVar3)) ActorBody());
  uStack_120 = *(uint32_t *)((uintptr_t)iRam00a7b428);
  uStack_11c = *(uint32_t *)((uintptr_t)iRam00a7b428);
  uStack_118 = *(uint32_t *)((uintptr_t)iRam00a7b428);
  uStack_114 = *(uint32_t *)((uintptr_t)iRam00a7b428);
  uStack_110 = *(uint32_t *)((uintptr_t)iRam00a7b428);
  uStack_10c = *(uint32_t *)((uintptr_t)iRam00a7b428);
  uStack_108 = *(uint32_t *)((uintptr_t)iRam00a7b428);
  uStack_104 = *(uint32_t *)((uintptr_t)iRam00a7b428);
  uStack_100 = *(uint16_t *)((uintptr_t)iRam00a7b428);
  iStack_128 = iVar3;
  reinterpret_cast<ActorBody *>(iVar3)->initMonster((char const *)(uintptr_t)(&uStack_120), 0x3f800000, 0, 0, 0, 0);
  if ((*(int32_t *)((char *)this + 0x64)) != 0) {
    iVar3 = iVar2;
    iVar1 = (*(int32_t *)((char *)this + 0x64));
    do {
      while (iVar4 = iVar1, aiStack_134[0] <= *(int *)(iVar4 + 0x10)) {
        iVar3 = iVar4;
        iVar1 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00a7b3a6;
      }
      piVar6 = (int *)(iVar4 + 0xc);
      iVar4 = iVar3;
      iVar1 = *piVar6;
    } while (*piVar6 != 0);
LAB_00a7b3a6:
    bVar7 = iVar4 != iVar2;
    iVar2 = iVar4;
    if ((bVar7) && (*(int *)(iVar4 + 0x10) <= aiStack_134[0])) goto LAB_00a7b3c6;
  }
  piStack_124 = aiStack_134;
  iVar4 = uiadp_f_00a7aee8(((uintptr_t)this) + 0x5c,iVar2,(uintptr_t)iRam00a7b42c,&piStack_124,auStack_12c);
LAB_00a7b3c6:
  *(uint32_t *)(iVar4 + 0x18) = 0;
  *(int *)(iVar4 + 0x14) = iStack_128;
  if ((b2 != 0) || (iVar2 = this->findCurrentShow((ActorBody *)(uintptr_t)(iStack_128)), iVar2 == 0)) {
    piVar6 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x150)));
    if (ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x154))) == piVar6) {
      uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,&iStack_128);
    }
    else {
      iVar2 = 0;
      if (piVar6 != 0) {
        *piVar6 = iStack_128;
        iVar2 = (*(int32_t *)((char *)this + 0x150));
      }
      (*(int32_t *)((char *)this + 0x150)) = iVar2 + 4;
    }
  }
  return (int)(iStack_128);
}

// ---- getPreviewCMBody @ 00a7cd9c
int UIActorBodyMgr::getPreviewCMBody(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1, bool v2, int n3)
{
  uint32_t *puVar4;
  uint32_t iVar2;

  puVar4 = (uint32_t *)(*(uint32_t *)((char *)this + 0x150));
  if (puVar4 == (uint32_t *)(*(uint32_t *)((char *)this + 0x154))) {
    uiadp_vec_emplace_back_aux((uintptr_t)this + 0x14c,0);
  }
  else {
    *puVar4 = 0;
    iVar2 = (*(uint32_t *)((char *)this + 0x150));
    (*(uint32_t *)((char *)this + 0x150)) = (uint32_t)(iVar2 + 4);
  }
  if ((*(uint32_t *)((char *)this + 0x14c)) == 0) {
    return (int)0;
  }
  return (int)0;
}

// ---- getRoleBody @ 00a7a964
undefined4 UIActorBodyMgr::getRoleBody(int n1, bool b2)
{
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint auStack_124 [2];
  uint32_t uStack_11c;
  uint8_t auStack_118 [256];

  auStack_124[0] = n1;
  if (9 < n1) {
    auStack_124[0] = 0;
  }
  if (b2 == 0) {
    iVar1 = uiadp_rb_find_int_node2(reinterpret_cast<uintptr_t>(this) + 0xc,auStack_124);
    if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x10) goto LAB_00a7a9f0;
    iVar4 = this->findCurrentShow((ActorBody *)(uintptr_t)(*(uint32_t *)(iVar1 + 0x14)));
    if (iVar4 != 0) goto LAB_00a7a9c0;
  }
  else {
    (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
    iVar1 = uiadp_rb_find_int_node2(reinterpret_cast<uintptr_t>(this) + 0xc,auStack_124);
    if (iVar1 == reinterpret_cast<uintptr_t>(this) + 0x10) {
LAB_00a7a9f0:
      uVar2 = (uintptr_t)::operator new(sizeof(ActorBody));
      (::new ((void *)(uVar2)) ActorBody());
      uStack_11c = uVar2;
      r53_sprintf(auStack_118,(uintptr_t)iRam00a7aa9c,auStack_124[0] + iRam00a7aa98);
      reinterpret_cast<ActorBody *>(uStack_11c)->initMonster((char const *)(uintptr_t)(auStack_118), 0x3f800000, 0, 0, 0, 0);
      reinterpret_cast<ActorBody *>(uStack_11c)->setIsInUI(1);
      puVar3 = (uint32_t *)uiadp_rb_get_or_create_int1(reinterpret_cast<uintptr_t>(this) + 0xc,auStack_124);
      *puVar3 = uStack_11c;
      if ((b2 != 0) || (iVar1 = this->findCurrentShow((ActorBody *)(uintptr_t)(uStack_11c)), iVar1 == 0)) {
        puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
        if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
          uiadp_vec_emplace_back_aux(reinterpret_cast<uintptr_t>(this) + 0x14c,&uStack_11c);
        }
        else {
          iVar1 = 0;
          if (puVar3 != 0) {
            *puVar3 = uStack_11c;
            iVar1 = (*(int32_t *)((char *)this + 0x150));
          }
          (*(int32_t *)((char *)this + 0x150)) = iVar1 + 4;
        }
      }
      puVar3 = (uint32_t *)uiadp_rb_get_or_create_int1(reinterpret_cast<uintptr_t>(this) + 0xc,auStack_124);
      return (undefined4)(*puVar3);
    }
  }
  puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
  if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
    uiadp_vec_emplace_back_aux(reinterpret_cast<uintptr_t>(this) + 0x14c,iVar1 + 0x14);
  }
  else {
    iVar4 = 0;
    if (puVar3 != 0) {
      *puVar3 = *(uint32_t *)(iVar1 + 0x14);
      iVar4 = (*(int32_t *)((char *)this + 0x150));
    }
    (*(int32_t *)((char *)this + 0x150)) = iVar4 + 4;
  }
LAB_00a7a9c0:
  return (undefined4)(*(uint32_t *)(iVar1 + 0x14));
}

// ---- getRoleBodyWithoutCache @ 00a79e94
undefined4 UIActorBodyMgr::getRoleBodyWithoutCache(int n1)
{
  uint32_t uVar1;
  int iVar2;
  uint32_t *puVar3;
  uint32_t uStack_114;
  uint8_t auStack_110 [256];

  uVar1 = (uintptr_t)::operator new(sizeof(ActorBody));
  (::new ((void *)(uVar1)) ActorBody());
  uStack_114 = uVar1;
  r53_sprintf(auStack_110,(uintptr_t)iRam00a79f30,
                  (n1 & -(uint)(n1 < 10)) + iRam00a79f2c);
  reinterpret_cast<ActorBody *>(uStack_114)->initMonster((char const *)(uintptr_t)(auStack_110), 0x3f800000, 0, 0, 0, 0);
  reinterpret_cast<ActorBody *>(uStack_114)->setIsInUI(1);
  iVar2 = this->findCurrentShow((ActorBody *)(uintptr_t)(uStack_114));
  if (iVar2 == 0) {
    puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x150)));
    if (puVar3 != ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x154)))) {
      iVar2 = 0;
      if (puVar3 != 0) {
        *puVar3 = uStack_114;
        iVar2 = (*(int32_t *)((char *)this + 0x150));
      }
      (*(int32_t *)((char *)this + 0x150)) = iVar2 + 4;
      return (undefined4)(uStack_114);
    }
    uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,&uStack_114);
  }
  return (undefined4)(uStack_114);
}

// ---- getScreenColor @ 00a78790
undefined4 * UIActorBodyMgr::getScreenColor(int n1, int n2)
{
  uint32_t uVar1;
  ui01_Fn pcVar2;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uStack_28 = 0x3f800000;
  uStack_24 = 0x3f800000;
  uStack_20 = 0x3f800000;
  uStack_1c = 0x3f800000;
  pcVar2 = *(ui01_Fn *)(*(int *)**(uint32_t **)((uintptr_t)iRam00a787f8) + thVSlot<0x68>());
  if (pcVar2 != *(ui01_Fn *)((uintptr_t)iRam00a787fc)) {
    (*pcVar2)(&uStack_48);
    uStack_28 = uStack_48;
    uStack_24 = uStack_44;
    uStack_20 = uStack_40;
    uStack_1c = uStack_3c;
  }
  {
    Ogre::ColourValue hsb;
    hsb.mR = *reinterpret_cast<float *>(&uStack_28);
    hsb.mG = *reinterpret_cast<float *>(&uStack_24);
    hsb.mB = *reinterpret_cast<float *>(&uStack_20);
    hsb.mA = 1.0f;
    hsb.getHSB(*reinterpret_cast<float *>(&uStack_28), *reinterpret_cast<float *>(&uStack_34), *reinterpret_cast<float *>(&uStack_30));
  }
  uVar1 = ui01_fb(ui01_asf(uStack_2c) * ui01_asf(0x3f000000));
  (*(uint32_t *)((char *)this + 0x8)) = uVar1;
  (*(uint32_t *)((char *)this + 0x0)) = uStack_34;
  (*(uint32_t *)((char *)this + 0xc)) = 0x3f800000;
  (*(uint32_t *)((char *)this + 0x4)) = uStack_30;
  return (undefined4 *)(uintptr_t)(this);
}

// ---- getSkinBody @ 00a7afd4
int UIActorBodyMgr::getSkinBody(int n1, bool v2)
{
  uint32_t *puVar4;
  uint32_t iVar2;

  puVar4 = (uint32_t *)(*(uint32_t *)((char *)this + 0x150));
  if (puVar4 == (uint32_t *)(*(uint32_t *)((char *)this + 0x154))) {
    uiadp_vec_emplace_back_aux((uintptr_t)this + 0x14c,0);
  }
  else {
    *puVar4 = 0;
    iVar2 = (*(uint32_t *)((char *)this + 0x150));
    (*(uint32_t *)((char *)this + 0x150)) = (uint32_t)(iVar2 + 4);
  }
  if ((*(uint32_t *)((char *)this + 0x14c)) == 0) {
    return (int)0;
  }
  return (int)0;
}

// ---- getSkinBodyIcon @ 00a7b218
int UIActorBodyMgr::getSkinBodyIcon(int n1)
{
  int iVar1;
  int iVar2;
  uint32_t uStack_124;
  uint32_t uStack_120;
  uint32_t uStack_11c;
  uint8_t auStack_118 [260];

  uStack_124 = n1;
  iVar1 = uiadp_rb_find_int_node(reinterpret_cast<uintptr_t>(this) + 0x24,&uStack_124);
  if (reinterpret_cast<uintptr_t>(this) + 0x28 == iVar1) {
    this->getSkinBody(uStack_124, 0);
  }
  iVar1 = uiadp_rb_find_int_node(reinterpret_cast<uintptr_t>(this) + 0x24,&uStack_124);
  if (reinterpret_cast<uintptr_t>(this) + 0x28 == iVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x18);
    if (iVar2 == 0) {
      r53_sprintf(auStack_118,(uintptr_t)iRam00a7b298,uStack_124);
      uStack_120 = 0xa0;
      uStack_11c = 200;
      iVar2 = ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00a7b29c) + thVSlot<0x50>()))))
                        ((int *)**(uint32_t **)((uintptr_t)iRam00a7b29c),auStack_118,0,&uStack_120
                         ,&uStack_11c,(uintptr_t)iRam00a7b2a0);
      *(int *)(iVar1 + 0x18) = iVar2;
    }
  }
  return (int)(iVar2);
}

// ---- getSkinBodyWithoutCache @ 00a79d88
undefined4 UIActorBodyMgr::getSkinBodyWithoutCache(int n1)
{
  uint32_t *puVar4;
  uint32_t iVar2;

  puVar4 = (uint32_t *)(*(uint32_t *)((char *)this + 0x150));
  if (puVar4 == (uint32_t *)(*(uint32_t *)((char *)this + 0x154))) {
    uiadp_vec_emplace_back_aux((uintptr_t)this + 0x14c,0);
  }
  else {
    *puVar4 = 0;
    iVar2 = (*(uint32_t *)((char *)this + 0x150));
    (*(uint32_t *)((char *)this + 0x150)) = (uint32_t)(iVar2 + 4);
  }
  if ((*(uint32_t *)((char *)this + 0x14c)) == 0) {
    return (undefined4)0;
  }
  return (undefined4)0;
}

// ---- getTestAvatarBody @ 00a7b724
int UIActorBodyMgr::getTestAvatarBody(int n1, bool b2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int aiStack_12c [2];
  uint8_t auStack_124 [4];
  int iStack_120;
  int *piStack_11c;
  uint32_t uStack_118;
  uint32_t uStack_114;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint32_t uStack_100;
  uint32_t uStack_fc;
  uint8_t uStack_f8;

  aiStack_12c[0] = n1;
  if (b2 == 0) {
    if ((*(int32_t *)((char *)this + 0x54)) == 0) goto LAB_00a7b78a;
    iVar4 = this->findCurrentShow(0);
    if (iVar4 != 0) goto LAB_00a7b786;
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x150)));
  }
  else {
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x14c)));
    ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x150))) = piVar3;
    if ((*(int32_t *)((char *)this + 0x54)) == 0) {
LAB_00a7b78a:
      iVar4 = (uintptr_t)::operator new(sizeof(ActorBody));
      (::new ((void *)(iVar4)) ActorBody());
      uStack_118 = *(uint32_t *)((uintptr_t)iRam00a7b894);
      uStack_114 = *(uint32_t *)((uintptr_t)iRam00a7b894);
      uStack_110 = *(uint32_t *)((uintptr_t)iRam00a7b894);
      uStack_10c = *(uint32_t *)((uintptr_t)iRam00a7b894);
      uStack_108 = *(uint32_t *)((uintptr_t)iRam00a7b894);
      uStack_104 = *(uint32_t *)((uintptr_t)iRam00a7b894);
      uStack_100 = *(uint32_t *)((uintptr_t)iRam00a7b894);
      uStack_fc = *(uint32_t *)((uintptr_t)iRam00a7b894);
      uStack_f8 = *(uint8_t *)((uintptr_t)iRam00a7b894);
      *(uint32_t *)(iVar4 + 0x1b8) = 3;
      iStack_120 = iVar4;
      reinterpret_cast<ActorBody *>(iVar4)->initMonster((char const *)(uintptr_t)(&uStack_118), 0x3f800000, 0, 0, 0, 0);
      reinterpret_cast<ActorBody *>(iStack_120)->setIsInUI(1);
      iVar1 = ((uintptr_t)this) + 0x40;
      *(int *)(iStack_120 + 0x2b4) = aiStack_12c[0];
      iVar4 = iVar1;
      iVar5 = (*(int32_t *)((char *)this + 0x44));
      if ((*(int32_t *)((char *)this + 0x44)) != 0) {
        do {
          iVar2 = iVar5;
          if (*(int *)(iVar2 + 0x10) < aiStack_12c[0]) {
            iVar5 = *(int *)(iVar2 + 0xc);
            iVar2 = iVar4;
          }
          else {
            iVar5 = *(int *)(iVar2 + 8);
          }
          iVar4 = iVar2;
        } while (iVar5 != 0);
        bVar6 = iVar1 != iVar2;
        iVar1 = iVar2;
        if ((bVar6) && (*(int *)(iVar2 + 0x10) <= aiStack_12c[0])) goto LAB_00a7b826;
      }
      piStack_11c = aiStack_12c;
      iVar2 = uiadp_f_00a7aee8(((uintptr_t)this) + 0x3c,iVar1,(uintptr_t)iRam00a7b898,&piStack_11c,auStack_124)
      ;
LAB_00a7b826:
      *(int *)(iVar2 + 0x14) = iStack_120;
      *(uint32_t *)(iVar2 + 0x18) = 0;
      if ((b2 != 0) || (iVar4 = this->findCurrentShow((ActorBody *)(uintptr_t)(iStack_120)), iVar4 == 0)) {
        piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x150)));
        if (ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x154))) == piVar3) {
          uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,&iStack_120);
        }
        else {
          iVar4 = 0;
          if (piVar3 != 0) {
            *piVar3 = iStack_120;
            iVar4 = (*(int32_t *)((char *)this + 0x150));
          }
          (*(int32_t *)((char *)this + 0x150)) = iVar4 + 4;
        }
      }
      reinterpret_cast<ActorBody *>(iStack_120)->addAvatarPartModel(2, 1);
      reinterpret_cast<ActorBody *>(iStack_120)->addAvatarPartModel(3, 4);
      reinterpret_cast<ActorBody *>(iStack_120)->addAvatarPartModel(4, 6);
      return (int)(iStack_120);
    }
  }
  if (ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x154))) != piVar3) {
    iVar1 = (*(int32_t *)((char *)this + 0x54));
    iVar4 = 0;
    if (piVar3 != 0) {
      *piVar3 = iVar1;
      iVar4 = (*(int32_t *)((char *)this + 0x150));
      iVar1 = (*(int32_t *)((char *)this + 0x54));
    }
    (*(int32_t *)((char *)this + 0x150)) = iVar4 + 4;
    return (int)(iVar1);
  }
  uiadp_vec_emplace_back_aux(((uintptr_t)this) + 0x14c,((uintptr_t)this) + 0x54);
LAB_00a7b786:
  return (int)((*(int32_t *)((char *)this + 0x54)));
}

// ---- newShareAvatarBody @ 00a7feb4
int UIActorBodyMgr::newShareAvatarBody(int n1, int n2, int n3)
{
  int *piVar1;
  uint32_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_130;
  int iStack_12c;
  uint8_t auStack_128 [4];
  int *piStack_124;
  int *piStack_120;
  uint32_t uStack_11c;
  uint32_t uStack_118;
  uint32_t uStack_114;
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint8_t uStack_100;

  iStack_130 = n2 + -1;
  iVar7 = ((uintptr_t)this) + 0x18c;
  iStack_12c = n1;
  if ((*(int32_t *)((char *)this + 0x190)) == 0) {
    iVar3 = iVar7;
LAB_00a800a4:
    piStack_120 = &iStack_12c;
    iVar3 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x188,iVar3,(uintptr_t)iRam00a80264,&piStack_120,&piStack_124)
    ;
  }
  else {
    iVar8 = iVar7;
    iVar5 = (*(int32_t *)((char *)this + 0x190));
    do {
      while (iVar3 = iVar5, n1 <= *(int *)(iVar3 + 0x10)) {
        iVar8 = iVar3;
        iVar5 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 8) == 0) goto LAB_00a7fef4;
      }
      piVar1 = (int *)(iVar3 + 0xc);
      iVar3 = iVar8;
      iVar5 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7fef4:
    if ((iVar7 == iVar3) || (n1 < *(int *)(iVar3 + 0x10))) goto LAB_00a800a4;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar3 + 0x14,&iStack_130);
  iVar8 = ((uintptr_t)this) + 0x174;
  if (*piVar1 == n3) {
    if ((*(int32_t *)((char *)this + 0x178)) == 0) {
      iVar4 = iVar8;
LAB_00a80168:
      piStack_120 = &iStack_12c;
      iVar4 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x170,iVar4,(uintptr_t)iRam00a80278,&piStack_120,
                              &piStack_124);
    }
    else {
      iVar5 = iVar8;
      iVar3 = (*(int32_t *)((char *)this + 0x178));
      do {
        while (iVar4 = iVar3, iStack_12c <= *(int *)(iVar4 + 0x10)) {
          iVar5 = iVar4;
          iVar3 = *(int *)(iVar4 + 8);
          if (*(int *)(iVar4 + 8) == 0) goto LAB_00a8015e;
        }
        piVar1 = (int *)(iVar4 + 0xc);
        iVar4 = iVar5;
        iVar3 = *piVar1;
      } while (*piVar1 != 0);
LAB_00a8015e:
      if ((iVar8 == iVar4) || (iStack_12c < *(int *)(iVar4 + 0x10))) goto LAB_00a80168;
    }
    piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar4 + 0x14,&iStack_130);
    if (*piVar1 == 5) {
      iVar5 = ((uintptr_t)this) + 0x15c;
      if ((*(int32_t *)((char *)this + 0x160)) == 0) {
        iVar3 = iVar5;
LAB_00a801c8:
        piStack_120 = &iStack_12c;
        iVar3 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar3,(uintptr_t)iRam00a8027c,&piStack_120,
                                &piStack_124);
      }
      else {
        iVar4 = iVar5;
        iVar6 = (*(int32_t *)((char *)this + 0x160));
        do {
          iVar3 = iVar6;
          if (*(int *)(iVar3 + 0x10) < iStack_12c) {
            iVar6 = *(int *)(iVar3 + 0xc);
            iVar3 = iVar4;
          }
          else {
            iVar6 = *(int *)(iVar3 + 8);
          }
          iVar4 = iVar3;
        } while (iVar6 != 0);
        if ((iVar3 == iVar5) || (iStack_12c < *(int *)(iVar3 + 0x10))) goto LAB_00a801c8;
      }
      piVar1 = (int *)uiadp_rb_get_or_create_int1(iVar3 + 0x14,&iStack_130);
      if (*piVar1 != 0) {
        if ((*(int32_t *)((char *)this + 0x160)) != 0) {
          iVar7 = iVar5;
          iVar8 = (*(int32_t *)((char *)this + 0x160));
          do {
            while (iVar3 = iVar8, iStack_12c <= *(int *)(iVar3 + 0x10)) {
              iVar7 = iVar3;
              iVar8 = *(int *)(iVar3 + 8);
              if (*(int *)(iVar3 + 8) == 0) goto LAB_00a80218;
            }
            piVar1 = (int *)(iVar3 + 0xc);
            iVar3 = iVar7;
            iVar8 = *piVar1;
          } while (*piVar1 != 0);
LAB_00a80218:
          if ((iVar3 != iVar5) && (iVar5 = iVar3, *(int *)(iVar3 + 0x10) <= iStack_12c))
          goto LAB_00a8023c;
        }
        piStack_120 = &iStack_12c;
        iVar3 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar5,(uintptr_t)iRam00a80280,&piStack_120,
                                &piStack_124);
LAB_00a8023c:
        piVar1 = (int *)uiadp_rb_get_or_create_int1(iVar3 + 0x14,&iStack_130);
        return (int)(*piVar1);
      }
    }
  }
  if ((*(int32_t *)((char *)this + 0x178)) == 0) {
    iVar4 = iVar8;
LAB_00a8011c:
    piStack_120 = &iStack_12c;
    iVar4 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x170,iVar4,(uintptr_t)iRam00a80274,&piStack_120,&piStack_124)
    ;
  }
  else {
    iVar5 = iVar8;
    iVar3 = (*(int32_t *)((char *)this + 0x178));
    do {
      while (iVar4 = iVar3, iStack_12c <= *(int *)(iVar4 + 0x10)) {
        iVar5 = iVar4;
        iVar3 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00a7ff44;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar5;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7ff44:
    if ((iVar8 == iVar4) || (iStack_12c < *(int *)(iVar4 + 0x10))) goto LAB_00a8011c;
  }
  puVar2 = (uint32_t *)uiadp_rb_get_or_create_int2(iVar4 + 0x14,&iStack_130);
  *puVar2 = 5;
  if ((*(int32_t *)((char *)this + 0x190)) == 0) {
    iVar3 = iVar7;
LAB_00a800fe:
    piStack_120 = &iStack_12c;
    iVar3 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x188,iVar3,(uintptr_t)iRam00a80270,&piStack_120,&piStack_124)
    ;
  }
  else {
    iVar8 = iVar7;
    iVar5 = (*(int32_t *)((char *)this + 0x190));
    do {
      while (iVar3 = iVar5, iStack_12c <= *(int *)(iVar3 + 0x10)) {
        iVar8 = iVar3;
        iVar5 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 8) == 0) goto LAB_00a7ff86;
      }
      piVar1 = (int *)(iVar3 + 0xc);
      iVar3 = iVar8;
      iVar5 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7ff86:
    if ((iVar7 == iVar3) || (iStack_12c < *(int *)(iVar3 + 0x10))) goto LAB_00a800fe;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar3 + 0x14,&iStack_130);
  *piVar1 = n3;
  iVar8 = (uintptr_t)::operator new(sizeof(ActorBody));
  (::new ((void *)(iVar8)) ActorBody());
  piStack_120 = *(int **)((uintptr_t)iRam00a80260);
  uStack_11c = *(uint32_t *)((uintptr_t)iRam00a80260);
  uStack_118 = *(uint32_t *)((uintptr_t)iRam00a80260);
  uStack_114 = *(uint32_t *)((uintptr_t)iRam00a80260);
  uStack_110 = *(uint32_t *)((uintptr_t)iRam00a80260);
  uStack_10c = *(uint32_t *)((uintptr_t)iRam00a80260);
  uStack_108 = *(uint32_t *)((uintptr_t)iRam00a80260);
  uStack_104 = *(uint32_t *)((uintptr_t)iRam00a80260);
  uStack_100 = *(uint8_t *)((uintptr_t)iRam00a80260);
  reinterpret_cast<ActorBody *>(iVar8)->initMonster((char const *)(uintptr_t)(&piStack_120), 0x3f800000, 0, 0, 0, 0);
  reinterpret_cast<ActorBody *>(iVar8)->setIsInUI(1);
  *(uint32_t *)(iVar8 + 0x1b8) = 3;
  reinterpret_cast<ActorBody *>(iVar8)->addAvatarPartModel(2, 1);
  reinterpret_cast<ActorBody *>(iVar8)->addAvatarPartModel(3, 4);
  reinterpret_cast<ActorBody *>(iVar8)->addAvatarPartModel(4, 6);
  iVar7 = ((uintptr_t)this) + 0x15c;
  if ((*(int32_t *)((char *)this + 0x160)) == 0) {
    iVar5 = iVar7;
LAB_00a800e0:
    piStack_124 = &iStack_12c;
    iVar5 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar5,(uintptr_t)iRam00a8026c,&piStack_124,auStack_128);
  }
  else {
    iVar3 = iVar7;
    iVar4 = (*(int32_t *)((char *)this + 0x160));
    do {
      while (iVar5 = iVar4, iStack_12c <= *(int *)(iVar5 + 0x10)) {
        iVar3 = iVar5;
        iVar4 = *(int *)(iVar5 + 8);
        if (*(int *)(iVar5 + 8) == 0) goto LAB_00a80034;
      }
      piVar1 = (int *)(iVar5 + 0xc);
      iVar5 = iVar3;
      iVar4 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a80034:
    if ((iVar5 == iVar7) || (iStack_12c < *(int *)(iVar5 + 0x10))) goto LAB_00a800e0;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int1(iVar5 + 0x14,&iStack_130);
  iVar5 = *piVar1;
  if (iVar5 != 0) {
    (::new ((void *)(iVar5)) ActorBody());
    ::operator delete((void *)iVar5);
  }
  if ((*(int32_t *)((char *)this + 0x160)) != 0) {
    iVar5 = iVar7;
    iVar3 = (*(int32_t *)((char *)this + 0x160));
    do {
      while (iVar4 = iVar3, iStack_12c <= *(int *)(iVar4 + 0x10)) {
        iVar5 = iVar4;
        iVar3 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00a80080;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar5;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a80080:
    bVar9 = iVar7 != iVar4;
    iVar7 = iVar4;
    if ((bVar9) && (*(int *)(iVar4 + 0x10) <= iStack_12c)) goto LAB_00a8008a;
  }
  piStack_124 = &iStack_12c;
  iVar4 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar7,(uintptr_t)iRam00a80268,&piStack_124,auStack_128);
LAB_00a8008a:
  piVar1 = (int *)uiadp_rb_get_or_create_int1(iVar4 + 0x14,&iStack_130);
  *piVar1 = iVar8;
  return (int)(iVar8);
}

// ---- newShareHorseBody @ 00a7fad8
undefined4 UIActorBodyMgr::newShareHorseBody(int n1, int n2, int n3)
{
  int *piVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  uint8_t auStack_28 [4];
  int *apiStack_24 [2];

  iStack_30 = n2 + -1;
  iVar9 = ((uintptr_t)this) + 0x18c;
  iStack_2c = n1;
  if ((*(int32_t *)((char *)this + 0x190)) == 0) {
    iVar5 = iVar9;
LAB_00a7fcfc:
    apiStack_24[0] = &iStack_2c;
    iVar5 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x188,iVar5,(uintptr_t)iRam00a7fe9c,apiStack_24,auStack_28);
  }
  else {
    iVar8 = iVar9;
    iVar3 = (*(int32_t *)((char *)this + 0x190));
    do {
      while (iVar5 = iVar3, n1 <= *(int *)(iVar5 + 0x10)) {
        iVar8 = iVar5;
        iVar3 = *(int *)(iVar5 + 8);
        if (*(int *)(iVar5 + 8) == 0) goto LAB_00a7fb1a;
      }
      piVar1 = (int *)(iVar5 + 0xc);
      iVar5 = iVar8;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7fb1a:
    if ((iVar9 == iVar5) || (n1 < *(int *)(iVar5 + 0x10))) goto LAB_00a7fcfc;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar5 + 0x14,&iStack_30);
  iVar8 = ((uintptr_t)this) + 0x174;
  if (*piVar1 == n3) {
    if ((*(int32_t *)((char *)this + 0x178)) == 0) {
      iVar6 = iVar8;
LAB_00a7fd8a:
      apiStack_24[0] = &iStack_2c;
      iVar6 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x170,iVar6,(uintptr_t)iRam00a7fea8,apiStack_24,auStack_28);
    }
    else {
      iVar3 = iVar8;
      iVar5 = (*(int32_t *)((char *)this + 0x178));
      do {
        while (iVar6 = iVar5, iStack_2c <= *(int *)(iVar6 + 0x10)) {
          iVar3 = iVar6;
          iVar5 = *(int *)(iVar6 + 8);
          if (*(int *)(iVar6 + 8) == 0) goto LAB_00a7fd80;
        }
        piVar1 = (int *)(iVar6 + 0xc);
        iVar6 = iVar3;
        iVar5 = *piVar1;
      } while (*piVar1 != 0);
LAB_00a7fd80:
      if ((iVar8 == iVar6) || (iStack_2c < *(int *)(iVar6 + 0x10))) goto LAB_00a7fd8a;
    }
    piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar6 + 0x14,&iStack_30);
    if (*piVar1 == 3) {
      iVar3 = ((uintptr_t)this) + 0x15c;
      if ((*(int32_t *)((char *)this + 0x160)) == 0) {
        iVar5 = iVar3;
LAB_00a7fdf6:
        apiStack_24[0] = &iStack_2c;
        iVar5 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar5,(uintptr_t)iRam00a7feac,apiStack_24,auStack_28
                               );
      }
      else {
        iVar6 = iVar3;
        iVar7 = (*(int32_t *)((char *)this + 0x160));
        do {
          iVar5 = iVar7;
          if (*(int *)(iVar5 + 0x10) < iStack_2c) {
            iVar7 = *(int *)(iVar5 + 0xc);
            iVar5 = iVar6;
          }
          else {
            iVar7 = *(int *)(iVar5 + 8);
          }
          iVar6 = iVar5;
        } while (iVar7 != 0);
        if ((iVar5 == iVar3) || (iStack_2c < *(int *)(iVar5 + 0x10))) goto LAB_00a7fdf6;
      }
      piVar1 = (int *)uiadp_rb_get_or_create_int1(iVar5 + 0x14,&iStack_30);
      if (*piVar1 != 0) {
        if ((*(int32_t *)((char *)this + 0x160)) != 0) {
          iVar9 = iVar3;
          iVar8 = (*(int32_t *)((char *)this + 0x160));
          do {
            while (iVar5 = iVar8, iStack_2c <= *(int *)(iVar5 + 0x10)) {
              iVar9 = iVar5;
              iVar8 = *(int *)(iVar5 + 8);
              if (*(int *)(iVar5 + 8) == 0) goto LAB_00a7fe46;
            }
            piVar1 = (int *)(iVar5 + 0xc);
            iVar5 = iVar9;
            iVar8 = *piVar1;
          } while (*piVar1 != 0);
LAB_00a7fe46:
          if ((iVar5 != iVar3) && (iVar3 = iVar5, *(int *)(iVar5 + 0x10) <= iStack_2c))
          goto LAB_00a7fe6a;
        }
        apiStack_24[0] = &iStack_2c;
        iVar5 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar3,(uintptr_t)iRam00a7feb0,apiStack_24,auStack_28
                               );
LAB_00a7fe6a:
        puVar2 = (uint32_t *)uiadp_rb_get_or_create_int1(iVar5 + 0x14,&iStack_30);
        return (undefined4)(*puVar2);
      }
    }
  }
  if ((*(int32_t *)((char *)this + 0x178)) == 0) {
    iVar6 = iVar8;
LAB_00a7fd38:
    apiStack_24[0] = &iStack_2c;
    iVar6 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x170,iVar6,(uintptr_t)iRam00a7fea4,apiStack_24,auStack_28);
  }
  else {
    iVar3 = iVar8;
    iVar5 = (*(int32_t *)((char *)this + 0x178));
    do {
      while (iVar6 = iVar5, iStack_2c <= *(int *)(iVar6 + 0x10)) {
        iVar3 = iVar6;
        iVar5 = *(int *)(iVar6 + 8);
        if (*(int *)(iVar6 + 8) == 0) goto LAB_00a7fb68;
      }
      piVar1 = (int *)(iVar6 + 0xc);
      iVar6 = iVar3;
      iVar5 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7fb68:
    if ((iVar8 == iVar6) || (iStack_2c < *(int *)(iVar6 + 0x10))) goto LAB_00a7fd38;
  }
  puVar2 = (uint32_t *)uiadp_rb_get_or_create_int2(iVar6 + 0x14,&iStack_30);
  *puVar2 = 3;
  if ((*(int32_t *)((char *)this + 0x190)) == 0) {
    iVar5 = iVar9;
LAB_00a7fd1a:
    apiStack_24[0] = &iStack_2c;
    iVar5 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x188,iVar5,(uintptr_t)iRam00a7fea0,apiStack_24,auStack_28);
  }
  else {
    iVar8 = iVar9;
    iVar3 = (*(int32_t *)((char *)this + 0x190));
    do {
      while (iVar5 = iVar3, iStack_2c <= *(int *)(iVar5 + 0x10)) {
        iVar8 = iVar5;
        iVar3 = *(int *)(iVar5 + 8);
        if (*(int *)(iVar5 + 8) == 0) goto LAB_00a7fbaa;
      }
      piVar1 = (int *)(iVar5 + 0xc);
      iVar5 = iVar8;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7fbaa:
    if ((iVar9 == iVar5) || (iStack_2c < *(int *)(iVar5 + 0x10))) goto LAB_00a7fd1a;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar5 + 0x14,&iStack_30);
  iVar9 = iRam00a7fe90;
  *piVar1 = n3;
  puVar2 = *(uint32_t **)(iVar9 + 0xa7fbcc);
  iVar9 = reinterpret_cast<DefManager *>(*puVar2)->getStoreHorseByID(n3);
  iVar8 = reinterpret_cast<DefManager *>(*puVar2)->getMonsterDef(n3, 0);
  iVar3 = reinterpret_cast<DefManager *>(*puVar2)->getHorseDef(n3);
  if ((iVar9 == 0 || iVar8 == 0) || (iVar3 == 0)) {
    return 0;
  }
  uVar4 = (uintptr_t)::operator new(sizeof(ActorBody));
  (::new ((void *)(uVar4)) ActorBody());
  reinterpret_cast<ClientMob *>(uVar4)->initMobBody((ActorBody *)(uintptr_t)(iVar8), 0, 0);
  reinterpret_cast<ActorBody *>(uVar4)->showSaddle(*(uint32_t *)(iVar3 + 0x3c));
  reinterpret_cast<ActorBody *>(uVar4)->setIsInUI(1);
  iVar9 = ((uintptr_t)this) + 0x15c;
  if ((*(int32_t *)((char *)this + 0x160)) == 0) {
    iVar5 = iVar9;
LAB_00a7fc64:
    apiStack_24[0] = &iStack_2c;
    iVar5 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar5,(uintptr_t)iRam00a7fe94,apiStack_24,auStack_28);
  }
  else {
    iVar8 = iVar9;
    iVar3 = (*(int32_t *)((char *)this + 0x160));
    do {
      while (iVar5 = iVar3, iStack_2c <= *(int *)(iVar5 + 0x10)) {
        iVar8 = iVar5;
        iVar3 = *(int *)(iVar5 + 8);
        if (*(int *)(iVar5 + 8) == 0) goto LAB_00a7fc58;
      }
      piVar1 = (int *)(iVar5 + 0xc);
      iVar5 = iVar8;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7fc58:
    if ((iVar5 == iVar9) || (iStack_2c < *(int *)(iVar5 + 0x10))) goto LAB_00a7fc64;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int1(iVar5 + 0x14,&iStack_30);
  iVar8 = *piVar1;
  if (iVar8 != 0) {
    (::new ((void *)(iVar8)) ActorBody());
    ::operator delete((void *)iVar8);
  }
  if ((*(int32_t *)((char *)this + 0x160)) == 0) {
    iVar5 = iVar9;
  }
  else {
    iVar8 = iVar9;
    iVar3 = (*(int32_t *)((char *)this + 0x160));
    do {
      while (iVar5 = iVar3, iStack_2c <= *(int *)(iVar5 + 0x10)) {
        iVar8 = iVar5;
        iVar3 = *(int *)(iVar5 + 8);
        if (*(int *)(iVar5 + 8) == 0) goto LAB_00a7fcbe;
      }
      piVar1 = (int *)(iVar5 + 0xc);
      iVar5 = iVar8;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7fcbe:
    if ((iVar9 != iVar5) && (*(int *)(iVar5 + 0x10) <= iStack_2c)) goto LAB_00a7fce2;
  }
  apiStack_24[0] = &iStack_2c;
  iVar5 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar5,(uintptr_t)iRam00a7fe98,apiStack_24,auStack_28);
LAB_00a7fce2:
  puVar2 = (uint32_t *)uiadp_rb_get_or_create_int1(iVar5 + 0x14,&iStack_30);
  *puVar2 = uVar4;
  return (undefined4)(uVar4);
}

// ---- newShareRoleBody @ 00a7f730
undefined4 UIActorBodyMgr::newShareRoleBody(int n1, int n2, int n3)
{
  int *piVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iStack_130;
  int iStack_12c;
  uint8_t auStack_128 [4];
  int *piStack_124;
  int *apiStack_120 [65];

  iStack_130 = n2 + -1;
  iVar8 = ((uintptr_t)this) + 0x18c;
  iStack_12c = n1;
  if ((*(int32_t *)((char *)this + 0x190)) == 0) {
    iVar4 = iVar8;
LAB_00a7f8f4:
    apiStack_120[0] = &iStack_12c;
    iVar4 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x188,iVar4,(uintptr_t)iRam00a7fab8,apiStack_120,&piStack_124)
    ;
  }
  else {
    iVar9 = iVar8;
    iVar7 = (*(int32_t *)((char *)this + 0x190));
    do {
      while (iVar4 = iVar7, n1 <= *(int *)(iVar4 + 0x10)) {
        iVar9 = iVar4;
        iVar7 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00a7f772;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar9;
      iVar7 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7f772:
    if ((iVar8 == iVar4) || (n1 < *(int *)(iVar4 + 0x10))) goto LAB_00a7f8f4;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar4 + 0x14,&iStack_130);
  iVar9 = ((uintptr_t)this) + 0x174;
  if (*piVar1 == n3) {
    if ((*(int32_t *)((char *)this + 0x178)) == 0) {
      iVar5 = iVar9;
LAB_00a7f9b8:
      apiStack_120[0] = &iStack_12c;
      iVar5 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x170,iVar5,(uintptr_t)iRam00a7facc,apiStack_120,
                              &piStack_124);
    }
    else {
      iVar7 = iVar9;
      iVar4 = (*(int32_t *)((char *)this + 0x178));
      do {
        while (iVar5 = iVar4, iStack_12c <= *(int *)(iVar5 + 0x10)) {
          iVar7 = iVar5;
          iVar4 = *(int *)(iVar5 + 8);
          if (*(int *)(iVar5 + 8) == 0) goto LAB_00a7f9ae;
        }
        piVar1 = (int *)(iVar5 + 0xc);
        iVar5 = iVar7;
        iVar4 = *piVar1;
      } while (*piVar1 != 0);
LAB_00a7f9ae:
      if ((iVar9 == iVar5) || (iStack_12c < *(int *)(iVar5 + 0x10))) goto LAB_00a7f9b8;
    }
    piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar5 + 0x14,&iStack_130);
    if (*piVar1 == 4) {
      iVar7 = ((uintptr_t)this) + 0x15c;
      if ((*(int32_t *)((char *)this + 0x160)) == 0) {
        iVar4 = iVar7;
LAB_00a7fa16:
        apiStack_120[0] = &iStack_12c;
        iVar4 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar4,(uintptr_t)iRam00a7fad0,apiStack_120,
                                &piStack_124);
      }
      else {
        iVar5 = iVar7;
        iVar6 = (*(int32_t *)((char *)this + 0x160));
        do {
          iVar4 = iVar6;
          if (*(int *)(iVar4 + 0x10) < iStack_12c) {
            iVar6 = *(int *)(iVar4 + 0xc);
            iVar4 = iVar5;
          }
          else {
            iVar6 = *(int *)(iVar4 + 8);
          }
          iVar5 = iVar4;
        } while (iVar6 != 0);
        if ((iVar4 == iVar7) || (iStack_12c < *(int *)(iVar4 + 0x10))) goto LAB_00a7fa16;
      }
      piVar1 = (int *)uiadp_rb_get_or_create_int1(iVar4 + 0x14,&iStack_130);
      if (*piVar1 != 0) {
        if ((*(int32_t *)((char *)this + 0x160)) != 0) {
          iVar8 = iVar7;
          iVar9 = (*(int32_t *)((char *)this + 0x160));
          do {
            while (iVar4 = iVar9, iStack_12c <= *(int *)(iVar4 + 0x10)) {
              iVar8 = iVar4;
              iVar9 = *(int *)(iVar4 + 8);
              if (*(int *)(iVar4 + 8) == 0) goto LAB_00a7fa66;
            }
            piVar1 = (int *)(iVar4 + 0xc);
            iVar4 = iVar8;
            iVar9 = *piVar1;
          } while (*piVar1 != 0);
LAB_00a7fa66:
          if ((iVar4 != iVar7) && (iVar7 = iVar4, *(int *)(iVar4 + 0x10) <= iStack_12c))
          goto LAB_00a7fa8a;
        }
        apiStack_120[0] = &iStack_12c;
        iVar4 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar7,(uintptr_t)iRam00a7fad4,apiStack_120,
                                &piStack_124);
LAB_00a7fa8a:
        puVar2 = (uint32_t *)uiadp_rb_get_or_create_int1(iVar4 + 0x14,&iStack_130);
        return (undefined4)(*puVar2);
      }
    }
  }
  if ((*(int32_t *)((char *)this + 0x178)) == 0) {
    iVar5 = iVar9;
LAB_00a7f96c:
    apiStack_120[0] = &iStack_12c;
    iVar5 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x170,iVar5,(uintptr_t)iRam00a7fac8,apiStack_120,&piStack_124)
    ;
  }
  else {
    iVar7 = iVar9;
    iVar4 = (*(int32_t *)((char *)this + 0x178));
    do {
      while (iVar5 = iVar4, iStack_12c <= *(int *)(iVar5 + 0x10)) {
        iVar7 = iVar5;
        iVar4 = *(int *)(iVar5 + 8);
        if (*(int *)(iVar5 + 8) == 0) goto LAB_00a7f7c2;
      }
      piVar1 = (int *)(iVar5 + 0xc);
      iVar5 = iVar7;
      iVar4 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7f7c2:
    if ((iVar9 == iVar5) || (iStack_12c < *(int *)(iVar5 + 0x10))) goto LAB_00a7f96c;
  }
  puVar2 = (uint32_t *)uiadp_rb_get_or_create_int2(iVar5 + 0x14,&iStack_130);
  *puVar2 = 4;
  if ((*(int32_t *)((char *)this + 0x190)) == 0) {
    iVar4 = iVar8;
LAB_00a7f94e:
    apiStack_120[0] = &iStack_12c;
    iVar4 = uiadp_f_00a7f1a8(((uintptr_t)this) + 0x188,iVar4,(uintptr_t)iRam00a7fac4,apiStack_120,&piStack_124)
    ;
  }
  else {
    iVar9 = iVar8;
    iVar7 = (*(int32_t *)((char *)this + 0x190));
    do {
      while (iVar4 = iVar7, iStack_12c <= *(int *)(iVar4 + 0x10)) {
        iVar9 = iVar4;
        iVar7 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00a7f804;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar9;
      iVar7 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7f804:
    if ((iVar8 == iVar4) || (iStack_12c < *(int *)(iVar4 + 0x10))) goto LAB_00a7f94e;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int2(iVar4 + 0x14,&iStack_130);
  *piVar1 = n3;
  uVar3 = (uintptr_t)::operator new(sizeof(ActorBody));
  (::new ((void *)(uVar3)) ActorBody());
  stub_func_0x00642448(apiStack_120,(uintptr_t)iRam00a7fab4,n3 + iRam00a7fab0);
  reinterpret_cast<ActorBody *>(uVar3)->initMonster((char const *)(uintptr_t)(apiStack_120), 0x3f800000, 0, 0, 0, 0);
  reinterpret_cast<ActorBody *>(uVar3)->setIsInUI(1);
  iVar8 = ((uintptr_t)this) + 0x15c;
  if ((*(int32_t *)((char *)this + 0x160)) == 0) {
    iVar9 = iVar8;
LAB_00a7f930:
    piStack_124 = &iStack_12c;
    iVar9 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar9,(uintptr_t)iRam00a7fac0,&piStack_124,auStack_128);
  }
  else {
    iVar7 = iVar8;
    iVar4 = (*(int32_t *)((char *)this + 0x160));
    do {
      while (iVar9 = iVar4, iStack_12c <= *(int *)(iVar9 + 0x10)) {
        iVar7 = iVar9;
        iVar4 = *(int *)(iVar9 + 8);
        if (*(int *)(iVar9 + 8) == 0) goto LAB_00a7f884;
      }
      piVar1 = (int *)(iVar9 + 0xc);
      iVar9 = iVar7;
      iVar4 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7f884:
    if ((iVar9 == iVar8) || (iStack_12c < *(int *)(iVar9 + 0x10))) goto LAB_00a7f930;
  }
  piVar1 = (int *)uiadp_rb_get_or_create_int1(iVar9 + 0x14,&iStack_130);
  iVar9 = *piVar1;
  if (iVar9 != 0) {
    (::new ((void *)(iVar9)) ActorBody());
    ::operator delete((void *)iVar9);
  }
  if ((*(int32_t *)((char *)this + 0x160)) != 0) {
    iVar9 = iVar8;
    iVar7 = (*(int32_t *)((char *)this + 0x160));
    do {
      while (iVar4 = iVar7, iStack_12c <= *(int *)(iVar4 + 0x10)) {
        iVar9 = iVar4;
        iVar7 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00a7f8d0;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar9;
      iVar7 = *piVar1;
    } while (*piVar1 != 0);
LAB_00a7f8d0:
    bVar10 = iVar8 != iVar4;
    iVar8 = iVar4;
    if ((bVar10) && (*(int *)(iVar4 + 0x10) <= iStack_12c)) goto LAB_00a7f8da;
  }
  piStack_124 = &iStack_12c;
  iVar4 = uiadp_f_00a7b918(((uintptr_t)this) + 0x158,iVar8,(uintptr_t)iRam00a7fabc,&piStack_124,auStack_128);
LAB_00a7f8da:
  puVar2 = (uint32_t *)uiadp_rb_get_or_create_int1(iVar4 + 0x14,&iStack_130);
  *puVar2 = uVar3;
  return (undefined4)(uVar3);
}

// ---- newShareSkinBody @ 00a7f2a0
undefined4 UIActorBodyMgr::newShareSkinBody(int, int, int)
{
  return (undefined4)0;
}

// ---- onOneSeatAvatarBodyColorEvent @ 00a78b6c
void UIActorBodyMgr::onOneSeatAvatarBodyColorEvent(ActorBody* p1, int n2, float f3, float f4, float f5, int n6, int n7, int n8)
{
  reinterpret_cast<GameEventQue *>(**(uint32_t **)((uintptr_t)iRam00a78b94))->postOneSeatAvatarBodyColorEvent(p1, n2, f3, f4, f5, n6, n7, n8);
  return;
}

// ---- onOneSeatAvtarEvent @ 00a78b58
void UIActorBodyMgr::onOneSeatAvtarEvent(ActorBody* p1, int n2, long v3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  reinterpret_cast<GameEventQue *>(**(uint32_t **)((uintptr_t)iRam00a78b68))->postOneSeatAvatarEvent(0, 0, 0);
  return;
}

// ---- onOneSeatEvent @ 00a78b44
void UIActorBodyMgr::onOneSeatEvent(ActorBody* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  reinterpret_cast<GameEventQue *>(**(uint32_t **)((uintptr_t)iRam00a78b54))->postOneSeatEvent(0, 0);
  return;
}

// ---- releaseActorBody @ 00a78e8c
void UIActorBodyMgr::releaseActorBody()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint8_t auStack_2c [8];

  iVar2 = (uintptr_t)iRam00a791a0;
  iVar6 = ((uintptr_t)this) + 0x10;
  for (iVar4 = (*(int32_t *)((char *)this + 0x18)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x14));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0xc,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x18)) = iVar6;
  (*(int32_t *)((char *)this + 0x1c)) = iVar6;
  iVar4 = (*(int32_t *)((char *)this + 0x30));
  iVar6 = ((uintptr_t)this) + 0x28;
  (*(uint32_t *)((char *)this + 0x14)) = 0;
  (*(uint32_t *)((char *)this + 0x20)) = 0;
  for (; iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x2c));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial2(((uintptr_t)this) + 0x24,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x30)) = iVar6;
  (*(int32_t *)((char *)this + 0x34)) = iVar6;
  iVar4 = (*(int32_t *)((char *)this + 0x48));
  iVar6 = ((uintptr_t)this) + 0x40;
  (*(uint32_t *)((char *)this + 0x2c)) = 0;
  (*(uint32_t *)((char *)this + 0x38)) = 0;
  for (; iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x44));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial2(((uintptr_t)this) + 0x3c,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  iVar4 = (*(int32_t *)((char *)this + 0x54));
  (*(int32_t *)((char *)this + 0x48)) = iVar6;
  (*(uint32_t *)((char *)this + 0x44)) = 0;
  (*(int32_t *)((char *)this + 0x4c)) = iVar6;
  (*(uint32_t *)((char *)this + 0x50)) = 0;
  if (iVar4 != 0) {
    (::new ((void *)(iVar4)) ActorBody());
    ::operator delete((void *)iVar4);
    (*(uint32_t *)((char *)this + 0x54)) = 0;
  }
  iVar6 = ((uintptr_t)this) + 0x60;
  for (iVar4 = (*(int32_t *)((char *)this + 0x68)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x64));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial2(((uintptr_t)this) + 0x5c,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(uint32_t *)((char *)this + 0x64)) = 0;
  (*(uint32_t *)((char *)this + 0x70)) = 0;
  (*(int32_t *)((char *)this + 0x68)) = iVar6;
  (*(int32_t *)((char *)this + 0x6c)) = iVar6;
  iVar6 = ((uintptr_t)this) + 0x138;
  for (iVar4 = (*(int32_t *)((char *)this + 0x140)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x13c));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x134,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x140)) = iVar6;
  (*(uint32_t *)((char *)this + 0x13c)) = 0;
  (*(int32_t *)((char *)this + 0x144)) = iVar6;
  (*(uint32_t *)((char *)this + 0x148)) = 0;
  iVar6 = ((uintptr_t)this) + 0x78;
  for (iVar4 = (*(int32_t *)((char *)this + 0x80)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x7c));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x74,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x80)) = iVar6;
  (*(uint32_t *)((char *)this + 0x7c)) = 0;
  (*(int32_t *)((char *)this + 0x84)) = iVar6;
  (*(uint32_t *)((char *)this + 0x88)) = 0;
  iVar6 = ((uintptr_t)this) + 0x90;
  for (iVar4 = (*(int32_t *)((char *)this + 0x98)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x94));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x8c,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x98)) = iVar6;
  (*(uint32_t *)((char *)this + 0x94)) = 0;
  (*(int32_t *)((char *)this + 0x9c)) = iVar6;
  (*(uint32_t *)((char *)this + 0xa0)) = 0;
  iVar6 = ((uintptr_t)this) + 0xc0;
  for (iVar4 = (*(int32_t *)((char *)this + 0xc8)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0xc4)) != 0) {
    iVar5 = *(int *)(iVar2 + iRam00a791a4);
    iVar4 = (*(int32_t *)((char *)this + 0xc4));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xbc,*(uint32_t *)(iVar4 + 0xc));
        iVar3 = *(int *)(iVar4 + 8);
        iVar7 = *(int *)(iVar4 + 0x10) + -0xc;
        if ((iVar7 == iVar5) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar4 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_2c);
        ::operator delete((void *)iVar4);
        iVar4 = iVar3;
        if (iVar3 == 0) goto LAB_00a791ec;
      }
      ::operator delete((void *)iVar4);
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
LAB_00a791ec:
  (*(int32_t *)((char *)this + 0xc8)) = iVar6;
  (*(uint32_t *)((char *)this + 0xc4)) = 0;
  (*(int32_t *)((char *)this + 0xcc)) = iVar6;
  (*(uint32_t *)((char *)this + 0xd0)) = 0;
  iVar6 = ((uintptr_t)this) + 0xd8;
  for (iVar4 = (*(int32_t *)((char *)this + 0xe0)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0xdc)) != 0) {
    iVar5 = *(int *)(iVar2 + iRam00a79570);
    iVar4 = (*(int32_t *)((char *)this + 0xdc));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xd4,*(uint32_t *)(iVar4 + 0xc));
        iVar3 = *(int *)(iVar4 + 8);
        iVar7 = *(int *)(iVar4 + 0x10) + -0xc;
        if ((iVar7 == iVar5) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar4 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_2c);
        ::operator delete((void *)iVar4);
        iVar4 = iVar3;
        if (iVar3 == 0) goto LAB_00a79290;
      }
      ::operator delete((void *)iVar4);
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
LAB_00a79290:
  (*(int32_t *)((char *)this + 0xe0)) = iVar6;
  (*(uint32_t *)((char *)this + 0xdc)) = 0;
  (*(int32_t *)((char *)this + 0xe4)) = iVar6;
  (*(uint32_t *)((char *)this + 0xe8)) = 0;
  iVar6 = ((uintptr_t)this) + 0xf0;
  for (iVar4 = (*(int32_t *)((char *)this + 0xf8)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0xf4)) != 0) {
    iVar5 = *(int *)(iVar2 + iRam00a79570);
    iVar4 = (*(int32_t *)((char *)this + 0xf4));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xec,*(uint32_t *)(iVar4 + 0xc));
        iVar3 = *(int *)(iVar4 + 8);
        iVar7 = *(int *)(iVar4 + 0x10) + -0xc;
        if ((iVar7 == iVar5) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar4 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_2c);
        ::operator delete((void *)iVar4);
        iVar4 = iVar3;
        if (iVar3 == 0) goto LAB_00a79334;
      }
      ::operator delete((void *)iVar4);
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
LAB_00a79334:
  (*(int32_t *)((char *)this + 0xf8)) = iVar6;
  (*(uint32_t *)((char *)this + 0xf4)) = 0;
  (*(int32_t *)((char *)this + 0xfc)) = iVar6;
  (*(uint32_t *)((char *)this + 0x100)) = 0;
  iVar6 = ((uintptr_t)this) + 0xa8;
  for (iVar4 = (*(int32_t *)((char *)this + 0xb0)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0xac)) != 0) {
    iVar5 = *(int *)(iVar2 + iRam00a79570);
    iVar4 = (*(int32_t *)((char *)this + 0xac));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xa4,*(uint32_t *)(iVar4 + 0xc));
        iVar3 = *(int *)(iVar4 + 8);
        iVar7 = *(int *)(iVar4 + 0x10) + -0xc;
        if ((iVar7 == iVar5) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar4 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_2c);
        ::operator delete((void *)iVar4);
        iVar4 = iVar3;
        if (iVar3 == 0) goto LAB_00a793d8;
      }
      ::operator delete((void *)iVar4);
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
LAB_00a793d8:
  (*(int32_t *)((char *)this + 0xb0)) = iVar6;
  (*(uint32_t *)((char *)this + 0xac)) = 0;
  (*(int32_t *)((char *)this + 0xb4)) = iVar6;
  (*(uint32_t *)((char *)this + 0xb8)) = 0;
  for (iVar4 = (*(int32_t *)((char *)this + 0x110)); ((uintptr_t)this) + 0x108 != iVar4; iVar4 = gnustl_abi::rb_next(iVar4))
  {
    iVar6 = *(int *)(iVar4 + 0x14);
    if (iVar6 != 0) {
      (::new ((void *)(iVar6)) ActorBody());
      ::operator delete((void *)iVar6);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0x10c)) != 0) {
    iVar5 = *(int *)(iVar2 + iRam00a79570);
    iVar6 = (*(int32_t *)((char *)this + 0x10c));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0x104,*(uint32_t *)(iVar6 + 0xc));
        iVar3 = *(int *)(iVar6 + 8);
        iVar7 = *(int *)(iVar6 + 0x10) + -0xc;
        if ((iVar7 == iVar5) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar6 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_2c);
        ::operator delete((void *)iVar6);
        iVar6 = iVar3;
        if (iVar3 == 0) goto LAB_00a79488;
      }
      ::operator delete((void *)iVar6);
      iVar6 = iVar3;
    } while (iVar3 != 0);
  }
LAB_00a79488:
  (*(int32_t *)((char *)this + 0x110)) = iVar4;
  (*(uint32_t *)((char *)this + 0x10c)) = 0;
  (*(int32_t *)((char *)this + 0x114)) = iVar4;
  (*(uint32_t *)((char *)this + 0x118)) = 0;
  for (iVar4 = (*(int32_t *)((char *)this + 0x128)); ((uintptr_t)this) + 0x120 != iVar4; iVar4 = gnustl_abi::rb_next(iVar4))
  {
    iVar6 = *(int *)(iVar4 + 0x14);
    if (iVar6 != 0) {
      (::new ((void *)(iVar6)) ActorBody());
      ::operator delete((void *)iVar6);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0x124)) != 0) {
    iVar6 = *(int *)(iVar2 + iRam00a79570);
    iVar2 = (*(int32_t *)((char *)this + 0x124));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0x11c,*(uint32_t *)(iVar2 + 0xc));
        iVar5 = *(int *)(iVar2 + 8);
        iVar3 = *(int *)(iVar2 + 0x10) + -0xc;
        if ((iVar3 == iVar6) ||
           (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar2 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar7)) break;
        stub_func_0x01871148(iVar3,auStack_2c);
        ::operator delete((void *)iVar2);
        iVar2 = iVar5;
        if (iVar5 == 0) goto LAB_00a7953c;
      }
      ::operator delete((void *)iVar2);
      iVar2 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a7953c:
  (*(int32_t *)((char *)this + 0x128)) = iVar4;
  (*(uint32_t *)((char *)this + 0x124)) = 0;
  (*(int32_t *)((char *)this + 0x12c)) = iVar4;
  (*(uint32_t *)((char *)this + 0x130)) = 0;
  (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
  return;
}

// ---- releaseActorBodyWithoutAvatar @ 00a79574
void UIActorBodyMgr::releaseActorBodyWithoutAvatar()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint8_t auStack_2c [8];

  iVar2 = (uintptr_t)iRam00a7981c;
  iVar6 = ((uintptr_t)this) + 0x10;
  for (iVar4 = (*(int32_t *)((char *)this + 0x18)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x14));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0xc,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x18)) = iVar6;
  (*(int32_t *)((char *)this + 0x1c)) = iVar6;
  iVar4 = (*(int32_t *)((char *)this + 0x30));
  iVar6 = ((uintptr_t)this) + 0x28;
  (*(uint32_t *)((char *)this + 0x14)) = 0;
  (*(uint32_t *)((char *)this + 0x20)) = 0;
  for (; iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x2c));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial2(((uintptr_t)this) + 0x24,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x30)) = iVar6;
  (*(int32_t *)((char *)this + 0x34)) = iVar6;
  iVar4 = (*(int32_t *)((char *)this + 0x68));
  iVar6 = ((uintptr_t)this) + 0x60;
  (*(uint32_t *)((char *)this + 0x2c)) = 0;
  (*(uint32_t *)((char *)this + 0x38)) = 0;
  for (; iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x64));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial2(((uintptr_t)this) + 0x5c,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(uint32_t *)((char *)this + 0x64)) = 0;
  (*(uint32_t *)((char *)this + 0x70)) = 0;
  (*(int32_t *)((char *)this + 0x68)) = iVar6;
  (*(int32_t *)((char *)this + 0x6c)) = iVar6;
  iVar6 = ((uintptr_t)this) + 0x138;
  for (iVar4 = (*(int32_t *)((char *)this + 0x140)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x13c));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x134,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x140)) = iVar6;
  (*(uint32_t *)((char *)this + 0x13c)) = 0;
  (*(int32_t *)((char *)this + 0x144)) = iVar6;
  (*(uint32_t *)((char *)this + 0x148)) = 0;
  iVar6 = ((uintptr_t)this) + 0x78;
  for (iVar4 = (*(int32_t *)((char *)this + 0x80)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x7c));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x74,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x80)) = iVar6;
  (*(uint32_t *)((char *)this + 0x7c)) = 0;
  (*(int32_t *)((char *)this + 0x84)) = iVar6;
  (*(uint32_t *)((char *)this + 0x88)) = 0;
  iVar6 = ((uintptr_t)this) + 0x90;
  for (iVar4 = (*(int32_t *)((char *)this + 0x98)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  iVar4 = (*(int32_t *)((char *)this + 0x94));
  while (iVar4 != 0) {
    uiadp_rb_erase_trivial1(((uintptr_t)this) + 0x8c,*(uint32_t *)(iVar4 + 0xc));
    iVar5 = *(int *)(iVar4 + 8);
    ::operator delete((void *)iVar4);
    iVar4 = iVar5;
  }
  (*(int32_t *)((char *)this + 0x98)) = iVar6;
  (*(uint32_t *)((char *)this + 0x94)) = 0;
  (*(int32_t *)((char *)this + 0x9c)) = iVar6;
  (*(uint32_t *)((char *)this + 0xa0)) = 0;
  iVar6 = ((uintptr_t)this) + 0xc0;
  for (iVar4 = (*(int32_t *)((char *)this + 0xc8)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0xc4)) != 0) {
    iVar5 = *(int *)(iVar2 + iRam00a79820);
    iVar4 = (*(int32_t *)((char *)this + 0xc4));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xbc,*(uint32_t *)(iVar4 + 0xc));
        iVar3 = *(int *)(iVar4 + 8);
        iVar7 = *(int *)(iVar4 + 0x10) + -0xc;
        if ((iVar7 == iVar5) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar4 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_2c);
        ::operator delete((void *)iVar4);
        iVar4 = iVar3;
        if (iVar3 == 0) goto LAB_00a79868;
      }
      ::operator delete((void *)iVar4);
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
LAB_00a79868:
  (*(int32_t *)((char *)this + 0xc8)) = iVar6;
  (*(uint32_t *)((char *)this + 0xc4)) = 0;
  (*(int32_t *)((char *)this + 0xcc)) = iVar6;
  (*(uint32_t *)((char *)this + 0xd0)) = 0;
  iVar6 = ((uintptr_t)this) + 0xd8;
  for (iVar4 = (*(int32_t *)((char *)this + 0xe0)); iVar4 != iVar6; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0xdc)) != 0) {
    iVar5 = *(int *)(iVar2 + iRam00a79a88);
    iVar4 = (*(int32_t *)((char *)this + 0xdc));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xd4,*(uint32_t *)(iVar4 + 0xc));
        iVar3 = *(int *)(iVar4 + 8);
        iVar7 = *(int *)(iVar4 + 0x10) + -0xc;
        if ((iVar7 == iVar5) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar4 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_2c);
        ::operator delete((void *)iVar4);
        iVar4 = iVar3;
        if (iVar3 == 0) goto LAB_00a7990c;
      }
      ::operator delete((void *)iVar4);
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
LAB_00a7990c:
  (*(int32_t *)((char *)this + 0xe0)) = iVar6;
  (*(uint32_t *)((char *)this + 0xdc)) = 0;
  (*(int32_t *)((char *)this + 0xe4)) = iVar6;
  (*(uint32_t *)((char *)this + 0xe8)) = 0;
  for (iVar4 = (*(int32_t *)((char *)this + 0xf8)); ((uintptr_t)this) + 0xf0 != iVar4; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar6 = *(int *)(iVar4 + 0x14);
    if (iVar6 != 0) {
      (::new ((void *)(iVar6)) ActorBody());
      ::operator delete((void *)iVar6);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0xf4)) != 0) {
    iVar5 = *(int *)(iVar2 + iRam00a79a88);
    iVar6 = (*(int32_t *)((char *)this + 0xf4));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xec,*(uint32_t *)(iVar6 + 0xc));
        iVar3 = *(int *)(iVar6 + 8);
        iVar7 = *(int *)(iVar6 + 0x10) + -0xc;
        if ((iVar7 == iVar5) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar6 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar7,auStack_2c);
        ::operator delete((void *)iVar6);
        iVar6 = iVar3;
        if (iVar3 == 0) goto LAB_00a799b6;
      }
      ::operator delete((void *)iVar6);
      iVar6 = iVar3;
    } while (iVar3 != 0);
  }
LAB_00a799b6:
  (*(int32_t *)((char *)this + 0xf8)) = iVar4;
  (*(uint32_t *)((char *)this + 0xf4)) = 0;
  (*(int32_t *)((char *)this + 0xfc)) = iVar4;
  (*(uint32_t *)((char *)this + 0x100)) = 0;
  for (iVar4 = (*(int32_t *)((char *)this + 0xb0)); ((uintptr_t)this) + 0xa8 != iVar4; iVar4 = gnustl_abi::rb_next(iVar4)) {
    iVar6 = *(int *)(iVar4 + 0x14);
    if (iVar6 != 0) {
      (::new ((void *)(iVar6)) ActorBody());
      ::operator delete((void *)iVar6);
      *(uint32_t *)(iVar4 + 0x14) = 0;
    }
  }
  if ((*(int32_t *)((char *)this + 0xac)) != 0) {
    iVar6 = *(int *)(iVar2 + iRam00a79a88);
    iVar2 = (*(int32_t *)((char *)this + 0xac));
    do {
      while( true ) {
        uiadp_rb_erase_strkey(((uintptr_t)this) + 0xa4,*(uint32_t *)(iVar2 + 0xc));
        iVar5 = *(int *)(iVar2 + 8);
        iVar3 = *(int *)(iVar2 + 0x10) + -0xc;
        if ((iVar3 == iVar6) ||
           (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar2 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar7)) break;
        stub_func_0x01871148(iVar3,auStack_2c);
        ::operator delete((void *)iVar2);
        iVar2 = iVar5;
        if (iVar5 == 0) goto LAB_00a79a5c;
      }
      ::operator delete((void *)iVar2);
      iVar2 = iVar5;
    } while (iVar5 != 0);
  }
LAB_00a79a5c:
  (*(int32_t *)((char *)this + 0xb0)) = iVar4;
  (*(uint32_t *)((char *)this + 0xac)) = 0;
  (*(int32_t *)((char *)this + 0xb4)) = iVar4;
  (*(uint32_t *)((char *)this + 0xb8)) = 0;
  (*(uint32_t *)((char *)this + 0x150)) = (*(uint32_t *)((char *)this + 0x14c));
  return;
}

// ---- releaseAvatarBody @ 00a7a0d8
void UIActorBodyMgr::releaseAvatarBody(int n1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint32_t auStack_24 [2];

  auStack_24[0] = n1;
  iVar1 = uiadp_rb_find_int_node(((uintptr_t)this) + 0x3c,auStack_24);
  if (((uintptr_t)this) + 0x40 != iVar1) {
    piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x14c)));
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x150)));
    iVar5 = *(int *)(iVar1 + 0x14);
    while (piVar4 != piVar3) {
      if (*piVar4 == iVar5) {
        piVar2 = piVar4 + 1;
        if (piVar2 == piVar3) {
LAB_00a7a15c:
          piVar3 = piVar2 + -1;
          ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x150))) = piVar3;
          iVar5 = *(int *)(iVar1 + 0x14);
        }
        else {
          if ((int)(uintptr_t)piVar3 - (int)(uintptr_t)piVar2 >> 2 == 0) {
            piVar2 = piVar3;
            goto LAB_00a7a15c;
          }
          uiadp_f_006424e4(piVar4, piVar2, (uintptr_t)piVar3 - (uintptr_t)piVar2);
          piVar3 = (int *)((*(int32_t *)((char *)this + 0x150)) + -4);
          ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x150))) = piVar3;
          iVar5 = *(int *)(iVar1 + 0x14);
        }
      }
      else {
        piVar4 = piVar4 + 1;
      }
    }
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar1 + 0x14) = 0;
    }
    uiadp_f_0185eda4(iVar1,((uintptr_t)this) + 0x40);
    ::operator delete((void *)0);
    (*(int32_t *)((char *)this + 0x50)) = (*(int32_t *)((char *)this + 0x50)) + -1;
  }
  return;
}

// ---- releaseAvatarHead @ 00a79ad8
void UIActorBodyMgr::releaseAvatarHead()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t auStack_2c [8];

  iVar5 = ((uintptr_t)this) + 0x1bc;
  for (iVar3 = (*(int32_t *)((char *)this + 0x1c4)); iVar3 != iVar5; iVar3 = gnustl_abi::rb_next(iVar3)) {
    while( true ) {
      iVar2 = *(int *)(iVar3 + 0x14);
      if (*(int **)(iVar2 + 8) != 0) {
        ((ui01_Fn)(*(void **)(**(int **)(iVar2 + 8) + 4)))();
        iVar2 = *(int *)(iVar3 + 0x14);
      }
      iVar4 = *(int *)(iVar2 + 0x2c) + -1;
      *(int *)(iVar2 + 0x2c) = iVar4;
      if (iVar4 != 0) break;
      ::operator delete((void *)iVar2);
      iVar3 = gnustl_abi::rb_next(iVar3);
      if (iVar3 == iVar5) goto LAB_00a79b32;
    }
  }
LAB_00a79b32:
  if ((*(int32_t *)((char *)this + 0x1c0)) != 0) {
    iVar2 = *(int *)((uintptr_t)iRam00a79bc0);
    iVar3 = (*(int32_t *)((char *)this + 0x1c0));
    do {
      while( true ) {
        uiadp_f_00731638(((uintptr_t)this) + 0x1b8,*(uint32_t *)(iVar3 + 0xc));
        iVar6 = *(int *)(iVar3 + 8);
        iVar4 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar4 == iVar2) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar4,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar6;
        if (iVar6 == 0) goto LAB_00a79b96;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar6;
    } while (iVar6 != 0);
  }
LAB_00a79b96:
  (*(int32_t *)((char *)this + 0x1c4)) = iVar5;
  (*(uint32_t *)((char *)this + 0x1c0)) = 0;
  (*(int32_t *)((char *)this + 0x1c8)) = iVar5;
  (*(uint32_t *)((char *)this + 0x1cc)) = 0;
  return;
}

// ---- releaseAvatarHeadBySaveId @ 00a7a4f0
void UIActorBodyMgr::releaseAvatarHeadBySaveId(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  int aiStack_24 [2];

  stub_func_0x018722e4(aiStack_24,__b_p1,auStack_2c);
  iVar1 = uiadp_f_007343c8(reinterpret_cast<uintptr_t>(this) + 0x1b8,aiStack_24);
  iVar4 = *(int *)((uintptr_t)iRam00a7a5b0);
  if ((aiStack_24[0] + -0xc != iVar4) &&
     (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_24[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
  }
  if (reinterpret_cast<uintptr_t>(this) + 0x1bc != iVar1) {
    iVar2 = *(int *)(iVar1 + 0x14);
    if (*(int **)(iVar2 + 8) != 0) {
      ((ui01_Fn)(*(void **)(**(int **)(iVar2 + 8) + 4)))();
      iVar2 = *(int *)(iVar1 + 0x14);
    }
    iVar3 = *(int *)(iVar2 + 0x2c) + -1;
    *(int *)(iVar2 + 0x2c) = iVar3;
    if (iVar3 == 0) {
      ::operator delete((void *)iVar2);
    }
    iVar1 = uiadp_f_0185eda4(iVar1,reinterpret_cast<uintptr_t>(this) + 0x1bc);
    iVar2 = *(int *)(iVar1 + 0x10) + -0xc;
    if ((iVar2 != iVar4) &&
       (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar1 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar2,aiStack_24);
    }
    ::operator delete((void *)iVar1);
    (*(int32_t *)((char *)this + 0x1cc)) = (*(int32_t *)((char *)this + 0x1cc)) + -1;
  }
  return;
}

// ---- releaseAvatarIcon @ 00a79bc4
void UIActorBodyMgr::releaseAvatarIcon()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t auStack_2c [8];

  iVar5 = ((uintptr_t)this) + 0x1a4;
  for (iVar3 = (*(int32_t *)((char *)this + 0x1ac)); iVar3 != iVar5; iVar3 = gnustl_abi::rb_next(iVar3)) {
    while( true ) {
      iVar2 = *(int *)(iVar3 + 0x14);
      if (*(int **)(iVar2 + 8) != 0) {
        ((ui01_Fn)(*(void **)(**(int **)(iVar2 + 8) + 4)))();
        iVar2 = *(int *)(iVar3 + 0x14);
      }
      iVar4 = *(int *)(iVar2 + 0x2c) + -1;
      *(int *)(iVar2 + 0x2c) = iVar4;
      if (iVar4 != 0) break;
      ::operator delete((void *)iVar2);
      iVar3 = gnustl_abi::rb_next(iVar3);
      if (iVar3 == iVar5) goto LAB_00a79c1e;
    }
  }
LAB_00a79c1e:
  if ((*(int32_t *)((char *)this + 0x1a8)) != 0) {
    iVar2 = *(int *)((uintptr_t)iRam00a79cac);
    iVar3 = (*(int32_t *)((char *)this + 0x1a8));
    do {
      while( true ) {
        uiadp_f_00731638(((uintptr_t)this) + 0x1a0,*(uint32_t *)(iVar3 + 0xc));
        iVar6 = *(int *)(iVar3 + 8);
        iVar4 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar4 == iVar2) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar3 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) break;
        stub_func_0x01871148(iVar4,auStack_2c);
        ::operator delete((void *)iVar3);
        iVar3 = iVar6;
        if (iVar6 == 0) goto LAB_00a79c82;
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar6;
    } while (iVar6 != 0);
  }
LAB_00a79c82:
  (*(int32_t *)((char *)this + 0x1ac)) = iVar5;
  (*(uint32_t *)((char *)this + 0x1a8)) = 0;
  (*(int32_t *)((char *)this + 0x1b0)) = iVar5;
  (*(uint32_t *)((char *)this + 0x1b4)) = 0;
  return;
}

// ---- releaseAvatarIconBySaveId @ 00a7a42c
void UIActorBodyMgr::releaseAvatarIconBySaveId(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  int aiStack_24 [2];

  stub_func_0x018722e4(aiStack_24,__b_p1,auStack_2c);
  iVar1 = uiadp_f_007343c8(reinterpret_cast<uintptr_t>(this) + 0x1a0,aiStack_24);
  iVar4 = *(int *)((uintptr_t)iRam00a7a4ec);
  if ((aiStack_24[0] + -0xc != iVar4) &&
     (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_24[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
  }
  if (reinterpret_cast<uintptr_t>(this) + 0x1a4 != iVar1) {
    iVar2 = *(int *)(iVar1 + 0x14);
    if (*(int **)(iVar2 + 8) != 0) {
      ((ui01_Fn)(*(void **)(**(int **)(iVar2 + 8) + 4)))();
      iVar2 = *(int *)(iVar1 + 0x14);
    }
    iVar3 = *(int *)(iVar2 + 0x2c) + -1;
    *(int *)(iVar2 + 0x2c) = iVar3;
    if (iVar3 == 0) {
      ::operator delete((void *)iVar2);
    }
    iVar1 = uiadp_f_0185eda4(iVar1,reinterpret_cast<uintptr_t>(this) + 0x1a4);
    iVar2 = *(int *)(iVar1 + 0x10) + -0xc;
    if ((iVar2 != iVar4) &&
       (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar1 + 0x10) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar2,aiStack_24);
    }
    ::operator delete((void *)iVar1);
    (*(int32_t *)((char *)this + 0x1b4)) = (*(int32_t *)((char *)this + 0x1b4)) + -1;
  }
  return;
}

// ---- releaseFriendChatShareBody @ 00a7a664
void UIActorBodyMgr::releaseFriendChatShareBody()
{
  int iVar3;

  if ((*(uint32_t *)((char *)this + 0x16c)) == 0) {
    return;
  }
  iVar3 = (*(uint32_t *)((char *)this + 0x164));
  while ((uintptr_t)this + 0x15c != (uintptr_t)iVar3) {
    iVar3 = (int)gnustl_abi::rb_next(iVar3);
  }
  return;
}

// ---- releasePointBody @ 00a7a17c
void UIActorBodyMgr::releasePointBody(int n1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint32_t auStack_24 [2];

  auStack_24[0] = n1;
  iVar1 = uiadp_rb_find_int_node(((uintptr_t)this) + 0x5c,auStack_24);
  if (((uintptr_t)this) + 0x60 != iVar1) {
    piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x14c)));
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x150)));
    iVar5 = *(int *)(iVar1 + 0x14);
    while (piVar4 != piVar3) {
      if (*piVar4 == iVar5) {
        piVar2 = piVar4 + 1;
        if (piVar2 == piVar3) {
LAB_00a7a200:
          piVar3 = piVar2 + -1;
          ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x150))) = piVar3;
          iVar5 = *(int *)(iVar1 + 0x14);
        }
        else {
          if ((int)(uintptr_t)piVar3 - (int)(uintptr_t)piVar2 >> 2 == 0) {
            piVar2 = piVar3;
            goto LAB_00a7a200;
          }
          uiadp_f_006424e4(piVar4, piVar2, (uintptr_t)piVar3 - (uintptr_t)piVar2);
          piVar3 = (int *)((*(int32_t *)((char *)this + 0x150)) + -4);
          ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x150))) = piVar3;
          iVar5 = *(int *)(iVar1 + 0x14);
        }
      }
      else {
        piVar4 = piVar4 + 1;
      }
    }
    if (iVar5 != 0) {
      (::new ((void *)(iVar5)) ActorBody());
      ::operator delete((void *)iVar5);
      *(uint32_t *)(iVar1 + 0x14) = 0;
    }
    uiadp_f_0185eda4(iVar1,((uintptr_t)this) + 0x60);
    ::operator delete((void *)0);
    (*(int32_t *)((char *)this + 0x70)) = (*(int32_t *)((char *)this + 0x70)) + -1;
  }
  return;
}

// ---- releaseSkinBodyWithoutCache @ 00a78a8c
void UIActorBodyMgr::releaseSkinBodyWithoutCache(ActorBody* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x14c)));
  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x150)));
  do {
    while( true ) {
      while( true ) {
        if (piVar3 == piVar2) {
          if (__b_p1 != 0) {
            (::new ((void *)(__b_p1)) ActorBody());
            ::operator delete((void *)__b_p1);
          }
          return;
        }
        if (*piVar3 == __b_p1) break;
        piVar3 = piVar3 + 1;
      }
      piVar1 = piVar3 + 1;
      if (piVar1 != piVar2) break;
LAB_00a78ad0:
      piVar2 = piVar1 + -1;
      ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x150))) = piVar2;
    }
    if ((int)(uintptr_t)piVar2 - (int)(uintptr_t)piVar1 >> 2 == 0) {
      piVar1 = piVar2;
      goto LAB_00a78ad0;
    }
    memmove((void *)piVar3, (void const *)(piVar3 + 1), (size_t)((int)(uintptr_t)piVar2 - (int)(uintptr_t)piVar1));
    piVar2 = (int *)((*(int32_t *)((char *)this + 0x150)) + -4);
    ui01_pfldw<int *>((*(uint32_t *)((char *)this + 0x150))) = piVar2;
  } while( true );
}

// ---- resetAvatarTexture @ 00a7a220
undefined4 UIActorBodyMgr::resetAvatarTexture(int n1, char const* p2)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uStack_2c;
  uint8_t auStack_28 [4];
  uint8_t auStack_24 [4];
  int iStack_20;
  int iStack_1c;

  uStack_2c = n1;
  iVar1 = uiadp_rb_find_int_node(reinterpret_cast<uintptr_t>(this) + 0x3c,&uStack_2c);
  if ((iVar1 == reinterpret_cast<uintptr_t>(this) + 0x40) || (*(int *)(iVar1 + 0x14) == 0)) {
    uVar3 = 0;
  }
  else if (__b_p2 == 0 || __b_p2 == (uintptr_t)iRam00a7a338) {
    stub_func_0x0187157c(*(int *)(iVar1 + 0x14) + 0x19c,(uintptr_t)iRam00a7a344,0x1f);
    uVar3 = 0;
  }
  else {
    stub_func_0x018722e4(&iStack_1c,__b_p2,auStack_28);
    stub_gFunc_getImageFileFormat(&iStack_20,&iStack_1c,1);
    iVar4 = *(int *)((uintptr_t)iRam00a7a33c);
    if ((iStack_1c + -0xc != iVar4) &&
       (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_1c + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_1c + -0xc,auStack_24);
    }
    iVar2 = uiadp_CWebp_ARPictureHasAlpha(__b_p2, iStack_20);
    if (iVar2 != 0) {
      Ogre::CWebp::cropArPng2Wepb((char const *)(uintptr_t)((uintptr_t)iRam00a7a340), (char const *)(uintptr_t)__b_p2, 100);
    }
    uVar3 = r53_strlen(__b_p2);
    stub_func_0x0187157c(*(int *)(iVar1 + 0x14) + 0x19c,__b_p2,uVar3);
    uVar3 = reinterpret_cast<ActorBody *>(*(uint32_t *)(iVar1 + 0x14))->resetAcotorTexture(0);
    if ((iStack_20 + -0xc != iVar4) &&
       (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_20 + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iStack_20 + -0xc,&iStack_1c);
    }
  }
  return (undefined4)(uVar3);
}

// ---- setCurARCarmeraTexture @ 00a78758
void UIActorBodyMgr::setCurARCarmeraTexture(Ogre::Texture* p1)
{
  uint32_t uVar1 = (uint32_t)(uintptr_t)p1;

  if (p1 != 0) {
    uint32_t *puVar2 = *(uint32_t **)p1;
    uint32_t uVar3 = puVar2[2];
    uint32_t uVar4 = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00a7878c);
    if (uVar3 == uVar4) {
      r53_atomic_add_fetch((char *)p1 + 4, 1);
    }
    else {
      ((ui01_Fn)(uintptr_t)uVar3)((void *)p1);
    }
  }
  uVar1 = (*(uint32_t *)((char *)this + 0x4));
  if (uVar1 != 0) {
    ((ui01_Fn)(*(void **)(*(uint32_t *)(uintptr_t)uVar1 + thVSlot<0x4>())))((void *)(uintptr_t)uVar1);
  }
  (*(uint32_t *)((char *)this + 0x4)) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- setStretchScreenState @ 00a786ac
void UIActorBodyMgr::setStretchScreenState(bool b1)
{
  reinterpret_cast<Ogre::RenderSystem *>((uintptr_t)(**(uint32_t **)((uintptr_t)iRam00a786bc)))->SetStretchScreenState(b1);
  return;
}

// ---- unAvatarResZip @ 00a78ae4
undefined8 UIActorBodyMgr::unAvatarResZip(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint uVar2;
  uint8_t auStack_210 [256];
  uint32_t uStack_110;
  uint32_t uStack_10c;
  uint32_t uStack_108;
  uint32_t uStack_104;
  uint32_t uStack_100;
  uint16_t uStack_fc;
  uint8_t uStack_fa;
  uint32_t uStack_14;

  uStack_14 = (int)(uintptr_t)this;
  if (__b_p1 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_110 = *(uint32_t *)((uintptr_t)iRam00a78b28);
    uStack_10c = *(uint32_t *)((uintptr_t)iRam00a78b28);
    uStack_108 = *(uint32_t *)((uintptr_t)iRam00a78b28);
    uStack_104 = *(uint32_t *)((uintptr_t)iRam00a78b28);
    uStack_100 = *(uint32_t *)((uintptr_t)iRam00a78b28);
    uStack_fc = *(uint16_t *)((uintptr_t)iRam00a78b28);
    uStack_fa = *(uint8_t *)((uintptr_t)iRam00a78b28);
    r53_sprintf(auStack_210,(uintptr_t)iRam00a78b2c,__b_p1);
    iVar1 = stub_stub_CompressTool_uncompressZipInPkg(auStack_210, &uStack_110, 0);
    uVar2 = (uint)(iVar1 == 0);
  }
  return (undefined8)(stub_CONCAT44(uStack_14,uVar2));
}

// ---- update @ 00a789f8
void UIActorBodyMgr::update(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = (*(int32_t *)((char *)this + 0x150)) - (*(int32_t *)((char *)this + 0x14c)) >> 2;
  iVar2 = (*(int32_t *)((char *)this + 0x14c));
  iVar3 = 0;
  if (iVar4 != 0) {
    while( true ) {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      reinterpret_cast<ActorBody *>(*(uint32_t *)(iVar1 + iVar2))->update(__v_f1);
      if (iVar3 == iVar4) break;
      iVar2 = (*(int32_t *)((char *)this + 0x14c));
    }
  }
  for (iVar2 = (*(int32_t *)((char *)this + 0x164)); iVar2 != ((uintptr_t)this) + 0x15c; iVar2 = gnustl_abi::rb_next(iVar2))
  {
    for (iVar3 = *(int *)(iVar2 + 0x20); iVar3 != iVar2 + 0x18; iVar3 = gnustl_abi::rb_next(iVar3)) {
      if (*(int *)(iVar3 + 0x14) != 0) {
        reinterpret_cast<ActorBody *>(*(int *)(iVar3 + 0x14))->update(__v_f1);
      }
    }
  }
  if ((*(int32_t *)((char *)this + 0x8)) != 0) {
    reinterpret_cast<ActorBody *>((*(int32_t *)((char *)this + 0x8)))->update(__v_f1);
  }
  return;
}

// ---- updateAvatarUIBody @ 00a78b30
void UIActorBodyMgr::updateAvatarUIBody()
{
  reinterpret_cast<GameEventQue *>(**(uint32_t **)((uintptr_t)iRam00a78b40))->postUpAvatarBody();
  return;
}

static_assert(sizeof(UIActorBodyMgr_layout32) == 476, "sizeof mismatch for UIActorBodyMgr");
static_assert(offsetof(UIActorBodyMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f014c_ptr) == 332, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0150_ptr) == 336, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0154_ptr) == 340, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01d0_ptr) == 464, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01d4_ptr) == 468, "offset mismatch");
static_assert(offsetof(UIActorBodyMgr_layout32, f01d8_ptr) == 472, "offset mismatch");


/* WARNING: Possible PIC construction at 0x00a7ec48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7ec5a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7ec68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7e2dc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00a7ec5e) */

static undefined4 auto_00a7e0ac(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined4 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined4 param_45, undefined4 param_46, undefined1 param_47, undefined1 param_48, undefined4 param_49, undefined1 param_50, undefined1 param_51){
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int extraout_r2;
  undefined4 uVar23;
  int iVar24;
  int extraout_r3;
  int iVar25;
  undefined4 uVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  undefined1 uStack00000000;
  undefined1 uStack000000d0;
  undefined1 uStack000000d4;
  undefined1 uStack000000ec;
  undefined1 uStack000000f0;
  undefined1 uStack00000108;
  undefined1 uStack0000010c;
  undefined1 uStack00000110;
  undefined1 uStack00000114;
  undefined1 uStack00000118;
  undefined1 uStack00000124;
  undefined1 uStack00000128;
  undefined4 auStack_7ffffffc [536870902];
  
  iVar6 = iRam00a7e42c;
  iVar25 = iRam00a7e42c + 0x7fffffd8;
  iVar9 = iRam00a7e42c + 0x7fffffd8;
  iVar14 = iRam00a7e42c + 0x7fffffd8;
  iVar3 = iRam00a7e42c + 0x7fffffd8;
  iVar4 = iRam00a7e42c + 0x7fffffd8;
  iVar5 = iRam00a7e42c + 0x7fffffd8;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00a7e42c + 0x7ffffff8) = param_4;
  puVar1 = &uStack00000124 + iRam00a7e42c;
  *(int *)((intptr_t)auStack_7ffffffc + iRam00a7e42c + 0x7ffffff0) = param_1;
  iVar24 = iRam00a7e430 + 0xa7e0ca;
  *(undefined4 *)(&param_5 + iRam00a7e42c) = param_2;
  *(undefined4 *)(&param_6 + iRam00a7e42c) = param_3;
  uVar21 = *(undefined4 *)((intptr_t)register0x00000054 + iRam00a7e42c + 0x260);
  piVar12 = (int *)(&uStack000000ec + iRam00a7e42c);
  *(int *)(&param_12 + iRam00a7e42c) = iVar24;
  func_0x018722e4(puVar1,uVar21);
  *(int *)(&param_7 + iVar6) = param_1 + 0x1b8;
  iVar7 = func_0x007343c8(param_1 + 0x1b8,puVar1);
  iVar29 = *(int *)(iVar24 + iRam00a7e434);
  iVar24 = *(int *)(&uStack00000124 + iVar6) + -0xc;
  if ((iVar24 != iVar29) &&
     (iVar13 = func_0x018858cc(*(int *)(&uStack00000124 + iVar6) + -4,0xffffffff), iVar13 < 1)) {
    func_0x01871148(iVar24,&uStack00000108 + iVar6);
  }
  if (iVar7 != *(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 0x1bc) {
    **(undefined4 **)(&param_5 + iVar6) = 1;
    **(undefined4 **)(&param_6 + iVar6) = 1;
    **(undefined4 **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff8) = 0xa0;
    **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 0x24c) = 200;
    **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 0x250) = 0xff;
    **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 0x254) = 0xff;
    **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 600) = 0xff;
    return **(undefined4 **)(iVar7 + 0x14);
  }
  puVar8 = &param_50 + iVar6;
  *(undefined1 **)(&param_13 + iVar6) = puVar8;
  func_0x01639e3c(puVar8);
  piVar2 = (int *)(&uStack00000108 + iVar6);
  func_0x018722e4(&param_21 + iVar6,*(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x25c));
  iVar7 = func_0x0163e324(puVar8,&param_21 + iVar6);
  if (*(int *)(&param_21 + iVar6) + -0xc != iVar29) {
    func_0x00a7edae();
  }
  if (iVar7 == 0) {
    func_0x00ed0994(iRam00a7e448 + 0xa7e3e2,uRam00a7e44c,2);
    func_0x00ed09b4(iRam00a7e450 + 0xa7e3ea);
  }
  else {
    iVar7 = *(int *)(*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
    *(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe8) = iVar7;
    if (iVar7 == 0) {
      func_0x00a7ec72();
    }
    func_0x018722e4(&param_22 + iVar6,iRam00a7e438 + 0xa7e192,piVar2);
    puVar8 = (undefined1 *)func_0x00676918(*(undefined4 *)(&param_13 + iVar6),&param_22 + iVar6);
    *(undefined1 **)(&param_18 + iVar6) = &param_51 + iVar6;
    if (&param_51 + iVar6 == puVar8) {
      puVar8 = (undefined1 *)func_0x00a7ec8a();
    }
    iVar7 = **(int **)(puVar8 + 0x14);
    if (*(int *)(&param_22 + iVar6) + -0xc != iVar29) {
      func_0x00a7ee76();
    }
    if (iVar7 == 4) {
      func_0x018722e4(&param_23 + iVar6,iRam00a7e454 + 0xa7e3fa,piVar2);
      uVar21 = func_0x00689fe8(*(undefined4 *)(&param_13 + iVar6),&param_23 + iVar6);
      *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4) = &param_44 + iVar6;
      func_0x0163e920(&param_44 + iVar6,uVar21);
      if (*(int *)(&param_23 + iVar6) + -0xc != iVar29) {
        func_0x00a7ef7e();
      }
      *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe8) = 0;
      *(undefined4 *)(&param_16 + iVar6) = 0;
      *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec) = &uStack000000d0 + iVar6;
      while (uVar16 = func_0x0163a798(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4)),
            *(uint *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe8) < uVar16) {
        uVar21 = func_0x0068872c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4),
                                 *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe8));
        uVar20 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec);
        func_0x0163eb10(uVar20,uVar21);
        piVar27 = (int *)(&param_24 + iVar6);
        func_0x018722e4(piVar27,iRam00a7e7f8 + 0xa7e6ee,piVar2);
        puVar8 = (undefined1 *)func_0x00676918(uVar20,piVar27);
        if (&uStack000000d4 + iVar6 == puVar8) {
          iVar7 = *piVar27;
          bVar30 = false;
        }
        else {
          iVar7 = *piVar27;
          bVar30 = **(int **)(puVar8 + 0x14) == 5;
        }
        if ((iVar7 + -0xc != iVar29) &&
           (iVar24 = func_0x018858cc(iVar7 + -4,0xffffffff), iVar24 < 1)) {
          func_0x01871148(iVar7 + -0xc,puVar1);
        }
        if (bVar30) {
          piVar27 = (int *)(&param_25 + iVar6);
          func_0x018722e4(piVar27,iRam00a7e7fc + 0xa7e728,piVar12);
          uVar21 = func_0x00689f80(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),
                                   piVar27);
          func_0x0163eb10(puVar1,uVar21);
          iVar7 = *piVar27 + -0xc;
          if ((iVar7 != iVar29) && (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1))
          {
            func_0x01871148(iVar7,piVar2);
          }
          piVar27 = (int *)(&param_26 + iVar6);
          puVar8 = &param_47 + iVar6;
          func_0x018722e4(piVar27,iRam00a7e800 + 0xa7e754,puVar8);
          puVar18 = (undefined1 *)func_0x00676918(puVar1,piVar27);
          *(undefined1 **)(&param_8 + iVar6) = &uStack00000128 + iVar6;
          if ((&uStack00000128 + iVar6 == puVar18) || (**(int **)(puVar18 + 0x14) != 0)) {
            bVar30 = false;
          }
          else {
            *(undefined1 **)(&param_10 + iVar6) = &param_27 + iVar6;
            func_0x018722e4(&param_27 + iVar6,iRam00a7e7d0 + 0xa7e462,piVar12);
            iVar7 = func_0x00676918(puVar1,*(undefined4 *)(&param_10 + iVar6));
            if (*(int *)(&param_8 + iVar6) == iVar7) {
              bVar30 = false;
            }
            else {
              bVar30 = **(int **)(iVar7 + 0x14) == 0;
            }
            iVar7 = **(int **)(&param_10 + iVar6);
            iVar24 = iVar7 + -0xc;
            *(int *)(&param_10 + iVar6) = iVar24;
            if ((iVar24 != iVar29) && (iVar7 = func_0x018858cc(iVar7 + -4,0xffffffff), iVar7 < 1)) {
              func_0x01871148(*(undefined4 *)(&param_10 + iVar6),piVar2);
            }
          }
          iVar7 = *piVar27 + -0xc;
          if ((iVar7 != iVar29) && (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1))
          {
            func_0x01871148(iVar7,piVar2);
          }
          if (bVar30) {
            piVar27 = (int *)(&param_28 + iVar6);
            func_0x018722e4(piVar27,iRam00a7e7d4 + 0xa7e4ba,piVar12);
            puVar19 = (undefined4 *)func_0x00676a20(puVar1,piVar27);
            uVar21 = func_0x01884da0(*puVar19,puVar19[1]);
            *(undefined4 *)(&param_10 + iVar6) = uVar21;
            iVar7 = *piVar27 + -0xc;
            if ((iVar7 != iVar29) &&
               (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
              func_0x01871148(iVar7,piVar2);
            }
            piVar27 = (int *)(&param_29 + iVar6);
            func_0x018722e4(piVar27,iRam00a7e7d8 + 0xa7e4ee,piVar12);
            puVar19 = (undefined4 *)func_0x00676a20(puVar1,piVar27);
            uVar16 = func_0x01884da0(*puVar19,puVar19[1]);
            iVar7 = *piVar27 + -0xc;
            if ((iVar7 != iVar29) &&
               (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
              func_0x01871148(iVar7,piVar2);
            }
            if (uVar16 == 2) {
              uVar20 = *(undefined4 *)(&param_10 + iVar6);
              *(undefined4 *)(&param_8 + iVar6) =
                   *(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
              uVar21 = *(undefined4 *)(&param_8 + iVar6);
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3) = 0;
              func_0x00cde8ac(uVar21,uVar20,2,1);
            }
            else if ((uVar16 & 0xfffffffd) == 1) {
              uVar21 = *(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
              *(undefined4 *)(&param_8 + iVar6) = uVar21;
              func_0x00ce23fc(uVar21,*(undefined4 *)(&param_10 + iVar6),uVar16);
            }
            else if (uVar16 == 4) {
              piVar27 = (int *)(&param_30 + iVar6);
              func_0x018722e4(piVar27,iRam00a7eb88 + 0xa7ea84,piVar12);
              iVar7 = func_0x00676918(puVar1,piVar27);
              if (*(int *)(&param_8 + iVar6) == iVar7) {
                bVar30 = false;
              }
              else {
                bVar30 = **(int **)(iVar7 + 0x14) == 1;
              }
              iVar7 = *piVar27 + -0xc;
              if ((iVar7 != iVar29) &&
                 (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
                func_0x01871148(iVar7,piVar2);
              }
              if (bVar30) {
                piVar27 = (int *)(&param_31 + iVar6);
                func_0x018722e4(piVar27,iRam00a7eb8c + 0xa7eaca,puVar8);
                uVar21 = func_0x00676ddc(puVar1,piVar27);
                func_0x01871e10(piVar12,uVar21);
                if (*piVar27 + -0xc != iVar29) {
                  func_0x00a78378(*piVar27 + -0xc,piVar2);
                }
                func_0x018722e4(piVar2,iRam00a7eb90 + 0xa7eaf4,puVar8);
                iVar7 = func_0x01870a7c(piVar12,*piVar2,0,*(undefined4 *)(*piVar2 + -0xc));
                if (iVar7 != -1) {
                  uVar21 = *(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8)
                  ;
                  *(undefined4 *)(&param_8 + iVar6) = uVar21;
                  func_0x00ce23fc(uVar21,*(undefined4 *)(&param_10 + iVar6),4);
                  *(undefined4 *)(&param_16 + iVar6) = 1;
                }
                if (*piVar2 + -0xc != iVar29) {
                  func_0x00a78378(*piVar2 + -0xc,puVar8);
                }
                if (*piVar12 + -0xc != iVar29) {
                  func_0x00a78378(*piVar12 + -0xc,piVar2);
                }
              }
            }
          }
          func_0x0163c89c(puVar1);
        }
        piVar27 = (int *)(&param_32 + iVar6);
        func_0x018722e4(piVar27,iRam00a7e7dc + 0xa7e544,piVar2);
        puVar8 = (undefined1 *)
                 func_0x00676918(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),piVar27
                                );
        if (&uStack000000d4 + iVar6 == puVar8) {
          iVar7 = *piVar27;
          bVar30 = false;
        }
        else {
          iVar7 = *piVar27;
          bVar30 = **(int **)(puVar8 + 0x14) == 5;
        }
        if ((iVar7 + -0xc != iVar29) &&
           (iVar24 = func_0x018858cc(iVar7 + -4,0xffffffff), iVar24 < 1)) {
          func_0x01871148(iVar7 + -0xc,puVar1);
        }
        if (bVar30) {
          piVar27 = (int *)(&param_33 + iVar6);
          func_0x018722e4(piVar27,iRam00a7e7e0 + 0xa7e57e,piVar2);
          uVar21 = func_0x00689f80(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),
                                   piVar27);
          func_0x0163eb10(piVar12,uVar21);
          iVar7 = *piVar27 + -0xc;
          if ((iVar7 != iVar29) && (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1))
          {
            func_0x01871148(iVar7,puVar1);
          }
          piVar27 = (int *)(&param_34 + iVar6);
          puVar8 = &param_47 + iVar6;
          func_0x018722e4(piVar27,iRam00a7e7e4 + 0xa7e5aa,puVar8);
          puVar15 = (undefined1 *)func_0x00676918(piVar12,piVar27);
          puVar18 = &uStack000000f0 + iVar6;
          if ((puVar18 == puVar15) || (**(int **)(puVar15 + 0x14) != 0)) {
            *(undefined4 *)(&param_8 + iVar6) = 0;
          }
          else {
            *(undefined1 **)(&param_10 + iVar6) = &param_35 + iVar6;
            func_0x018722e4(&param_35 + iVar6,iRam00a7e7e8 + 0xa7e5d6,piVar2);
            puVar15 = (undefined1 *)func_0x00676918(piVar12,*(undefined4 *)(&param_10 + iVar6));
            if (puVar18 == puVar15) {
              *(undefined4 *)(&param_8 + iVar6) = 0;
            }
            else {
              *(uint *)(&param_8 + iVar6) = (uintptr_t)(**(int **)(puVar15 + 0x14) == 0);
            }
            iVar7 = **(int **)(&param_10 + iVar6) + -0xc;
            if ((iVar7 != iVar29) &&
               (iVar24 = func_0x018858cc(**(int **)(&param_10 + iVar6) + -4,0xffffffff), iVar24 < 1)
               ) {
              func_0x01871148(iVar7,puVar1);
            }
          }
          iVar7 = *piVar27 + -0xc;
          if ((iVar7 != iVar29) && (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1))
          {
            func_0x01871148(iVar7,puVar1);
          }
          if (*(int *)(&param_8 + iVar6) != 0) {
            piVar27 = (int *)(&param_36 + iVar6);
            func_0x018722e4(piVar27,iRam00a7e7ec + 0xa7e62c,piVar2);
            puVar19 = (undefined4 *)func_0x00676a20(piVar12,piVar27);
            uVar21 = puVar19[1];
            *(undefined4 *)(&param_8 + iVar6) = *puVar19;
            *(undefined4 *)(&param_9 + iVar6) = uVar21;
            iVar7 = *piVar27 + -0xc;
            if ((iVar7 != iVar29) &&
               (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
              func_0x01871148(iVar7,puVar1);
            }
            piVar27 = (int *)(&param_37 + iVar6);
            func_0x018722e4(piVar27,iRam00a7e7f0 + 0xa7e656,piVar2);
            puVar19 = (undefined4 *)func_0x00676a20(piVar12,piVar27);
            uVar21 = puVar19[1];
            *(undefined4 *)(&param_10 + iVar6) = *puVar19;
            *(undefined4 *)(&param_11 + iVar6) = uVar21;
            iVar7 = *piVar27 + -0xc;
            if ((iVar7 != iVar29) &&
               (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
              func_0x01871148(iVar7,puVar1);
            }
            piVar27 = (int *)(&param_38 + iVar6);
            func_0x018722e4(piVar27,iRam00a7e7f4 + 0xa7e680,piVar2);
            puVar15 = (undefined1 *)func_0x00676918(piVar12,piVar27);
            if (puVar18 == puVar15) {
              bVar30 = false;
            }
            else {
              bVar30 = **(int **)(puVar15 + 0x14) == 5;
            }
            iVar7 = *piVar27 + -0xc;
            if ((iVar7 != iVar29) &&
               (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
              func_0x01871148(iVar7,puVar1);
            }
            if (bVar30) {
              piVar27 = (int *)(&param_39 + iVar6);
              func_0x018722e4(piVar27,iRam00a7eb78 + 0xa7e80e,puVar8);
              uVar21 = func_0x00689f80(piVar12,piVar27);
              func_0x0163eb10(piVar2,uVar21);
              iVar7 = *piVar27 + -0xc;
              if ((iVar7 != iVar29) &&
                 (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
                func_0x01871148(iVar7,puVar1);
              }
              piVar27 = (int *)(&param_40 + iVar6);
              func_0x018722e4(piVar27,iRam00a7eb7c + 0xa7e838,puVar8);
              puVar18 = (undefined1 *)func_0x00676918(piVar2,piVar27);
              if (&uStack0000010c + iVar6 == puVar18) {
                bVar30 = false;
              }
              else {
                bVar30 = **(int **)(puVar18 + 0x14) == 4;
              }
              iVar7 = *piVar27 + -0xc;
              if ((iVar7 != iVar29) &&
                 (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
                func_0x01871148(iVar7,puVar1);
              }
              uVar21 = func_0x01884da0(*(undefined4 *)(&param_8 + iVar6),
                                       *(undefined4 *)(&param_9 + iVar6));
              *(undefined4 *)(&param_15 + iVar6) = uVar21;
              uVar21 = func_0x01884da0(*(undefined4 *)(&param_10 + iVar6),
                                       *(undefined4 *)(&param_11 + iVar6));
              *(undefined4 *)(&param_8 + iVar6) = uVar21;
              if (bVar30) {
                piVar27 = (int *)(&param_41 + iVar6);
                func_0x018722e4(piVar27,iRam00a7eb80 + 0xa7e88c,&param_43 + iVar6);
                uVar21 = func_0x00689fe8(piVar2,piVar27);
                func_0x0163e920(puVar8,uVar21);
                iVar7 = *piVar27 + -0xc;
                if ((iVar7 != iVar29) &&
                   (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
                  func_0x01871148(iVar7,puVar1);
                }
                uVar16 = 0;
                *(uint *)(&param_17 + iVar6) = (uintptr_t)(*(int *)(&param_8 + iVar6) == 4) * 0x1000000;
                while (uVar17 = func_0x0163a798(puVar8), uVar16 < uVar17) {
                  uVar17 = func_0x0163a798(puVar8);
                  if (uVar16 < uVar17) {
                    if ((uintptr_t)(*(int *)(&param_48 + iVar6) - *(int *)(&param_47 + iVar6) >> 2) <=
                        uVar16) {
                      func_0x018702cc(iRam00a7f01c + 0xa7efbc,uVar16);
                      func_0x0163c9dc(puVar8);
                      func_0x0163c89c(piVar2);
                      func_0x0163c89c(piVar12);
                      do {
                        func_0x0163c89c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec))
                        ;
                        func_0x0163c9dc(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4))
                        ;
                        func_0x0163c89c(*(undefined4 *)(&param_13 + iVar6));
                        func_0x01841a40();
                        if (*(int *)(&param_31 + iVar6) + -0xc != iVar29) {
                          func_0x00a78378(*(int *)(&param_31 + iVar6) + -0xc,piVar2);
                        }
                        func_0x0163c89c(puVar1);
                      } while( true );
                    }
                    if (**(int **)(uVar16 * 4 + *(int *)(&param_47 + iVar6)) != 4)
                    goto code_r0x00a7e8d0;
                    uVar21 = func_0x00a78d7c(puVar8,uVar16);
                    func_0x0163e920(puVar1,uVar21);
                    iVar7 = func_0x0163a798(puVar1);
                    if (iVar7 == 4) {
                      puVar19 = (undefined4 *)func_0x00688794(puVar1,1);
                      uVar21 = func_0x01884e50(*puVar19,puVar19[1]);
                      *(undefined4 *)(&param_10 + iVar6) = uVar21;
                      puVar19 = (undefined4 *)func_0x00688794(puVar1,2);
                      uVar21 = func_0x01884e50(*puVar19,puVar19[1]);
                      puVar19 = (undefined4 *)func_0x00688794(puVar1,3);
                      uVar20 = func_0x01884e50(*puVar19,puVar19[1]);
                      puVar19 = (undefined4 *)func_0x00688794(puVar1,0);
                      uVar22 = func_0x01884da0(*puVar19,puVar19[1]);
                      *(undefined4 *)(&param_14 + iVar6) = uVar22;
                      if (*(int *)(&param_8 + iVar6) - 1U < 3) {
                        uVar23 = *(undefined4 *)(&param_10 + iVar6);
                        *(undefined4 *)(&param_19 + iVar6) =
                             *(undefined4 *)
                              (*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
                        uVar22 = *(undefined4 *)(&param_19 + iVar6);
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar14) =
                             *(undefined4 *)(&param_8 + iVar6);
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffdc) =
                             *(undefined4 *)(&param_15 + iVar6);
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe0) =
                             *(undefined4 *)(&param_14 + iVar6);
                        FUN_00ce334c(uVar22,uVar23,uVar21,uVar20);
                      }
                      if ((*(int *)(&param_17 + iVar6) != 0) && (*(int *)(&param_16 + iVar6) != 0))
                      {
                        uVar23 = *(undefined4 *)(&param_10 + iVar6);
                        *(undefined4 *)(&param_19 + iVar6) =
                             *(undefined4 *)
                              (*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar9) = 4;
                        uVar22 = *(undefined4 *)(&param_19 + iVar6);
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffdc) =
                             *(undefined4 *)(&param_15 + iVar6);
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe0) =
                             *(undefined4 *)(&param_14 + iVar6);
                        FUN_00ce334c(uVar22,uVar23,uVar21,uVar20);
                      }
                    }
                    func_0x0163c9dc(puVar1);
                    uVar16 = uVar16 + 1;
                  }
                  else {
code_r0x00a7e8d0:
                    uVar16 = uVar16 + 1;
                  }
                }
                func_0x0163c9dc(puVar8);
              }
              else {
                piVar27 = (int *)(&param_42 + iVar6);
                func_0x018722e4(piVar27,iRam00a7eb84 + 0xa7ea36,puVar8);
                puVar18 = (undefined1 *)func_0x00676918(piVar2,piVar27);
                bVar30 = false;
                if (&uStack0000010c + iVar6 != puVar18) {
                  bVar30 = **(int **)(puVar18 + 0x14) == 5;
                }
                iVar7 = *piVar27 + -0xc;
                if ((iVar7 != iVar29) &&
                   (iVar24 = func_0x018858cc(*piVar27 + -4,0xffffffff), iVar24 < 1)) {
                  func_0x01871148(iVar7,puVar1);
                }
                if (bVar30) {
                  piVar11 = (int *)(&param_43 + iVar6);
                  func_0x018722e4(piVar11,iRam00a7f004 + 0xa7ec9c,piVar27);
                  uVar21 = func_0x00689f80(piVar2,piVar11);
                  func_0x0163eb10(puVar1,uVar21);
                  if (*piVar11 + -0xc != iVar29) {
                    func_0x00a78378(*piVar11 + -0xc,puVar8);
                  }
                  iVar7 = func_0x01639e7c(puVar1);
                  iVar24 = *(int *)(iVar7 + 0xc);
                  if (iVar24 != iVar7 + 4) {
                    *(uint *)(&param_17 + iVar6) =
                         (uintptr_t)(*(int *)(&param_8 + iVar6) == 4) * 0x1000000;
                    do {
                      piVar27 = *(int **)(iVar24 + 0x14);
                      FUN_01639514(iRam00a7f008 + 0xa7ecf6,0x1c4,iRam00a7f00c + 0xa7ed00,
                                   *piVar27 == 4);
                      iVar28 = piVar27[2];
                      iVar13 = func_0x0163a798(iVar28);
                      if (iVar13 == 4) {
                        puVar19 = (undefined4 *)func_0x00688794(iVar28,1);
                        uVar21 = func_0x01884e50(*puVar19,puVar19[1]);
                        *(undefined4 *)(&param_10 + iVar6) = uVar21;
                        puVar19 = (undefined4 *)func_0x00688794(iVar28,2);
                        uVar21 = func_0x01884e50(*puVar19,puVar19[1]);
                        *(undefined4 *)(&param_14 + iVar6) = uVar21;
                        puVar19 = (undefined4 *)func_0x00688794(iVar28,3);
                        uVar21 = func_0x01884e50(*puVar19,puVar19[1]);
                        puVar19 = (undefined4 *)func_0x00688794(iVar28,0);
                        uVar20 = func_0x01884da0(*puVar19,puVar19[1]);
                        if (*(int *)(&param_8 + iVar6) - 1U < 3) {
                          uVar23 = *(undefined4 *)(&param_10 + iVar6);
                          uVar26 = *(undefined4 *)(&param_14 + iVar6);
                          uVar22 = *(undefined4 *)
                                    (*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe0) = uVar20;
                          *(undefined4 *)(&param_19 + iVar6) = uVar22;
                          uVar22 = *(undefined4 *)(&param_19 + iVar6);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5) =
                               *(undefined4 *)(&param_8 + iVar6);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffdc) =
                               *(undefined4 *)(&param_15 + iVar6);
                          FUN_00ce334c(uVar22,uVar23,uVar26,uVar21);
                        }
                        if ((*(int *)(&param_17 + iVar6) != 0) && (*(int *)(&param_16 + iVar6) != 0)
                           ) {
                          uVar22 = *(undefined4 *)(&param_10 + iVar6);
                          uVar23 = *(undefined4 *)(&param_14 + iVar6);
                          uVar26 = *(undefined4 *)
                                    (*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe0) = uVar20;
                          *(undefined4 *)(&param_19 + iVar6) = uVar26;
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4) = 4;
                          uVar20 = *(undefined4 *)(&param_19 + iVar6);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffdc) =
                               *(undefined4 *)(&param_15 + iVar6);
                          FUN_00ce334c(uVar20,uVar22,uVar23,uVar21);
                        }
                      }
                      iVar24 = func_0x0185eb44(iVar24);
                    } while (iVar24 != iVar7 + 4);
                  }
                  func_0x0163c89c(puVar1);
                }
              }
              func_0x0163c89c(piVar2);
            }
          }
          func_0x0163c89c(piVar12);
        }
        func_0x0163c89c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
        *(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe8) =
             *(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe8) + 1;
      }
      func_0x0163c9dc(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4));
      if (*(int *)(&param_16 + iVar6) != 0) {
        uVar21 = *(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe8) = uVar21;
        func_0x00cd839c(uVar21,1);
      }
    }
    else {
      *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4) = &param_44 + iVar6;
    }
    func_0x018722e4(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4),
                    iRam00a7e43c + 0xa7e1da,piVar2);
    iVar9 = func_0x00676918(*(undefined4 *)(&param_13 + iVar6),
                            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4));
    if (*(int *)(&param_18 + iVar6) == iVar9) {
      iVar9 = func_0x00a7ec82();
    }
    iVar9 = **(int **)(iVar9 + 0x14);
    if (*(int *)(&param_44 + iVar6) + -0xc != iVar29) {
      func_0x00a7ee94();
    }
    if (iVar9 == 0) {
      func_0x018722e4(&param_47 + iVar6,iRam00a7e444 + 0xa7e39c,piVar2);
      puVar19 = (undefined4 *)func_0x00676a20(*(undefined4 *)(&param_13 + iVar6),&param_47 + iVar6);
      uVar21 = func_0x01884e50(*puVar19,puVar19[1]);
      iVar9 = *(int *)(&param_47 + iVar6) + -0xc;
      if ((iVar9 != iVar29) &&
         (iVar14 = func_0x018858cc(*(int *)(&param_47 + iVar6) + -4,0xffffffff), iVar14 < 1)) {
        func_0x01871148(iVar9,puVar1);
      }
    }
    else {
      uVar21 = 0x3f800000;
    }
    uVar20 = **(undefined4 **)(*(int *)(&param_12 + iVar6) + iRam00a7e440);
    uVar22 = *(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 8);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar25) = uVar21;
    piVar27 = (int *)func_0x00a785b0(uVar20,uVar22,0xa0,200);
    if (piVar27 != (int *)0x0) {
      puVar19 = (undefined4 *)func_0x01843798(0x30);
      *puVar19 = 0;
      puVar19[3] = 0;
      puVar19[4] = 0;
      puVar19[5] = 0;
      puVar19[6] = 0;
      *(undefined1 *)(puVar19 + 9) = 0;
      puVar19[10] = 0;
      puVar19[2] = 0;
      puVar19[7] = 0;
      puVar19[8] = 0;
      *(undefined1 *)(puVar19 + 1) = 0;
      *(undefined1 *)((intptr_t)puVar19 + 5) = 0;
      *(undefined1 *)((intptr_t)puVar19 + 6) = 0;
      *(undefined1 *)((intptr_t)puVar19 + 7) = 0xff;
      puVar19[0xb] = 1;
      puVar8 = &uStack000000d0 + iVar6;
      func_0x018722e4(puVar8,*(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x260),piVar2);
      puVar10 = (undefined4 *)func_0x00a7d154(*(undefined4 *)(&param_7 + iVar6),puVar8);
      *puVar10 = (undefined4)(uintptr_t)(puVar19);
      if (*(int *)(&uStack000000d0 + iVar6) + -0xc != iVar29) {
        func_0x00a7eed6();
      }
      func_0x018722e4(piVar2,*(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x260),piVar12);
      piVar11 = (int *)func_0x00a7d154(*(undefined4 *)(&param_7 + iVar6),piVar2);
      piVar11 = (int *)*piVar11;
      if (*(int *)(&uStack00000108 + iVar6) + -0xc != iVar29) {
        func_0x00a7eeb8();
      }
      *(undefined1 *)(piVar11 + 1) = 0xff;
      *(undefined1 *)((intptr_t)piVar11 + 5) = 0xff;
      *(undefined1 *)((intptr_t)piVar11 + 6) = 0xff;
      *(undefined1 *)((intptr_t)piVar11 + 7) = 0xff;
      piVar11[2] = (intptr_t)piVar27;
      piVar11[0xb] = 1;
      *(undefined4 *)(&uStack0000010c + iVar6) = 1;
      *(undefined4 *)(&uStack00000110 + iVar6) = 1;
      *(undefined4 *)(&uStack00000114 + iVar6) = 1;
      *(undefined4 *)(&uStack00000118 + iVar6) = 1;
      (**(code **)(*piVar27 + 0x20))(piVar27,piVar2);
      piVar11[4] = 1;
      piVar11[3] = 1;
      iVar25 = *(int *)(&uStack0000010c + iVar6) + -2;
      if (iVar25 < 1) {
        piVar11[5] = 1;
        iVar25 = 1;
      }
      else {
        piVar11[5] = iVar25;
      }
      iVar9 = *(int *)(&uStack00000110 + iVar6) + -2;
      if (iVar9 < 1) {
        func_0x00a7ec5e();
        iVar9 = extraout_r2;
        iVar25 = extraout_r3;
      }
      piVar11[6] = iVar9;
      *(undefined1 *)(piVar11 + 9) = 1;
      **(int **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff8) = iVar25;
      **(int **)((intptr_t)register0x00000054 + iVar6 + 0x24c) = piVar11[6];
      if (*piVar11 == 0) {
        func_0x00a7edcc();
      }
      **(int **)(&param_5 + iVar6) = piVar11[3];
      uVar21 = *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x260);
      **(int **)(&param_6 + iVar6) = piVar11[4];
      **(uint **)((intptr_t)register0x00000054 + iVar6 + 0x250) = (uintptr_t)*(byte *)((intptr_t)piVar11 + 6);
      **(uint **)((intptr_t)register0x00000054 + iVar6 + 0x254) = (uintptr_t)*(byte *)((intptr_t)piVar11 + 5);
      **(uint **)((intptr_t)register0x00000054 + iVar6 + 600) = (uintptr_t)*(byte *)(piVar11 + 1);
      func_0x018722e4(piVar12,uVar21,puVar8);
      piVar12 = (int *)func_0x00a7d154(*(undefined4 *)(&param_7 + iVar6),piVar12);
      *piVar12 = (intptr_t)piVar11;
      if (*(int *)(&uStack000000ec + iVar6) + -0xc != iVar29) {
        func_0x00a7ef12();
      }
      func_0x018722e4(puVar1,*(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x260),puVar8);
      puVar19 = (undefined4 *)func_0x00a7d154(*(undefined4 *)(&param_7 + iVar6),puVar1);
      uVar21 = *(undefined4 *)*puVar19;
      if (*(int *)(&uStack00000124 + iVar6) + -0xc != iVar29) {
        func_0x00a7eef4();
      }
      goto code_r0x00a7e370;
    }
  }
  uVar21 = 0;
code_r0x00a7e370:
  func_0x0163c89c(*(undefined4 *)(&param_13 + iVar6));
  return uVar21;
}





/* WARNING: Possible PIC construction at 0x00a7d358: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7dd94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7dda2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7ddb4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7ddc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7ddcc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a7d488: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00a7ddc4) */

static undefined4 auto_00a7d298(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined4 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined4 param_41, undefined4 param_42, undefined1 param_43, undefined1 param_44, undefined4 param_45, undefined1 param_46, undefined4 param_47, undefined4 param_48, undefined1 param_49, undefined1 param_50){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  bool bVar23;
  undefined1 uStack00000000;
  undefined1 uStack000000cc;
  undefined1 uStack000000d0;
  undefined1 uStack000000e8;
  undefined1 uStack000000ec;
  undefined1 uStack00000104;
  undefined1 uStack00000108;
  undefined4 auStack_7ffffffc [536870902];
  
  iVar6 = iRam00a7d5b0;
  iVar17 = iRam00a7d5b0 + 0x7fffffd8;
  iVar10 = iRam00a7d5b0 + 0x7fffffd8;
  iVar4 = iRam00a7d5b0 + 0x7fffffd8;
  iVar5 = iRam00a7d5b0 + 0x7fffffd8;
  *(undefined4 *)(&param_5 + iRam00a7d5b0) = param_4;
  puVar1 = &uStack000000cc + iRam00a7d5b0;
  puVar2 = &uStack00000104 + iRam00a7d5b0;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00a7d5b0 + 0x7ffffff4) = param_2;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00a7d5b0 + 0x7ffffff8) = param_3;
  func_0x018722e4(puVar2,*(undefined4 *)((intptr_t)register0x00000054 + iRam00a7d5b0 + 0x240),puVar1);
  *(int *)(&param_9 + iVar6) = param_1 + 0x1a0;
  iVar7 = func_0x007343c8(param_1 + 0x1a0,puVar2);
  iVar20 = *(int *)(iRam00a7d5b4 + 0xa7d2dc);
  iVar22 = *(int *)(&uStack00000104 + iVar6) + -0xc;
  if ((iVar22 != iVar20) &&
     (iVar11 = func_0x018858cc(*(int *)(&uStack00000104 + iVar6) + -4,0xffffffff), iVar11 < 1)) {
    func_0x01871148(iVar22,&uStack000000e8 + iVar6);
  }
  if (iVar7 != param_1 + 0x1a4) {
    **(undefined4 **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4) = 1;
    **(undefined4 **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff8) = 1;
    **(undefined4 **)(&param_5 + iVar6) = 0xa0;
    **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 0x22c) = 200;
    **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 0x230) = 0xff;
    **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 0x234) = 0xff;
    **(undefined4 **)((intptr_t)register0x00000054 + iVar6 + 0x238) = 0xff;
    return **(undefined4 **)(iVar7 + 0x14);
  }
  puVar8 = &param_49 + iVar6;
  *(undefined1 **)(&param_15 + iVar6) = puVar8;
  func_0x01639e3c(puVar8);
  uVar16 = *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x23c);
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec) = &uStack000000e8 + iVar6;
  func_0x018722e4(&param_21 + iVar6,uVar16);
  iVar7 = func_0x0163e324(puVar8,&param_21 + iVar6);
  iVar22 = *(int *)(&param_21 + iVar6) + -0xc;
  if ((iVar22 != iVar20) &&
     (iVar11 = func_0x018858cc(*(int *)(&param_21 + iVar6) + -4,0xffffffff), iVar11 < 1)) {
    func_0x01871148(iVar22,puVar2);
  }
  if (iVar7 == 0) {
    func_0x00ed0994(iRam00a7d5c0 + 0xa7d55a,uRam00a7d5c4,2);
    func_0x00ed09b4(iRam00a7d5c8 + 0xa7d562);
  }
  else if (*(int *)(param_1 + 8) != 0) {
    puVar8 = &param_40 + iVar6;
    uVar16 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec);
    *(undefined1 **)(&param_6 + iVar6) = puVar8;
    func_0x018722e4(puVar8,iRam00a7d5b8 + 0xa7d376,uVar16);
    puVar8 = (undefined1 *)func_0x00676918(*(undefined4 *)(&param_15 + iVar6),puVar8);
    if (puVar8 == &param_50 + iVar6) {
      bVar23 = false;
    }
    else {
      bVar23 = **(int **)(puVar8 + 0x14) == 4;
    }
    if (*(int *)(&param_40 + iVar6) + -0xc != iVar20) {
      func_0x00a7de76();
    }
    if (bVar23) {
      func_0x018722e4(&param_22 + iVar6,iRam00a7d5cc + 0xa7d57e,
                      *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
      uVar16 = func_0x00689fe8(*(undefined4 *)(&param_15 + iVar6),&param_22 + iVar6);
      func_0x0163e920(*(undefined4 *)(&param_6 + iVar6),uVar16);
      if (*(int *)(&param_22 + iVar6) + -0xc != iVar20) {
        func_0x00a7df28();
      }
      *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) = 0;
      *(undefined4 *)(&param_18 + iVar6) = 0;
      *(undefined1 **)(&param_7 + iVar6) = &param_23 + iVar6;
      *(int *)(&param_14 + iVar6) = iRam00a7d5d0 + 0xa7d5ae;
      while (uVar13 = func_0x0163a798(*(undefined4 *)(&param_6 + iVar6)),
            *(uint *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) < uVar13) {
        uVar16 = func_0x0068872c(*(undefined4 *)(&param_6 + iVar6),
                                 *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0));
        func_0x0163eb10(puVar1,uVar16);
        uVar16 = *(undefined4 *)(&param_7 + iVar6);
        func_0x018722e4(uVar16,*(undefined4 *)(&param_14 + iVar6),
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
        puVar8 = (undefined1 *)func_0x00676918(puVar1,uVar16);
        *(undefined1 **)(&param_8 + iVar6) = &uStack000000d0 + iVar6;
        if (&uStack000000d0 + iVar6 == puVar8) {
          bVar23 = false;
        }
        else {
          bVar23 = **(int **)(puVar8 + 0x14) == 5;
        }
        iVar7 = **(int **)(&param_7 + iVar6) + -0xc;
        if ((iVar7 != iVar20) &&
           (iVar22 = func_0x018858cc(**(int **)(&param_7 + iVar6) + -4,0xffffffff), iVar22 < 1)) {
          func_0x01871148(iVar7,puVar2);
        }
        if (bVar23) {
          piVar19 = (int *)(&param_24 + iVar6);
          piVar21 = (int *)(&param_46 + iVar6);
          func_0x018722e4(piVar19,iRam00a7d96c + 0xa7d8c8,piVar21);
          uVar16 = func_0x00689f80(puVar1,piVar19);
          func_0x0163eb10(puVar2,uVar16);
          iVar7 = *piVar19 + -0xc;
          if ((iVar7 != iVar20) && (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1))
          {
            func_0x01871148(iVar7,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
          }
          piVar19 = (int *)(&param_25 + iVar6);
          puVar8 = &param_43 + iVar6;
          func_0x018722e4(piVar19,iRam00a7d970 + 0xa7d8f4,puVar8);
          puVar12 = (undefined1 *)func_0x00676918(puVar2,piVar19);
          *(undefined1 **)(&param_10 + iVar6) = &uStack00000108 + iVar6;
          if ((&uStack00000108 + iVar6 == puVar12) || (**(int **)(puVar12 + 0x14) != 0)) {
            bVar23 = false;
          }
          else {
            *(undefined1 **)(&param_12 + iVar6) = &param_26 + iVar6;
            func_0x018722e4(&param_26 + iVar6,iRam00a7d944 + 0xa7d5de,piVar21);
            iVar7 = func_0x00676918(puVar2,*(undefined4 *)(&param_12 + iVar6));
            if (*(int *)(&param_10 + iVar6) == iVar7) {
              bVar23 = false;
            }
            else {
              bVar23 = **(int **)(iVar7 + 0x14) == 0;
            }
            iVar7 = **(int **)(&param_12 + iVar6);
            iVar22 = iVar7 + -0xc;
            *(int *)(&param_12 + iVar6) = iVar22;
            if ((iVar22 != iVar20) && (iVar7 = func_0x018858cc(iVar7 + -4,0xffffffff), iVar7 < 1)) {
              func_0x01871148(*(undefined4 *)(&param_12 + iVar6),
                              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
            }
          }
          iVar7 = *piVar19 + -0xc;
          if ((iVar7 != iVar20) && (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1))
          {
            func_0x01871148(iVar7,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
          }
          if (bVar23) {
            piVar19 = (int *)(&param_27 + iVar6);
            func_0x018722e4(piVar19,iRam00a7d948 + 0xa7d636,piVar21);
            puVar15 = (undefined4 *)func_0x00676a20(puVar2,piVar19);
            uVar16 = func_0x01884da0(*puVar15,puVar15[1]);
            *(undefined4 *)(&param_12 + iVar6) = uVar16;
            iVar7 = *piVar19 + -0xc;
            if ((iVar7 != iVar20) &&
               (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1)) {
              func_0x01871148(iVar7,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
            }
            piVar19 = (int *)(&param_28 + iVar6);
            func_0x018722e4(piVar19,iRam00a7d94c + 0xa7d66a,piVar21);
            puVar15 = (undefined4 *)func_0x00676a20(puVar2,piVar19);
            uVar13 = func_0x01884da0(*puVar15,puVar15[1]);
            iVar7 = *piVar19 + -0xc;
            if ((iVar7 != iVar20) &&
               (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1)) {
              func_0x01871148(iVar7,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
            }
            if (uVar13 == 2) {
              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5) = 0;
              func_0x00cde8ac(*(undefined4 *)(param_1 + 8),*(undefined4 *)(&param_12 + iVar6),2,1);
            }
            else if ((uVar13 & 0xfffffffd) == 1) {
              func_0x00ce23fc(*(undefined4 *)(param_1 + 8),*(undefined4 *)(&param_12 + iVar6),uVar13
                             );
            }
            else if (uVar13 == 4) {
              piVar19 = (int *)(&param_29 + iVar6);
              func_0x018722e4(piVar19,iRam00a7dd08 + 0xa7dbec,piVar21);
              iVar7 = func_0x00676918(puVar2,piVar19);
              if (*(int *)(&param_10 + iVar6) == iVar7) {
                bVar23 = false;
              }
              else {
                bVar23 = **(int **)(iVar7 + 0x14) == 1;
              }
              iVar7 = *piVar19 + -0xc;
              if ((iVar7 != iVar20) &&
                 (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1)) {
                func_0x01871148(iVar7,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
              }
              if (bVar23) {
                piVar19 = (int *)(&param_30 + iVar6);
                func_0x018722e4(piVar19,iRam00a7dd0c + 0xa7dc32,puVar8);
                uVar16 = func_0x00676ddc(puVar2,piVar19);
                func_0x01871e10(piVar21,uVar16);
                if (*piVar19 + -0xc != iVar20) {
                  func_0x00a78378(*piVar19 + -0xc,
                                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
                }
                piVar19 = *(int **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec);
                func_0x018722e4(piVar19,iRam00a7dd10 + 0xa7dc60,puVar8);
                iVar7 = *piVar19;
                *(int *)(&param_10 + iVar6) = iVar7;
                iVar7 = func_0x01870a7c(piVar21,*(undefined4 *)(&param_10 + iVar6),0,
                                        *(undefined4 *)(iVar7 + -0xc));
                if (iVar7 != -1) {
                  func_0x00ce23fc(*(undefined4 *)(param_1 + 8),*(undefined4 *)(&param_12 + iVar6),4)
                  ;
                  *(undefined4 *)(&param_18 + iVar6) = 1;
                }
                iVar22 = **(int **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec);
                iVar7 = iVar22 + -0xc;
                *(int *)(&param_10 + iVar6) = iVar22;
                if (iVar7 != iVar20) {
                  func_0x00a78378(iVar7,puVar8);
                }
                if (*piVar21 + -0xc != iVar20) {
                  func_0x00a78378(*piVar21 + -0xc,
                                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
                }
              }
            }
          }
          func_0x0163c89c(puVar2);
        }
        piVar19 = (int *)(&param_31 + iVar6);
        func_0x018722e4(piVar19,iRam00a7d950 + 0xa7d6c0,
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
        iVar7 = func_0x00676918(puVar1,piVar19);
        if (*(int *)(&param_8 + iVar6) == iVar7) {
          bVar23 = false;
        }
        else {
          bVar23 = **(int **)(iVar7 + 0x14) == 5;
        }
        iVar7 = *piVar19 + -0xc;
        if ((iVar7 != iVar20) && (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1)) {
          func_0x01871148(iVar7,puVar2);
        }
        if (bVar23) {
          piVar19 = (int *)(&param_32 + iVar6);
          puVar8 = &param_46 + iVar6;
          func_0x018722e4(piVar19,iRam00a7d954 + 0xa7d700,puVar8);
          uVar16 = func_0x00689f80(puVar1,piVar19);
          func_0x0163eb10(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),uVar16);
          iVar7 = *piVar19 + -0xc;
          if ((iVar7 != iVar20) && (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1))
          {
            func_0x01871148(iVar7,puVar2);
          }
          piVar19 = (int *)(&param_33 + iVar6);
          piVar21 = (int *)(&param_43 + iVar6);
          func_0x018722e4(piVar19,iRam00a7d958 + 0xa7d72c,piVar21);
          puVar12 = (undefined1 *)
                    func_0x00676918(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),
                                    piVar19);
          *(undefined1 **)(&param_8 + iVar6) = &uStack000000ec + iVar6;
          if ((&uStack000000ec + iVar6 == puVar12) || (**(int **)(puVar12 + 0x14) != 0)) {
            bVar23 = false;
          }
          else {
            *(undefined1 **)(&param_10 + iVar6) = &param_34 + iVar6;
            func_0x018722e4(&param_34 + iVar6,iRam00a7d95c + 0xa7d758,puVar8);
            iVar7 = func_0x00676918(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),
                                    *(undefined4 *)(&param_10 + iVar6));
            if (*(int *)(&param_8 + iVar6) == iVar7) {
              bVar23 = false;
            }
            else {
              bVar23 = **(int **)(iVar7 + 0x14) == 0;
            }
            iVar7 = **(int **)(&param_10 + iVar6);
            iVar22 = iVar7 + -0xc;
            *(int *)(&param_10 + iVar6) = iVar22;
            if ((iVar22 != iVar20) && (iVar7 = func_0x018858cc(iVar7 + -4,0xffffffff), iVar7 < 1)) {
              func_0x01871148(*(undefined4 *)(&param_10 + iVar6),puVar2);
            }
          }
          iVar7 = *piVar19 + -0xc;
          if ((iVar7 != iVar20) && (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1))
          {
            func_0x01871148(iVar7,puVar2);
          }
          if (bVar23) {
            piVar19 = (int *)(&param_35 + iVar6);
            func_0x018722e4(piVar19,iRam00a7d960 + 0xa7d7b0,puVar8);
            puVar15 = (undefined4 *)
                      func_0x00676a20(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),
                                      piVar19);
            uVar16 = puVar15[1];
            *(undefined4 *)(&param_10 + iVar6) = *puVar15;
            *(undefined4 *)(&param_11 + iVar6) = uVar16;
            iVar7 = *piVar19 + -0xc;
            if ((iVar7 != iVar20) &&
               (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1)) {
              func_0x01871148(iVar7,puVar2);
            }
            piVar19 = (int *)(&param_36 + iVar6);
            func_0x018722e4(piVar19,iRam00a7d964 + 0xa7d7e2,puVar8);
            puVar15 = (undefined4 *)
                      func_0x00676a20(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),
                                      piVar19);
            uVar16 = puVar15[1];
            *(undefined4 *)(&param_12 + iVar6) = *puVar15;
            *(undefined4 *)(&param_13 + iVar6) = uVar16;
            iVar7 = *piVar19 + -0xc;
            if ((iVar7 != iVar20) &&
               (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1)) {
              func_0x01871148(iVar7,puVar2);
            }
            piVar19 = (int *)(&param_37 + iVar6);
            func_0x018722e4(piVar19,iRam00a7d968 + 0xa7d814,puVar8);
            iVar7 = func_0x00676918(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),
                                    piVar19);
            if (*(int *)(&param_8 + iVar6) == iVar7) {
              bVar23 = false;
            }
            else {
              bVar23 = **(int **)(iVar7 + 0x14) == 5;
            }
            iVar7 = *piVar19 + -0xc;
            if ((iVar7 != iVar20) &&
               (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1)) {
              func_0x01871148(iVar7,puVar2);
            }
            if (bVar23) {
              piVar19 = (int *)(&param_38 + iVar6);
              func_0x018722e4(piVar19,iRam00a7dcfc + 0xa7d998,piVar21);
              uVar16 = func_0x00689f80(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec),
                                       piVar19);
              func_0x0163eb10(puVar2,uVar16);
              iVar7 = *piVar19 + -0xc;
              if ((iVar7 != iVar20) &&
                 (iVar22 = func_0x018858cc(*piVar19 + -4,0xffffffff), iVar22 < 1)) {
                func_0x01871148(iVar7,puVar8);
              }
              piVar3 = (int *)(&param_39 + iVar6);
              func_0x018722e4(piVar21,iRam00a7dd00 + 0xa7d9ca,piVar3);
              puVar12 = (undefined1 *)func_0x00676918(puVar2,piVar21);
              if (puVar12 == &uStack00000108 + iVar6) {
                *(undefined4 *)(&param_8 + iVar6) = 0;
              }
              else {
                *(uint *)(&param_8 + iVar6) = (uintptr_t)(**(int **)(puVar12 + 0x14) == 4);
              }
              iVar7 = *piVar21 + -0xc;
              *(int *)(&param_16 + iVar6) = iVar7;
              if ((iVar7 != iVar20) &&
                 (iVar7 = func_0x018858cc(*piVar21 + -4,0xffffffff), iVar7 < 1)) {
                func_0x01871148(*(undefined4 *)(&param_16 + iVar6),puVar8);
              }
              if (*(int *)(&param_8 + iVar6) != 0) {
                func_0x018722e4(piVar3,iRam00a7dd04 + 0xa7da10,piVar19);
                uVar16 = func_0x00689fe8(puVar2,piVar3);
                func_0x0163e920(piVar21,uVar16);
                iVar7 = *piVar3 + -0xc;
                if ((iVar7 != iVar20) &&
                   (iVar22 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar22 < 1)) {
                  func_0x01871148(iVar7,puVar8);
                }
                uVar16 = func_0x01884da0(*(undefined4 *)(&param_10 + iVar6),
                                         *(undefined4 *)(&param_11 + iVar6));
                *(undefined4 *)(&param_19 + iVar6) = uVar16;
                iVar7 = func_0x01884da0(*(undefined4 *)(&param_12 + iVar6),
                                        *(undefined4 *)(&param_13 + iVar6));
                *(uint *)(&param_17 + iVar6) = (uintptr_t)(iVar7 == 4) * 0x1000000;
                for (uVar13 = 0; uVar14 = func_0x0163a798(piVar21), uVar13 < uVar14;
                    uVar13 = uVar13 + 1) {
                  uVar14 = func_0x0163a798(piVar21);
                  if (uVar13 < uVar14) {
                    if ((uintptr_t)(*(int *)(&param_44 + iVar6) - *(int *)(&param_43 + iVar6) >> 2) <=
                        uVar13) {
                      func_0x018702cc(iRam00a7e0a8 + 0xa7df4a,uVar13);
                      func_0x0163c9dc(piVar21);
                      func_0x0163c89c(puVar2);
                      func_0x0163c89c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
                      func_0x0163c89c(puVar1);
                      func_0x0163c9dc(*(undefined4 *)(&param_6 + iVar6));
                      do {
                        do {
                          func_0x0163c89c(*(undefined4 *)(&param_15 + iVar6));
                          func_0x01841a40();
                        } while (*(int *)(&uStack00000104 + iVar6) + -0xc == iVar20);
                        func_0x00a78378(*(int *)(&uStack00000104 + iVar6) + -0xc,puVar1);
                      } while( true );
                    }
                    if (**(int **)(uVar13 * 4 + *(int *)(&param_43 + iVar6)) == 4) {
                      uVar16 = func_0x00a78d7c(piVar21,uVar13);
                      func_0x0163e920(puVar8,uVar16);
                      iVar22 = func_0x0163a798(puVar8);
                      if (iVar22 == 4) {
                        puVar15 = (undefined4 *)func_0x00688794(puVar8,1);
                        uVar16 = func_0x01884e50(*puVar15,puVar15[1]);
                        *(undefined4 *)(&param_8 + iVar6) = uVar16;
                        puVar15 = (undefined4 *)func_0x00688794(puVar8,2);
                        uVar16 = func_0x01884e50(*puVar15,puVar15[1]);
                        *(undefined4 *)(&param_10 + iVar6) = uVar16;
                        puVar15 = (undefined4 *)func_0x00688794(puVar8,3);
                        uVar16 = func_0x01884e50(*puVar15,puVar15[1]);
                        *(undefined4 *)(&param_12 + iVar6) = uVar16;
                        puVar15 = (undefined4 *)func_0x00688794(puVar8,0);
                        uVar16 = func_0x01884da0(*puVar15,puVar15[1]);
                        *(undefined4 *)(&param_16 + iVar6) = uVar16;
                        if (iVar7 - 1U < 3) {
                          *(int *)((intptr_t)auStack_7ffffffc + iVar4) = iVar7;
                          uVar16 = *(undefined4 *)(&param_8 + iVar6);
                          uVar18 = *(undefined4 *)(&param_10 + iVar6);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffdc) =
                               *(undefined4 *)(&param_19 + iVar6);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe0) =
                               *(undefined4 *)(&param_16 + iVar6);
                          FUN_00ce334c(*(undefined4 *)(param_1 + 8),uVar16,uVar18,
                                       *(undefined4 *)(&param_12 + iVar6));
                        }
                        if ((*(int *)(&param_17 + iVar6) != 0) && (*(int *)(&param_18 + iVar6) != 0)
                           ) {
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar10) = 4;
                          uVar16 = *(undefined4 *)(&param_8 + iVar6);
                          uVar18 = *(undefined4 *)(&param_10 + iVar6);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffdc) =
                               *(undefined4 *)(&param_19 + iVar6);
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffe0) =
                               *(undefined4 *)(&param_16 + iVar6);
                          FUN_00ce334c(*(undefined4 *)(param_1 + 8),uVar16,uVar18,
                                       *(undefined4 *)(&param_12 + iVar6));
                        }
                      }
                      func_0x0163c9dc(puVar8);
                    }
                  }
                }
                func_0x0163c9dc(piVar21);
              }
              func_0x0163c89c(puVar2);
            }
          }
          func_0x0163c89c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
        }
        func_0x0163c89c(puVar1);
        *(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) =
             *(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) + 1;
      }
      func_0x0163c9dc(*(undefined4 *)(&param_6 + iVar6));
      if (*(int *)(&param_18 + iVar6) != 0) {
        func_0x00cd839c(*(undefined4 *)(param_1 + 8),1);
      }
    }
    uVar16 = **(undefined4 **)(iRam00a7d5bc + 0xa7d3b8);
    uVar18 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar17) = 0x3f800000;
    piVar19 = (int *)func_0x00a785b0(uVar16,uVar18,0xa0,200);
    if (piVar19 != (int *)0x0) {
      puVar15 = (undefined4 *)func_0x01843798(0x30);
      *puVar15 = 0;
      puVar15[3] = 0;
      puVar15[4] = 0;
      puVar15[5] = 0;
      puVar15[6] = 0;
      *(undefined1 *)(puVar15 + 9) = 0;
      puVar15[10] = 0;
      puVar15[2] = 0;
      puVar15[7] = 0;
      puVar15[8] = 0;
      *(undefined1 *)(puVar15 + 1) = 0;
      *(undefined1 *)((intptr_t)puVar15 + 5) = 0;
      *(undefined1 *)((intptr_t)puVar15 + 6) = 0;
      *(undefined1 *)((intptr_t)puVar15 + 7) = 0xff;
      puVar8 = &param_46 + iVar6;
      puVar15[0xb] = 1;
      func_0x018722e4(puVar8,*(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x240),
                      *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec));
      puVar9 = (undefined4 *)func_0x00a7d154(*(undefined4 *)(&param_9 + iVar6),puVar8);
      *puVar9 = (undefined4)(uintptr_t)(puVar15);
      if (*(int *)(&param_46 + iVar6) + -0xc != iVar20) {
        func_0x00a7de9a();
      }
      uVar16 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec);
      func_0x018722e4(uVar16,*(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x240),puVar1);
      puVar15 = (undefined4 *)func_0x00a7d154(*(undefined4 *)(&param_9 + iVar6),uVar16);
      piVar21 = (int *)*puVar15;
      if (*(int *)(&uStack000000e8 + iVar6) + -0xc != iVar20) {
        func_0x00a7deb8();
      }
      piVar21[2] = (intptr_t)piVar19;
      *(undefined1 *)(piVar21 + 1) = 0xff;
      *(undefined1 *)((intptr_t)piVar21 + 5) = 0xff;
      *(undefined1 *)((intptr_t)piVar21 + 6) = 0xff;
      *(undefined1 *)((intptr_t)piVar21 + 7) = 0xff;
      iVar17 = *(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec);
      piVar21[0xb] = 1;
      *(undefined4 *)(iVar17 + 4) = 1;
      *(undefined4 *)(iVar17 + 8) = 1;
      *(undefined4 *)(iVar17 + 0xc) = 1;
      *(undefined4 *)(iVar17 + 0x10) = 1;
      (**(code **)(*piVar19 + 0x20))(piVar19,iVar17);
      piVar21[4] = 1;
      piVar21[3] = 1;
      iVar17 = *(int *)(iVar17 + 4);
      *(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff0) = iVar17;
      iVar17 = iVar17 + -2;
      if (iVar17 < 1) {
        piVar21[5] = 1;
      }
      else {
        piVar21[5] = iVar17;
      }
      iVar17 = *(int *)(*(int *)((intptr_t)auStack_7ffffffc + iVar6 + 0x7fffffec) + 8) + -2;
      if (iVar17 < 1) {
        func_0x00a7ddc4();
        iVar17 = extraout_r3;
      }
      piVar21[6] = iVar17;
      *(undefined1 *)(piVar21 + 9) = 1;
      uVar16 = 1;
      if (*piVar21 == 0) {
        func_0x00a7ddd6();
        uVar16 = extraout_r3_00;
      }
      **(undefined4 **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff4) = uVar16;
      uVar16 = *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x240);
      **(int **)((intptr_t)auStack_7ffffffc + iVar6 + 0x7ffffff8) = piVar21[4];
      **(int **)(&param_5 + iVar6) = piVar21[5];
      **(int **)((intptr_t)register0x00000054 + iVar6 + 0x22c) = piVar21[6];
      **(uint **)((intptr_t)register0x00000054 + iVar6 + 0x230) = (uintptr_t)*(byte *)((intptr_t)piVar21 + 6);
      **(uint **)((intptr_t)register0x00000054 + iVar6 + 0x234) = (uintptr_t)*(byte *)((intptr_t)piVar21 + 5);
      **(uint **)((intptr_t)register0x00000054 + iVar6 + 0x238) = (uintptr_t)*(byte *)(piVar21 + 1);
      func_0x018722e4(puVar1,uVar16,puVar8);
      puVar15 = (undefined4 *)func_0x00a7d154(*(undefined4 *)(&param_9 + iVar6),puVar1);
      *puVar15 = (undefined4)(uintptr_t)(piVar21);
      if (*(int *)(&uStack000000cc + iVar6) + -0xc != iVar20) {
        func_0x00a7ded6();
      }
      func_0x018722e4(puVar2,*(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x240),puVar8);
      puVar15 = (undefined4 *)func_0x00a7d154(*(undefined4 *)(&param_9 + iVar6),puVar2);
      uVar16 = *(undefined4 *)*puVar15;
      iVar17 = *(int *)(&uStack00000104 + iVar6) + -0xc;
      if ((iVar17 != iVar20) &&
         (iVar10 = func_0x018858cc(*(int *)(&uStack00000104 + iVar6) + -4,0xffffffff), iVar10 < 1))
      {
        func_0x01871148(iVar17,puVar1);
      }
      goto code_r0x00a7d566;
    }
  }
  uVar16 = 0;
code_r0x00a7d566:
  func_0x0163c89c(*(undefined4 *)(&param_15 + iVar6));
  return uVar16;
}




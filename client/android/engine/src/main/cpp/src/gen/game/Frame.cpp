/* class: Frame */
#include "gen/game/Frame.h"
#include "gen/render/Ogre_ScriptVM.h"
#include <cstdarg>
#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
extern "C" int stub_func_0x018722e4(...);
#include "gen/gnustl_abi.h"
#include "gen/gnustl_abi.h"
#include <cstring>
#include <strings.h>
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/game/Button.h"
#include "gen/game/DoubleSlider.h"
#include "gen/game/EditBox.h"
#include "gen/game/Fanshape.h"
#include "gen/game/FontString.h"
#include "gen/game/FrameManager.h"
#include "gen/game/FrameScript.h"
#include "gen/game/HollowShade.h"
#include "gen/game/IconBar.h"
#include "gen/game/LayoutDim.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/LineFrame.h"
#include "gen/game/LineShape.h"
#include "gen/game/ListBox.h"
#include "gen/game/ListViewFrame.h"
#include "gen/game/ModelView.h"
#include "gen/game/MultiEditBox.h"
#include "gen/game/ProgressBar.h"
#include "gen/game/RichText.h"
#include "gen/game/Slider.h"
#include "gen/game/SlidingFrame.h"
#include "gen/game/Texture.h"
#include "gen/game/TreeInfo.h"
#include "gen/game/UIObject.h"

static int32_t iRam00f0f2e0 = 0;
static int32_t iRam00f10e5c = 0;
static int32_t iRam00f0f594 = 0;
static int32_t iRam00f0f598 = 0;
static int32_t iRam00f0f790 = 0;
// 原库 0x020e2900: 全局单例指针槽, 定义在 gen_globals_image.cpp(.bss 初值 0).
// 必须走外部定义: 若在本 TU 里给 static 初值 0, 编译器会把槽折叠成空指针, 判后续解引用为 UB,
// 进而把析构体后半段整段删掉(实测 armv7 只剩 0x74 字节).
extern uint32_t iRam020e2900;
static int32_t iRam00f0fbb8 = 0;
static int32_t iRam00f0fbbc = 0;
static int32_t iRam00f1065c = 0;
static int32_t iRam00f1069c = 0;
static int32_t iRam00f1075c = 0;
static int32_t iRam00f10e40 = 0;
static int32_t iRam00f10f8c = 0;
static int32_t iRam00f11190 = 0;
static int32_t iRam00f11194 = 0;
static int32_t iRam00f1119c = 0;
static int32_t iRam00f111a0 = 0;
static int32_t iRam00f113a0 = 0;
static int32_t iRam00f113a4 = 0;
static int32_t iRam00f11770 = 0;
static int32_t iRam00f11884 = 0;
static int32_t iRam00f11a68 = 0;
static int32_t iRam00f11a6c = 0;
static int32_t iRam00f11a70 = 0;
static int32_t iRam00f11a78 = 0;
static int32_t iRam00f11a7c = 0;
static int32_t iRam00f11a80 = 0;
static int32_t iRam00f11c6c = 0;
static int32_t iRam00f11cac = 0;
static int32_t iRam00f11da4 = 0;
static int32_t iRam00f11dc4 = 0;
static int32_t iRam00f11f08 = 0;
static int32_t iRam00f12180 = 0;
static int32_t iRam00f12184 = 0;
static int32_t iRam00f12188 = 0;
static int32_t iRam00f124ec = 0;
static int32_t iRam00f12b7c = 0;
static int32_t iRam00f12b80 = 0;
static int32_t iRam00f12b84 = 0;
static int32_t iRam00f12b88 = 0;
static int32_t iRam00f12b8c = 0;
static int32_t iRam00f12b90 = 0;
static int32_t iRam00f12b94 = 0;
static int32_t iRam00f12b98 = 0;
static int32_t iRam00f12b9c = 0;
static int32_t iRam00f12ba0 = 0;
static int32_t iRam00f12ba4 = 0;
static int32_t iRam00f12ba8 = 0;
static int32_t iRam00f12bac = 0;
static int32_t iRam00f12bb0 = 0;
static int32_t iRam00f12bb4 = 0;
static int32_t iRam00f12bb8 = 0;
static int32_t iRam00f12bbc = 0;
static int32_t iRam00f12bc0 = 0;
static int32_t iRam00f12bc4 = 0;
static int32_t iRam00f12bc8 = 0;
static int32_t iRam00f12efc = 0;
static int32_t iRam00f12f00 = 0;
static int32_t iRam00f12f04 = 0;
static int32_t iRam00f12f08 = 0;
static int32_t iRam00f12f0c = 0;
static int32_t iRam00f12f10 = 0;
static int32_t iRam00f12f14 = 0;
static int32_t iRam00f12f18 = 0;
static int32_t iRam00f13298 = 0;
static int32_t iRam00f1329c = 0;
static int32_t iRam00f132a0 = 0;
static int32_t iRam00f132a4 = 0;
static int32_t iRam00f132a8 = 0;
static int32_t iRam00f132ac = 0;
static int32_t iRam00f132b0 = 0;
static int32_t iRam00f132b4 = 0;
static int32_t iRam00f132b8 = 0;
static int32_t iRam00f132bc = 0;
static int32_t iRam00f132c0 = 0;
static int32_t iRam00f132c4 = 0;
static int32_t iRam00f132c8 = 0;
static int32_t iRam00f132cc = 0;
static int32_t iRam00f132d0 = 0;
static int32_t iRam00f132d4 = 0;
static int32_t iRam00f132d8 = 0;
static int32_t iRam00f132dc = 0;
static int32_t iRam00f132e0 = 0;
static int32_t iRam00f132e4 = 0;
static int32_t iRam00f132e8 = 0;
static int32_t iRam00f132ec = 0;
static int32_t iRam00f132f0 = 0;
static int32_t iRam00f132f4 = 0;
static int32_t iRam00f132f8 = 0;
static int32_t iRam00f132fc = 0;
static int32_t iRam00f13300 = 0;
static int32_t iRam00f13304 = 0;
static int32_t iRam00f13308 = 0;
static int32_t iRam00f13684 = 0;
static int32_t iRam00f13688 = 0;
static int32_t iRam00f1368c = 0;
static int32_t iRam00f13690 = 0;
static int32_t iRam00f13694 = 0;
static int32_t iRam00f13698 = 0;
static int32_t iRam00f136a0 = 0;
static int32_t iRam00f136a4 = 0;
static int32_t iRam00f136a8 = 0;
static int32_t iRam00f136ac = 0;
static int32_t iRam00f136b0 = 0;
static int32_t iRam00f136b4 = 0;
static int32_t iRam00f136b8 = 0;
static int32_t iRam00f136bc = 0;
static int32_t iRam00f136c0 = 0;
static int32_t iRam00f136c4 = 0;
static int32_t iRam00f136c8 = 0;
static int32_t iRam00f13a20 = 0;
static int32_t iRam00f13a24 = 0;
static int32_t iRam00f13a28 = 0;
static int32_t iRam00f13a2c = 0;
static int32_t iRam00f145e8 = 0;
static int32_t iRam00f145ec = 0;
static int32_t iRam00f145f0 = 0;
static int32_t iRam00f145f4 = 0;
static int32_t iRam00f145f8 = 0;
static int32_t iRam00f145fc = 0;
static int32_t iRam00f14600 = 0;
static int32_t iRam00f14604 = 0;
static int32_t iRam00f14950 = 0;
static int32_t iRam00f14954 = 0;
static int32_t iRam00f14958 = 0;
static int32_t iRam00f1495c = 0;
static int32_t iRam00f14960 = 0;
static int32_t iRam00f14964 = 0;
static int32_t iRam00f14968 = 0;
static int32_t iRam00f1496c = 0;
static int32_t iRam00f14970 = 0;
static int32_t iRam00f14974 = 0;
static int32_t iRam00f14b78 = 0;
static int32_t iRam00f14b7c = 0;
static int32_t iRam00f14b80 = 0;
static int32_t iRam00f14b84 = 0;
static uint32_t uRam00f10e38 = 0;
static uint32_t uRam00f10e3c = 0;
static uint32_t uRam00f10fac = 0;
static uint32_t uRam00f10fd0 = 0;
static uint32_t uRam00f11198 = 0;
static uint32_t uRam00f11768 = 0;
static uint32_t uRam00f1176c = 0;
static uint32_t uRam00f11a74 = 0;
static uint32_t uRam00f14b88 = 0;

// 原库 0x00642508 为 PLT strcasecmp; 解析自 temp/r34plt/PLT.tsv.
static inline int r52_strcasecmp(uintptr_t a, char const *b)
{
  return ::strcasecmp((char const *)a, b);
}
template <typename A, typename B>
static inline void * r52_memcpy(A d, B s, size_t n) { return ::memcpy((void *)(uintptr_t)d, (void const *)(uintptr_t)s, n); }
template <typename A, typename B>
static inline int r52_strcmp(A a, B b) { return ::strcmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }

// 原库 0x0064240c 为 PLT memset; 解析自 temp/r34plt/PLT.tsv.
static inline void * r52_memset(const void *d, int c, size_t n) { return ::memset((void *)d, c, n); }
static inline void * r52_memset(uintptr_t d, int c, size_t n) { return ::memset((void *)d, c, n); }

// 原库 0x00642454 为 PLT strcmp; 解析自 temp/r34plt/PLT.tsv.
static inline int r52_strcmp(const void *a, const void *b) { return ::strcmp((char const *)a, (char const *)b); }
static inline int r52_strcmp(uintptr_t a, uintptr_t b) { return ::strcmp((char const *)a, (char const *)b); }

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
static inline size_t r52_strlen(const void *s) { return ::strlen((char const *)s); }
static inline size_t r52_strlen(uintptr_t s) { return ::strlen((char const *)s); }

// 原库 0x006424d8 为 PLT strcpy; 解析自 temp/r34plt/PLT.tsv.
static inline char * r53_strcpy(uintptr_t d, uintptr_t s) { return ::strcpy((char *)d, (char const *)s); }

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
static void auto_00f14ea0(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x006423b8(...);
extern "C" int func_0x00f14140(...);
extern "C" int func_0x00f14dd0(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018700cc(...);
static uintptr_t iRam00f15110 = 0;
static uintptr_t iRam00f15114 = 0;
static uintptr_t iRam00f15118 = 0;
static uintptr_t uRam00f1511c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f14094(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00f14010(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00f14138 = 0;
static uintptr_t iRam00f1413c = 0;
// 原库 0x00642520 为 PLT ceilf; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline uint32_t r53_ceilf(A b) { uint32_t u = (uint32_t)b; float x; __builtin_memcpy(&x, &u, 4); float r = ::ceilf(x); uint32_t o; __builtin_memcpy(&o, &r, 4); return o; }
// 原库 0x006424e4 为 PLT memmove; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename C> static inline void * r53_memmove(A d, B s, C n) { return ::memmove((void *)(uintptr_t)d, (void const *)(uintptr_t)s, (size_t)n); }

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
static inline int32_t ui01_aeabi_fcmpeq(uint32_t a, uint32_t b) { return (ui01_asf(a) == ui01_asf(b)) ? 1 : 0; }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_CARRY4(...) { return 0; }
static inline intptr_t stub_FloatToInt(...) { return 0; }
static inline intptr_t stub_GetNodePointerByName(...) { return 0; }
static inline intptr_t stub_GetScriptEventName(...) { return 0; }

// 0x00f06770: 原库以 arg*4 索引静态名称表, 表尾 0 兜底.
intptr_t GetScriptEventName(int idx)
{
  static char const* const kNames[] = { 0 };
  if (idx < 0 || (unsigned)idx >= sizeof(kNames) / sizeof(kNames[0])) return 0;
  return (intptr_t)kNames[idx];
}
static inline intptr_t stub___builtin_trap(...) { return 0; }
static inline intptr_t stub_luaL_checkstack(...) { return 0; }
static inline intptr_t stub_lua_gc(...) { return 0; }
static inline intptr_t stub_lua_getfield(...) { return 0; }
static inline intptr_t stub_lua_gettop(...) { return 0; }
static inline intptr_t stub_lua_pushnumber(...) { return 0; }
static inline intptr_t stub_lua_pushstring(...) { return 0; }
static inline intptr_t stub_lua_setfield(...) { return 0; }
static inline intptr_t stub_lua_settop(...) { return 0; }
static inline intptr_t stub_lua_toboolean(...) { return 0; }
static inline intptr_t stub_lua_tolstring(...) { return 0; }
static inline intptr_t stub_stub_EditBox_EditBox_2(...) { return 0; }
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_operator_assign(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t src=(p1!=0)?*(uint32_t*)(uintptr_t)p1:0u; Ogre::FixedString::addRef((void*)(uintptr_t)src); uint32_t old=*(uint32_t*)(uintptr_t)p0; Ogre::FixedString::release((void*)(uintptr_t)old); *(uint32_t*)(uintptr_t)p0=src; return 0; }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_LayoutFrame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) LayoutFrame(*(LayoutFrame const*)(uintptr_t)src); return 0; }
static inline intptr_t stub_stub_MultiEditBox_MultiEditBox_2(...) { return 0; }
static inline intptr_t uiadp_ScriptVM_callStringNoBack(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); int p2=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((Ogre::ScriptVM*)(uintptr_t)p0)->callStringNoBack(p1,p2); }
static inline intptr_t uiadp_ScriptVM_callStringWithLuaThreadPool(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); int p2=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((Ogre::ScriptVM*)(uintptr_t)p0)->callStringWithLuaThreadPool(p1,p2); }
static inline intptr_t uiadp_ScriptVM_getLuaState(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((Ogre::ScriptVM*)(uintptr_t)p0)->getLuaState(); }
static inline intptr_t uiadp_ScriptVM_setUserTypePointer(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); char const* p2=(char const*)(uintptr_t)va_arg(ap,uintptr_t); void* p3=(void*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::ScriptVM*)(uintptr_t)p0)->setUserTypePointer(p1,p2,p3); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLDocument_NewElement(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLDocument*)(uintptr_t)p0)->NewElement((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLDocument_NewText(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLDocument*)(uintptr_t)p0)->NewText((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_Attribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->Attribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_FindOrCreateAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->FindOrCreateAttribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_InsertEndChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLNode*)(uintptr_t)p0)->InsertEndChild((tinyxml2::XMLNode*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_SetValue(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLNode*)(uintptr_t)p0)->SetValue(p1); return 0; }
static inline intptr_t stub_stub___gnu_thumb1_case_shi(...) { return 0; }
static inline intptr_t stub_stub___gnu_thumb1_case_uhi(...) { return 0; }
static inline intptr_t stub_stub___gnu_thumb1_case_uqi(...) { return 0; }
static inline intptr_t stub_stub_cxa(...) { return 0; }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t stub_stub_func_0x00f12538(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f12620(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f130e4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13406(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13610(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f137cc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f137e2(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f137fa(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13812(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f1382a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13842(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f1385a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13888(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13910(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13998(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13a88(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13b10(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13b98(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13c20(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13d56(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13d5e(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13d7c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13de4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13e64(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13e82(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13e88(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13efc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13f34(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13f52(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f13f92(...) { return 0; }
static inline intptr_t uiadp_f_00f14140(...) { va_list ap; va_start(ap,0); uint32_t vec=(uint32_t)va_arg(ap,uintptr_t); uintptr_t elem=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::vec_emplace_back_raw(vec,elem,4); }
static inline intptr_t stub_stub_func_0x018700cc(...) { return 0; }
static inline intptr_t stub_stub_func_0x0187020c(...) { return 0; }

static inline intptr_t uiadp_operator_FixedString_assign(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); char const* src=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)*(uint32_t*)(uintptr_t)dst); *(uint32_t*)(uintptr_t)dst=(uint32_t)(uintptr_t)Ogre::FixedString::insert(src,-1); return 0; }

// ---- Frame @ 00f0fa10
Frame::Frame()
{
  int iVar1;

  ((void)0);
  (*(uint32_t *)((char *)thAt<0xa0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xa4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xa8>(this))) = 0;
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0xc8>(this)))) LayoutDim());
  (*(uint32_t *)((char *)thAt<0xec>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xf0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xf4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x128>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x158>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xe8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xa4>(this))) = (*(uint32_t *)((char *)thAt<0xa0>(this)));
  (*(uint32_t *)((char *)thAt<0xac>(this))) = 0x3f800000;
  (*(uint8_t *)((char *)thAt<0xb0>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb1>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb2>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb3>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0xb4>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb5>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = 0x80;
  (*(uint32_t *)((char *)thAt<0xdc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x130>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x12c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xe4>(this))) = -1;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb6>(this))) = 0;
  (*(uint16_t *)((char *)thAt<0xbc>(this))) = 0;
  *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0xbe>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0xf8>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xf9>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xfa>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xfb>(this))) = 0xff;
  (*(uint8_t *)((char *)thAt<0xfc>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xfd>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xfe>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xff>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb7>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x100>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x104>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x108>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x10c>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0xb8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x110>(this))) = 0x3f000000;
  (*(uint32_t *)((char *)thAt<0x114>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x118>(this))) = iRam00f0fbb8;
  (*(uint32_t *)((char *)thAt<0x11c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x120>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x124>(this))) = 0;
  *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0xba>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xc0>(this))) = 0;
  iVar1 = iRam00f0fbbc;
  (*(uint32_t *)((char *)thAt<0xc4>(this))) = 0;
  uiadp_operator_FixedString_assign(reinterpret_cast<uintptr_t>(thAt<0x128>(this)),iVar1 + 0xf0fb30);
  (*(uint32_t *)((char *)thAt<0x134>(this))) = 0;
  r52_memset(reinterpret_cast<uintptr_t>(thAt<0x138>(this)),0,0x18);
  (*(uint32_t *)((char *)thAt<0x15c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x150>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x154>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb9>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x160>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x161>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x162>(this))) = 0;
  return;
}

// ---- Frame @ 00f14264
Frame::Frame(Frame const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar1;
  int *piVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piStack_30;
  int iStack_2c;

  uiadp_LayoutFrame_copy_ctor((uintptr_t)this, __b_p1);
  (*(uint32_t *)((char *)thAt<0xa0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xa4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xa8>(this))) = 0;
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0xc8>(this)))) LayoutDim());
  (*(uint32_t *)((char *)thAt<0xec>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xf0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xf4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x128>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x158>(this))) = 0;
  iVar5 = *(int *)(__b_p1 + 0xa0);
  uVar12 = 0;
  if (*(int *)(__b_p1 + 0xa4) - iVar5 >> 3 != 0) {
    do {
      puVar3 = (uint32_t *)(iVar5 + uVar12 * 8);
      iStack_2c = puVar3[1];
      piVar10 = (int *)*puVar3;
      if (piVar10 != 0) {
        uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
        iVar5 = r52_strcasecmp(uVar1,("DrawLineFrame"));
        if (iVar5 == 0) {
          piVar2 = (int *)(uintptr_t)::operator new(0xe8);
          ((void)0);
          *piVar2 = *(int *)((uintptr_t)iRam00f145e8) + 8;
          piVar2[0x28] = piVar10[0x28];
          piVar2[0x29] = piVar10[0x29];
          piVar2[0x2a] = piVar10[0x2a];
          piVar2[0x2b] = piVar10[0x2b];
          piVar2[0x2c] = piVar10[0x2c];
          piVar2[0x2d] = piVar10[0x2d];
          piVar2[0x2e] = piVar10[0x2e];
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
          iVar5 = (uintptr_t)::operator new(0x20);
          piVar2[0x2f] = iVar5;
          piVar10 = (int *)(iVar5 + (piVar2[0x30] - 1U >> 1) * 4);
          iVar5 = (uintptr_t)::operator new(0x200);
          *piVar10 = iVar5;
          piVar2[0x34] = (int)(uintptr_t)piVar10;
          iVar5 = *piVar10;
          piVar2[0x32] = iVar5;
          piVar2[0x33] = iVar5 + 0x200;
          piVar2[0x38] = (int)(uintptr_t)piVar10;
          iVar7 = *piVar10;
          piVar2[0x36] = iVar7;
          piVar2[0x37] = iVar7 + 0x200;
          piVar2[0x35] = iVar7;
          piVar2[0x31] = iVar5;
          piVar10 = (int *)(*(uint32_t *)((char *)thAt<0xa4>(this)));
          piStack_30 = piVar2;
          if (piVar10 == (int *)(*(uint32_t *)((char *)thAt<0xa8>(this)))) {
LAB_00f1442c:
            stub_stub_func_0x00f12620(reinterpret_cast<uintptr_t>(thAt<0xa0>(this)),&piStack_30);
            goto LAB_00f143b8;
          }
        }
        else {
          uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
          iVar5 = r52_strcasecmp(uVar1,("Texture"));
          if (iVar5 == 0) {
            piVar2 = (int *)(uintptr_t)::operator new(sizeof(Texture));
            (::new ((void *)(piVar2)) Texture());
          }
          else {
            uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
            iVar5 = r52_strcasecmp(uVar1,("LineShape"));
            if (iVar5 == 0) {
              piVar2 = (int *)(uintptr_t)::operator new(200);
              (::new ((void *)(piVar2)) LineShape());
            }
            else {
              uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
              iVar5 = r52_strcasecmp(uVar1,("FontString"));
              if (iVar5 == 0) {
                piVar2 = (int *)(uintptr_t)::operator new(sizeof(FontString));
                (::new ((void *)(piVar2)) FontString());
              }
              else {
                uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                iVar5 = r52_strcasecmp(uVar1,("ModelView"));
                if (iVar5 == 0) {
                  piVar2 = (int *)(uintptr_t)::operator new(sizeof(ModelView));
                  (::new ((void *)(piVar2)) ModelView());
                }
                else {
                  piVar2 = (int *)(uintptr_t)::operator new(0xa0);
                  uiadp_LayoutFrame_copy_ctor(piVar2, piVar10);
                }
              }
            }
          }
          piVar10 = (int *)(*(uint32_t *)((char *)thAt<0xa4>(this)));
          piStack_30 = piVar2;
          if (piVar10 == (int *)(*(uint32_t *)((char *)thAt<0xa8>(this)))) goto LAB_00f1442c;
        }
        iVar5 = 0;
        if (piVar10 != 0) {
          *piVar10 = (int)(uintptr_t)piStack_30;
          piVar10[1] = iStack_2c;
          iVar5 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
        }
        (*(uint32_t *)((char *)thAt<0xa4>(this))) = iVar5 + 8;
      }
LAB_00f143b8:
      uVar12 = uVar12 + 1;
      iVar5 = *(int *)(__b_p1 + 0xa0);
    } while (uVar12 < (uint)(*(int *)(__b_p1 + 0xa4) - iVar5 >> 3));
  }
  uVar12 = 0;
  (*(uint32_t *)((char *)thAt<0xac>(this))) = *(int *)(__b_p1 + 0xac);
  (*(uint8_t *)((char *)thAt<0xb0>(this))) = *(uint8_t *)(__b_p1 + 0xb0);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb1>(this))) = *(uint8_t *)(__b_p1 + 0xb1);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb2>(this))) = *(uint8_t *)(__b_p1 + 0xb2);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb3>(this))) = *(uint8_t *)(__b_p1 + 0xb3);
  (*(uint8_t *)((char *)thAt<0xb4>(this))) = *(uint8_t *)(__b_p1 + 0xb4);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb5>(this))) = *(uint8_t *)(__b_p1 + 0xb5);
  (*(uint32_t *)((char *)thAt<0xc0>(this))) = *(int *)(__b_p1 + 0xc0);
  (*(uint32_t *)((char *)thAt<0xc4>(this))) = *(int *)(__b_p1 + 0xc4);
  (*(uint8_t *)((char *)thAt<0xc8>(this))) = *(uint8_t *)(__b_p1 + 200);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xc9>(this))) = *(uint8_t *)(__b_p1 + 0xc9);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xca>(this))) = *(uint8_t *)(__b_p1 + 0xca);
  (*(uint32_t *)((char *)thAt<0xcc>(this))) = *(int *)(__b_p1 + 0xcc);
  iVar7 = *(int *)(__b_p1 + 0xd0);
  (*(uint32_t *)((char *)thAt<0xd0>(this))) = iVar7;
  (*(uint32_t *)((char *)thAt<0xd4>(this))) = *(int *)(__b_p1 + 0xd4);
  (*(uint32_t *)((char *)thAt<0xd8>(this))) = *(int *)(__b_p1 + 0xd8);
  *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0xba>(this))) = *(uint16_t *)(__b_p1 + 0xba);
  (*(uint32_t *)((char *)thAt<0xdc>(this))) = *(int *)(__b_p1 + 0xdc);
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = *(int *)(__b_p1 + 0xe0);
  (*(uint32_t *)((char *)thAt<0xe4>(this))) = *(int *)(__b_p1 + 0xe4);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb6>(this))) = *(uint8_t *)(__b_p1 + 0xb6);
  (*(uint32_t *)((char *)thAt<0xe8>(this))) = *(int *)(__b_p1 + 0xe8);
  iVar5 = *(int *)(__b_p1 + 0xec);
  if (*(int *)(__b_p1 + 0xf0) - iVar5 >> 2 != 0) {
    do {
      piVar10 = *(int **)(uVar12 * 4 + iVar5);
      uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
      iVar5 = r52_strcasecmp(uVar1,("Button"));
      if (iVar5 == 0) {
        piVar2 = (int *)(uintptr_t)::operator new(sizeof(Button));
        (::new ((void *)(piVar2)) Button());
LAB_00f14564:
        piVar10 = (int *)(*(uint32_t *)((char *)thAt<0xf0>(this)));
        piStack_30 = piVar2;
        if (piVar10 == (int *)(*(uint32_t *)((char *)thAt<0xf4>(this)))) goto LAB_00f145da;
LAB_00f14570:
        iVar5 = 0;
        if (piVar10 != 0) {
          *piVar10 = (int)(uintptr_t)piStack_30;
          iVar5 = (*(uint32_t *)((char *)thAt<0xf0>(this)));
        }
        (*(uint32_t *)((char *)thAt<0xf0>(this))) = iVar5 + 4;
      }
      else {
        uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
        iVar5 = r52_strcasecmp(uVar1,("DoubleSlider"));
        if (iVar5 != 0) {
          uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
          iVar5 = r52_strcasecmp(uVar1,("MultiEditBox"));
          if (iVar5 == 0) {
            piVar2 = (int *)(uintptr_t)::operator new(0x1e8);
            stub_stub_MultiEditBox_MultiEditBox_2(piVar2, piVar10);
          }
          else {
            uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
            iVar5 = r52_strcasecmp(uVar1,("IconBar"));
            if (iVar5 == 0) {
              piVar2 = (int *)(uintptr_t)::operator new(sizeof(IconBar));
              (::new ((void *)(piVar2)) IconBar());
            }
            else {
              uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
              iVar5 = r52_strcasecmp(uVar1,("ListBox"));
              if (iVar5 == 0) {
                piVar2 = (int *)(uintptr_t)::operator new(sizeof(ListBox));
                (::new ((void *)(piVar2)) ListBox());
              }
              else {
                uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                iVar5 = r52_strcasecmp(uVar1,("RichText"));
                if (iVar5 == 0) {
                  piVar2 = (int *)(uintptr_t)::operator new(sizeof(RichText));
                  (::new ((void *)(piVar2)) RichText());
                }
                else {
                  uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                  iVar5 = r52_strcasecmp(uVar1,("LineFrame"));
                  if (iVar5 == 0) {
                    piVar2 = (int *)(uintptr_t)::operator new(sizeof(LineFrame));
                    (::new ((void *)(piVar2)) LineFrame());
                  }
                  else {
                    uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                    iVar5 = r52_strcasecmp(uVar1,("HollowShade"));
                    if (iVar5 == 0) {
                      piVar2 = (int *)(uintptr_t)::operator new(400);
                      (::new ((void *)(piVar2)) HollowShade());
                    }
                    else {
                      uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                      iVar5 = r52_strcasecmp(uVar1,("SlidingFrame"));
                      if (iVar5 == 0) {
                        piVar2 = (int *)(uintptr_t)::operator new(sizeof(SlidingFrame));
                        (::new ((void *)(piVar2)) SlidingFrame());
                      }
                      else {
                        uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                        iVar5 = r52_strcasecmp(uVar1,("ProgressBar"));
                        if (iVar5 == 0) {
                          piVar2 = (int *)(uintptr_t)::operator new(sizeof(ProgressBar));
                          (::new ((void *)(piVar2)) ProgressBar());
                        }
                        else {
                          uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                          iVar5 = r52_strcasecmp(uVar1,("EditBox"));
                          if (iVar5 == 0) {
                            piVar2 = (int *)(uintptr_t)::operator new(0x1e0);
                            stub_stub_EditBox_EditBox_2(piVar2, piVar10);
                          }
                          else {
                            uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                            iVar5 = r52_strcasecmp(uVar1,("Slider"));
                            if (iVar5 == 0) {
                              piVar2 = (int *)(uintptr_t)::operator new(400);
                              (::new ((void *)(piVar2)) Slider());
                            }
                            else {
                              uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                              iVar5 = r52_strcasecmp(uVar1,("Fanshape"));
                              if (iVar5 == 0) {
                                piVar2 = (int *)(uintptr_t)::operator new(sizeof(Fanshape));
                                (::new ((void *)(piVar2)) Fanshape());
                              }
                              else {
                                uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                                iVar5 = r52_strcasecmp(uVar1,("ListViewFrame"));
                                if (iVar5 == 0) {
                                  piVar2 = (int *)(uintptr_t)::operator new(sizeof(ListViewFrame));
                                  (::new ((void *)(piVar2)) ListViewFrame());
                                }
                                else {
                                  uVar1 = ((ui01_Fn)(*(void **)(*piVar10 + 4)))(piVar10);
                                  iVar5 = r52_strcasecmp(uVar1,("TreeFrame"));
                                  if (iVar5 == 0) {
                                    piVar2 = (int *)(uintptr_t)::operator new(sizeof(Frame));
                                    (::new ((void *)(piVar2)) Frame());
                                    *piVar2 = *(int *)((uintptr_t)iRam00f14b84) + 8;
                                    stub_stub_func_0x00f12538(piVar2 + 0x59,piVar10 + 0x59);
                                    piVar2[0x5c] = piVar10[0x5c];
                                    piVar2[0x5d] = piVar10[0x5d];
                                    piVar2[0x5e] = piVar10[0x5e];
                                    piVar2[0x5f] = piVar10[0x5f];
                                    piVar2[0x60] = piVar10[0x60];
                                    *(char *)(piVar2 + 0x61) = (int)(uintptr_t)piVar10[0x61];
                                    piVar2[0x62] = piVar10[0x62];
                                    *(char *)(piVar2 + 99) = (int)(uintptr_t)piVar10[99];
                                    iVar5 = piVar10[0x65] - piVar10[100];
                                    piVar2[100] = 0;
                                    piVar2[0x65] = 0;
                                    piVar2[0x66] = 0;
                                    if (iVar5 >> 2 == 0) {
                                      puVar3 = 0;
                                    }
                                    else {
                                      if (uRam00f14b88 < (uint)(iVar5 >> 2)) {
                                        stub_stub_func_0x018700cc();
                                        iVar7 = piVar2[0x5a];
                                        iVar5 = piVar2[0x59];
                                        if (piVar2[0x59] != iVar7) {
                                          do {
                                            iVar11 = iVar5 + 0x28;
                                            (::new ((void *)(iVar5)) TreeInfo());
                                            iVar5 = iVar11;
                                          } while (iVar7 != iVar11);
                                          iVar7 = piVar2[0x59];
                                        }
                                        if (iVar7 != 0) {
                                          ::operator delete((void *)iVar7);
                                        }
                                        reinterpret_cast<Frame *>(piVar2)->~Frame();
                                        ::operator delete((void *)piVar2);
                                        do {
                                          uiadp_FixedString_release((*(uint32_t *)((char *)thAt<0x158>(this))));
                                          uiadp_FixedString_release((*(uint32_t *)((char *)thAt<0x128>(this))));
                                          if ((*(uint32_t *)((char *)thAt<0xec>(this))) != 0) {
                                            ::operator delete((void *)0);
                                          }
                                          (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0xc8>(this)))) LayoutDim());
                                          if ((*(uint32_t *)((char *)thAt<0xa0>(this))) != 0) {
                                            ::operator delete((void *)0);
                                          }
                                          ((void)0);
                                          stub_stub_cxa();
                                          ::operator delete((void *)this);
                                        } while( true );
                                      }
                                      puVar3 = (uint32_t *)(uintptr_t)::operator new(iVar5);
                                    }
                                    piVar2[100] = (int)(uintptr_t)puVar3;
                                    piVar2[0x65] = (int)(uintptr_t)puVar3;
                                    piVar2[0x66] = (int)(uintptr_t)puVar3 + iVar5;
                                    puVar6 = (uint32_t *)piVar10[100];
                                    puVar8 = (uint32_t *)piVar10[0x65];
                                    if (puVar6 != puVar8) {
                                      puVar4 = puVar3;
                                      puVar9 = puVar6;
                                      do {
                                        if (puVar4 != 0) {
                                          *puVar4 = *puVar9;
                                        }
                                        puVar9 = puVar9 + 1;
                                        puVar4 = puVar4 + 1;
                                      } while (puVar8 != puVar9);
                                      puVar3 = puVar3 + ((uint)((int)(uintptr_t)puVar8 - (int)(uintptr_t)(puVar6 + 1)) >>
                                                        2) + 1;
                                    }
                                    piVar2[0x65] = (int)(uintptr_t)puVar3;
                                    piVar2[0x67] = piVar10[0x67];
                                    piVar2[0x68] = piVar10[0x68];
                                    piVar2[0x69] = piVar10[0x69];
                                    piVar2[0x6a] = piVar10[0x6a];
                                    piVar2[0x6b] = piVar10[0x6b];
                                    *(char *)(piVar2 + 0x6c) = (int)(uintptr_t)piVar10[0x6c];
                                    piVar2[0x6d] = piVar10[0x6d];
                                    piVar2[0x6e] = piVar10[0x6e];
                                  }
                                  else {
                                    piVar2 = (int *)(uintptr_t)::operator new(sizeof(Frame));
                                    (::new ((void *)(piVar2)) Frame());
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
          goto LAB_00f14564;
        }
        piVar2 = (int *)(uintptr_t)::operator new(400);
        (::new ((void *)(piVar2)) DoubleSlider());
        piVar10 = (int *)(*(uint32_t *)((char *)thAt<0xf0>(this)));
        piStack_30 = piVar2;
        if (piVar10 != (int *)(*(uint32_t *)((char *)thAt<0xf4>(this)))) goto LAB_00f14570;
LAB_00f145da:
        uiadp_f_00f14140(reinterpret_cast<uintptr_t>(thAt<0xec>(this)),&piStack_30);
      }
      iVar5 = *(int *)(__b_p1 + 0xec);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)(*(int *)(__b_p1 + 0xf0) - iVar5 >> 2));
  }
  (*(uint16_t *)((char *)thAt<0xbc>(this))) = *(uint16_t *)(__b_p1 + 0xbc);
  *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0xbe>(this))) = *(uint16_t *)(__b_p1 + 0xbe);
  (*(uint32_t *)((char *)thAt<0xf8>(this))) = *(int *)(__b_p1 + 0xf8);
  (*(uint32_t *)((char *)thAt<0xfc>(this))) = *(int *)(__b_p1 + 0xfc);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb7>(this))) = *(uint8_t *)(__b_p1 + 0xb7);
  r52_memcpy(reinterpret_cast<uintptr_t>(thAt<0x100>(this)),__b_p1 + 0x100,0x10);
  (*(uint8_t *)((char *)thAt<0xb8>(this))) = *(uint8_t *)(__b_p1 + 0xb8);
  (*(uint32_t *)((char *)thAt<0x110>(this))) = *(int *)(__b_p1 + 0x110);
  (*(uint32_t *)((char *)thAt<0x114>(this))) = *(int *)(__b_p1 + 0x114);
  (*(uint32_t *)((char *)thAt<0x118>(this))) = *(int *)(__b_p1 + 0x118);
  (*(uint32_t *)((char *)thAt<0x11c>(this))) = *(int *)(__b_p1 + 0x11c);
  (*(uint32_t *)((char *)thAt<0x120>(this))) = *(int *)(__b_p1 + 0x120);
  (*(uint32_t *)((char *)thAt<0x124>(this))) = *(int *)(__b_p1 + 0x124);
  uiadp_FixedString_operator_assign(reinterpret_cast<uintptr_t>(thAt<0x128>(this)),__b_p1 + 0x128);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb9>(this))) = *(uint8_t *)(__b_p1 + 0xb9);
  (*(uint32_t *)((char *)thAt<0x12c>(this))) = *(int *)(__b_p1 + 300);
  (*(uint32_t *)((char *)thAt<0x130>(this))) = *(int *)(__b_p1 + 0x130);
  (*(uint32_t *)((char *)thAt<0x134>(this))) = *(int *)(__b_p1 + 0x134);
  (*(uint32_t *)((char *)thAt<0x138>(this))) = *(int *)(__b_p1 + 0x138);
  (*(uint32_t *)((char *)thAt<0x13c>(this))) = *(int *)(__b_p1 + 0x13c);
  (*(uint32_t *)((char *)thAt<0x140>(this))) = *(int *)(__b_p1 + 0x140);
  (*(uint32_t *)((char *)thAt<0x144>(this))) = *(int *)(__b_p1 + 0x144);
  (*(uint32_t *)((char *)thAt<0x150>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x154>(this))) = 0;
  uiadp_FixedString_operator_assign(reinterpret_cast<uintptr_t>(thAt<0x158>(this)),__b_p1 + 0x158);
  if (*(int *)(__b_p1 + 0x15c) == 0) {
    (*(uint32_t *)((char *)thAt<0x15c>(this))) = 0;
  }
  else {
    iVar5 = (uintptr_t)::operator new(sizeof(FrameScript));
    (::new ((void *)(iVar5)) FrameScript());
    (*(uint32_t *)((char *)thAt<0x15c>(this))) = iVar5;
  }
  (*(uint8_t *)((char *)thAt<0x160>(this))) = *(uint8_t *)(__b_p1 + 0x160);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x161>(this))) = *(uint8_t *)(__b_p1 + 0x161);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x162>(this))) = *(uint8_t *)(__b_p1 + 0x162);
  return;
}

// ---- ~Frame @ 00f0f684
// 原库体顺序: 重置 vptr(编译器布置) -> 两处引用计数向量的元素逐个减计数 -> 单例虚调两次
//   -> 拆 0x15c 起的三字链表 -> FixedString::release 两处 -> 释放两处向量缓冲
//   -> 内嵌 LayoutDim 析构 -> 基类 LayoutFrame 析构(编译器隐式转调, 位于函数最末尾).
// 元素与链表节点都是 4 字节镜像指针, 节点内部按镜像坐标取; 对象自身的成员按 thAt 补偿.
Frame::~Frame()
{
  // 0xf0f694..0xf0f6cc: [0xec,0xf0) 步长 4; 计数减一归零且对象非空时走 vtable 槽 4.
  // 上下界按原库形态每次重读. 循环只写成 for(初值; 上界; 自增): 同一函数里若改用
  // for(;;)+break 或 do-while, armv7 Thumb 会把第二个循环的边界判定丢掉, 后续代码整段判成
  // 不可达(实测 armv7 体 0x78 字节 vs arm64 0x188 字节, 见 REPORT 第六节).
  for (uint32_t i = 0; i < ((*thAt<0xf0, uint32_t>(this) - *thAt<0xec, uint32_t>(this)) >> 2); i++) {
    uint32_t begin = *thAt<0xec, uint32_t>(this);
    uint32_t obj = *(uint32_t *)(uintptr_t)(begin + i * 4u);
    uint32_t *pObj = (uint32_t *)(uintptr_t)obj;
    uint32_t refs = *thAt<0x18, uint32_t>(static_cast<void *>(pObj)) - 1;
    *thAt<0x18, uint32_t>(static_cast<void *>(pObj)) = refs;
    if (refs == 0 && obj != 0) {
      ((ui01_Fn)(*(uintptr_t *)(*(uintptr_t *)pObj + thVSlot<0x10>())))((void *)(uintptr_t)obj);
    }
  }
  // 0xf0f6ce..0xf0f708: [0xa0,0xa4) 步长 8, 同上.
  for (uint32_t i = 0; i < ((*thAt<0xa4, uint32_t>(this) - *thAt<0xa0, uint32_t>(this)) >> 3); i++) {
    uint32_t begin = *thAt<0xa0, uint32_t>(this);
    uint32_t obj = *(uint32_t *)(uintptr_t)(begin + i * 8u);
    uint32_t *pObj = (uint32_t *)(uintptr_t)obj;
    uint32_t refs = *thAt<0x18, uint32_t>(static_cast<void *>(pObj)) - 1;
    *thAt<0x18, uint32_t>(static_cast<void *>(pObj)) = refs;
    if (refs == 0 && obj != 0) {
      ((ui01_Fn)(*(uintptr_t *)(*(uintptr_t *)pObj + thVSlot<0x10>())))((void *)(uintptr_t)obj);
    }
  }
  // 0xf0f70a..0xf0f72a: 全局单例指针槽 -> 对象 -> vptr -> vtable 槽 27, 先 0x124 后 0x120.
  {
    uintptr_t obj = (uintptr_t)iRam020e2900;
    uintptr_t vt = (uintptr_t)(*(uint32_t *)obj);
    ((ui01_Fn)(*(uintptr_t *)(vt + thVSlot<0x6c>())))((void *)obj,
        (void *)(uintptr_t)*thAt<0x124, uint32_t>(this));
    ((ui01_Fn)(*(uintptr_t *)(vt + thVSlot<0x6c>())))((void *)obj,
        (void *)(uintptr_t)*thAt<0x120, uint32_t>(this));
  }
  // 0xf0f72c..0xf0f74c: 节点 {next@+8, 串a@+0xc, 串b@+4}, 先放 a 再放 b, 再删节点.
  uint32_t node = *thAt<0x15c, uint32_t>(this);
  while (node != 0) {
    uint32_t next = *(uint32_t *)(uintptr_t)(node + 8u);
    Ogre::FixedString::release((char *)(uintptr_t)(*(uint32_t *)(uintptr_t)(node + 0xcu)));
    Ogre::FixedString::release((char *)(uintptr_t)(*(uint32_t *)(uintptr_t)(node + 4u)));
    ::operator delete((void *)(uintptr_t)node);
    node = next;
  }
  Ogre::FixedString::release((char *)(uintptr_t)*thAt<0x158, uint32_t>(this));
  Ogre::FixedString::release((char *)(uintptr_t)*thAt<0x128, uint32_t>(this));
  if (*thAt<0xec, uint32_t>(this) != 0) {
    ::operator delete((void *)(uintptr_t)*thAt<0xec, uint32_t>(this));
  }
  reinterpret_cast<LayoutDim *>(thAt<0xc8>(this))->~LayoutDim();
  if (*thAt<0xa0, uint32_t>(this) != 0) {
    ::operator delete((void *)(uintptr_t)*thAt<0xa0, uint32_t>(this));
  }
}

// ---- CreateClone @ 00f11774
int * Frame::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x168);
  ((void)0);
  this->CopyMembers((Frame *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f0f2d8
int Frame::GetTypeName()
{
  return (int)((uintptr_t)("Frame"));
}

// ---- isFrame @ 00f062d0
undefined4 Frame::isFrame()
{
  return (undefined4)1;
}

// ---- PostInit @ 00f0f340
void Frame::PostInit()
{
  int *piVar1;
  int iVar2;
  uint uVar3;

  LayoutFrame::PostInit();
  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 8 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x14)))();
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x14)))();
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
  }
  return;
}

// ---- ReplaceSpecialName @ 00f0f3b0
void Frame::ReplaceSpecialName()
{
  int *piVar1;
  int iVar2;
  uint uVar3;

  LayoutFrame::ReplaceSpecialName();
  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 8 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x18)))();
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x18)))();
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
  }
  return;
}

// ---- CalAbsRectSelf @ 00f0f420
void Frame::CalAbsRectSelf(unsigned int p1)
{
  uint32_t v1 = 0;
  int *piVar1;
  int iVar2;
  uint uVar3;

  LayoutFrame::CalAbsRectSelf(p1);
  if ((*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c < 0) {
    (*(uint32_t *)((char *)thAt<0x3c>(this))) = (*(uint32_t *)((char *)thAt<0x2c>(this)));
    (*(uint32_t *)((char *)thAt<0x40>(this))) = (*(uint32_t *)((char *)thAt<0x30>(this)));
    (*(uint32_t *)((char *)thAt<0x44>(this))) = (*(uint32_t *)((char *)thAt<0x34>(this)));
    (*(uint32_t *)((char *)thAt<0x48>(this))) = (*(uint32_t *)((char *)thAt<0x38>(this)));
  }
  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 8 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x1c)))(piVar1,v1);
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x1c)))(piVar1,v1);
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
  }
  return;
}

// ---- UpdateSelf @ 00f11dc8
void Frame::UpdateSelf(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint uVar4;
  uint32_t uVar5;

  if ((*(int8_t *)((char *)thAt<0x29>(this))) != '\0') {
    iVar1 = this->hasScriptsEvent(0x2c);
    if (iVar1 != 0) {
      uVar2 = ui01_fb(ui01_asf(__v_f1) + ui01_asf((*(uint32_t *)((char *)thAt<0x11c>(this)))));
      (*(uint32_t *)((char *)thAt<0x11c>(this))) = uVar2;
      uVar5 = (*(uint32_t *)((char *)thAt<0x118>(this)));
      iVar1 = (ui01_asf(uVar2) >= ui01_asf(uVar5));
      if (iVar1 != 0) {
        ui01_db((double)ui01_asf(uVar5));
        this->CallScript((char const *)(uintptr_t)(0x2c), (char const *)(uintptr_t)((uintptr_t)iRam00f11f08));
        (*(uint32_t *)((char *)thAt<0x11c>(this))) = 0;
      }
    }
    iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
    uVar4 = 0;
    if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1 >> 3 != 0) {
      do {
        piVar3 = *(int **)(uVar4 * 8 + iVar1);
        uVar4 = uVar4 + 1;
        ((ui01_Fn)(*(void **)(*piVar3 + 0x20)))(piVar3,__v_f1);
        iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      } while (uVar4 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1 >> 3));
    }
    iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
    uVar4 = 0;
    if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2 != 0) {
      do {
        while (piVar3 = *(int **)(uVar4 * 4 + iVar1), *(char *)((int)(uintptr_t)piVar3 + 0x29) != '\0') {
          uVar4 = uVar4 + 1;
          ((ui01_Fn)(*(void **)(*piVar3 + 0x20)))(piVar3,__v_f1);
          iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
          if ((uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2) <= uVar4) goto LAB_00f11eae;
        }
        iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2));
    }
LAB_00f11eae:
    if (((*(uint32_t *)((char *)thAt<0xdc>(this))) & 8) != 0) {
      if ((*(int32_t *)((char *)thAt<0x50>(this))) != 0) {
        if ((*(uint *)((*(int32_t *)((char *)thAt<0x50>(this))) + 0xdc) & 8) != 0) {
          return;
        }
        if ((*(int32_t *)((char *)thAt<0x48>(this))) - (*(int32_t *)((char *)thAt<0x40>(this))) ==
            (*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)))) {
          return;
        }
      }
      (*(uint32_t *)((char *)thAt<0x3c>(this))) = (*(uint32_t *)((char *)thAt<0x2c>(this)));
      (*(uint32_t *)((char *)thAt<0x40>(this))) = (*(uint32_t *)((char *)thAt<0x30>(this)));
      (*(uint32_t *)((char *)thAt<0x44>(this))) = (*(uint32_t *)((char *)thAt<0x34>(this)));
      (*(uint32_t *)((char *)thAt<0x48>(this))) = (*(uint32_t *)((char *)thAt<0x38>(this)));
    }
    iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0xc4>(this)))) == ui01_asf(0));
    if (iVar1 == 0) {
      uVar2 = ui01_fb(ui01_asf(__v_f1) + ui01_asf((*(uint32_t *)((char *)thAt<0xc0>(this)))));
      (*(uint32_t *)((char *)thAt<0xc0>(this))) = uVar2;
    }
  }
  return;
}

// ---- Draw @ 00f11f0c
void Frame::Draw()
{
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  int *piVar10;
  uint32_t uVar11;
  int *piVar12;
  uint32_t uVar13;
  uint uVar14;

  iVar8 = (uintptr_t)iRam00f12180;
  if ((*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c < 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)(iVar8 + iRam00f12184) + thVSlot<0xa4>()))))
              ((int *)**(uint32_t **)(iVar8 + iRam00f12184),((uintptr_t)this) + 0x3c);
  }
  if ((*(int8_t *)((char *)thAt<0xb7>(this))) != '\0') {
    this->DrawBackDrop();
  }
  uVar11 = (*(uint32_t *)((char *)thAt<0xc4>(this)));
  iVar1 = (ui01_asf(uVar11) == ui01_asf(0));
  if (iVar1 == 0) {
    if ((int)(*(int16_t *)((char *)thAt<0xba>(this))) - 4U < 4) {
      stub_stub___gnu_thumb1_case_shi();
                    /* WARNING: Bad instruction - Truncating control flow here */
      stub___builtin_trap();
    }
    uVar13 = (*(uint32_t *)((char *)thAt<0xc0>(this)));
    iVar1 = (ui01_asf(uVar11) > ui01_asf(uVar13));
    if (iVar1 == 0) {
      (*(uint32_t *)((char *)thAt<0xc4>(this))) = 0;
      (*(uint32_t *)((char *)thAt<0xc0>(this))) = 0;
      iVar1 = this->hasScriptsEvent(0x33);
      if (iVar1 == 0) {
        uVar11 = 0x3f800000;
      }
      else {
        this->CallScript((char const *)(uintptr_t)(0x33), (char const *)(uintptr_t)((uintptr_t)iRam00f12188));
        uVar11 = 0x3f800000;
      }
    }
    else {
      uVar11 = ui01_fb(ui01_asf(uVar13) / ui01_asf(uVar11));
    }
    uVar13 = reinterpret_cast<LayoutFrame *>((int)(*(int16_t *)((char *)thAt<0x64>(this))))->FP2Name((*(FRAMEPOINT_T *)(void *)ui01_zero));
    uVar9 = (*(uint32_t *)((char *)thAt<0x68>(this)));
    uVar2 = reinterpret_cast<LayoutFrame *>((int)(*(int16_t *)((char *)thAt<0x66>(this))))->FP2Name((*(FRAMEPOINT_T *)(void *)ui01_zero));
    uVar3 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 200)->GetX();
    uVar4 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 200)->GetY();
    uVar5 = ui01_fb((float)(int32_t)ui01_w32(0));
    uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar11));
    uVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar5)));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32(0));
    uVar11 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar11));
    uVar11 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar11)));
    reinterpret_cast<LayoutFrame *>(this)->SetPoint((*(FRAMEPOINT_T *)(uintptr_t)(uVar13)), (char const *)(uintptr_t)(uVar9), (*(FRAMEPOINT_T *)(uintptr_t)(uVar2)), uVar3, uVar11);
  }
  iVar1 = 0;
  do {
    iVar7 = (*(int32_t *)((char *)thAt<0xa0>(this)));
    uVar14 = 0;
    if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar7 >> 3 != 0) {
      do {
        while ((piVar12 = (int *)(iVar7 + uVar14 * 8), piVar12[1] != iVar1 ||
               (piVar10 = (int *)*piVar12, *(char *)((int)(uintptr_t)piVar10 + 0x29) == '\0'))) {
LAB_00f1200c:
          iVar7 = (*(int32_t *)((char *)thAt<0xa0>(this)));
          uVar14 = uVar14 + 1;
          if ((uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar7 >> 3) <= uVar14) goto LAB_00f12056;
        }
        if (((*(uint32_t *)((char *)thAt<0xdc>(this))) & 8) != 0) {
          puVar6 = (uint32_t *)
                   ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)(iVar8 + iRam00f12184) + thVSlot<0xa8>()))))();
          uVar11 = ui01_fb((float)(int32_t)ui01_w32(piVar10[0xe]));
          iVar7 = (ui01_asf(uVar11) <= ui01_asf(puVar6[1]));
          if (iVar7 == 0) {
            uVar11 = ui01_fb((float)(int32_t)ui01_w32(piVar10[0xc]));
            iVar7 = (ui01_asf(uVar11) >= ui01_asf(puVar6[3]));
            if (iVar7 == 0) {
              uVar11 = ui01_fb((float)(int32_t)ui01_w32(piVar10[0xb]));
              iVar7 = (ui01_asf(uVar11) >= ui01_asf(puVar6[2]));
              if (iVar7 == 0) {
                uVar11 = ui01_fb((float)(int32_t)ui01_w32(piVar10[0xd]));
                iVar7 = (ui01_asf(uVar11) <= ui01_asf(*puVar6));
                if (iVar7 == 0) {
                  piVar10 = (int *)*piVar12;
                  goto LAB_00f1203c;
                }
              }
            }
          }
          goto LAB_00f1200c;
        }
LAB_00f1203c:
        ((ui01_Fn)(*(void **)(*piVar10 + 0x24)))(piVar10);
        iVar7 = (*(int32_t *)((char *)thAt<0xa0>(this)));
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar7 >> 3));
    }
LAB_00f12056:
    iVar1 = iVar1 + 1;
    if (iVar1 == 5) {
      if ((*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c < 0) {
        ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)(iVar8 + iRam00f12184) + thVSlot<0xac>()))))();
      }
      return;
    }
  } while( true );
}

// ---- onShowOrHide @ 00f0f4bc
void Frame::onShowOrHide()
{
  int *piVar1;
  int iVar2;
  uint uVar3;

  LayoutFrame::onShowOrHide();
  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 8 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x2c)))();
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x2c)))();
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
  }
  return;
}

// ---- Save @ 00f12878
int Frame::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int extraout_r2;
  int iVar7;
  int extraout_r3;
  int iVar8;
  ui01_Fn pcVar9;
  int iVar10;
  uint32_t uVar11;
  uint uVar12;
  char *pcVar13;
  uint32_t uVar14;
  int iVar15;
  uint32_t *puVar16;
  uint8_t auStack_40 [4];
  uint8_t auStack_3c [4];
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  int aiStack_2c [2];

  iVar1 = LayoutFrame::Save(p1, b2);
  iVar10 = (uintptr_t)iRam00f12b7c;
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = stub_stub_func_0x00f13e82();
  }
  iVar7 = (*(uint32_t *)((char *)thAt<0x1c>(this)));
  if (iVar7 != 0) {
    iVar6 = (*(uint32_t *)((char *)thAt<0x50>(this)));
    if (iVar6 == 0) {
      iVar2 = stub_stub_func_0x00f13d7c();
      iVar6 = extraout_r2;
      iVar7 = extraout_r3;
    }
    if (iVar7 != *(int *)(iVar6 + 0x1c)) {
      uVar14 = *(uint32_t *)(iVar7 * 4 + (uintptr_t)iRam00f12b80);
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, ("frameStrata"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, uVar14);
    }
  }
  if (b2 == 0) {
    iVar2 = uiadp_XMLElement_Attribute(iVar1, ("moveable"), 0);
    if (iVar2 == 0) {
      stub_stub_func_0x00f13b98();
    }
    if ((char)(*(uint32_t *)((char *)thAt<0xb0>(this))) == '\0') {
      iVar2 = (intptr_t)(uintptr_t)("false");
    }
    else {
      iVar2 = (intptr_t)(uintptr_t)("true");
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("moveable"));
    uiadp_XMLAttribute_SetAttribute_2(uVar3, iVar2);
    iVar7 = (intptr_t)(uintptr_t)("framelevel");
    iVar2 = uiadp_XMLElement_Attribute(iVar1, iVar7, 0);
    if (iVar2 == 0) {
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar2 = (*(uint32_t *)((char *)thAt<0xe4>(this)));
        if (iVar2 != -1) {
          uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("framelevel"));
          uiadp_XMLAttribute_SetAttribute(uVar3, iVar2);
        }
      }
      else if (*(char *)(((uintptr_t)this) + 5) != '\0') {
        iVar2 = **(int **)(iVar10 + iRam00f13698);
        aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar6 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
        uiadp_FixedString_release(aiStack_2c[0]);
        iVar2 = (*(uint32_t *)((char *)thAt<0xe4>(this)));
        if ((iVar2 != *(int *)(*(int *)(iVar6 + 0x14) + 0xe4)) && (iVar2 != -1)) goto LAB_00f12faa;
      }
    }
    else {
      iVar2 = (*(uint32_t *)((char *)thAt<0xe4>(this)));
LAB_00f12faa:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar7);
      uiadp_XMLAttribute_SetAttribute(uVar3, iVar2);
    }
    iVar2 = uiadp_XMLElement_Attribute(iVar1, ("enableMouse"), 0);
    if (iVar2 == 0) {
      stub_stub_func_0x00f13a88();
    }
    if (*(char *)(((uintptr_t)this) + 0xb2) == '\0') {
      iVar2 = (intptr_t)(uintptr_t)("false");
    }
    else {
      iVar2 = (intptr_t)(uintptr_t)("true");
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("enableMouse"));
    uiadp_XMLAttribute_SetAttribute_2(uVar3, iVar2);
    iVar2 = uiadp_XMLElement_Attribute(iVar1, ("enableKeyboard"), 0);
    if (iVar2 == 0) {
      stub_stub_func_0x00f13998();
    }
    if (*(char *)(((uintptr_t)this) + 0xb3) == '\0') {
      iVar2 = (intptr_t)(uintptr_t)("false");
    }
    else {
      iVar2 = (intptr_t)(uintptr_t)("true");
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("enableKeyboard"));
    uiadp_XMLAttribute_SetAttribute_2(uVar3, iVar2);
    iVar2 = uiadp_XMLElement_Attribute(iVar1, ("clampedToScreen"), 0);
    if (iVar2 == 0) {
      stub_stub_func_0x00f13910();
    }
    if ((char)(*(uint32_t *)((char *)thAt<0xb4>(this))) == '\0') {
      iVar2 = (intptr_t)(uintptr_t)("false");
    }
    else {
      iVar2 = (intptr_t)(uintptr_t)("true");
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("clampedToScreen"));
    uiadp_XMLAttribute_SetAttribute_2(uVar3, iVar2);
    iVar2 = uiadp_XMLElement_Attribute(iVar1, ("protected"), 0);
    if (iVar2 == 0) {
      stub_stub_func_0x00f13888();
    }
    if (*(char *)(((uintptr_t)this) + 0xb5) == '\0') {
      iVar2 = (intptr_t)(uintptr_t)("false");
    }
    else {
      iVar2 = (intptr_t)(uintptr_t)("true");
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("protected"));
    uiadp_XMLAttribute_SetAttribute_2(uVar3, iVar2);
    iVar2 = uiadp_XMLElement_Attribute(iVar1, ("toplevel"), 0);
    if (iVar2 == 0) {
      stub_stub_func_0x00f13b10();
    }
    if (*(char *)(((uintptr_t)this) + 0xb6) == '\0') {
      iVar2 = (intptr_t)(uintptr_t)("false");
    }
    else {
      iVar2 = (intptr_t)(uintptr_t)("true");
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("toplevel"));
    uiadp_XMLAttribute_SetAttribute_2(uVar3, iVar2);
    iVar7 = (intptr_t)(uintptr_t)("modalFrame");
    iVar2 = uiadp_XMLElement_Attribute(iVar1, iVar7, 0);
    if (iVar2 == 0) {
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        pcVar13 = (char *)(*(uint32_t *)((char *)thAt<0x128>(this)));
        if (pcVar13 != 0) {
          if (*pcVar13 == '\0') {
            if (pcVar5 != 0) {
              if (*pcVar5 == '\0') {
                pcVar5 = (char *)stub_stub_func_0x00f130e4();
              }
              goto LAB_00f1374a;
            }
          }
          else {
            uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("modalFrame"));
            uiadp_XMLAttribute_SetAttribute_2(uVar3, pcVar13);
          }
        }
      }
      else {
LAB_00f1374a:
        if (*(char *)(((uintptr_t)this) + 5) != '\0') {
          iVar2 = **(int **)(iVar10 + iRam00f13a20);
          aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
          iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
          uiadp_FixedString_release(aiStack_2c[0]);
          pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x128>(this)));
          if (((pcVar5 != *(char **)(*(int *)(iVar2 + 0x14) + 0x128)) && (pcVar5 != 0)) &&
             (*pcVar5 != '\0')) {
            uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("modalFrame"));
            uiadp_XMLAttribute_SetAttribute_2(uVar3, pcVar5);
          }
        }
      }
    }
    else {
      iVar2 = (*(uint32_t *)((char *)thAt<0x128>(this)));
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar7);
      uiadp_XMLAttribute_SetAttribute_2(uVar3, iVar2);
    }
    iVar7 = (uintptr_t)iRam00f132ec;
    iVar2 = uiadp_XMLElement_Attribute(iVar1, iVar7, 0);
    if (iVar2 == 0) {
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar2 = (*(uint32_t *)((char *)thAt<0x134>(this)));
        if (iVar2 != 0) {
          uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f13a24);
          uiadp_XMLAttribute_SetAttribute(uVar3, iVar2);
        }
        goto LAB_00f1310c;
      }
      if (*(char *)(((uintptr_t)this) + 5) == '\0') goto LAB_00f1310c;
      iVar2 = **(int **)(iVar10 + iRam00f13a20);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar6 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      iVar2 = (*(uint32_t *)((char *)thAt<0x134>(this)));
      if ((iVar2 == *(int *)(*(int *)(iVar6 + 0x14) + 0x134)) || (iVar2 == 0)) goto LAB_00f1310c;
    }
    else {
      iVar2 = (*(uint32_t *)((char *)thAt<0x134>(this)));
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar7);
    uiadp_XMLAttribute_SetAttribute(uVar3, iVar2);
LAB_00f1310c:
    if (((*(uint32_t *)((char *)thAt<0xa4>(this))) - (*(uint32_t *)((char *)thAt<0xa0>(this))) >> 3 != 0) && (*(char *)(((uintptr_t)this) + 7) != '\0')) {
      stub_stub_func_0x00f13c20();
    }
    if ((*(uint32_t *)((char *)thAt<0xf0>(this))) - (*(uint32_t *)((char *)thAt<0xec>(this))) >> 2 != 0) {
      uVar3 = this->GetTypeName();
      iVar2 = r52_strcmp(uVar3,("ScrollFrame"));
      if (iVar2 != 0) {
        if (((char *)(*(uint32_t *)((char *)thAt<0x14>(this))) != 0) && (*(char *)(*(uint32_t *)((char *)thAt<0x14>(this))) != '\0')) {
          stub_stub_func_0x00f13de4();
        }
        uStack_30 = 0;
        stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f1368c,&uStack_38);
        iVar2 = stub_GetNodePointerByName(iVar1,("Frames"),&uStack_30,aiStack_2c);
        iVar7 = *(int *)(iVar10 + iRam00f13694);
        if (aiStack_2c[0] + -0xc != iVar7) {
          stub_stub_func_0x00f13f92();
        }
        if ((iVar2 != 0) && (iVar2 = (*(uint32_t *)((char *)thAt<0xec>(this))), (*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0)) {
          uVar12 = 0;
          do {
            piVar4 = *(int **)(uVar12 * 4 + iVar2);
            uVar12 = uVar12 + 1;
            pcVar9 = *(ui01_Fn *)(*piVar4 + 0x30);
            (*pcVar9)(piVar4,uStack_30,0,pcVar9,iVar7);
            iVar2 = (*(uint32_t *)((char *)thAt<0xec>(this)));
          } while (uVar12 < (uint)((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
        }
      }
    }
    iVar2 = 0;
    while (iVar7 = this->hasScriptsEvent(iVar2), iVar7 == 0) {
      iVar2 = iVar2 + 1;
      if (iVar2 == 0x3a) {
        return (int)(iVar1);
      }
    }
    if (((char *)(*(uint32_t *)((char *)thAt<0x14>(this))) == 0) || (*(char *)(*(uint32_t *)((char *)thAt<0x14>(this))) == '\0')) {
      uStack_38 = 0;
      puVar16 = &uStack_34;
      stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f132f0,puVar16);
      iVar2 = stub_GetNodePointerByName(iVar1,("Scripts"),&uStack_38,aiStack_2c);
      iVar10 = *(int *)(iVar10 + iRam00f132f8);
      if (aiStack_2c[0] + -0xc != iVar10) {
        stub_stub_func_0x00f13f34();
      }
      if (iVar2 == 0) {
        return (int)(iVar1);
      }
      iVar1 = 0;
      iVar2 = (intptr_t)(uintptr_t)("Scripts");
      do {
        iVar7 = this->hasScriptsEvent(iVar1);
        uVar3 = uStack_38;
        if (iVar7 != 0) {
          uStack_34 = 0;
          uVar14 = stub_GetScriptEventName(iVar1);
          stub_func_0x018722e4(aiStack_2c,iVar2,auStack_3c);
          iVar7 = stub_GetNodePointerByName(uVar3,uVar14,puVar16,aiStack_2c);
          if (aiStack_2c[0] + -0xc != iVar10) {
            stub_stub_func_0x00f13d5e();
          }
          if (iVar7 != 0) {
            iVar7 = this->getScriptPlatform(iVar1);
            uVar3 = uStack_34;
            if (iVar7 != 0) {
              uVar14 = this->getScriptPlatform(iVar1);
              uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar3, ("platform"));
              uiadp_XMLAttribute_SetAttribute_2(uVar3, uVar14);
            }
            uVar3 = uStack_34;
            uStack_30 = 0;
            uVar14 = this->getScriptFunc(iVar1);
            stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f13304,auStack_40);
            iVar7 = stub_GetNodePointerByName(uVar3,uVar14,&uStack_30,aiStack_2c);
            if (aiStack_2c[0] + -0xc != iVar10) {
              stub_stub_func_0x00f13e88();
            }
            uVar3 = uStack_30;
            if (iVar7 != 0) {
              uVar14 = this->getScriptFunc(iVar1);
              uiadp_XMLNode_SetValue(uVar3, uVar14, 0);
            }
          }
        }
        iVar1 = iVar1 + 1;
        if (iVar1 == 0x3a) {
          stub_stub_func_0x00f13d56();
        }
      } while( true );
    }
    if (*(char *)(((uintptr_t)this) + 0xe) == '\0') {
      return (int)(iVar1);
    }
    uStack_38 = 0;
    puVar16 = &uStack_34;
    stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f136b4,puVar16);
    iVar2 = stub_GetNodePointerByName(iVar1,("Scripts"),&uStack_38,aiStack_2c);
    iVar10 = *(int *)(iVar10 + iRam00f13694);
    if (aiStack_2c[0] + -0xc != iVar10) {
      stub_stub_func_0x00f13f52();
    }
    if (iVar2 == 0) {
      return (int)(iVar1);
    }
    iVar1 = 0;
    iVar2 = (intptr_t)(uintptr_t)("Scripts");
    do {
      iVar7 = this->hasScriptsEvent(iVar1);
      uVar3 = uStack_38;
      if (iVar7 != 0) {
        uStack_34 = 0;
        uVar14 = stub_GetScriptEventName(iVar1);
        stub_func_0x018722e4(aiStack_2c,iVar2,auStack_3c);
        iVar7 = stub_GetNodePointerByName(uVar3,uVar14,puVar16,aiStack_2c);
        if (aiStack_2c[0] + -0xc != iVar10) {
          stub_stub_func_0x00f13e64();
        }
        if (iVar7 != 0) {
          iVar7 = this->getScriptPlatform(iVar1);
          uVar3 = uStack_34;
          if (iVar7 != 0) {
            uVar14 = this->getScriptPlatform(iVar1);
            uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar3, ("platform"));
            uiadp_XMLAttribute_SetAttribute_2(uVar3, uVar14);
          }
          uVar3 = uStack_34;
          uStack_30 = 0;
          uVar14 = this->getScriptFunc(iVar1);
          stub_func_0x018722e4(aiStack_2c,(uintptr_t)iRam00f136c4,auStack_40);
          iVar7 = stub_GetNodePointerByName(uVar3,uVar14,&uStack_30,aiStack_2c);
          if (aiStack_2c[0] + -0xc != iVar10) {
            stub_stub_func_0x00f13efc();
          }
          uVar3 = uStack_30;
          if (iVar7 != 0) {
            uVar14 = this->getScriptFunc(iVar1);
            uiadp_XMLNode_SetValue(uVar3, uVar14, 0);
          }
        }
      }
      iVar1 = iVar1 + 1;
      if (iVar1 == 0x3a) {
        stub_stub_func_0x00f13d56();
      }
    } while( true );
  }
  pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
  if (pcVar5 == 0) {
    if ((char)(*(uint32_t *)((char *)thAt<0xb0>(this))) != '\0') {
LAB_00f12aba:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("moveable"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, ("true"));
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
LAB_00f12ace:
      if (pcVar5 != 0) goto LAB_00f128ea;
    }
    iVar2 = (*(uint32_t *)((char *)thAt<0xe4>(this)));
    if (iVar2 != -1) {
LAB_00f128fe:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("framelevel"));
      uiadp_XMLAttribute_SetAttribute(uVar3, iVar2);
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
LAB_00f12910:
      if (pcVar5 != 0) goto LAB_00f12916;
    }
    if (*(char *)(((uintptr_t)this) + 0xb2) != '\0') {
LAB_00f12a9c:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("enableMouse"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, ("true"));
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f1292a;
    }
LAB_00f12ae6:
    if (*(char *)(((uintptr_t)this) + 0xb3) != '\0') {
LAB_00f12a86:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("enableKeyboard"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, ("true"));
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f12944;
    }
LAB_00f12aee:
    if ((char)(*(uint32_t *)((char *)thAt<0xb4>(this))) != '\0') {
LAB_00f12a70:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("clampedToScreen"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, ("true"));
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f1295e;
    }
LAB_00f12af6:
    if (*(char *)(((uintptr_t)this) + 0xb5) != '\0') {
LAB_00f12a5a:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("protected"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, ("true"));
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f12976;
    }
LAB_00f12afe:
    if (*(char *)(((uintptr_t)this) + 0xb6) != '\0') {
LAB_00f12a44:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("toplevel"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, ("true"));
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f1298e;
    }
LAB_00f12b06:
    pcVar13 = (char *)(*(uint32_t *)((char *)thAt<0x128>(this)));
    if ((pcVar13 != 0) && (*pcVar13 != '\0')) {
LAB_00f12d9c:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("modalFrame"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, pcVar13);
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
LAB_00f12cd0:
      if (pcVar5 != 0) goto LAB_00f12cd6;
    }
    iVar2 = (*(uint32_t *)((char *)thAt<0x134>(this)));
    if (iVar2 != 0) {
LAB_00f12d0c:
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f12f04);
      uiadp_XMLAttribute_SetAttribute(uVar3, iVar2);
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f12cea;
    }
LAB_00f12b26:
    if ((*(uint32_t *)((char *)thAt<0xa4>(this))) - (*(uint32_t *)((char *)thAt<0xa0>(this))) >> 3 != 0) {
LAB_00f12b34:
      iVar7 = 0;
      iVar2 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar1 + 4), ("Layers"));
      uiadp_XMLNode_InsertEndChild(iVar1, iVar2);
      iVar10 = (intptr_t)(uintptr_t)("Layer");
      do {
        iVar8 = (*(uint32_t *)((char *)thAt<0xa0>(this)));
        iVar6 = (*(uint32_t *)((char *)thAt<0xa4>(this))) - iVar8 >> 3;
        if (iVar6 != 0) {
          if (iVar7 != *(int *)(iVar8 + 4)) {
            piVar4 = (int *)(iVar8 + 0xc);
            iVar8 = 0;
            do {
              iVar8 = iVar8 + 1;
              if (iVar8 == iVar6) goto LAB_00f12bdc;
              iVar15 = *piVar4;
              piVar4 = piVar4 + 2;
            } while (iVar7 != iVar15);
          }
          uVar3 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), iVar10);
          uiadp_XMLNode_InsertEndChild(iVar2, uVar3);
          uVar11 = *(uint32_t *)(iVar7 * 4 + (uintptr_t)iRam00f12f08);
          uVar14 = uiadp_XMLElement_FindOrCreateAttribute(uVar3, ("level"));
          uiadp_XMLAttribute_SetAttribute_2(uVar14, uVar11);
          iVar6 = (*(uint32_t *)((char *)thAt<0xa0>(this)));
          uVar12 = 0;
          if ((*(uint32_t *)((char *)thAt<0xa4>(this))) - iVar6 >> 3 != 0) {
            iVar8 = (intptr_t)(uintptr_t)("Button");
            do {
              iVar15 = uVar12 * 8;
              if (iVar7 == *(int *)(iVar6 + iVar15 + 4)) {
                if (iVar7 != 2) {
LAB_00f12d8a:
                  piVar4 = *(int **)((*(uint32_t *)((char *)thAt<0xa0>(this))) + iVar15);
LAB_00f12d90:
                  ((ui01_Fn)(*(void **)(*piVar4 + 0x30)))(piVar4,uVar3,1);
                  goto LAB_00f12d66;
                }
                uVar14 = this->GetTypeName();
                iVar6 = r52_strcmp(uVar14,iVar8);
                if (iVar6 != 0) goto LAB_00f12d8a;
                iVar6 = (*(uint32_t *)((char *)thAt<0xa0>(this)));
                piVar4 = *(int **)(iVar6 + iVar15);
                if (((((int *)(*(uint32_t *)((char *)thAt<0x164>(this))) != piVar4) && ((int *)(*(uint32_t *)((char *)thAt<0x168>(this))) != piVar4)) &&
                    ((int *)(*(uint32_t *)((char *)thAt<0x16c>(this))) != piVar4)) &&
                   (((int *)(*(uint32_t *)((char *)thAt<0x170>(this))) != piVar4 && ((int *)(*(uint32_t *)((char *)thAt<0x174>(this))) != piVar4))))
                goto LAB_00f12d90;
              }
              else {
LAB_00f12d66:
                iVar6 = (*(uint32_t *)((char *)thAt<0xa0>(this)));
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < (uint)((*(uint32_t *)((char *)thAt<0xa4>(this))) - iVar6 >> 3));
          }
        }
LAB_00f12bdc:
        iVar7 = iVar7 + 1;
      } while (iVar7 != 5);
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      if (pcVar5 != 0) goto LAB_00f12bec;
    }
  }
  else {
    if (*pcVar5 == '\0') {
      if ((char)(*(uint32_t *)((char *)thAt<0xb0>(this))) != '\0') goto LAB_00f12aba;
LAB_00f128ea:
      if (*pcVar5 != '\0') {
        pcVar5 = (char *)stub_stub_func_0x00f13406();
      }
      iVar2 = (*(uint32_t *)((char *)thAt<0xe4>(this)));
      if (iVar2 != -1) goto LAB_00f128fe;
      goto LAB_00f12910;
    }
    if (*(char *)(((uintptr_t)this) + 5) != '\0') {
      iVar2 = **(int **)(iVar10 + iRam00f12b8c);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      if (((char)(*(uint32_t *)((char *)thAt<0xb0>(this))) != *(char *)(*(int *)(iVar2 + 0x14) + 0xb0)) &&
         ((char)(*(uint32_t *)((char *)thAt<0xb0>(this))) != '\0')) {
        stub_stub_func_0x00f13842();
      }
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f12ace;
    }
LAB_00f12916:
    if (*pcVar5 == '\0') {
      if (*(char *)(((uintptr_t)this) + 0xb2) != '\0') goto LAB_00f12a9c;
LAB_00f1292a:
      if (pcVar5 == 0) goto LAB_00f12ae6;
    }
    else if (*(char *)(((uintptr_t)this) + 5) != '\0') {
      iVar2 = **(int **)(iVar10 + iRam00f13298);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      if ((*(char *)(((uintptr_t)this) + 0xb2) != *(char *)(*(int *)(iVar2 + 0x14) + 0xb2)) &&
         (*(char *)(((uintptr_t)this) + 0xb2) != '\0')) {
        stub_stub_func_0x00f1385a();
      }
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f1292a;
    }
    if (*pcVar5 == '\0') {
      if (*(char *)(((uintptr_t)this) + 0xb3) != '\0') goto LAB_00f12a86;
LAB_00f12944:
      if (pcVar5 == 0) goto LAB_00f12aee;
    }
    else if (*(char *)(((uintptr_t)this) + 5) != '\0') {
      iVar2 = **(int **)(iVar10 + iRam00f12f18);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      if ((*(char *)(((uintptr_t)this) + 0xb3) != *(char *)(*(int *)(iVar2 + 0x14) + 0xb3)) &&
         (*(char *)(((uintptr_t)this) + 0xb3) != '\0')) {
        stub_stub_func_0x00f137e2();
      }
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f12944;
    }
    if (*pcVar5 == '\0') {
      if ((char)(*(uint32_t *)((char *)thAt<0xb4>(this))) != '\0') goto LAB_00f12a70;
LAB_00f1295e:
      if (pcVar5 == 0) goto LAB_00f12af6;
    }
    else if (*(char *)(((uintptr_t)this) + 5) != '\0') {
      iVar2 = **(int **)(iVar10 + iRam00f12f18);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      if (((char)(*(uint32_t *)((char *)thAt<0xb4>(this))) != *(char *)(*(int *)(iVar2 + 0x14) + 0xb4)) &&
         ((char)(*(uint32_t *)((char *)thAt<0xb4>(this))) != '\0')) {
        stub_stub_func_0x00f1382a();
      }
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f1295e;
    }
    if (*pcVar5 == '\0') {
      if (*(char *)(((uintptr_t)this) + 0xb5) != '\0') goto LAB_00f12a5a;
LAB_00f12976:
      if (pcVar5 == 0) goto LAB_00f12afe;
    }
    else if (*(char *)(((uintptr_t)this) + 5) != '\0') {
      iVar2 = **(int **)(iVar10 + iRam00f12f18);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      if ((*(char *)(((uintptr_t)this) + 0xb5) != *(char *)(*(int *)(iVar2 + 0x14) + 0xb5)) &&
         (*(char *)(((uintptr_t)this) + 0xb5) != '\0')) {
        stub_stub_func_0x00f13812();
      }
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f12976;
    }
    if (*pcVar5 == '\0') {
      if (*(char *)(((uintptr_t)this) + 0xb6) != '\0') goto LAB_00f12a44;
LAB_00f1298e:
      if (pcVar5 == 0) goto LAB_00f12b06;
    }
    else if (*(char *)(((uintptr_t)this) + 5) != '\0') {
      iVar2 = **(int **)(iVar10 + iRam00f12f18);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      if ((*(char *)(((uintptr_t)this) + 0xb6) != *(char *)(*(int *)(iVar2 + 0x14) + 0xb6)) &&
         (*(char *)(((uintptr_t)this) + 0xb6) != '\0')) {
        stub_stub_func_0x00f137fa();
      }
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f1298e;
    }
    if (*pcVar5 == '\0') {
      pcVar13 = (char *)(*(uint32_t *)((char *)thAt<0x128>(this)));
      if ((pcVar13 != 0) && (*pcVar13 != '\0')) goto LAB_00f12d9c;
      if (*pcVar5 == '\0') goto LAB_00f12cd0;
    }
    if (*(char *)(((uintptr_t)this) + 5) != '\0') {
      iVar2 = **(int **)(iVar10 + iRam00f12b8c);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x128>(this)));
      if (pcVar5 == *(char **)(*(int *)(iVar2 + 0x14) + 0x128)) {
        stub_stub_func_0x00f13610();
      }
      if (pcVar5 == 0) {
        stub_stub_func_0x00f13610();
      }
      if (*pcVar5 == '\0') {
        stub_stub_func_0x00f13610();
      }
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, ("modalFrame"));
      uiadp_XMLAttribute_SetAttribute_2(uVar3, pcVar5);
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f12cd0;
    }
LAB_00f12cd6:
    if (*pcVar5 == '\0') {
      iVar2 = (*(uint32_t *)((char *)thAt<0x134>(this)));
      if (iVar2 != 0) goto LAB_00f12d0c;
LAB_00f12cea:
      if (pcVar5 == 0) goto LAB_00f12b26;
    }
    else if (*(char *)(((uintptr_t)this) + 5) != '\0') {
      iVar2 = **(int **)(iVar10 + iRam00f12f18);
      aiStack_2c[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,aiStack_2c);
      uiadp_FixedString_release(aiStack_2c[0]);
      if (((*(uint32_t *)((char *)thAt<0x134>(this))) != *(int *)(*(int *)(iVar2 + 0x14) + 0x134)) && ((*(uint32_t *)((char *)thAt<0x134>(this))) != 0)) {
        stub_stub_func_0x00f137cc();
      }
      pcVar5 = (char *)(*(uint32_t *)((char *)thAt<0x14>(this)));
      goto LAB_00f12cea;
    }
    if ((*pcVar5 == '\0') && ((*(uint32_t *)((char *)thAt<0xa4>(this))) - (*(uint32_t *)((char *)thAt<0xa0>(this))) >> 3 != 0)) goto LAB_00f12b34;
LAB_00f12bec:
    if (*pcVar5 != '\0') goto LAB_00f12c18;
  }
  if ((*(uint32_t *)((char *)thAt<0xf0>(this))) - (*(uint32_t *)((char *)thAt<0xec>(this))) >> 2 != 0) {
    uVar3 = this->GetTypeName();
    iVar2 = r52_strcmp(uVar3,("ScrollFrame"));
    if ((iVar2 != 0) && (((char *)(*(uint32_t *)((char *)thAt<0x14>(this))) == 0 || (*(char *)(*(uint32_t *)((char *)thAt<0x14>(this))) == '\0')))) {
      uVar12 = 0;
      uVar3 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar1 + 4), ("Frames"));
      uiadp_XMLNode_InsertEndChild(iVar1, uVar3);
      iVar2 = (*(uint32_t *)((char *)thAt<0xec>(this)));
      if ((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0) {
        do {
          piVar4 = *(int **)(uVar12 * 4 + iVar2);
          ((ui01_Fn)(*(void **)(*piVar4 + 0x30)))(piVar4,uVar3,1);
          iVar2 = (*(uint32_t *)((char *)thAt<0xec>(this)));
          uVar12 = uVar12 + 1;
        } while (uVar12 < (uint)((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
      }
    }
  }
LAB_00f12c18:
  iVar2 = 0;
  while (iVar10 = this->hasScriptsEvent(iVar2), iVar10 == 0) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x3a) {
      return (int)(iVar1);
    }
  }
  if (((char *)(*(uint32_t *)((char *)thAt<0x14>(this))) != 0) && (*(char *)(*(uint32_t *)((char *)thAt<0x14>(this))) != '\0')) {
    return (int)(iVar1);
  }
  iVar2 = 0;
  iVar10 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar1 + 4), ("Scripts"));
  uiadp_XMLNode_InsertEndChild(iVar1, iVar10);
  do {
    iVar7 = this->hasScriptsEvent(iVar2);
    if (iVar7 != 0) {
      uVar14 = *(uint32_t *)(iVar10 + 4);
      uVar3 = stub_GetScriptEventName(iVar2);
      iVar7 = uiadp_XMLDocument_NewElement(uVar14, uVar3);
      uiadp_XMLNode_InsertEndChild(iVar10, iVar7);
      uVar14 = *(uint32_t *)(iVar7 + 4);
      uVar3 = this->getScriptFunc(iVar2);
      uVar3 = uiadp_XMLDocument_NewText(uVar14, uVar3);
      uiadp_XMLNode_InsertEndChild(iVar7, uVar3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x3a);
  return (int)(iVar1);
}

// ---- Show @ 00f11c30
void Frame::Show()
{
  int iVar1;

  if ((*(int8_t *)((char *)thAt<0x29>(this))) != '\0') {
    (*(uint32_t *)((char *)thAt<0x161>(this))) = 1;
  }
  reinterpret_cast<LayoutFrame *>(this)->Show();
  iVar1 = this->hasScriptsEvent(0x26);
  if (iVar1 != 0) {
    this->CallScript((char const *)(uintptr_t)(0x26), (char const *)(uintptr_t)((uintptr_t)iRam00f11c6c));
  }
  (*(uint32_t *)((char *)thAt<0x161>(this))) = 0;
  return;
}

// ---- Hide @ 00f11c70
void Frame::Hide()
{
  int iVar1;

  if ((*(int8_t *)((char *)thAt<0x29>(this))) == '\0') {
    (*(uint32_t *)((char *)thAt<0x162>(this))) = 1;
  }
  reinterpret_cast<LayoutFrame *>(this)->Hide();
  iVar1 = this->hasScriptsEvent(0x11);
  if (iVar1 != 0) {
    this->CallScript((char const *)(uintptr_t)(0x11), (char const *)(uintptr_t)((uintptr_t)iRam00f11cac));
  }
  (*(uint32_t *)((char *)thAt<0x162>(this))) = 0;
  return;
}

// ---- SetSelfScale @ 00f0f52c
void Frame::SetSelfScale(float f1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t uVar1;
  int iVar2;
  uint32_t extraout_r2;
  uint32_t extraout_r2_00;
  uint32_t extraout_r2_01;
  ui01_Fn pcVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;

  if ((*(uint32_t *)((char *)thAt<0x50>(this))) == 0) {
    uVar1 = ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 4)))();
    iVar2 = r52_strcmp(uVar1,("Frame"));
    v2 = extraout_r2_00;
    if (iVar2 == 0) {
      reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f0f598))->AddReCalFrame(this);
      v2 = extraout_r2_01;
    }
  }
  (*(uint32_t *)((char *)thAt<0x54>(this))) = __v_f1;
  puVar5 = (uint32_t *)(*(uint32_t *)((char *)thAt<0xa4>(this)));
  for (puVar4 = (uint32_t *)(*(uint32_t *)((char *)thAt<0xa0>(this))); puVar5 != puVar4; puVar4 = puVar4 + 2) {
    pcVar3 = *(ui01_Fn *)(*(int *)*puVar4 + thVSlot<0x48>());
    (*pcVar3)((int *)*puVar4,__v_f1,v2,pcVar3,v3);
    v2 = extraout_r2;
  }
  puVar5 = (uint32_t *)(*(uint32_t *)((char *)thAt<0xf0>(this)));
  for (puVar4 = (uint32_t *)(*(uint32_t *)((char *)thAt<0xec>(this))); puVar5 != puVar4; puVar4 = puVar4 + 1) {
    ((ui01_Fn)(*(void **)(*(int *)*puVar4 + thVSlot<0x48>())))((int *)*puVar4,__v_f1);
  }
  return;
}

// ---- Tick @ 00f0f2e4
void Frame::Tick()
{
  int *piVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0) {
    do {
      while (piVar1 = *(int **)(uVar3 * 4 + iVar2), *(char *)((int)(uintptr_t)piVar1 + 0x29) == '\0') {
        iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
        uVar3 = uVar3 + 1;
        if ((uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2) <= uVar3) {
          return;
        }
      }
      uVar3 = uVar3 + 1;
      ((ui01_Fn)(*(void **)(*piVar1 + 0x50)))();
      iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
  }
  return;
}

// ---- FillDrawItems @ 00f10d98
void Frame::FillDrawItems(int n1, int n2)
{
  uint32_t v3 = 0;
  uint32_t uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (((*(int8_t *)((char *)thAt<0x2b>(this))) != '\0') && ((*(int8_t *)((char *)thAt<0x29>(this))) != '\0')) {
    (*(uint32_t *)((char *)thAt<0x20>(this))) = 0xffffffff;
    (*(uint32_t *)((char *)thAt<0x24>(this))) = 0xffffffff;
    uVar1 = uRam00f10e3c;
    if ((*(int8_t *)((char *)thAt<0xb6>(this))) == '\0') {
      if ((*(int32_t *)((char *)thAt<0xe4>(this))) == -1) {
        uVar2 = n1 + 1;
        uVar3 = (0xc - n2) * 4;
        if ((int)(uVar3 - 0x20) < 0) {
          uVar5 = ((int)uVar2 >> 0x1f) << (uVar3 & 0xff) |
                  uVar2 >> ((0xc - n2) * -4 + 0x20U & 0xff);
        }
        else {
          uVar5 = uVar2 << (uVar3 - 0x20 & 0xff);
        }
        uVar2 = uVar2 << (uVar3 & 0xff);
        iVar4 = (*(int32_t *)((char *)thAt<0x50>(this)));
        if (iVar4 == 0) {
          (*(uint32_t *)((char *)thAt<0x20>(this))) = uVar2;
          (*(uint32_t *)((char *)thAt<0x24>(this))) = uVar5;
        }
        else {
          uVar3 = *(uint *)(iVar4 + 0x20);
          iVar4 = *(int *)(iVar4 + 0x24);
          (*(uint32_t *)((char *)thAt<0x20>(this))) = uVar2 + uVar3;
          (*(uint32_t *)((char *)thAt<0x24>(this))) = uVar5 + iVar4 + (uint)stub_CARRY4(uVar2,uVar3);
        }
      }
      else {
        (*(int32_t *)((char *)thAt<0x24>(this))) = (*(int32_t *)((char *)thAt<0xe4>(this))) << 0x10;
        (*(uint32_t *)((char *)thAt<0x20>(this))) = 0;
      }
    }
    else {
      (*(uint32_t *)((char *)thAt<0x20>(this))) = uRam00f10e38;
      (*(uint32_t *)((char *)thAt<0x24>(this))) = uVar1;
    }
    reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f10e40))->AddDrawItems(this);
    this->FillChildren(n2 + 1);
  }
  return;
}

// ---- transferEventToNextFrame @ 00f0f59c
int Frame::transferEventToNextFrame(int, int)
{
  return (int)0;
}

// ---- OnInputMessage @ 00f1218c
undefined4 Frame::OnInputMessage(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  short sVar1;
  short sVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int extraout_r2;
  int iVar10;
  uint uVar11;
  uint32_t uVar12;
  int iVar13;
  int iVar14;
  uint32_t *puVar15;
  int iStack_38;
  int iStack_34;

  if (ui01_fldd((uintptr_t)__b_p1, 0) < 0xf) {
    stub_stub___gnu_thumb1_case_uhi(ui01_fldd((uintptr_t)__b_p1, 0));
    iVar13 = extraout_r2 * 0x200;
    sVar1 = *(short *)(extraout_r2 * 0x20 + 4);
    sVar2 = *(short *)(extraout_r2 * 0x20 + 6);
    if (((*(char *)(iVar13 + 0x29) != '\0') &&
        (uVar11 = *(uint *)(iVar13 + 0xe0) & 2, *(uint *)(iVar13 + 0xe0) = uVar11, uVar11 != 0)) &&
       (*(char *)(iVar13 + 0xb0) != '\0')) {
      reinterpret_cast<LayoutFrame *>(iVar13)->GetAbsRect((*(_cg_tmpl_Ogre_TRect_int *)(uintptr_t)(&iStack_38)));
      uVar3 = reinterpret_cast<LayoutFrame *>((int)*(short *)(iVar13 + 100))->FP2Name((*(FRAMEPOINT_T *)(void *)ui01_zero));
      uVar12 = *(uint32_t *)(iVar13 + 0x68);
      uVar4 = reinterpret_cast<LayoutFrame *>((int)*(short *)(iVar13 + 0x66))->FP2Name((*(FRAMEPOINT_T *)(void *)ui01_zero));
      uVar5 = reinterpret_cast<LayoutDim *>(iVar13 + 0x6c)->GetX();
      puVar15 = *(uint32_t **)((uintptr_t)iRam00f124ec);
      iVar14 = (int)sVar2;
      uVar6 = ui01_fb(ui01_asf(*(uint32_t *)*puVar15) * ui01_asf(((uint32_t *)*puVar15)[5]));
      iVar10 = (int)sVar1;
      uVar7 = ui01_fb((float)(int32_t)ui01_w32(iVar10));
      uVar7 = r53_ceilf(ui01_fb(ui01_asf(uVar7) / ui01_asf(uVar6)));
      uVar8 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar13 + 300)));
      uVar6 = r53_ceilf(ui01_fb(ui01_asf(uVar8) / ui01_asf(uVar6)));
      uVar8 = ui01_fb((float)(int32_t)ui01_w32(*(int *)(iVar13 + 0x2c) - iStack_38));
      uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf(uVar8));
      uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf(uVar7));
      uVar5 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar5) - ui01_asf(uVar6)));
      uVar6 = reinterpret_cast<LayoutDim *>(iVar13 + 0x6c)->GetY();
      uVar7 = ui01_fb(ui01_asf(*(uint32_t *)*puVar15) * ui01_asf(((uint32_t *)*puVar15)[5]));
      uVar8 = ui01_fb((float)(int32_t)ui01_w32(iVar14));
      uVar8 = r53_ceilf(ui01_fb(ui01_asf(uVar8) / ui01_asf(uVar7)));
      uVar9 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(iVar13 + 0x130)));
      uVar7 = r53_ceilf(ui01_fb(ui01_asf(uVar9) / ui01_asf(uVar7)));
      uVar9 = ui01_fb((float)(int32_t)ui01_w32(*(int *)(iVar13 + 0x30) - iStack_34));
      uVar6 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar9));
      uVar6 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar8));
      uVar6 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar6) - ui01_asf(uVar7)));
      reinterpret_cast<LayoutFrame *>(iVar13)->SetPoint((*(FRAMEPOINT_T *)(uintptr_t)(uVar3)), (char const *)(uintptr_t)(uVar12), (*(FRAMEPOINT_T *)(uintptr_t)(uVar4)), uVar5, uVar6);
      reinterpret_cast<FrameManager *>(*puVar15)->UpdateChangedFrames();
      *(int *)(iVar13 + 300) = iVar10;
      *(int *)(iVar13 + 0x130) = iVar14;
    }
  }
  return (undefined4)(1);
}

// ---- onGainFocus @ 00f11d88
void Frame::onGainFocus()
{
  int iVar1;

  iVar1 = this->hasScriptsEvent(0xf);
  if (iVar1 != 0) {
    this->CallScript((char const *)(uintptr_t)(0xf), (char const *)(uintptr_t)((uintptr_t)iRam00f11da4));
  }
  return;
}

// ---- onLostFocus @ 00f11da8
void Frame::onLostFocus()
{
  int iVar1;

  iVar1 = this->hasScriptsEvent(0x10);
  if (iVar1 != 0) {
    this->CallScript((char const *)(uintptr_t)(0x10), (char const *)(uintptr_t)((uintptr_t)iRam00f11dc4));
  }
  return;
}

// ---- ProcessMouseWheel @ 00f11828
undefined4 Frame::ProcessMouseWheel()
{
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = this->hasScriptsEvent(0x1e);
  if (iVar1 == 0) {
    iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
    iVar3 = 0;
    iVar4 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2;
    if (iVar4 == 0) {
      return 0;
    }
    iVar5 = (intptr_t)(uintptr_t)("Slider");
    while( true ) {
      uVar2 = ((ui01_Fn)(*(void **)(**(int **)(iVar3 * 4 + iVar1) + 4)))();
      iVar1 = r52_strcmp(uVar2,iVar5);
      if (iVar1 == 0) break;
      iVar3 = iVar3 + 1;
      if (iVar4 == iVar3) {
        return 0;
      }
      iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
    }
  }
  return (undefined4)(1);
}

// ---- OnBeginDrag @ 00f0f33c
void Frame::OnBeginDrag(unsigned int, int n2, int n3)
{
  return;
  return;
}

// ---- FindFrameOnPoint @ 00f141e4
void Frame::FindFrameOnPoint(int n1, int n2, _cg_tmpl_std_vector_Frame_std_allocator_Frame p3)
{
  uintptr_t __b_p3 = (uintptr_t)&p3;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int aiStack_24 [2];

  if ((*(int8_t *)((char *)thAt<0x29>(this))) != '\0') {
    if (((*(int8_t *)((char *)thAt<0x2a>(this))) == '\0') &&
       (iVar2 = LayoutFrame::PointInLayoutFrame(n1, n2), iVar2 != 0)) {
      piVar3 = *(int **)(__b_p3 + 4);
      aiStack_24[0] = (int)(uintptr_t)this;
      if (piVar3 == *(int **)(__b_p3 + 8)) {
        uiadp_f_00f14140(__b_p3,aiStack_24);
      }
      else {
        iVar2 = 0;
        if (piVar3 != 0) {
          *piVar3 = (int)(uintptr_t)this;
          iVar2 = *(int *)(__b_p3 + 4);
        }
        *(int *)(__b_p3 + 4) = iVar2 + 4;
      }
    }
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0xf0>(this))));
    piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0xec>(this))));
    while (piVar3 != piVar4) {
      while( true ) {
        piVar3 = piVar3 + -1;
        piVar1 = (int *)*piVar3;
        if (piVar1[7] < (*(int32_t *)((char *)thAt<0x1c>(this)))) break;
        ((ui01_Fn)(*(void **)(*piVar1 + 0x70)))(piVar1,n1,n2,__b_p3);
        if (piVar3 == piVar4) {
          return;
        }
      }
    }
  }
  return;
}

// ---- AddChildFrame @ 00f10760
void Frame::AddChildFrame(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *piVar5;

  (*(uint32_t *)(__b_p1 + 0x50)) = (uint32_t)(uintptr_t)this;
  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x48)))(__b_p1,(*(uint32_t *)((char *)thAt<0x54>(this))));
  piVar5 = (uint32_t *)(*(uint32_t *)((char *)thAt<0xf0>(this)));
  if (piVar5 == (uint32_t *)(*(uint32_t *)((char *)thAt<0xf4>(this)))) {
    return;
  }
  if (piVar5 != 0) {
    *piVar5 = (uint32_t)__b_p1;
  }
  (*(uint32_t *)((char *)thAt<0xf0>(this))) = (*(uint32_t *)((char *)thAt<0xf0>(this))) + 4;
  return;
}

// ---- AddCustomView @ 00f127e0
void Frame::AddCustomView(DRAWLAYER_T v1, CustomView *p2)
{
  uint32_t *puVar1;
  int iVar2;
  uint32_t auStack_18 [2];

  if (p2 != 0) {
    (*(uint32_t *)((char *)p2 + 0x50)) = (uint32_t)(uintptr_t)this;
    (*(uint32_t *)((char *)p2 + 0x18)) = (*(uint32_t *)((char *)p2 + 0x18)) + 1;
    auStack_18[0] = (uint32_t)(uintptr_t)p2;
    auStack_18[1] = (uint32_t)v1;
    ((ui01_Fn)(*(void **)(uintptr_t)((*(uint32_t *)((char *)p2 + 0x0)) + 0x48)))(p2,(*(uint32_t *)((char *)thAt<0x54>(this))));
    puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this)));
    if (puVar1 == (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa8>(this)))) {
      // 原库 0xf12620 = std::vector<T>::_M_emplace_back_aux(扩容后写入): 重建侧按
      // gnustl_abi 的 vector 三指针口径等价展开 —— 先按元素宽 8 扩容, 再在 v.end 处落两字.
      gnustl_abi::vec_grow(*(gnustl_abi::Vec *)(thAt<0xa0>(this)), 8u);
      *(uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this))) = auStack_18[0];
      *(uint32_t *)(uintptr_t)((*(uint32_t *)((char *)thAt<0xa4>(this))) + 4u) = auStack_18[1];
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = (*(uint32_t *)((char *)thAt<0xa4>(this))) + 8;
    }
    else {
      iVar2 = 0;
      if (puVar1 != 0) {
        puVar1[0] = auStack_18[0];
        puVar1[1] = auStack_18[1];
        iVar2 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
      }
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = iVar2 + 8;
    }
  }
  return;
}

// ---- AddFontString @ 00f126b0
void Frame::AddFontString(DRAWLAYER_T v1, FontString *p2)
{
  uint32_t *puVar1;
  int iVar2;
  uint32_t auStack_18 [2];

  if (p2 != 0) {
    (*(uint32_t *)((char *)p2 + 0x50)) = (uint32_t)(uintptr_t)this;
    (*(uint32_t *)((char *)p2 + 0x18)) = (*(uint32_t *)((char *)p2 + 0x18)) + 1;
    auStack_18[0] = (uint32_t)(uintptr_t)p2;
    auStack_18[1] = (uint32_t)v1;
    ((ui01_Fn)(*(void **)(uintptr_t)((*(uint32_t *)((char *)p2 + 0x0)) + 0x48)))(p2,(*(uint32_t *)((char *)thAt<0x54>(this))));
    puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this)));
    if (puVar1 == (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa8>(this)))) {
      // 原库 0xf12620 = std::vector<T>::_M_emplace_back_aux(扩容后写入): 重建侧按
      // gnustl_abi 的 vector 三指针口径等价展开 —— 先按元素宽 8 扩容, 再在 v.end 处落两字.
      gnustl_abi::vec_grow(*(gnustl_abi::Vec *)(thAt<0xa0>(this)), 8u);
      *(uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this))) = auStack_18[0];
      *(uint32_t *)(uintptr_t)((*(uint32_t *)((char *)thAt<0xa4>(this))) + 4u) = auStack_18[1];
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = (*(uint32_t *)((char *)thAt<0xa4>(this))) + 8;
    }
    else {
      iVar2 = 0;
      if (puVar1 != 0) {
        puVar1[0] = auStack_18[0];
        puVar1[1] = auStack_18[1];
        iVar2 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
      }
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = iVar2 + 8;
    }
  }
  return;
}

// ---- AddHitRect @ 00f10ecc
void Frame::AddHitRect(LayoutRect const& p1)
{
  return;
  return;
}

// ---- AddLevelRecursive @ 00f10e48
void Frame::AddLevelRecursive(int)
{
  int32_t *piVar1 = *(int32_t **)(uintptr_t)((uintptr_t)iRam00f10e5c);
  int32_t iVar2 = piVar1[7] + 1;

  piVar1[7] = iVar2;
  (*(uint32_t *)((char *)thAt<0xe4>(this))) = (uint32_t)iVar2;
  return;
}

// ---- AddLineFrame @ 00f1282c
void Frame::AddLineFrame(DRAWLAYER_T v1, DrawLineFrame *p2)
{
  uint32_t *puVar1;
  int iVar2;
  uint32_t auStack_18 [2];

  if (p2 != 0) {
    (*(uint32_t *)((char *)p2 + 0x50)) = (uint32_t)(uintptr_t)this;
    (*(uint32_t *)((char *)p2 + 0x18)) = (*(uint32_t *)((char *)p2 + 0x18)) + 1;
    auStack_18[0] = (uint32_t)(uintptr_t)p2;
    auStack_18[1] = (uint32_t)v1;
    ((ui01_Fn)(*(void **)(uintptr_t)((*(uint32_t *)((char *)p2 + 0x0)) + 0x48)))(p2,(*(uint32_t *)((char *)thAt<0x54>(this))));
    puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this)));
    if (puVar1 == (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa8>(this)))) {
      // 原库 0xf12620 = std::vector<T>::_M_emplace_back_aux(扩容后写入): 重建侧按
      // gnustl_abi 的 vector 三指针口径等价展开 —— 先按元素宽 8 扩容, 再在 v.end 处落两字.
      gnustl_abi::vec_grow(*(gnustl_abi::Vec *)(thAt<0xa0>(this)), 8u);
      *(uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this))) = auStack_18[0];
      *(uint32_t *)(uintptr_t)((*(uint32_t *)((char *)thAt<0xa4>(this))) + 4u) = auStack_18[1];
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = (*(uint32_t *)((char *)thAt<0xa4>(this))) + 8;
    }
    else {
      iVar2 = 0;
      if (puVar1 != 0) {
        puVar1[0] = auStack_18[0];
        puVar1[1] = auStack_18[1];
        iVar2 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
      }
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = iVar2 + 8;
    }
  }
  return;
}

// ---- AddLineShape @ 00f126fc
void Frame::AddLineShape(DRAWLAYER_T v1, LineShape *p2)
{
  uint32_t *puVar1;
  int iVar2;
  uint32_t auStack_18 [2];

  if (p2 != 0) {
    (*(uint32_t *)((char *)p2 + 0x50)) = (uint32_t)(uintptr_t)this;
    (*(uint32_t *)((char *)p2 + 0x18)) = (*(uint32_t *)((char *)p2 + 0x18)) + 1;
    auStack_18[0] = (uint32_t)(uintptr_t)p2;
    auStack_18[1] = (uint32_t)v1;
    ((ui01_Fn)(*(void **)(uintptr_t)((*(uint32_t *)((char *)p2 + 0x0)) + 0x48)))(p2,(*(uint32_t *)((char *)thAt<0x54>(this))));
    puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this)));
    if (puVar1 == (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa8>(this)))) {
      // 原库 0xf12620 = std::vector<T>::_M_emplace_back_aux(扩容后写入): 重建侧按
      // gnustl_abi 的 vector 三指针口径等价展开 —— 先按元素宽 8 扩容, 再在 v.end 处落两字.
      gnustl_abi::vec_grow(*(gnustl_abi::Vec *)(thAt<0xa0>(this)), 8u);
      *(uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this))) = auStack_18[0];
      *(uint32_t *)(uintptr_t)((*(uint32_t *)((char *)thAt<0xa4>(this))) + 4u) = auStack_18[1];
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = (*(uint32_t *)((char *)thAt<0xa4>(this))) + 8;
    }
    else {
      iVar2 = 0;
      if (puVar1 != 0) {
        puVar1[0] = auStack_18[0];
        puVar1[1] = auStack_18[1];
        iVar2 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
      }
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = iVar2 + 8;
    }
  }
  return;
}

// ---- AddModelView @ 00f12794
void Frame::AddModelView(DRAWLAYER_T v1, ModelView *p2)
{
  uint32_t *puVar1;
  int iVar2;
  uint32_t auStack_18 [2];

  if (p2 != 0) {
    (*(uint32_t *)((char *)p2 + 0x50)) = (uint32_t)(uintptr_t)this;
    (*(uint32_t *)((char *)p2 + 0x18)) = (*(uint32_t *)((char *)p2 + 0x18)) + 1;
    auStack_18[0] = (uint32_t)(uintptr_t)p2;
    auStack_18[1] = (uint32_t)v1;
    ((ui01_Fn)(*(void **)(uintptr_t)((*(uint32_t *)((char *)p2 + 0x0)) + 0x48)))(p2,(*(uint32_t *)((char *)thAt<0x54>(this))));
    puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this)));
    if (puVar1 == (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa8>(this)))) {
      // 原库 0xf12620 = std::vector<T>::_M_emplace_back_aux(扩容后写入): 重建侧按
      // gnustl_abi 的 vector 三指针口径等价展开 —— 先按元素宽 8 扩容, 再在 v.end 处落两字.
      gnustl_abi::vec_grow(*(gnustl_abi::Vec *)(thAt<0xa0>(this)), 8u);
      *(uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this))) = auStack_18[0];
      *(uint32_t *)(uintptr_t)((*(uint32_t *)((char *)thAt<0xa4>(this))) + 4u) = auStack_18[1];
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = (*(uint32_t *)((char *)thAt<0xa4>(this))) + 8;
    }
    else {
      iVar2 = 0;
      if (puVar1 != 0) {
        puVar1[0] = auStack_18[0];
        puVar1[1] = auStack_18[1];
        iVar2 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
      }
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = iVar2 + 8;
    }
  }
  return;
}

// ---- AddTexture @ 00f12748
void Frame::AddTexture(DRAWLAYER_T v1, Texture *p2)
{
  uint32_t *puVar1;
  int iVar2;
  uint32_t auStack_18 [2];

  if (p2 != 0) {
    (*(uint32_t *)((char *)p2 + 0x50)) = (uint32_t)(uintptr_t)this;
    (*(uint32_t *)((char *)p2 + 0x18)) = (*(uint32_t *)((char *)p2 + 0x18)) + 1;
    auStack_18[0] = (uint32_t)(uintptr_t)p2;
    auStack_18[1] = (uint32_t)v1;
    ((ui01_Fn)(*(void **)(uintptr_t)((*(uint32_t *)((char *)p2 + 0x0)) + 0x48)))(p2,(*(uint32_t *)((char *)thAt<0x54>(this))));
    puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this)));
    if (puVar1 == (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa8>(this)))) {
      // 原库 0xf12620 = std::vector<T>::_M_emplace_back_aux(扩容后写入): 重建侧按
      // gnustl_abi 的 vector 三指针口径等价展开 —— 先按元素宽 8 扩容, 再在 v.end 处落两字.
      gnustl_abi::vec_grow(*(gnustl_abi::Vec *)(thAt<0xa0>(this)), 8u);
      *(uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0xa4>(this))) = auStack_18[0];
      *(uint32_t *)(uintptr_t)((*(uint32_t *)((char *)thAt<0xa4>(this))) + 4u) = auStack_18[1];
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = (*(uint32_t *)((char *)thAt<0xa4>(this))) + 8;
    }
    else {
      iVar2 = 0;
      if (puVar1 != 0) {
        puVar1[0] = auStack_18[0];
        puVar1[1] = auStack_18[1];
        iVar2 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
      }
      (*(uint32_t *)((char *)thAt<0xa4>(this))) = iVar2 + 8;
    }
  }
  return;
}

// ---- CallFunction @ 00f11888
void Frame::CallFunction(int n1, char const* p2, ...)
{
  uint32_t v3 = 0;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_v3 = (uintptr_t)v3;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  char cVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  int iVar9;
  uint32_t *puVar10;
  char *pcVar11;
  uint32_t unaff_r8;
  ui01_Fn UNRECOVERED_JUMPTABLE;
  uint64_t uVar12;
  uint32_t *puStack_34;
  uint32_t uStack_4;

  uVar1 = n1;
  uStack_4 = __b_v3;
  if ((*(int *)(**(int **)((uintptr_t)iRam00f11a68) + 0x174) == 0) &&
     (uVar12 = this->hasScriptsEvent(0), uVar1 = (uint32_t)((uint64_t)uVar12 >> 0x20), (int)uVar12 != 0)
     ) {
    puVar6 = *(uint32_t **)((uintptr_t)iRam00f11a6c);
    iVar9 = (intptr_t)(uintptr_t)("this");
    uVar1 = uiadp_ScriptVM_getLuaState(*puVar6);
    stub_lua_getfield(uVar1,uRam00f11a74,iVar9);
    uVar7 = *puVar6;
    uVar2 = this->GetTypeName();
    uiadp_ScriptVM_setUserTypePointer(uVar7, iVar9, uVar2, this);
    cVar5 = ui01_fldd((uintptr_t)__b_p2, 0);
    puStack_34 = &uStack_4;
    if (cVar5 != '\0') {
      iVar9 = (uintptr_t)iRam00f11a78;
      puVar10 = (uint32_t *)((uintptr_t)iRam00f11a7c);
      uVar2 = extraout_r1;
      do {
        if (cVar5 == 'i') {
          uVar12 = ui01_db((double)(int32_t)ui01_w32(*puStack_34));
          uVar2 = (uint32_t)((uint64_t)uVar12 >> 0x20);
          stub_lua_pushnumber(uVar1,uVar2,(int)uVar12,uVar2);
          puStack_34 = puStack_34 + 1;
        }
        else if (cVar5 == 'f') {
          puVar8 = (uint32_t *)((int)(uintptr_t)puStack_34 + 7U & 0xfffffff8);
          puStack_34 = puVar8 + 2;
          stub_lua_pushnumber(uVar1,uVar2,*puVar8,puVar8[1]);
        }
        else if (cVar5 == 's') {
          stub_lua_pushstring(uVar1,*puStack_34);
          puStack_34 = puStack_34 + 1;
        }
        else if (cVar5 == '>') {
          __b_p2 = (uintptr_t) __b_p2 + 1;
          break;
        }
        uVar2 = *puVar10;
        puVar10 = puVar10 + 1;
        stub_lua_setfield(uVar1,uRam00f11a74,uVar2);
        __b_p2 = (uintptr_t) __b_p2 + 1;
        stub_luaL_checkstack(uVar1,1,iVar9);
        cVar5 = ui01_fldd((uintptr_t)__b_p2, 0);
        uVar2 = extraout_r1_00;
      } while (cVar5 != '\0');
    }
    uVar2 = r52_strlen(__b_p2);
    uVar7 = this->getScriptFunc(n1);
    uVar3 = stub_lua_gettop(uVar1);
    uiadp_ScriptVM_callStringNoBack(*puVar6, uVar7, uVar2);
    iVar9 = 0;
    cVar5 = ui01_fldd((uintptr_t)__b_p2, 0);
    while (cVar5 != '\0') {
      if ((int)cVar5 - 0x62U < 0x12) {
        stub_stub___gnu_thumb1_case_uqi();
        puVar6 = puStack_34 + 1;
        uVar7 = *puStack_34;
        uVar2 = stub_lua_tolstring(uVar1,iVar9,0);
        r53_strcpy(uVar7,uVar2);
        puStack_34 = puStack_34 + 2;
        pcVar11 = (char *)*puVar6;
        iVar4 = stub_lua_toboolean(uVar1,iVar9);
        *pcVar11 = '\x01' - (iVar4 == 0);
      }
      iVar9 = iVar9 + 1;
      cVar5 = ui01_fldd((uintptr_t)__b_p2, (iVar9) * 4);
    }
    stub_lua_settop(uVar1,uVar3);
    stub_lua_setfield(uVar1,uRam00f11a74,("this"));
    uVar1 = extraout_r1_01;
  }
                    /* WARNING: Could not recover jumptable at 0x00f118c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0,uVar1,unaff_r8);
  return;
}

// ---- CallScript @ 00f1108c
void Frame::CallScript(char const* p1, char const* p2, ...)
{
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_v3 = (uintptr_t)v3;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  char cVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  int iVar6;
  uint32_t *puVar7;
  uint32_t *puVar8;
  uint32_t unaff_r8;
  ui01_Fn UNRECOVERED_JUMPTABLE;
  uint64_t uVar9;
  uint32_t *puStack_34;
  uint32_t uStack_4;

  puVar8 = *(uint32_t **)((uintptr_t)iRam00f11190);
  puStack_34 = &uStack_4;
  uStack_4 = __b_v3;
  uVar1 = uiadp_ScriptVM_getLuaState(*puVar8);
  iVar6 = (intptr_t)(uintptr_t)("this");
  stub_lua_getfield(uVar1,uRam00f11198,iVar6);
  uVar4 = *puVar8;
  uVar2 = this->GetTypeName();
  uiadp_ScriptVM_setUserTypePointer(uVar4, iVar6, uVar2, this);
  cVar3 = ui01_fldd((uintptr_t)__b_p2, 0);
  if (cVar3 != '\0') {
    puVar7 = (uint32_t *)((uintptr_t)iRam00f1119c);
    uVar2 = extraout_r1;
    do {
      __b_p2 = (uintptr_t) __b_p2 + 1;
      if (cVar3 == 'i') {
        uVar9 = ui01_db((double)(int32_t)ui01_w32(*puStack_34));
        uVar2 = (uint32_t)((uint64_t)uVar9 >> 0x20);
        stub_lua_pushnumber(uVar1,uVar2,(int)uVar9,uVar2);
        puStack_34 = puStack_34 + 1;
      }
      else if (cVar3 == 'f') {
        puVar5 = (uint32_t *)((int)(uintptr_t)puStack_34 + 7U & 0xfffffff8);
        stub_lua_pushnumber(uVar1,uVar2,*puVar5,puVar5[1]);
        puStack_34 = puVar5 + 2;
      }
      else if (cVar3 == 's') {
        stub_lua_pushstring(uVar1,*puStack_34);
        puStack_34 = puStack_34 + 1;
      }
      uVar2 = *puVar7;
      puVar7 = puVar7 + 1;
      stub_lua_setfield(uVar1,uRam00f11198,uVar2);
      cVar3 = ui01_fldd((uintptr_t)__b_p2, 0);
      uVar2 = extraout_r1_00;
    } while (cVar3 != '\0');
  }
  iVar6 = uiadp_ScriptVM_callStringWithLuaThreadPool(*puVar8, __b_p1, 0);
  if (iVar6 == 0) {
    stub_lua_gc(uVar1,2,0);
  }
  stub_lua_setfield(uVar1,uRam00f11198,("this"));
                    /* WARNING: Could not recover jumptable at 0x00f1114a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0,extraout_r1_01,unaff_r8);
  return;
}

// ---- CallScript @ 00f11a84
void Frame::CallScript(int n1, char const* p2, ...)
{
  if ((*(int8_t *)((char *)thAt<0x160>(this))) != 0) {
    return;
  }
  return;
}

// ---- CopyMembers @ 00f113a8
void Frame::CopyMembers(Frame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  uint32_t *puVar4;
  int iVar5;
  uint uVar6;
  uint32_t *puVar7;
  int iVar8;
  uint32_t *puVar9;
  uint32_t *puVar10;
  uint extraout_r3;
  uint uVar11;
  int iVar12;
  uint uVar13;

  if (__b_p1 == 0) {
    return;
  }
  LayoutFrame::CopyMembers(reinterpret_cast<LayoutFrame *>(p1));
  iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  iVar12 = (*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1;
  iVar8 = *(int *)(__b_p1 + 0xa0);
  uVar11 = iVar12 >> 3;
  puVar9 = *(uint32_t **)(__b_p1 + 0xa4);
  iVar5 = (int)(uintptr_t)puVar9 - iVar8;
  uVar6 = iVar5 >> 3;
  if (uVar6 < uVar11) {
    uVar13 = uVar11 - uVar6;
    if (uVar13 == 0) goto LAB_00f113ec;
    iVar1 = __b_p1 + 0xa0;
    if (uVar13 <= (uint)(*(int *)(__b_p1 + 0xa8) - (int)(uintptr_t)puVar9 >> 3)) {
      uVar6 = uVar13;
      do {
        uVar6 = uVar6 - 1;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9 = puVar9 + 2;
      } while (uVar6 != 0);
      *(uint *)(__b_p1 + 0xa4) = uVar13 * 8 + *(int *)(__b_p1 + 0xa4);
      iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar11 = (*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1 >> 3;
      goto LAB_00f113ec;
    }
    if (uVar13 <= uRam00f1176c - uVar6) {
      uVar11 = uVar13;
      if (uVar13 < uVar6) {
        uVar11 = uVar6;
      }
      uVar11 = uVar11 + uVar6;
      if ((uVar11 < uVar6) || (uRam00f1176c < uVar11)) {
        iVar1 = -8;
LAB_00f11718:
        iVar12 = (uintptr_t)::operator new(iVar1);
        iVar8 = *(int *)(__b_p1 + 0xa0);
        iVar5 = *(int *)(__b_p1 + 0xa4) - iVar8;
        uVar6 = iVar5 >> 3;
      }
      else {
        if (uVar11 != 0) {
          iVar1 = uVar11 * 8;
          goto LAB_00f11718;
        }
        iVar1 = 0;
        iVar12 = 0;
      }
      if (uVar6 != 0) {
        r53_memmove(iVar12,iVar8,iVar5);
      }
      uVar6 = uVar13;
      puVar9 = (uint32_t *)(iVar5 + iVar12);
      do {
        uVar6 = uVar6 - 1;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9 = puVar9 + 2;
      } while (uVar6 != 0);
      if (*(int *)(__b_p1 + 0xa0) != 0) {
        ::operator delete((void *)0);
      }
      *(int *)(__b_p1 + 0xa0) = iVar12;
      *(int *)(__b_p1 + 0xa8) = iVar12 + iVar1;
      *(uint32_t **)(__b_p1 + 0xa4) = (uint32_t *)(iVar5 + iVar12) + uVar13 * 2;
      iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar11 = (*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1 >> 3;
      goto LAB_00f113ec;
    }
LAB_00f11754:
    stub_stub_func_0x0187020c(("vector::_M_default_append"));
    uVar11 = extraout_r3;
LAB_00f1175c:
    iVar8 = uVar11 << 2;
LAB_00f11734:
    puVar3 = (uint32_t *)(uintptr_t)::operator new(iVar8);
    puVar9 = *(uint32_t **)(__b_p1 + 0xec);
    puVar4 = *(uint32_t **)(iVar1 + 4);
  }
  else {
    if (uVar11 < uVar6) {
      *(int *)(__b_p1 + 0xa4) = iVar12 + iVar8;
      iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar11 = (*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1 >> 3;
    }
LAB_00f113ec:
    uVar6 = 0;
    if (uVar11 != 0) {
      do {
        iVar8 = uVar6 * 8;
        if (*(uint32_t **)(iVar1 + iVar8) != 0) {
          iVar5 = *(int *)(__b_p1 + 0xa0);
          uVar2 = (**(ui01_Fn *)**(uint32_t **)(iVar1 + iVar8))();
          *(uint32_t *)(iVar5 + iVar8) = uVar2;
          *(int *)(*(int *)(*(int *)(__b_p1 + 0xa0) + iVar8) + 0x50) = __b_p1;
          *(uint32_t *)(iVar8 + *(int *)(__b_p1 + 0xa0) + 4) =
               *(uint32_t *)((*(int32_t *)((char *)thAt<0xa0>(this))) + iVar8 + 4);
        }
        iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1 >> 3));
    }
    *(uint32_t *)(__b_p1 + 0xac) = (*(uint32_t *)((char *)thAt<0xac>(this)));
    *(uint8_t *)(__b_p1 + 0xb0) = (*(uint32_t *)((char *)thAt<0xb0>(this)));
    *(uint8_t *)(__b_p1 + 0xb1) = (*(uint32_t *)((char *)thAt<0xb1>(this)));
    *(uint8_t *)(__b_p1 + 0xb2) = (*(uint32_t *)((char *)thAt<0xb2>(this)));
    *(uint8_t *)(__b_p1 + 0xb3) = (*(uint32_t *)((char *)thAt<0xb3>(this)));
    *(uint8_t *)(__b_p1 + 0xb4) = (*(uint32_t *)((char *)thAt<0xb4>(this)));
    *(uint8_t *)(__b_p1 + 0xb5) = (*(uint32_t *)((char *)thAt<0xb5>(this)));
    *(uint32_t *)(__b_p1 + 0xdc) = (*(uint32_t *)((char *)thAt<0xdc>(this)));
    *(uint32_t *)(__b_p1 + 0xe0) = (*(uint32_t *)((char *)thAt<0xe0>(this)));
    *(uint32_t *)(__b_p1 + 0xe4) = (*(uint32_t *)((char *)thAt<0xe4>(this)));
    *(uint8_t *)(__b_p1 + 0xb6) = (*(uint32_t *)((char *)thAt<0xb6>(this)));
    *(uint8_t *)(__b_p1 + 0x2a) = (*(uint32_t *)((char *)thAt<0x2a>(this)));
    uiadp_FixedString_operator_assign(__b_p1 + 0x128,((uintptr_t)this) + 0x128);
    *(uint32_t *)(__b_p1 + 0xe8) = (*(uint32_t *)((char *)thAt<0xe8>(this)));
    puVar9 = *(uint32_t **)(__b_p1 + 0xec);
    iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
    puVar4 = *(uint32_t **)(__b_p1 + 0xf0);
    iVar8 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1;
    uVar11 = iVar8 >> 2;
    uVar6 = (int)(uintptr_t)puVar4 - (int)(uintptr_t)puVar9 >> 2;
    if (uVar11 <= uVar6) {
      if (uVar11 < uVar6) {
        *(int *)(__b_p1 + 0xf0) = iVar8 + (int)(uintptr_t)puVar9;
        iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
        uVar11 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2;
      }
      goto LAB_00f114c2;
    }
    uVar13 = uVar11 - uVar6;
    if (uVar13 == 0) goto LAB_00f114c2;
    iVar1 = __b_p1 + 0xec;
    if (uVar13 <= (uint)(*(int *)(__b_p1 + 0xf4) - (int)(uintptr_t)puVar4 >> 2)) {
      uVar6 = uVar13;
      do {
        uVar6 = uVar6 - 1;
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      } while (uVar6 != 0);
      *(uint *)(__b_p1 + 0xf0) = uVar13 * 4 + *(int *)(__b_p1 + 0xf0);
      iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar11 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2;
      goto LAB_00f114c2;
    }
    if (uRam00f11768 - uVar6 < uVar13) goto LAB_00f11754;
    uVar11 = uVar13;
    if (uVar13 < uVar6) {
      uVar11 = uVar6;
    }
    uVar11 = uVar11 + uVar6;
    if ((uVar11 < uVar6) || (uRam00f11768 < uVar11)) {
      iVar8 = -4;
      goto LAB_00f11734;
    }
    if (uVar11 != 0) goto LAB_00f1175c;
    iVar8 = 0;
    puVar3 = 0;
  }
  if (puVar9 == puVar4) {
    puVar9 = puVar3;
  }
  else {
    puVar7 = puVar3;
    puVar10 = puVar9;
    do {
      if (puVar7 != 0) {
        *puVar7 = *puVar10;
      }
      puVar10 = puVar10 + 1;
      puVar7 = puVar7 + 1;
    } while (puVar4 != puVar10);
    puVar9 = puVar3 + ((uint)((int)(uintptr_t)puVar4 - (int)(uintptr_t)(puVar9 + 1)) >> 2) + 1;
  }
  puVar4 = puVar9;
  uVar6 = uVar13;
  do {
    uVar6 = uVar6 - 1;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  } while (uVar6 != 0);
  if (*(int *)(__b_p1 + 0xec) != 0) {
    ::operator delete((void *)0);
  }
  *(uint32_t **)(__b_p1 + 0xec) = puVar3;
  *(int *)(iVar1 + 8) = (int)(uintptr_t)puVar3 + iVar8;
  *(uint32_t **)(iVar1 + 4) = puVar9 + uVar13;
  iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar11 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2;
LAB_00f114c2:
  uVar6 = 0;
  if (uVar11 != 0) {
    do {
      iVar8 = uVar6 * 4;
      if (*(uint32_t **)(iVar1 + iVar8) != 0) {
        iVar5 = *(int *)(__b_p1 + 0xec);
        uVar2 = (**(ui01_Fn *)**(uint32_t **)(iVar1 + iVar8))();
        *(uint32_t *)(iVar5 + iVar8) = uVar2;
        *(int *)(*(int *)(*(int *)(__b_p1 + 0xec) + iVar8) + 0x50) = __b_p1;
      }
      iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2));
  }
  *(uint16_t *)(__b_p1 + 0xbc) = (*(uint32_t *)((char *)thAt<0xbc>(this)));
  *(uint16_t *)(__b_p1 + 0xbe) = (*(uint32_t *)((char *)thAt<0xbe>(this)));
  *(uint32_t *)(__b_p1 + 0xf8) = (*(uint32_t *)((char *)thAt<0xf8>(this)));
  *(uint32_t *)(__b_p1 + 0xfc) = (*(uint32_t *)((char *)thAt<0xfc>(this)));
  *(uint8_t *)(__b_p1 + 0xb7) = (*(uint32_t *)((char *)thAt<0xb7>(this)));
  r52_memcpy(__b_p1 + 0x100,((uintptr_t)this) + 0x100,0x10);
  uVar2 = reinterpret_cast<UIObject *>(this)->AssignHUIRes((void *)(uintptr_t)((*(uint32_t *)((char *)thAt<0x120>(this)))));
  *(uint32_t *)(__b_p1 + 0x120) = uVar2;
  uVar2 = reinterpret_cast<UIObject *>(this)->AssignHUIRes((void *)(uintptr_t)((*(uint32_t *)((char *)thAt<0x124>(this)))));
  *(uint32_t *)(__b_p1 + 0x124) = uVar2;
  *(uint32_t *)(__b_p1 + 0xc0) = (*(uint32_t *)((char *)thAt<0xc0>(this)));
  *(uint32_t *)(__b_p1 + 0xc4) = (*(uint32_t *)((char *)thAt<0xc4>(this)));
  *(uint32_t *)(__b_p1 + 0x134) = (*(uint32_t *)((char *)thAt<0x134>(this)));
  for (puVar9 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x15c>(this)))); puVar9 != 0;
      puVar9 = (uint32_t *)puVar9[2]) {
    this->addScriptFunc(__b_p1, (char const *)(uintptr_t)(*puVar9), (char const *)(uintptr_t)(puVar9[1]));
  }
  return;
}

// ---- DeleteChildFrame @ 00f1084c
void Frame::DeleteChildFrame(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (__b_p1 != 0) {
    iVar3 = (*(int32_t *)((char *)thAt<0xec>(this)));
    uVar6 = 0;
    if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar3 >> 2 != 0) {
      do {
        iVar4 = uVar6 * 4;
        uVar1 = reinterpret_cast<UIObject *>(*(uint32_t *)(iVar3 + iVar4))->GetName();
        iVar3 = r52_strcmp(uVar1,__b_p1);
        if (iVar3 == 0) {
          piVar2 = *(int **)((*(int32_t *)((char *)thAt<0xec>(this))) + iVar4);
          iVar3 = piVar2[6];
          piVar2[6] = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (piVar2 != 0)) {
            ((ui01_Fn)(*(void **)(*piVar2 + 0x10)))();
          }
          iVar5 = (*(int32_t *)((char *)thAt<0xf0>(this)));
          iVar3 = (*(int32_t *)((char *)thAt<0xec>(this))) + iVar4 + 4;
          if ((iVar3 != iVar5) && (iVar5 - iVar3 >> 2 != 0)) {
            r53_memmove((*(int32_t *)((char *)thAt<0xec>(this))) + iVar4, iVar3, iVar5 - iVar3);
            iVar5 = (*(int32_t *)((char *)thAt<0xf0>(this)));
          }
          (*(int32_t *)((char *)thAt<0xf0>(this))) = iVar5 + -4;
          return;
        }
        iVar3 = (*(int32_t *)((char *)thAt<0xec>(this)));
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar3 >> 2));
    }
    iVar3 = (*(int32_t *)((char *)thAt<0xa0>(this)));
    uVar6 = 0;
    if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar3 >> 3 != 0) {
      do {
        iVar4 = uVar6 * 8;
        uVar1 = reinterpret_cast<UIObject *>(*(uint32_t *)(iVar3 + iVar4))->GetName();
        iVar3 = r52_strcmp(uVar1,__b_p1);
        if (iVar3 == 0) {
          piVar2 = *(int **)((*(int32_t *)((char *)thAt<0xa0>(this))) + iVar4);
          iVar3 = piVar2[6];
          piVar2[6] = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (piVar2 != 0)) {
            ((ui01_Fn)(*(void **)(*piVar2 + 0x10)))();
          }
          iVar5 = (*(int32_t *)((char *)thAt<0xa4>(this)));
          iVar3 = (*(int32_t *)((char *)thAt<0xa0>(this))) + iVar4 + 8;
          if ((iVar3 != iVar5) && (iVar5 - iVar3 >> 3 != 0)) {
            r53_memmove((*(int32_t *)((char *)thAt<0xa0>(this))) + iVar4, iVar3, iVar5 - iVar3);
            iVar5 = (*(int32_t *)((char *)thAt<0xa4>(this)));
          }
          (*(int32_t *)((char *)thAt<0xa4>(this))) = iVar5 + -8;
          return;
        }
        iVar3 = (*(int32_t *)((char *)thAt<0xa0>(this)));
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar3 >> 3));
    }
  }
  return;
}

// ---- DisableDrawLayer @ 00f10ed4
void Frame::DisableDrawLayer(DRAWLAYER_T v1)
{
  return;
  return;
}

// ---- DrawBackDrop @ 00f0fe48
void Frame::DrawBackDrop()
{
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float uVar2;

  uVar2 = (*(float *)((char *)thAt<0x54>(this)));
  iVar15 = (*(int *)((char *)thAt<0x2c>(this)));
  iVar12 = (*(int *)((char *)thAt<0x30>(this)));
  iVar13 = (*(int *)((char *)thAt<0x34>(this))) - iVar15;
  iVar14 = (*(int *)((char *)thAt<0x38>(this))) - iVar12;
  if ((int)(*(int16_t *)((char *)thAt<0xbc>(this))) == 0) {
    return;
  }
  if (iVar13 == 0 && iVar14 == 0) {
    return;
  }
  if ((*(int *)((char *)thAt<0x120>(this))) == 0) {
    return;
  }
  if ((*(int *)((char *)thAt<0xfc>(this))) == 0) {
    return;
  }
  return;
}

// ---- EnableDrawLayer @ 00f10ed8
void Frame::EnableDrawLayer(DRAWLAYER_T v1)
{
  return;
  return;
}

// ---- EndMoveFrame @ 00f10614
void Frame::EndMoveFrame()
{
  (*(uint32_t *)((char *)thAt<0xc4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xc0>(this))) = 0;
  return;
}

// ---- FillChildren @ 00f10c74
void Frame::FillChildren(int n1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  int iVar12;

  iVar5 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar8 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar5 >> 2 != 0) {
    do {
      if (((*(uint32_t *)((char *)thAt<0xdc>(this))) & 8) != 0) {
        iVar4 = uVar8 * 4;
        iVar5 = *(int *)(iVar5 + iVar4);
        if (-1 < *(int *)(iVar5 + 0xdc)) {
          if (*(int *)(iVar5 + 0xe8) == 0xf) {
            iVar2 = *(int *)(iVar5 + 0x2c);
            iVar6 = (*(int32_t *)((char *)thAt<0x3c>(this)));
            if (iVar2 < iVar6) {
              iVar3 = (*(int32_t *)((char *)thAt<0x40>(this)));
              iVar7 = *(int *)(iVar5 + 0x30);
              if (iVar7 < iVar3) goto LAB_00f10d74;
LAB_00f10d1e:
              iVar2 = (*(int32_t *)((char *)thAt<0x44>(this)));
              iVar12 = *(int *)(iVar5 + 0x34);
              iVar3 = iVar7;
              if (iVar12 <= iVar2) goto LAB_00f10d26;
LAB_00f10d68:
              iVar5 = *(int *)(iVar5 + 0x38);
              iVar7 = (*(int32_t *)((char *)thAt<0x48>(this)));
              if (iVar7 < iVar5) goto LAB_00f10d5e;
LAB_00f10d2e:
              iVar7 = iVar5;
              if (iVar5 <= iVar3) goto LAB_00f10d8c;
LAB_00f10d34:
              if (iVar2 <= iVar6) goto LAB_00f10d8c;
            }
            else {
              iVar3 = (*(int32_t *)((char *)thAt<0x40>(this)));
              iVar7 = *(int *)(iVar5 + 0x30);
              iVar6 = iVar2;
              if (iVar3 <= iVar7) goto LAB_00f10d1e;
LAB_00f10d74:
              iVar12 = *(int *)(iVar5 + 0x34);
              iVar2 = (*(int32_t *)((char *)thAt<0x44>(this)));
              if (iVar2 < iVar12) goto LAB_00f10d68;
LAB_00f10d26:
              iVar7 = (*(int32_t *)((char *)thAt<0x48>(this)));
              iVar5 = *(int *)(iVar5 + 0x38);
              iVar2 = iVar12;
              if (iVar5 <= iVar7) goto LAB_00f10d2e;
LAB_00f10d5e:
              if (iVar3 < iVar7) goto LAB_00f10d34;
LAB_00f10d8c:
              iVar7 = 0;
              iVar2 = 0;
              iVar3 = 0;
              iVar6 = 0;
            }
            iVar5 = *(int *)((*(int32_t *)((char *)thAt<0xec>(this))) + iVar4);
            *(int *)(iVar5 + 0x3c) = iVar6;
            *(int *)(iVar5 + 0x40) = iVar3;
            *(int *)(iVar5 + 0x44) = iVar2;
            *(int *)(iVar5 + 0x48) = iVar7;
          }
          else {
            uVar10 = (*(uint32_t *)((char *)thAt<0x40>(this)));
            uVar11 = (*(uint32_t *)((char *)thAt<0x44>(this)));
            *(uint32_t *)(iVar5 + 0x3c) = (*(uint32_t *)((char *)thAt<0x3c>(this)));
            *(uint32_t *)(iVar5 + 0x40) = uVar10;
            *(uint32_t *)(iVar5 + 0x44) = uVar11;
            *(uint32_t *)(iVar5 + 0x48) = (*(uint32_t *)((char *)thAt<0x48>(this)));
            iVar5 = *(int *)((*(int32_t *)((char *)thAt<0xec>(this))) + iVar4);
            *(uint *)(iVar5 + 0xdc) = *(uint *)(iVar5 + 0xdc) | 8;
          }
        }
      }
      piVar1 = *(int **)((*(int32_t *)((char *)thAt<0xec>(this))) + uVar8 * 4);
      uVar9 = uVar8 + 1;
      ((ui01_Fn)(*(void **)(*piVar1 + 0x54)))(piVar1,uVar8,n1);
      iVar5 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar8 = uVar9;
    } while (uVar9 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar5 >> 2));
  }
  return;
}

// ---- GetBackDropBlendAlpha @ 00f10f98
void Frame::GetBackDropBlendAlpha()
{
  uint32_t uVar1;

  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0xfb>(this)))));
  ui01_fb(ui01_asf(uVar1) / ui01_asf(uRam00f10fac));
  return;
}

// ---- GetChildFrame @ 00f10970
undefined4 Frame::GetChildFrame(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0) {
    do {
      uVar1 = reinterpret_cast<UIObject *>(*(uint32_t *)(iVar2 + uVar3 * 4))->GetName();
      iVar2 = r52_strcmp(uVar1,__b_p1);
      if (iVar2 == 0) {
        return (undefined4)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xec>(this))) + uVar3 * 4));
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
  }
  return 0;
}

// ---- GetClientID @ 00f10e74
undefined4 Frame::GetClientID()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x134>(this))));
}

// ---- GetClientString @ 00f10ec4
undefined4 Frame::GetClientString()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x158>(this))));
}

// ---- GetClientUserData @ 00f10e90
undefined4 Frame::GetClientUserData(int n1)
{
  uint32_t uVar1;

  uVar1 = 0;
  if (n1 < 6) {
    uVar1 = *(uint32_t *)((char *)thAt<0x138>(this) + n1 * 4);
  }
  return (undefined4)(uVar1);
}

// ---- GetClientUserDataLL @ 00f10eac
undefined8 Frame::GetClientUserDataLL(int n1)
{
  return (undefined8)((*(uint32_t *)((char *)thAt<0x150>(this))));
}

// ---- GetFrameBottom @ 00f109e0
int Frame::GetFrameBottom()
{
  uint32_t uVar1 = (*(uint32_t *)((char *)thAt<0xa0>(this)));
  uint32_t uVar2 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
  int32_t iVar3 = (*(int32_t *)((char *)thAt<0x38>(this)));
  int32_t iVar4 = (int32_t)((uVar2 - uVar1) >> 3);

  for (int32_t i = 0; i < iVar4; i = i + 1) {
    uint32_t uVar5 = *(uint32_t *)(uintptr_t)(uVar1 + i * 8);
    if (*(uint8_t *)((char *)uVar5 + 0x29) != 0) {
      int32_t iVar6 = (*(int32_t *)((char *)uVar5 + 0x38));
      if (iVar3 < iVar6) {
        iVar3 = iVar6;
      }
    }
  }
  iVar4 = (int32_t)(((*(uint32_t *)((char *)thAt<0xf0>(this))) - (*(uint32_t *)((char *)thAt<0xec>(this)))) >> 2);
  for (int32_t i = 0; i < iVar4; i = i + 1) {
    Frame *pVar7 = reinterpret_cast<Frame *>((uintptr_t)(*(uint32_t *)(uintptr_t)(
        (*(uint32_t *)((char *)thAt<0xec>(this))) + i * 4)));
    if (*(uint8_t *)((char *)pVar7 + 0x29) != 0) {
      int32_t iVar6 = pVar7->GetFrameBottom();
      if (iVar3 < iVar6) {
        iVar3 = iVar6;
      }
    }
    iVar4 = (int32_t)(((*(uint32_t *)((char *)thAt<0xf0>(this))) - (*(uint32_t *)((char *)thAt<0xec>(this)))) >> 2);
  }
  return iVar3;
}

// ---- GetFrameLevel @ 00f0fd78
undefined4 Frame::GetFrameLevel()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0xe4>(this))));
}

// ---- GetFrameTop @ 00f10a70
int Frame::GetFrameTop()
{
  uint32_t uVar1 = (*(uint32_t *)((char *)thAt<0xa0>(this)));
  uint32_t uVar2 = (*(uint32_t *)((char *)thAt<0xa4>(this)));
  int32_t iVar3 = (*(int32_t *)((char *)thAt<0x30>(this)));
  int32_t iVar4 = (int32_t)((uVar2 - uVar1) >> 3);

  for (int32_t i = 0; i < iVar4; i = i + 1) {
    uint32_t uVar5 = *(uint32_t *)(uintptr_t)(uVar1 + i * 8);
    if (*(uint8_t *)((char *)uVar5 + 0x29) != 0) {
      int32_t iVar6 = (*(int32_t *)((char *)uVar5 + 0x30));
      if (iVar3 > iVar6) {
        iVar3 = iVar6;
      }
    }
  }
  iVar4 = (int32_t)(((*(uint32_t *)((char *)thAt<0xf0>(this))) - (*(uint32_t *)((char *)thAt<0xec>(this)))) >> 2);
  for (int32_t i = 0; i < iVar4; i = i + 1) {
    Frame *pVar7 = reinterpret_cast<Frame *>((uintptr_t)(*(uint32_t *)(uintptr_t)(
        (*(uint32_t *)((char *)thAt<0xec>(this))) + i * 4)));
    if (*(uint8_t *)((char *)pVar7 + 0x29) != 0) {
      int32_t iVar6 = pVar7->GetFrameBottom();
      if (iVar3 > iVar6) {
        iVar3 = iVar6;
      }
    }
    iVar4 = (int32_t)(((*(uint32_t *)((char *)thAt<0xf0>(this))) - (*(uint32_t *)((char *)thAt<0xec>(this)))) >> 2);
  }
  return iVar3;
}

// ---- GetNumRegions @ 00f109d0
int Frame::GetNumRegions()
{
  return (int)((*(int32_t *)((char *)thAt<0xa4>(this))) - (*(int32_t *)((char *)thAt<0xa0>(this))) >> 3);
}

// ---- HideUIPanel @ 00f0fdc0
void Frame::HideUIPanel()
{
  uint32_t iVar1;
  uint32_t uVar2;
  uint32_t iVar3;

  ((ui01_Fn)(*(void **)(uintptr_t)((*(uint32_t *)((char *)this + 0x0)) + 0x3c)))();
  iVar1 = (*(uint32_t *)((char *)thAt<0xec>(this)));
  uVar2 = 0;
  if ((((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar1) >> 2) != 0) {
    do {
      iVar3 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      (*(uint32_t *)(uintptr_t)((*(uint32_t *)(uintptr_t)(iVar3 + iVar1)) + 0x50)) = (uint32_t)(uintptr_t)this;
      iVar1 = (*(uint32_t *)((char *)thAt<0xec>(this)));
    } while (uVar2 < (((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar1) >> 2));
  }
  return;
}

// ---- InitFrameStrata @ 00f0fdf8
void Frame::InitFrameStrata()
{
  uint32_t uVar1;
  int32_t iVar2;

  if ((*(uint32_t *)((char *)thAt<0x1c>(this))) == 0) {
    uVar1 = (*(uint32_t *)((char *)thAt<0x50>(this)));
    if (uVar1 == 0) {
      (*(uint32_t *)((char *)thAt<0x1c>(this))) = 1;
    }
    else {
      (*(uint32_t *)((char *)thAt<0x1c>(this))) = (*(uint32_t *)((char *)uVar1 + 0x1c));
    }
  }
  iVar2 = (int)(((*(uint32_t *)((char *)thAt<0xf0>(this))) - (*(uint32_t *)((char *)thAt<0xec>(this)))) >> 2);
  for (int32_t i = 0; i < iVar2; i = i + 1) {
    uint32_t uVar3 = *(uint32_t *)(uintptr_t)((*(uint32_t *)((char *)thAt<0xec>(this))) + i * 4);
    (*(uint32_t *)((char *)uVar3 + 0x50)) = (uint32_t)(uintptr_t)this;
    reinterpret_cast<Frame *>((uintptr_t)uVar3)->InitFrameStrata();
    iVar2 = (int)(((*(uint32_t *)((char *)thAt<0xf0>(this))) - (*(uint32_t *)((char *)thAt<0xec>(this)))) >> 2);
  }
  return;
}

// ---- MoveFrame @ 00f105ac
void Frame::MoveFrame(char const* p1, float f2, int n3, int n4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t __v_f2 = ui01_fb(f2);
  uint16_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;

  if ((__b_p1 != 0) && (iVar2 = ui01_aeabi_fcmpeq(__v_f2, 0), iVar2 == 0)) {
    uVar1 = reinterpret_cast<LayoutFrame *>(__b_p1)->Name2FP(0);
    (*(uint32_t *)((char *)thAt<0xba>(this))) = uVar1;
    (*(uint32_t *)((char *)thAt<0xc4>(this))) = __v_f2;
    (*(uint32_t *)((char *)thAt<0xc0>(this))) = 0;
    (*(uint32_t *)((char *)thAt<0xd4>(this))) = n3;
    (*(uint32_t *)((char *)thAt<0xd8>(this))) = n4;
    uVar3 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x6c)->GetX();
    uVar4 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x6c)->GetY();
    uVar3 = ((int32_t)ui01_asf(uVar3));
    uVar4 = ((int32_t)ui01_asf(uVar4));
    reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 200)->SetAbsDim(uVar3, uVar4);
  }
  return;
}

// ---- MoveFrameRecursive @ 00f10bec
void Frame::MoveFrameRecursive(int n1, int n2)
{
  int iVar1;
  uint uVar2;

  LayoutFrame::MoveFrameAbsrect(n1, n2);
  iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar2 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1 >> 3 != 0) {
    do {
      reinterpret_cast<LayoutFrame *>(*(uint32_t *)(uVar2 * 8 + iVar1))->MoveFrameAbsrect(n1, n2);
      iVar1 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar1 >> 3));
  }
  iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar2 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2 != 0) {
    do {
      this->MoveFrameRecursive(*(uint32_t *)(uVar2 * 4 + iVar1), n1);
      iVar1 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar1 >> 2));
  }
  return;
}

// ---- MoveTo @ 00f10ed0
void Frame::MoveTo()
{
  return;
  return;
}

// ---- OnChar @ 00f11cb0
undefined4 Frame::OnChar(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- OnKeyDown @ 00f106c4
undefined4 Frame::OnKeyDown(Ogre::InputEvent const& p1)
{
  return (undefined4)1;
}

// ---- ReLoadLuaFile @ 00f111a4
undefined4 Frame::ReLoadLuaFile(char const*)
{
  return (undefined4)0;
}

// ---- RegisterEvent @ 00f14ea0
void Frame::RegisterEvent(char const* arg0)
{
  auto_00f14ea0((int *)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- RegisterToFrameMgr @ 00f106c8
void Frame::RegisterToFrameMgr(FrameManager* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  reinterpret_cast<FrameManager *>(__b_p1)->RegisterObject(this, (char const *)(uintptr_t)((uintptr_t)iRam00f1075c));
  iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 != 0) {
    do {
      this->RegisterToFrameMgr((FrameManager *)(uintptr_t)(*(uint32_t *)(uVar3 * 4 + iVar2)));
      iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
  }
  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    do {
      piVar4 = *(int **)(uVar3 * 8 + iVar2);
      uVar3 = uVar3 + 1;
      uVar1 = ((ui01_Fn)(*(void **)(*piVar4 + 4)))(piVar4);
      reinterpret_cast<FrameManager *>(__b_p1)->RegisterObject((UIObject *)(uintptr_t)(piVar4), (char const *)(uintptr_t)(uVar1));
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  return;
}

// ---- SetBackDropAttr @ 00f106a0
void Frame::SetBackDropAttr(int n1, int n2, int n3, int n4, int n5)
{
  (*(uint32_t *)((char *)thAt<0xbc>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0x100>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x108>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0x104>(this))) = n4;
  (*(uint32_t *)((char *)thAt<0x10c>(this))) = n5;
  return;
}

// ---- SetBackDropBlendAlpha @ 00f10fb0
void Frame::SetBackDropBlendAlpha(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint8_t uVar1;

  ui01_fb(ui01_asf(__v_f1) * ui01_asf(uRam00f10fd0));
  uVar1 = stub_FloatToInt();
  (*(uint32_t *)((char *)thAt<0xfb>(this))) = uVar1;
  (*(uint32_t *)((char *)thAt<0xff>(this))) = uVar1;
  return;
}

// ---- SetBackDropBorderTex @ 00f10620
void Frame::SetBackDropBorderTex(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  uint32_t uVar4;

  uVar4 = (*(uint32_t *)((char *)thAt<0x124>(this)));
  puVar3 = *(uint32_t **)((uintptr_t)iRam00f1065c);
  piVar1 = (int *)*puVar3;
  uVar2 = ((ui01_Fn)(*(void **)(*piVar1 + 0x4c)))(piVar1,__b_p1,0,0,1,0,0);
  (*(uint32_t *)((char *)thAt<0x124>(this))) = uVar2;
  piVar1 = (int *)*puVar3;
  ((ui01_Fn)(*(void **)(*piVar1 + 0x6c)))(piVar1,uVar4);
  return;
}

// ---- SetBackDropColor @ 00f10fd4
void Frame::SetBackDropColor(unsigned int, unsigned int, unsigned int, unsigned int)
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t v4 = 0;
  (*(uint32_t *)((char *)thAt<0xf8>(this))) = v3;
  (*(uint32_t *)((char *)thAt<0xf9>(this))) = v2;
  (*(uint32_t *)((char *)thAt<0xfa>(this))) = v1;
  (*(uint32_t *)((char *)thAt<0xfb>(this))) = v4;
  return;
}

// ---- SetBackDropEdgeTex @ 00f10660
void Frame::SetBackDropEdgeTex(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  uint32_t uVar4;

  uVar4 = (*(uint32_t *)((char *)thAt<0x120>(this)));
  puVar3 = *(uint32_t **)((uintptr_t)iRam00f1069c);
  piVar1 = (int *)*puVar3;
  uVar2 = ((ui01_Fn)(*(void **)(*piVar1 + 0x4c)))(piVar1,__b_p1,0,0,1,0,0);
  (*(uint32_t *)((char *)thAt<0x120>(this))) = uVar2;
  piVar1 = (int *)*puVar3;
  ((ui01_Fn)(*(void **)(*piVar1 + 0x6c)))(piVar1,uVar4);
  return;
}

// ---- SetBlendAlpha @ 00f10f10
void Frame::SetBlendAlpha(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar4 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    iVar3 = (intptr_t)(uintptr_t)("Texture");
    do {
      while( true ) {
        iVar5 = uVar4 * 8;
        uVar1 = ((ui01_Fn)(*(void **)(**(int **)(iVar2 + iVar5) + 4)))();
        iVar2 = r52_strcmp(uVar1,iVar3);
        if (iVar2 == 0) break;
        reinterpret_cast<FontString *>(*(uint32_t *)((*(int32_t *)((char *)thAt<0xa0>(this))) + iVar5))->SetBlendAlpha(__v_f1);
        iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
        uVar4 = uVar4 + 1;
        if ((uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3) <= uVar4) {
          return;
        }
      }
      reinterpret_cast<Texture *>(*(uint32_t *)((*(int32_t *)((char *)thAt<0xa0>(this))) + iVar5))->SetBlendAlpha(__v_f1);
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  return;
}

// ---- SetClientID @ 00f10e7c
void Frame::SetClientID(int n1)
{
  (*(uint32_t *)((char *)thAt<0x134>(this))) = n1;
  return;
}

// ---- SetClientString @ 00f10eb8
void Frame::SetClientString(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uiadp_operator_FixedString_assign(((uintptr_t)this) + 0x158);
  return;
}

// ---- SetClientUserData @ 00f10e84
void Frame::SetClientUserData(int n1, int n2)
{
  if (n1 < 6) {
    *(uint32_t *)((char *)thAt<0x138>(this) + n1 * 4) = n2;
  }
  return;
}

// ---- SetClientUserDataLL @ 00f10ea0
void Frame::SetClientUserDataLL(int n1, long long)
{
  uint32_t v3 = 0;
  uint32_t v2 = 0;
  (*(uint32_t *)((char *)thAt<0x150>(this))) = v2;
  (*(uint32_t *)((char *)thAt<0x154>(this))) = v3;
  return;
}

// ---- SetClipByParentState @ 00f10ef4
void Frame::SetClipByParentState(bool b1)
{
  uint uVar1;

  if (b1 == 0) {
    uVar1 = (*(uint32_t *)((char *)thAt<0xdc>(this))) & 0x7fffffff;
  }
  else {
    uVar1 = (*(uint32_t *)((char *)thAt<0xdc>(this))) | 0x80000000;
  }
  (*(uint32_t *)((char *)thAt<0xdc>(this))) = uVar1;
  return;
}

// ---- SetClipState @ 00f10edc
void Frame::SetClipState(bool b1)
{
  uint uVar1;

  if (b1 == 0) {
    uVar1 = (*(uint32_t *)((char *)thAt<0xdc>(this))) & 0xfffffff7;
  }
  else {
    uVar1 = (*(uint32_t *)((char *)thAt<0xdc>(this))) | 8;
  }
  (*(uint32_t *)((char *)thAt<0xdc>(this))) = uVar1;
  return;
}

// ---- SetFrameLevel @ 00f0fd70
void Frame::SetFrameLevel(int n1)
{
  (*(uint32_t *)((char *)thAt<0xe4>(this))) = n1;
  return;
}

// ---- SetFrameStrataInt @ 00f0fd80
void Frame::SetFrameStrataInt(int n1)
{
  LayoutFrame::SetFrameStrata((FRAMESTRATA_T)n1);
  return;
}

// ---- ShowUIPanel @ 00f0fd88
void Frame::ShowUIPanel()
{
  uint32_t iVar1;
  uint32_t uVar2;
  uint32_t iVar3;

  ((ui01_Fn)(*(void **)(uintptr_t)((*(uint32_t *)((char *)this + 0x0)) + 0x38)))();
  iVar1 = (*(uint32_t *)((char *)thAt<0xec>(this)));
  uVar2 = 0;
  if ((((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar1) >> 2) != 0) {
    do {
      iVar3 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      (*(uint32_t *)(uintptr_t)((*(uint32_t *)(uintptr_t)(iVar3 + iVar1)) + 0x50)) = (uint32_t)(uintptr_t)this;
      iVar1 = (*(uint32_t *)((char *)thAt<0xec>(this)));
    } while (uVar2 < (((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar1) >> 2));
  }
  return;
}

// ---- UnRegisterEvent @ 00f14094
void Frame::UnRegisterEvent(char const* arg0)
{
  auto_00f14094((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- UpdateHiddenFrameRecursive @ 00f10b00
void Frame::UpdateHiddenFrameRecursive()
{
  int iVar3;
  uint32_t uVar6;

  if ((*(int8_t *)((char *)thAt<0x29>(this))) == 0) {
    return;
  }
  iVar3 = (*(int *)((char *)thAt<0xa0>(this)));
  uVar6 = 0;
  while (uVar6 < (uint32_t)(((*(int *)((char *)thAt<0xa4>(this))) - iVar3) >> 3)) {
    if (((*(int *)(iVar3 + uVar6 * 8 + 0x30)) < (*(int *)((char *)thAt<0x30>(this)))) ||
        ((*(int *)((char *)thAt<0x38>(this))) < (*(int *)(iVar3 + uVar6 * 8 + 0x38)))) {
      return;
    }
    iVar3 = (*(int *)((char *)thAt<0xa0>(this)));
    uVar6 = uVar6 + 1;
  }
  iVar3 = (*(int *)((char *)thAt<0xec>(this)));
  uVar6 = 0;
  while (uVar6 < (uint32_t)(((*(int *)((char *)thAt<0xf0>(this))) - iVar3) >> 2)) {
    iVar3 = (*(int *)((char *)thAt<0xec>(this)));
    uVar6 = uVar6 + 1;
  }
  return;
}

// ---- addScriptFunc @ 00f11308
undefined4 Frame::addScriptFunc(int n1, char const* p2, char const* p3)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;
  int *piVar2;

  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x15c>(this))));
  while( true ) {
    if (piVar2 == 0) {
      piVar2 = (int *)(uintptr_t)::operator new(0x10);
      *piVar2 = 0;
      iVar1 = uiadp_FixedString_insert((uintptr_t)iRam00f113a0, 0xffffffff);
      piVar2[1] = iVar1;
      iVar1 = iRam00f113a4;
      piVar2[2] = 0;
      iVar1 = uiadp_FixedString_insert(iVar1 + 0xf11362, 0xffffffff);
      *piVar2 = n1;
      piVar2[3] = iVar1;
      piVar2[2] = (*(int32_t *)((char *)thAt<0x15c>(this)));
      uiadp_operator_FixedString_assign(piVar2 + 1,__b_p2);
      uiadp_operator_FixedString_assign(piVar2 + 3,__b_p3);
      ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x15c>(this)))) = piVar2;
      return (undefined4)(1);
    }
    if (*piVar2 == n1) break;
    piVar2 = (int *)piVar2[2];
  }
  uiadp_operator_FixedString_assign(piVar2 + 1,__b_p2);
  return 0;
}

// ---- deleteScriptFunc @ 00f117c8
int Frame::deleteScriptFunc(int n1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = this->hasScriptsEvent(0);
  if (iVar1 != 0) {
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x15c>(this))));
    if (piVar3 == 0) {
      iVar1 = 0;
    }
    else if (*piVar3 == n1) {
      (*(int32_t *)((char *)thAt<0x15c>(this))) = piVar3[2];
      uiadp_FixedString_release(piVar3[3]);
      uiadp_FixedString_release(piVar3[1]);
      ::operator delete((void *)piVar3);
    }
    else {
      while (piVar2 = (int *)piVar3[2], *piVar2 != n1) {
        piVar3 = piVar2;
      }
      piVar3[2] = piVar2[2];
      uiadp_FixedString_release(piVar2[3]);
      uiadp_FixedString_release(piVar2[1]);
      ::operator delete((void *)piVar2);
    }
  }
  return (int)(iVar1);
}

// ---- findDrawRegion @ 00f10ff8
undefined4 Frame::findDrawRegion(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint uVar4;

  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar4 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    do {
      uVar3 = *(uint32_t *)(uVar4 * 8 + iVar2);
      uVar1 = reinterpret_cast<UIObject *>(uVar3)->GetName();
      iVar2 = r52_strcmp(uVar1,__b_p1);
      if (iVar2 == 0) {
        return (undefined4)(uVar3);
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  return 0;
}

// ---- findDrawRegionIndex @ 00f11054
int Frame::findDrawRegionIndex(LayoutFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0xa0>(this))));
  iVar3 = (*(int32_t *)((char *)thAt<0xa4>(this))) - (int)(uintptr_t)piVar2 >> 3;
  if (iVar3 == 0) {
LAB_00f11082:
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    if (*piVar2 == __b_p1) {
      iVar1 = 0;
    }
    else {
      do {
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + 1;
        if (iVar1 == iVar3) goto LAB_00f11082;
      } while (*piVar2 != __b_p1);
    }
  }
  return (int)(iVar1);
}

// ---- getScriptFunc @ 00f1179c
int Frame::getScriptFunc(int n1)
{
  int *piVar1;

  piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x15c>(this))));
  while( true ) {
    if (piVar1 == 0) {
      return 0;
    }
    if (*piVar1 == n1) break;
    piVar1 = (int *)piVar1[2];
  }
  return (int)(piVar1[1]);
}

// ---- getScriptPlatform @ 00f12518
int Frame::getScriptPlatform(int n1)
{
  int *piVar1;

  piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x15c>(this))));
  while( true ) {
    if (piVar1 == 0) {
      return 0;
    }
    if (*piVar1 == n1) break;
    piVar1 = (int *)piVar1[2];
  }
  return (int)(piVar1[3]);
}

// ---- hasScriptsEvent @ 00f117bc
bool Frame::hasScriptsEvent(int n1)
{
  int iVar1;

  iVar1 = this->getScriptFunc(0);
  return (bool)(iVar1 != 0);
}

// ---- setDisable @ 00f10e60
void Frame::setDisable()
{
  ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0x3c)))();
  (*(uint8_t *)((char *)thAt<0x160>(this))) = 1;
  return;
}

// ---- setModalFrame @ 00f10fec
void Frame::setModalFrame(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uiadp_operator_FixedString_assign(((uintptr_t)this) + 0x128);
  return;
}

// ---- setUpdateTime @ 00f10f90
void Frame::setUpdateTime(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  (*(uint32_t *)((char *)thAt<0x118>(this))) = __v_f1;
  return;
}

static_assert(sizeof(Frame_layout32) == 356, "sizeof mismatch for Frame");
static_assert(offsetof(Frame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Frame_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(Frame_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(Frame_layout32, f002b_u8) == 43, "offset mismatch");
static_assert(offsetof(Frame_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Frame_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0054_f32) == 84, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0058_u8) == 88, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b0_u8) == 176, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b1_u8) == 177, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b2_u8) == 178, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b3_u8) == 179, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b4_u8) == 180, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b5_u8) == 181, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b6_u8) == 182, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b7_u8) == 183, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00b9_u8) == 185, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00ba_u16) == 186, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00bc_u16) == 188, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00be_u16) == 190, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00c0_f32) == 192, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00c4_f32) == 196, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00c9_u8) == 201, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00ca_u8) == 202, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00ec_ptr) == 236, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00f0_ptr) == 240, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00f4_ptr) == 244, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(Frame_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Frame_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Frame_layout32, f011c_f32) == 284, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Frame_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Frame_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Frame_layout32, f015c_ptr) == 348, "offset mismatch");
static_assert(offsetof(Frame_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_004e) == 78, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_0059) == 89, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_00b8) == 184, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_00c8) == 200, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_00cb) == 203, "offset mismatch");
static_assert(offsetof(Frame_layout32, _pad_0148) == 328, "offset mismatch");


static void auto_00f14094(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  if (param_2 != 0) {
    piVar3 = (int *)(iRam00f14138 + 0xf140a8);
    func_0x018722e4(aiStack_1c,param_2,auStack_24);
    iVar4 = *piVar3;
    iVar1 = func_0x00f14010(iVar4,aiStack_1c);
    if ((aiStack_1c[0] + -0xc != *(int *)(iRam00f1413c + 0xf140c2)) &&
       (iVar2 = func_0x018858cc(aiStack_1c[0] + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
    }
    if (iVar1 != iVar4 + 4) {
      piVar3 = *(int **)(iVar1 + 0x14);
      piVar5 = *(int **)(iVar1 + 0x18);
      iVar4 = (intptr_t)piVar5 - (intptr_t)piVar3 >> 2;
      if (0 < iVar4) {
        if (*piVar3 != param_1) {
          iVar2 = 0;
          do {
            piVar3 = piVar3 + 1;
            iVar2 = iVar2 + 1;
            if (iVar2 == iVar4) {
              return;
            }
          } while (*piVar3 != param_1);
        }
        piVar3 = piVar3 + 1;
        if (piVar5 != piVar3) {
          if ((intptr_t)piVar5 - (intptr_t)piVar3 >> 2 != 0) {
            FUN_006424e4();
            *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -4;
            return;
          }
          piVar3 = piVar5;
        }
        *(int **)(iVar1 + 0x18) = piVar3 + -1;
      }
    }
  }
  return;
}





static void auto_00f14ea0(int *param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iStack_50;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  piVar9 = (int *)(iRam00f15110 + 0xf14ec0);
  func_0x018722e4(&piStack_34,param_2,&iStack_3c);
  iVar10 = *piVar9;
  iVar1 = func_0x00f14010(iVar10,&piStack_34);
  piVar9 = *(int **)(iRam00f15114 + 0xf14ee0);
  if ((piStack_34 + -3 != piVar9) &&
     (iVar3 = func_0x018858cc(piStack_34 + -1,0xffffffff), iVar3 < 1)) {
    func_0x01871148(piStack_34 + -3,&piStack_38);
  }
  if (iVar1 != iVar10 + 4) {
    piVar9 = *(int **)(iVar1 + 0x18);
    if (piVar9 == *(int **)(iVar1 + 0x1c)) {
      piStack_34 = param_1;
      func_0x00f14140(iVar1 + 0x14,&piStack_34);
      return;
    }
    iVar10 = 0;
    if (piVar9 != (int *)0x0) {
      *piVar9 = (intptr_t)param_1;
      iVar10 = *(int *)(iVar1 + 0x18);
    }
    *(int *)(iVar1 + 0x18) = iVar10 + 4;
    return;
  }
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  piStack_38 = param_1;
  func_0x00f14140(&piStack_34,&piStack_38);
  func_0x018722e4(&iStack_3c,param_2,auStack_48);
  iVar1 = iStack_3c;
  if (*(int *)(iVar10 + 8) == 0) {
    iStack_50 = iVar10 + 4;
code_r0x00f14f9e:
    piStack_38 = &iStack_3c;
    iStack_50 = func_0x00f14dd0(iVar10,iStack_50,iRam00f15118 + 0xf14fb0,&piStack_38,auStack_40);
  }
  else {
    uVar6 = *(uint *)(iStack_3c + -0xc);
    iStack_50 = iVar10 + 4;
    iVar3 = *(int *)(iVar10 + 8);
    do {
      uVar7 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
      uVar4 = uVar7;
      if (uVar6 < uVar7) {
        uVar4 = uVar6;
      }
      iVar2 = func_0x006423b8(*(int *)(iVar3 + 0x10),iVar1,uVar4);
      if (iVar2 == 0) {
        iVar2 = uVar7 - uVar6;
      }
      if (iVar2 < 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        iStack_50 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    if (iStack_50 == iVar10 + 4) goto code_r0x00f14f9e;
    uVar7 = *(uint *)(*(int *)(iStack_50 + 0x10) + -0xc);
    uVar4 = uVar7;
    if (uVar6 < uVar7) {
      uVar4 = uVar6;
    }
    iVar1 = func_0x006423b8(iVar1,*(int *)(iStack_50 + 0x10),uVar4);
    if (iVar1 == 0) {
      iVar1 = uVar6 - uVar7;
    }
    if (iVar1 < 0) goto code_r0x00f14f9e;
  }
  piVar5 = piStack_30;
  piVar8 = piStack_34;
  if (&piStack_34 == (int **)(iStack_50 + 0x14)) goto code_r0x00f14fee;
  iVar10 = (intptr_t)piStack_30 - (intptr_t)piStack_34;
  uVar6 = iVar10 >> 2;
  iVar1 = *(int *)(iStack_50 + 0x14);
  if ((uintptr_t)(*(int *)(iStack_50 + 0x1c) - iVar1 >> 2) < uVar6) {
    piVar11 = (int *)0x0;
    piVar12 = piVar11;
    if (uVar6 != 0) {
      if (uRam00f1511c < uVar6) {
        do {
          func_0x018700cc();
          if (piStack_34 != (int *)0x0) {
            func_0x018414b4();
          }
          func_0x01841a40();
        } while( true );
      }
      piVar11 = (int *)func_0x01843798(iVar10);
      piVar12 = piVar11;
    }
    for (; piVar8 != piVar5; piVar8 = piVar8 + 1) {
      if (piVar11 != (int *)0x0) {
        *piVar11 = *piVar8;
      }
      piVar11 = piVar11 + 1;
    }
    if (*(int *)(iStack_50 + 0x14) != 0) {
      func_0x018414b4();
    }
    iVar1 = (intptr_t)piVar12 + iVar10;
    *(int **)(iStack_50 + 0x14) = piVar12;
    *(int *)(iStack_50 + 0x1c) = iVar1;
  }
  else {
    piVar8 = *(int **)(iStack_50 + 0x18);
    iVar3 = (intptr_t)piVar8 - iVar1;
    if ((uintptr_t)(iVar3 >> 2) < uVar6) {
      if (iVar3 >> 2 != 0) {
        FUN_006424e4(iVar1,piStack_34);
        iVar1 = *(int *)(iStack_50 + 0x14);
        iVar3 = *(int *)(iStack_50 + 0x18) - iVar1;
        piVar8 = *(int **)(iStack_50 + 0x18);
      }
      piVar5 = (int *)((intptr_t)piStack_34 + iVar3);
      if (piStack_30 == piVar5) goto code_r0x00f14fe8;
      do {
        if (piVar8 != (int *)0x0) {
          *piVar8 = *piVar5;
        }
        piVar5 = piVar5 + 1;
        piVar8 = piVar8 + 1;
      } while (piStack_30 != piVar5);
      iVar1 = *(int *)(iStack_50 + 0x14) + iVar10;
    }
    else if (uVar6 == 0) {
code_r0x00f14fe8:
      iVar1 = iVar1 + iVar10;
    }
    else {
      FUN_006424e4(iVar1,piStack_34,iVar10);
      iVar1 = *(int *)(iStack_50 + 0x14) + iVar10;
    }
  }
  *(int *)(iStack_50 + 0x18) = iVar1;
code_r0x00f14fee:
  if (((int *)(iStack_3c + -0xc) != piVar9) &&
     (iVar1 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148((int *)(iStack_3c + -0xc),&piStack_38);
  }
  if (piStack_34 != (int *)0x0) {
    func_0x018414b4();
  }
  return;
}




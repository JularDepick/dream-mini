#include <cxxabi.h>
/* class: EditBox */
#include "gen/game/EditBox.h"
#include "gen/render/Ogre_InputManager.h"
#include <cstdarg>
#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
extern "C" int stub_func_0x018719ac(...);
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x01871e84(...);
extern "C" int stub_func_0x018722e4(...);
#include <cstring>
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/game/FontString.h"
#include "gen/game/Frame.h"
#include "gen/game/FrameManager.h"
#include "gen/game/UIObject.h"

static int32_t iRam00f06dd0 = 0;
static int32_t iRam00f070bc = 0;
static int32_t iRam00f06ef4 = 0;
static int32_t iRam00f06efc = 0;
static int32_t iRam00f07010 = 0;
static int32_t iRam00f07014 = 0;
static int32_t iRam00f07018 = 0;
static int32_t iRam00f0701c = 0;
static int32_t iRam00f07024 = 0;
static int32_t iRam00f07028 = 0;
static int32_t iRam00f0702c = 0;
static int32_t iRam00f07030 = 0;
static int32_t iRam00f072c8 = 0;
static int32_t iRam00f072cc = 0;
static int32_t iRam00f072d0 = 0;
static int32_t iRam00f072d4 = 0;
static int32_t iRam00f072d8 = 0;
static int32_t iRam00f072dc = 0;
static int32_t iRam00f07304 = 0;
static int32_t iRam00f07360 = 0;
static int32_t iRam00f0753c = 0;
static int32_t iRam00f07768 = 0;
static int32_t iRam00f0776c = 0;
static int32_t iRam00f07770 = 0;
static int32_t iRam00f07774 = 0;
static int32_t iRam00f08004 = 0;
static int32_t iRam00f0808c = 0;
static int32_t iRam00f08090 = 0;
static int32_t iRam00f081a0 = 0;
static int32_t iRam00f081a4 = 0;
static int32_t iRam00f08554 = 0;
static int32_t iRam00f08ba0 = 0;
static int32_t iRam00f08ba4 = 0;
static int32_t iRam00f08e78 = 0;
static int32_t iRam00f08e7c = 0;
static int32_t iRam00f08e88 = 0;
static int32_t iRam00f09cc8 = 0;
static int32_t iRam00f09ccc = 0;
static int32_t iRam00f09cd0 = 0;
static int32_t iRam00f09cd4 = 0;
static int32_t iRam00f09cd8 = 0;
static int32_t iRam00f09cdc = 0;
static int32_t iRam00f09ce0 = 0;
static int32_t iRam00f09ce4 = 0;
static int32_t iRam00f09ce8 = 0;
static int32_t iRam00f09cec = 0;
static int32_t iRam00f09cf0 = 0;
static int32_t iRam00f09cf4 = 0;
static int32_t iRam00f09cf8 = 0;
static int32_t iRam00f09cfc = 0;
static int32_t iRam00f09d00 = 0;
static int32_t iRam00f09d04 = 0;
static int32_t iRam00f09d08 = 0;
static int32_t iRam00f09edc = 0;
static int32_t iRam00f09ee0 = 0;
static int32_t iRam00f09ee4 = 0;
static int32_t iRam00f09ee8 = 0;
static int32_t iRam00f09eec = 0;
static int32_t iRam00f09ef0 = 0;
static int32_t iRam00f09ef4 = 0;
static int32_t iRam00f09ef8 = 0;
static int32_t iRam00f09efc = 0;
static int32_t iRam00f079bc = 0;
static int32_t iRam00f079c0 = 0;
static int32_t iRam00f09f00 = 0;
static int32_t iRam00f09f04 = 0;
static int32_t iRam00f09f08 = 0;
static int32_t iRam00f09f0c = 0;
static int32_t iRam00f09f10 = 0;
static int32_t iRam00f0a260 = 0;
static int32_t iRam00f0a264 = 0;
static int32_t iRam00f0a268 = 0;
static int32_t iRam00f0a26c = 0;
static int32_t iRam00f0a270 = 0;
static int32_t iRam00f0a274 = 0;
static int32_t iRam00f0a278 = 0;
static int32_t iRam00f0a27c = 0;
static int32_t iRam00f0a280 = 0;
static int32_t iRam00f0a284 = 0;
static int32_t iRam00f0a288 = 0;
static int32_t iRam00f0a28c = 0;
static int32_t iRam00f0a290 = 0;
static int32_t iRam00f0a294 = 0;
static int32_t iRam00f0a298 = 0;
static uint32_t uRam00f077e0 = 0;
static uint32_t uRam00f077e4 = 0;
static uint32_t uRam00f0803c = 0;
static uint32_t uRam00f09cb8 = 0;
static uint32_t uRam00f09cbc = 0;
static uint32_t uRam00f09cc0 = 0;
static uint32_t uRam00f09cc4 = 0;
static uint32_t uRam00f0a250 = 0;
static uint32_t uRam00f0a254 = 0;
static uint32_t uRam00f0a258 = 0;
static uint32_t uRam00f0a25c = 0;

// 原库 0x0064240c 为 PLT memset; 解析自 temp/r34plt/PLT.tsv.
static inline void * r52_memset(const void *d, int c, size_t n) { return ::memset((void *)d, c, n); }
template <typename A, typename B>
static inline void * r52_memcpy(A d, B s, size_t n) { return ::memcpy((void *)(uintptr_t)d, (void const *)(uintptr_t)s, n); }
template <typename A, typename B>
static inline int r52_strcmp(A a, B b) { return ::strcmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }
static inline void * r52_memset(uintptr_t d, int c, size_t n) { return ::memset((void *)d, c, n); }

// 原库 0x0064237c 为 PLT memcpy; 解析自 temp/r34plt/PLT.tsv.
static inline void * r52_memcpy(const void *d, const void *s, size_t n) { return ::memcpy((void *)d, s, n); }
static inline void * r52_memcpy(uintptr_t d, uintptr_t s, size_t n) { return ::memcpy((void *)d, (void const *)s, n); }

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
static inline size_t r52_strlen(const void *s) { return ::strlen((char const *)s); }
static inline size_t r52_strlen(uintptr_t s) { return ::strlen((char const *)s); }

#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x00642448 为 PLT sprintf; 解析自 temp/r34plt/PLT.tsv.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
template <typename D, typename F, typename... A> static inline int r53_sprintf(D d, F f, A... a) { return ::sprintf((char *)(uintptr_t)d, (char const *)(uintptr_t)f, a...); }
#pragma clang diagnostic pop
// 原库 0x006426a0 为 PLT strtod; 解析自 temp/r34plt/PLT.tsv.
template <typename S, typename E, typename... R> static inline uint64_t r53_strtod(S s, E e, R...) { double d = ::strtod((char const *)(uintptr_t)s, (char **)(uintptr_t)e); uint64_t b; __builtin_memcpy(&b, &d, 8); return b; }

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
static inline int32_t ui01_aeabi_d2iz(uint32_t lo, uint32_t hi) {
  double d = ui01_asd2(lo, hi);
  if (d != d) return 0;
  if (!(d > -2147483649.0)) return (int32_t)0x80000000;
  if (!(d < 2147483648.0)) return (int32_t)0x7fffffff;
  return (int32_t)d;
}
static inline int32_t ui01_aeabi_dcmpeq(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) == ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline int32_t ui01_aeabi_dcmplt(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) < ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline int32_t ui01_aeabi_dcmple(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) <= ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline int32_t ui01_aeabi_dcmpge(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) >= ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline uint64_t ui01_aeabi_ddiv(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return ui01_db(ui01_asd2(alo, ahi) / ui01_asd2(blo, bhi)); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_FloatToInt(...) { return 0; }
static inline intptr_t stub_UTF8_GetCharBytes(...) { return 0; }
static inline intptr_t stub_UTF8_GetCurrChar(...) { return 0; }
static inline intptr_t stub_VectorAdd(...) { return 0; }
static inline intptr_t stub___builtin_trap(...) { return 0; }
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_Frame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) Frame(*(Frame const*)(uintptr_t)src); return 0; }
static inline intptr_t uiadp_InputManager_enableIME(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int b1=(int)va_arg(ap,uintptr_t); int n2=(int)va_arg(ap,uintptr_t); int n3=(int)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::InputManager*)(uintptr_t)p0)->enableIME((bool)b1,n2,n3); return 0; }
static inline intptr_t uiadp_InputManager_setInitialInput(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::InputManager*)(uintptr_t)p0)->setInitialInput(p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLDocument_NewElement(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLDocument*)(uintptr_t)p0)->NewElement((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_FindOrCreateAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->FindOrCreateAttribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_InsertEndChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLNode*)(uintptr_t)p0)->InsertEndChild((tinyxml2::XMLNode*)(uintptr_t)p1); }
static inline intptr_t stub_stub___gnu_thumb1_case_shi(...) { return 0; }
static inline intptr_t uiadp_cxa_end_catch(...) { __cxxabiv1::__cxa_end_catch(); return 0; }
static inline intptr_t stub_stub_func_0x007ad5a0(...) { return 0; }
static inline intptr_t stub_stub_func_0x007aefbc(...) { return 0; }
static inline intptr_t uiadp_f_00b032e4(...) { va_list ap; va_start(ap,0); uint32_t begin=(uint32_t)va_arg(ap,uintptr_t); uint32_t end=(uint32_t)va_arg(ap,uintptr_t); uint32_t valSlot=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); uint32_t val=valSlot?*(uint32_t*)(uintptr_t)valSlot:0u; for(uint32_t it=begin;it!=end;it+=4){ if(gnustl_abi::rb_str_compare(*(uint32_t*)(uintptr_t)it,val)==0) return (intptr_t)(uintptr_t)it; } return (intptr_t)(uintptr_t)end; }
static inline intptr_t uiadp_f_00f06dd4(...) { va_list ap; va_start(ap,0); uint32_t rep=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::release_rep_base(rep); return 0; }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t stub_stub_func_0x00f0858c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f08784(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0a1b4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0a200(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0a2a0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0a2f8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0a364(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ae02(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0af80(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b27c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b332(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b396(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b3cc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b47e(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b4dc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b4f4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b5a0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b5cc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b5ea(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b608(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b626(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b698(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b6c6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b6e4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b88c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0b8c6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0bd58(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0bd7c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0be84(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0be96(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0bea0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0beaa(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0c160(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0c174(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0c208(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0c21c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0c37c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0c390(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0c3bc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0c3d0(...) { return 0; }
static inline intptr_t uiadp_f_018702cc(...) { ::abort(); return 0; }
static inline intptr_t uiadp_str_assign(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0&&s!=0) gnustl_abi::assign_share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); return 0; }

static inline intptr_t uiadp_f_018711d4(...) { va_list ap; va_start(ap,0); uint32_t slot=(uint32_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t count=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::str_erase_raw(slot,pos,count); }

static inline intptr_t uiadp_f_018716c0(...) { va_list ap; va_start(ap,0); uint32_t slot=(uint32_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uintptr_t chars=(uintptr_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::str_insert_raw(slot,pos,chars,n); }
static inline intptr_t stub_stub_func_0x01871910(...) { return 0; }

static inline intptr_t uiadp_str_substr(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t sp=s?*(uint32_t*)(uintptr_t)s:0u; uint32_t len=gnustl_abi::length(sp); if(pos>len)pos=len; if(n==0xffffffffu||n>len-pos)n=len-pos; uint32_t q=gnustl_abi::create_rep(n); if(n)__builtin_memcpy((void*)(uintptr_t)q,gnustl_abi::data(sp)+pos,n); if(d!=0)*(uint32_t*)(uintptr_t)d=q; return 0; }

// ---- EditBox @ 00f06f18
EditBox::EditBox()
{
  int iVar1;

  ((void)0);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  iVar1 = iRam00f07028;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = *(int *)((uintptr_t)iRam00f07024) + 0xc;
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xe8>(this))) = 6;
  (*(uint32_t *)((char *)thAt<0xdc>(this))) = iRam00f0702c;
  (*(uint32_t *)((char *)thAt<0x174>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = -1;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = iVar1;
  (*(uint8_t *)((char *)thAt<0x170>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x19c>(this))) = 500;
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = 400;
  iVar1 = iRam00f07014;
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = iRam00f07010;
  (*(uint32_t *)((char *)thAt<0x1b4>(this))) = iVar1;
  iVar1 = iRam00f0701c;
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = iRam00f07018;
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = iVar1;
  (*(uint8_t *)((char *)thAt<0x1d8>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1d9>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1da>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1db>(this))) = 0x80;
  (*(uint8_t *)((char *)thAt<0x180>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x181>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x182>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x183>(this))) = 0xff;
  (*(uint32_t *)((char *)thAt<0x178>(this))) = iRam00f07030;
  (*(uint32_t *)((char *)thAt<0x184>(this))) = 0;
  return;
}

// ---- EditBox @ 00f08314
EditBox::EditBox(EditBox const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uiadp_Frame_copy_ctor((uintptr_t)this, __b_p1);
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = *(int *)((uintptr_t)iRam00f08554) + 0xc;
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = 0;
  if (*(int *)(__b_p1 + 0x164) == 0) {
    (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
    iVar3 = *(int *)(__b_p1 + 0x168);
  }
  else {
    iVar3 = (uintptr_t)::operator new(sizeof(FontString));
    (::new ((void *)(iVar3)) FontString());
    (*(uint32_t *)((char *)thAt<0x164>(this))) = iVar3;
    iVar3 = *(int *)(__b_p1 + 0x168);
  }
  if (iVar3 == 0) {
    (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  }
  else {
    iVar3 = (uintptr_t)::operator new(sizeof(FontString));
    (::new ((void *)(iVar3)) FontString());
    (*(uint32_t *)((char *)thAt<0x168>(this))) = iVar3;
  }
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = *(int *)(__b_p1 + 0x16c);
  (*(uint8_t *)((char *)thAt<0x170>(this))) = *(uint8_t *)(__b_p1 + 0x170);
  (*(uint32_t *)((char *)thAt<0x174>(this))) = *(int *)(__b_p1 + 0x174);
  (*(uint32_t *)((char *)thAt<0x178>(this))) = *(int *)(__b_p1 + 0x178);
  stub_func_0x01871e84(((uintptr_t)this) + 0x17c,__b_p1 + 0x17c);
  (*(uint32_t *)((char *)thAt<0x180>(this))) = *(int *)(__b_p1 + 0x180);
  uVar4 = 0;
  (*(uint32_t *)((char *)thAt<0x184>(this))) = *(int *)(__b_p1 + 0x184);
  (*(uint32_t *)((char *)thAt<0x188>(this))) = *(int *)(__b_p1 + 0x188);
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = *(int *)(__b_p1 + 0x18c);
  (*(uint32_t *)((char *)thAt<0x190>(this))) = *(int *)(__b_p1 + 400);
  (*(uint32_t *)((char *)thAt<0x194>(this))) = *(int *)(__b_p1 + 0x194);
  (*(uint32_t *)((char *)thAt<0x198>(this))) = *(int *)(__b_p1 + 0x198);
  (*(uint32_t *)((char *)thAt<0x19c>(this))) = *(int *)(__b_p1 + 0x19c);
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = *(int *)(__b_p1 + 0x1a0);
  iVar3 = *(int *)(__b_p1 + 0x1ac);
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = *(int *)(__b_p1 + 0x1a8);
  (*(uint32_t *)((char *)thAt<0x1ac>(this))) = iVar3;
  iVar3 = *(int *)(__b_p1 + 0x1b4);
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = *(int *)(__b_p1 + 0x1b0);
  (*(uint32_t *)((char *)thAt<0x1b4>(this))) = iVar3;
  iVar3 = *(int *)(__b_p1 + 0x1bc);
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = *(int *)(__b_p1 + 0x1b8);
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = iVar3;
  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = *(int *)(__b_p1 + 0x1c0);
  iVar3 = *(int *)(__b_p1 + 0x1c4);
  if (*(int *)(__b_p1 + 0x1c8) - iVar3 >> 2 != 0) {
    do {
      while( true ) {
        iVar2 = (*(uint32_t *)((char *)thAt<0x1c8>(this)));
        if (iVar2 != (*(uint32_t *)((char *)thAt<0x1cc>(this)))) break;
        stub_stub_func_0x007aefbc(((uintptr_t)this) + 0x1c4);
        iVar3 = *(int *)(__b_p1 + 0x1c4);
        uVar4 = uVar4 + 1;
        if ((uint)(*(int *)(__b_p1 + 0x1c8) - iVar3 >> 2) <= uVar4) goto LAB_00f084c6;
      }
      iVar1 = 0;
      if (iVar2 != 0) {
        stub_func_0x01871e10(iVar2,iVar3 + uVar4 * 4);
        iVar1 = (*(uint32_t *)((char *)thAt<0x1c8>(this)));
      }
      (*(uint32_t *)((char *)thAt<0x1c8>(this))) = iVar1 + 4;
      iVar3 = *(int *)(__b_p1 + 0x1c4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(__b_p1 + 0x1c8) - iVar3 >> 2));
  }
LAB_00f084c6:
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = *(int *)(__b_p1 + 0x1d0);
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = *(int *)(__b_p1 + 0x1d4);
  (*(uint32_t *)((char *)thAt<0x1d8>(this))) = *(int *)(__b_p1 + 0x1d8);
  (*(uint32_t *)((char *)thAt<0x1dc>(this))) = *(int *)(__b_p1 + 0x1dc);
  return;
}

// ---- ~EditBox @ 00f06df4
EditBox::~EditBox()
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint8_t auStack_24 [8];

  iVar4 = (uintptr_t)iRam00f06ef4;
  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x164>(this)));
  if (piVar1 != 0) {
    iVar3 = piVar1[6];
    piVar1[6] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
    }
    (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  }
  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x168>(this)));
  if (piVar1 != 0) {
    iVar3 = piVar1[6];
    piVar1[6] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
    }
    (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  }
  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x1c4>(this)));
  piVar5 = (int *)(*(uint32_t *)((char *)thAt<0x1c8>(this)));
  iVar4 = *(int *)(iVar4 + iRam00f06efc);
  if (piVar1 != piVar5) {
    do {
      while( true ) {
        iVar3 = *piVar1 + -0xc;
        if ((iVar3 == iVar4) || (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar1 + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar2))
        break;
        piVar1 = piVar1 + 1;
        stub_func_0x01871148(iVar3,auStack_24);
        if (piVar5 == piVar1) goto LAB_00f06e96;
      }
      piVar1 = piVar1 + 1;
    } while (piVar5 != piVar1);
LAB_00f06e96:
    piVar5 = (int *)(*(uint32_t *)((char *)thAt<0x1c4>(this)));
  }
  if (piVar5 != 0) {
    ::operator delete((void *)piVar5);
  }
  iVar3 = (*(uint32_t *)((char *)thAt<0x17c>(this))) + -0xc;
  if ((iVar3 != iVar4) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x17c>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar3,auStack_24);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f082ec
int * EditBox::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x1e0);
  ((void)0);
  this->CopyMembers((EditBox *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f06dc8
int EditBox::GetTypeName()
{
  return (int)((uintptr_t)iRam00f06dd0);
}

// ---- UpdateSelf @ 00f08ba8
void EditBox::UpdateSelf(float f)
{
  int32_t iVar1;

  if ((*(uint8_t *)((char *)thAt<0x29>(this))) == 0) {
    return;
  }
  reinterpret_cast<Frame *>(this)->UpdateSelf(f);
  this->CheckForReason();
  if ((uint32_t)reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f070bc))
          ->getCurEditBox() != (uint32_t)(uintptr_t)this) {
    (*(uint32_t *)((char *)thAt<0x198>(this))) = 1;
    (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
    return;
  }
  iVar1 = (int32_t)(f * 1000.0f);
  iVar1 = iVar1 + (*(int32_t *)((char *)thAt<0x194>(this)));
  (*(uint32_t *)((char *)thAt<0x194>(this))) = (uint32_t)iVar1;
  if ((*(int32_t *)((char *)thAt<0x198>(this))) != 0) {
    if (iVar1 <= (*(int32_t *)((char *)thAt<0x19c>(this)))) {
      return;
    }
  }
  else if (iVar1 <= (*(int32_t *)((char *)thAt<0x1a0>(this)))) {
    return;
  }
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 1 - (*(uint32_t *)((char *)thAt<0x198>(this)));
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  return;
}

// ---- Draw @ 00f09100
void EditBox::Draw()
{
  Frame::Draw();
}

// ---- Save @ 00f09988
int EditBox::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  char cVar4;
  int iVar5;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int iVar6;
  char *pcVar7;
  uint64_t uVar8;
  uint32_t auStack_a8 [33];

  iVar5 = (uintptr_t)iRam00f09cc8;
  iVar1 = Frame::Save(p1, b2);
  if (iVar1 == 0) {
    stub_stub_func_0x00f0b8c6();
  }
  if (b2 == 0) {
    stub_stub_func_0x00f0a364();
  }
  pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar7 == 0) {
    iVar5 = (*(int32_t *)((char *)thAt<0x16c>(this)));
    if (iVar5 != iRam00f09f0c) {
LAB_00f099d2:
      uVar2 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f09cd0);
      uiadp_XMLAttribute_SetAttribute(uVar2, iVar5);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f099e4:
      if (pcVar7 != 0) goto LAB_00f099ea;
    }
    if ((*(int8_t *)((char *)thAt<0x170>(this))) != '\0') {
LAB_00f09a00:
      uVar2 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f09cd4);
      uiadp_XMLAttribute_SetAttribute_2(uVar2, (uintptr_t)iRam00f09cd8);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f09a14:
      if (pcVar7 != 0) goto LAB_00f09a1a;
    }
    iVar5 = (*(int32_t *)((char *)thAt<0x174>(this)));
    if (0 < iVar5) goto LAB_00f09a30;
LAB_00f09eaa:
    if ((*(int32_t *)((char *)thAt<0x178>(this))) << 0x1a < 0) {
LAB_00f09e5a:
      uVar2 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f09f00);
      uiadp_XMLAttribute_SetAttribute_2(uVar2, (uintptr_t)iRam00f09f04);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f09a60;
    }
LAB_00f09eb4:
    iVar5 = (*(int32_t *)((char *)thAt<0x178>(this)));
    if (iVar5 != iRam00f09f10) {
LAB_00f09a7e:
      uVar2 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f09ce4);
      uiadp_XMLAttribute_SetAttribute(uVar2, iVar5);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f09a90;
    }
LAB_00f09ec2:
    iVar5 = (*(int32_t *)((char *)thAt<0x184>(this)));
    if (iVar5 != 0) {
LAB_00f09e70:
      uVar2 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f09f08);
      uiadp_XMLAttribute_SetAttribute(uVar2, iVar5);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f09aae;
    }
LAB_00f09ecc:
    iVar5 = (*(int32_t *)((char *)thAt<0x180>(this)));
    if (iVar5 != -1) {
LAB_00f09aca:
      r52_memset(auStack_a8,0,0x80);
      r53_sprintf(auStack_a8,(uintptr_t)iRam00f09ce8,iVar5);
      uVar2 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f09cec);
      uiadp_XMLAttribute_SetAttribute_2(uVar2, auStack_a8);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f09af4;
    }
LAB_00f09b00:
    if ((*(int32_t *)((char *)thAt<0x164>(this))) == 0) goto LAB_00f09f14;
    uVar2 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar1 + 4), (uintptr_t)iRam00f09cf0);
    uiadp_XMLNode_InsertEndChild(iVar1, uVar2);
    pcVar7 = *(char **)((*(int32_t *)((char *)thAt<0x164>(this))) + 0x10);
    if ((pcVar7 == 0) || (*pcVar7 == '\0')) {
LAB_00f09de2:
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f09de4:
      if (pcVar7 == 0) goto LAB_00f09f14;
    }
    else {
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f09cf4);
      uiadp_XMLAttribute_SetAttribute_2(uVar3, pcVar7);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if (pcVar7 == 0) {
        stub_stub_func_0x00f0bd58();
      }
      if (*pcVar7 == '\0') {
        stub_stub_func_0x00f0b3cc();
      }
      if (*pcVar7 == '\0') {
        uVar8 = ui01_db((double)ui01_asf(*(uint32_t *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0x108)));
        uVar3 = (uint32_t)((uint64_t)uVar8 >> 0x20);
        iVar5 = ui01_aeabi_dcmpge((int)uVar8, uVar3, uRam00f09cb8, uRam00f09cbc);
        if (iVar5 == 0) {
          stub_stub_func_0x00f0b5a0();
        }
        iVar5 = ui01_aeabi_dcmple((int)uVar8, uVar3, uRam00f09cb8, uRam00f09cbc);
        if (iVar5 == 0) {
          stub_stub_func_0x00f0b5a0();
        }
      }
      if ((*pcVar7 == '\0') && (*(char *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xdc) != '\0')) {
        stub_stub_func_0x00f0b5cc();
      }
      if ((*pcVar7 == '\0') && (cVar4 = *(char *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xaf), cVar4 != -1)) {
        r52_memset(auStack_a8,0,0x80);
        uVar8 = ui01_db((double)(int32_t)ui01_w32(cVar4));
        uVar8 = ui01_aeabi_ddiv((int)uVar8, (int)((uint64_t)uVar8 >> 0x20), uRam00f09cc0, uRam00f09cc4);
        r53_sprintf(auStack_a8,(uintptr_t)iRam00f09cf8,(int)uVar8,
                        (int)((uint64_t)uVar8 >> 0x20));
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f09cfc);
        uiadp_XMLAttribute_SetAttribute_2(uVar3, auStack_a8);
        pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (pcVar7 == 0) {
          stub_stub_func_0x00f0be84();
        }
      }
      if ((*pcVar7 == '\0') &&
         (*(int *)((uintptr_t)iRam00f09d00) != *(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb0))) {
        r53_sprintf(auStack_a8,(uintptr_t)iRam00f09d04);
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f09d08);
        uiadp_XMLAttribute_SetAttribute_2(uVar3, auStack_a8);
        pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (pcVar7 == 0) {
          stub_stub_func_0x00f0b47e();
        }
      }
      if (*pcVar7 == '\0') {
        uVar8 = ui01_db((double)ui01_asf(*(uint32_t *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xd8)));
        uVar3 = (uint32_t)((uint64_t)uVar8 >> 0x20);
        iVar5 = ui01_aeabi_dcmpge((int)uVar8, uVar3, uRam00f09cb8, uRam00f09cbc);
        if (iVar5 == 0) {
          stub_stub_func_0x00f0b626();
        }
        iVar5 = ui01_aeabi_dcmple((int)uVar8, uVar3, uRam00f09cb8, uRam00f09cbc);
        if (iVar5 == 0) {
          stub_stub_func_0x00f0b626();
        }
      }
      if ((*pcVar7 == '\0') && (*(char *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xa2) == '\0')) {
        stub_stub_func_0x00f0b5ea();
      }
      if ((*pcVar7 == '\0') && (iVar5 = *(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 200), iVar5 != 0)) {
        uVar3 = uVar2;
        if (iVar5 == 1) {
          uVar3 = stub_stub_func_0x00f0c3d0(uVar2);
          iVar5 = extraout_r3;
        }
        if (iVar5 == 2) {
          uVar3 = stub_stub_func_0x00f0c21c();
        }
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar3, (uintptr_t)iRam00f09edc);
        uiadp_XMLAttribute_SetAttribute_2(uVar3, (uintptr_t)iRam00f09ee0);
        pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (pcVar7 == 0) {
          stub_stub_func_0x00f0bea0();
        }
      }
      if ((*pcVar7 == '\0') && (iVar5 = *(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xc4), iVar5 != 0)) {
        uVar3 = uVar2;
        if (iVar5 == 1) {
          uVar3 = stub_stub_func_0x00f0c37c(uVar2);
          iVar5 = extraout_r3_00;
        }
        if (iVar5 == 2) {
          uVar3 = stub_stub_func_0x00f0c160();
        }
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar3, (uintptr_t)iRam00f09ee4);
        uiadp_XMLAttribute_SetAttribute_2(uVar3, (uintptr_t)iRam00f09ee8);
        pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (pcVar7 == 0) {
          stub_stub_func_0x00f0b4dc();
        }
      }
      if ((*pcVar7 == '\0') && (*(int *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb8) + -0xc) != 0)) {
        stub_stub_func_0x00f0b4f4();
      }
      if (*pcVar7 == '\0') {
        if (*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xac) != -1) {
          r53_sprintf(auStack_a8,(uintptr_t)iRam00f09eec);
          uVar2 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f09ef0);
          uiadp_XMLAttribute_SetAttribute_2(uVar2, auStack_a8);
          goto LAB_00f09de2;
        }
        goto LAB_00f09de4;
      }
    }
    cVar4 = *pcVar7;
  }
  else {
    if (*pcVar7 == '\0') {
      iVar5 = (*(int32_t *)((char *)thAt<0x16c>(this)));
      if (iVar5 != iRam00f09ccc) goto LAB_00f099d2;
LAB_00f099ea:
      if (*pcVar7 != '\0') {
        stub_stub_func_0x00f0af80();
      }
      if ((*(int8_t *)((char *)thAt<0x170>(this))) != '\0') goto LAB_00f09a00;
      goto LAB_00f09a14;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar5 = **(int **)(iVar5 + iRam00f09ef4);
      auStack_a8[0] = uiadp_FixedString_insert(pcVar7, 0xffffffff);
      iVar5 = uiadp_rb_find_fixedstr(iVar5 + 0x38,auStack_a8);
      uiadp_FixedString_release(auStack_a8[0]);
      iVar6 = (*(int32_t *)((char *)thAt<0x16c>(this)));
      if ((iVar6 != *(int *)(*(int *)(iVar5 + 0x14) + 0x16c)) && (iVar6 + iRam00f09ef8 != 0)) {
        uVar2 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f09efc);
        uiadp_XMLAttribute_SetAttribute(uVar2, iVar6);
      }
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f099e4;
    }
LAB_00f09a1a:
    if (*pcVar7 != '\0') {
      stub_stub_func_0x00f0a2a0();
    }
    iVar5 = (*(int32_t *)((char *)thAt<0x174>(this)));
    if (0 < iVar5) {
LAB_00f09a30:
      uVar2 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f09cdc);
      uiadp_XMLAttribute_SetAttribute(uVar2, iVar5);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    }
    if (pcVar7 == 0) goto LAB_00f09eaa;
    if (*pcVar7 != '\0') {
      stub_stub_func_0x00f0a1b4();
    }
    if ((*(int32_t *)((char *)thAt<0x178>(this))) << 0x1a < 0) goto LAB_00f09e5a;
LAB_00f09a60:
    if (pcVar7 == 0) goto LAB_00f09eb4;
    if (*pcVar7 != '\0') {
      stub_stub_func_0x00f0a2f8();
    }
    iVar5 = (*(int32_t *)((char *)thAt<0x178>(this)));
    if (iVar5 != iRam00f09ce0) goto LAB_00f09a7e;
LAB_00f09a90:
    if (pcVar7 == 0) goto LAB_00f09ec2;
    if (*pcVar7 != '\0') {
      stub_stub_func_0x00f0a200();
    }
    iVar5 = (*(int32_t *)((char *)thAt<0x184>(this)));
    if (iVar5 != 0) goto LAB_00f09e70;
LAB_00f09aae:
    if (pcVar7 == 0) goto LAB_00f09ecc;
    if (*pcVar7 == '\0') {
      iVar5 = (*(int32_t *)((char *)thAt<0x180>(this)));
      if (iVar5 == -1) goto LAB_00f09af4;
      goto LAB_00f09aca;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      stub_stub_func_0x00f0ae02();
    }
LAB_00f09af4:
    if ((pcVar7 == 0) || (cVar4 = *pcVar7, cVar4 == '\0')) goto LAB_00f09b00;
  }
  if (cVar4 != '\0') {
    return (int)(iVar1);
  }
LAB_00f09f14:
  if ((*(int32_t *)((char *)thAt<0x168>(this))) != 0) {
    uVar2 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar1 + 4), (uintptr_t)iRam00f0a260);
    uiadp_XMLNode_InsertEndChild(iVar1, uVar2);
    pcVar7 = *(char **)((*(int32_t *)((char *)thAt<0x168>(this))) + 0x10);
    if ((pcVar7 != 0) && (*pcVar7 != '\0')) {
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f0a264);
      uiadp_XMLAttribute_SetAttribute_2(uVar3, pcVar7);
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f0a268);
      uiadp_XMLAttribute_SetAttribute_2(uVar3, (uintptr_t)iRam00f0a26c);
      pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if (pcVar7 == 0) {
        stub_stub_func_0x00f0bd7c();
      }
      if (*pcVar7 == '\0') {
        stub_stub_func_0x00f0b27c();
      }
      if (*pcVar7 == '\0') {
        uVar8 = ui01_db((double)ui01_asf(*(uint32_t *)((*(int32_t *)((char *)thAt<0x168>(this))) + 0x108)));
        uVar3 = (uint32_t)((uint64_t)uVar8 >> 0x20);
        iVar5 = ui01_aeabi_dcmpge((int)uVar8, uVar3, uRam00f0a250, uRam00f0a254);
        if (iVar5 == 0) {
          stub_stub_func_0x00f0b6e4();
        }
        iVar5 = ui01_aeabi_dcmple((int)uVar8, uVar3, uRam00f0a250, uRam00f0a254);
        if (iVar5 == 0) {
          stub_stub_func_0x00f0b6e4();
        }
      }
      if ((*pcVar7 == '\0') && (*(char *)((*(int32_t *)((char *)thAt<0x168>(this))) + 0xdc) != '\0')) {
        stub_stub_func_0x00f0b6c6();
      }
      if ((*pcVar7 == '\0') && (cVar4 = *(char *)((*(int32_t *)((char *)thAt<0x168>(this))) + 0xaf), cVar4 != -1)) {
        r52_memset(auStack_a8,0,0x80);
        uVar8 = ui01_db((double)(int32_t)ui01_w32(cVar4));
        uVar8 = ui01_aeabi_ddiv((int)uVar8, (int)((uint64_t)uVar8 >> 0x20), uRam00f0a258, uRam00f0a25c);
        r53_sprintf(auStack_a8,(uintptr_t)iRam00f0a270,(int)uVar8,
                        (int)((uint64_t)uVar8 >> 0x20));
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f0a274);
        uiadp_XMLAttribute_SetAttribute_2(uVar3, auStack_a8);
        pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (pcVar7 == 0) {
          stub_stub_func_0x00f0be96();
        }
      }
      if ((*pcVar7 == '\0') &&
         (*(int *)((uintptr_t)iRam00f0a278) != *(int *)((*(int32_t *)((char *)thAt<0x168>(this))) + 0xb0))) {
        r53_sprintf(auStack_a8,(uintptr_t)iRam00f0a27c);
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f0a280);
        uiadp_XMLAttribute_SetAttribute_2(uVar3, auStack_a8);
        pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (pcVar7 == 0) {
          stub_stub_func_0x00f0b332();
        }
      }
      if (*pcVar7 == '\0') {
        uVar8 = ui01_db((double)ui01_asf(*(uint32_t *)((*(int32_t *)((char *)thAt<0x168>(this))) + 0xd8)));
        uVar3 = (uint32_t)((uint64_t)uVar8 >> 0x20);
        iVar5 = ui01_aeabi_dcmpge((int)uVar8, uVar3, uRam00f0a250, uRam00f0a254);
        if (iVar5 == 0) {
          stub_stub_func_0x00f0b698();
        }
        iVar5 = ui01_aeabi_dcmple((int)uVar8, uVar3, uRam00f0a250, uRam00f0a254);
        if (iVar5 == 0) {
          stub_stub_func_0x00f0b698();
        }
      }
      if ((*pcVar7 == '\0') && (*(char *)((*(int32_t *)((char *)thAt<0x168>(this))) + 0xa2) == '\0')) {
        stub_stub_func_0x00f0b608();
      }
      if ((*pcVar7 == '\0') && (iVar5 = *(int *)((*(int32_t *)((char *)thAt<0x168>(this))) + 200), iVar5 != 0)) {
        uVar3 = uVar2;
        if (iVar5 == 1) {
          uVar3 = stub_stub_func_0x00f0c390(uVar2);
          iVar5 = extraout_r3_01;
        }
        if (iVar5 == 2) {
          uVar3 = stub_stub_func_0x00f0c174();
        }
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar3, (uintptr_t)iRam00f0a284);
        uiadp_XMLAttribute_SetAttribute_2(uVar3, (uintptr_t)iRam00f0a288);
        pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (pcVar7 == 0) {
          stub_stub_func_0x00f0beaa();
        }
      }
      if ((*pcVar7 == '\0') && (iVar5 = *(int *)((*(int32_t *)((char *)thAt<0x168>(this))) + 0xc4), iVar5 != 0)) {
        uVar3 = uVar2;
        if (iVar5 == 1) {
          uVar3 = stub_stub_func_0x00f0c3bc(uVar2);
          iVar5 = extraout_r3_02;
        }
        if (iVar5 == 2) {
          uVar3 = stub_stub_func_0x00f0c208();
        }
        uVar3 = uiadp_XMLElement_FindOrCreateAttribute(uVar3, (uintptr_t)iRam00f0a28c);
        uiadp_XMLAttribute_SetAttribute_2(uVar3, (uintptr_t)iRam00f0a290);
        pcVar7 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (pcVar7 == 0) {
          stub_stub_func_0x00f0b396();
        }
      }
      if (*pcVar7 == '\0') {
        stub_stub_func_0x00f0b88c();
      }
      if ((*pcVar7 == '\0') && (*(int *)((*(int32_t *)((char *)thAt<0x168>(this))) + 0xac) != -1)) {
        r53_sprintf(auStack_a8,(uintptr_t)iRam00f0a294);
        uVar2 = uiadp_XMLElement_FindOrCreateAttribute(uVar2, (uintptr_t)iRam00f0a298);
        uiadp_XMLAttribute_SetAttribute_2(uVar2, auStack_a8);
      }
    }
  }
  return (int)(iVar1);
}

// ---- OnInputMessage @ 00f08e9c
undefined4 EditBox::OnInputMessage(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- onGainFocus @ 00f0c758
void EditBox::onGainFocus()
{
  Frame::onGainFocus();
  this->enableIME(1, (*(uint32_t *)((char *)thAt<0x184>(this))));
  return;
}

// ---- onLostFocus @ 00f0c770
void EditBox::onLostFocus()
{
  this->enableIME(0, 0);
  reinterpret_cast<Frame *>(this)->onLostFocus();
  return;
}

// ---- AddStringToHistory @ 00f089a4
void EditBox::AddStringToHistory(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint8_t auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  iVar7 = (uintptr_t)iRam00f08ba0;
  if (__b_p1 == 0) {
    return;
  }
  if ((*(int32_t *)((char *)thAt<0x178>(this))) << 0x1a < 0) {
    return;
  }
  if (ui01_fldd((uintptr_t)__b_p1, 0) == '\0') {
    return;
  }
  stub_func_0x018722e4(&iStack_30,__b_p1,aiStack_2c);
  iVar1 = uiadp_f_00b032e4((*(uint32_t *)((char *)thAt<0x1c4>(this))),(*(uint32_t *)((char *)thAt<0x1c8>(this))),
                          &iStack_30,0);
  iVar4 = (*(int32_t *)((char *)thAt<0x1c8>(this)));
  if (iVar4 == iVar1) {
    if ((*(int32_t *)((char *)thAt<0x174>(this))) < 8) {
      (*(int32_t *)((char *)thAt<0x174>(this))) = (*(int32_t *)((char *)thAt<0x174>(this))) + 1;
    }
    iVar7 = *(int *)(iVar7 + iRam00f08ba4);
  }
  else {
    iVar3 = iVar1 + 4;
    if ((iVar4 != iVar3) && (3 < iVar4 - iVar3)) {
      iVar2 = iVar1;
      for (iVar5 = iVar3; uiadp_str_assign(iVar2,iVar5), (iVar4 - iVar3) + iVar1 != iVar5;
          iVar5 = iVar5 + 4) {
        iVar2 = iVar5;
      }
      iVar4 = (*(int32_t *)((char *)thAt<0x1c8>(this)));
    }
    iVar1 = iRam00f08ba4;
    ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x1c8>(this)))) = (int *)(iVar4 + -4);
    iVar4 = *(int *)(iVar4 + -4);
    iVar7 = *(int *)(iVar7 + iVar1);
    iVar1 = iVar4 + -0xc;
    if ((iVar1 != iVar7) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iVar4 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar1,aiStack_2c);
    }
    iVar4 = (*(int32_t *)((char *)thAt<0x1c8>(this)));
  }
  iVar1 = (*(int32_t *)((char *)thAt<0x1c4>(this)));
  if ((*(int32_t *)((char *)thAt<0x1cc>(this))) == iVar4) {
    stub_stub_func_0x00f08784(((uintptr_t)this) + 0x1c4,iVar1,&iStack_30);
  }
  else {
    if (iVar1 == iVar4) {
      iVar3 = 0;
      if (iVar4 != 0) {
        stub_func_0x01871e10(iVar4,&iStack_30);
        iVar3 = (*(int32_t *)((char *)thAt<0x1c8>(this)));
        iVar1 = (*(int32_t *)((char *)thAt<0x1c4>(this)));
      }
      piVar6 = (int *)(iVar3 + 4);
      ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x1c8>(this)))) = piVar6;
      goto LAB_00f08a8c;
    }
    stub_func_0x01871e10(aiStack_2c,&iStack_30);
    stub_stub_func_0x00f0858c(((uintptr_t)this) + 0x1c4,iVar1,aiStack_2c);
    if ((aiStack_2c[0] + -0xc != iVar7) &&
       (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_34);
    }
  }
  piVar6 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x1c8>(this))));
  iVar1 = (*(int32_t *)((char *)thAt<0x1c4>(this)));
LAB_00f08a8c:
  if (0x23 < (uint)((int)(uintptr_t)piVar6 - iVar1)) {
    for (piVar8 = (int *)(iVar1 + 0x20); piVar8 != piVar6; piVar8 = piVar8 + 1) {
      iVar4 = *piVar8 + -0xc;
      if ((iVar4 != iVar7) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar8 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
        stub_func_0x01871148(iVar4,aiStack_2c);
      }
    }
    ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x1c8>(this)))) = (int *)(iVar1 + 0x20);
  }
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = 0xffffffff;
  if ((iStack_30 + -0xc != iVar7) && (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
    stub_func_0x01871148(iStack_30 + -0xc,aiStack_2c);
  }
  return;
}

// ---- AddText @ 00f07e78
void EditBox::AddText(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint uVar4;
  uint8_t auStack_38 [20];

  iVar1 = r52_strlen(__b_p1);
  uVar4 = __b_p1 + iVar1;
  for (; __b_p1 < uVar4; __b_p1 = (uintptr_t) __b_p1 + iVar1) {
    while( true ) {
      iVar1 = stub_UTF8_GetCharBytes(__b_p1);
      iVar2 = this->QueryInputFlag((char const *)(uintptr_t)(__b_p1), iVar1);
      if (iVar2 == 0) break;
      r52_memcpy(auStack_38,__b_p1,iVar1);
      auStack_38[iVar1] = 0;
      uVar3 = r52_strlen(auStack_38);
      uiadp_f_018716c0((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4,(*(uint32_t *)((char *)thAt<0x188>(this))),auStack_38,
                      uVar3);
      __b_p1 = (uintptr_t) __b_p1 + iVar1;
      (*(int32_t *)((char *)thAt<0x188>(this))) = iVar1 + (*(int32_t *)((char *)thAt<0x188>(this)));
      if (uVar4 <= __b_p1) goto LAB_00f07efc;
    }
  }
LAB_00f07efc:
  (*(uint32_t *)((char *)thAt<0x190>(this))) = (*(uint32_t *)((char *)thAt<0x188>(this)));
  this->OnChangeText();
  return;
}

// ---- CancelSel @ 00f07438
undefined4 EditBox::CancelSel(bool b1, bool b2)
{
  int iVar1;
  int iVar2;

  iVar2 = (*(int32_t *)((char *)thAt<0x190>(this)));
  iVar1 = (*(int32_t *)((char *)thAt<0x188>(this)));
  if (iVar2 == iVar1) {
    return 0;
  }
  if (b2 == 0) goto LAB_00f0745e;
  if (b1 == 0) {
    if (iVar1 < iVar2) goto LAB_00f0746e;
  }
  else if (iVar2 < iVar1) {
LAB_00f0746e:
    (*(int32_t *)((char *)thAt<0x188>(this))) = iVar2;
    iVar1 = iVar2;
    goto LAB_00f0745e;
  }
  (*(int32_t *)((char *)thAt<0x188>(this))) = iVar1;
LAB_00f0745e:
  (*(int32_t *)((char *)thAt<0x190>(this))) = iVar1;
  return (undefined4)(1);
}

// ---- CaptionToValue @ 00f078b0
void EditBox::CaptionToValue()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  uint64_t uVar2;

  uVar2 = r53_strtod(*(uint32_t *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4),0,
                          (*(int32_t *)((char *)thAt<0x164>(this))),0xb4,v3);
  iVar1 = ui01_aeabi_dcmpeq((*(uint32_t *)((char *)thAt<0x1a8>(this))), (*(uint32_t *)((char *)thAt<0x1ac>(this))), (int)uVar2, (int)((uint64_t)uVar2 >> 0x20));
  if (iVar1 == 0) {
    (*(uint32_t *)((char *)thAt<0x1a8>(this))) = uVar2;
    this->CheckValueRange();
  }
  return;
}

// ---- ChangeCoderEditMethod @ 00f08110
void EditBox::ChangeCoderEditMethod()
{
  uint uVar1;

  uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
  if ((uVar1 & 0x20) == 0) {
    (*(uint32_t *)((char *)thAt<0x178>(this))) = uVar1 | 0x20;
    this->Encrypt();
  }
  else {
    (*(uint32_t *)((char *)thAt<0x178>(this))) = uVar1 & 0xffffffdf;
    this->Decrypt();
  }
  return;
}

// ---- CheckForReason @ 00f070c0
void EditBox::CheckForReason()
{
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  int aiStack_20 [2];

  iVar6 = (uintptr_t)iRam00f072c8;
  if ((int)(*(uint32_t *)((char *)thAt<0x190>(this))) < 0) {
    (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
    iVar3 = (*(int32_t *)((char *)thAt<0x164>(this)));
LAB_00f070ee:
    uVar5 = (*(uint32_t *)((char *)thAt<0x188>(this)));
    if ((int)uVar5 < 0) goto LAB_00f07270;
LAB_00f070fa:
    uVar7 = *(uint *)(*(int *)(iVar3 + 0xb4) + -0xc);
    if (uVar7 < uVar5) {
      (*(uint32_t *)((char *)thAt<0x188>(this))) = uVar7;
      uVar4 = (*(uint32_t *)((char *)thAt<0x18c>(this)));
      goto joined_r0x00f07110;
    }
  }
  else {
    iVar3 = (*(int32_t *)((char *)thAt<0x164>(this)));
    uVar5 = *(uint *)(*(int *)(iVar3 + 0xb4) + -0xc);
    if ((*(uint32_t *)((char *)thAt<0x190>(this))) <= uVar5) goto LAB_00f070ee;
    (*(uint32_t *)((char *)thAt<0x190>(this))) = uVar5;
    uVar5 = (*(uint32_t *)((char *)thAt<0x188>(this)));
    if (-1 < (int)uVar5) goto LAB_00f070fa;
LAB_00f07270:
    uVar5 = 0;
    (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  }
  uVar4 = (*(uint32_t *)((char *)thAt<0x18c>(this)));
  uVar7 = uVar5;
joined_r0x00f07110:
  if ((int)uVar4 < 0) {
    uVar4 = 0;
    (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
    uVar5 = uVar7;
  }
  else {
    if ((int)uVar7 < (int)uVar4) {
      (*(uint32_t *)((char *)thAt<0x18c>(this))) = uVar7;
      uVar5 = 0;
      uVar4 = uVar7;
    }
    else {
      uVar5 = uVar7 - uVar4;
    }
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar7 = *(uint *)(*(int *)(iVar3 + 0xb4) + -0xc);
    if (uVar7 < uVar4) {
      uiadp_f_018702cc((uintptr_t)iRam00f072d8,(uintptr_t)iRam00f072dc,uVar4,uVar7);
      if (aiStack_20[0] + -0xc != *(int *)(iVar6 + iRam00f072d4)) {
        uiadp_f_00f06dd4(aiStack_20[0] + -0xc,aiStack_20 + 1);
      }
      uiadp_cxa_end_catch();
                    /* WARNING: Bad instruction - Truncating control flow here */
      stub___builtin_trap();
    }
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uiadp_str_substr(aiStack_20,iVar3 + 0xb4,uVar4,uVar5);
  piVar8 = *(int **)(iVar6 + iRam00f072cc);
  iVar3 = *(int *)(*(int *)(*piVar8 + 0xd0) + *(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xa4) * 0x24 +
                  0x14);
  if (iVar3 != 0) {
    puVar10 = *(uint32_t **)(iVar6 + iRam00f072d0);
    piVar1 = (int *)*puVar10;
    ((ui01_Fn)(*(void **)(*piVar1 + 0x38)))(piVar1,iVar3,aiStack_20[0],&uStack_2c,&uStack_28,0);
    uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
    uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(0x3f000000));
    aiStack_20[1] = 0;
    piVar1 = (int *)*puVar10;
    ((ui01_Fn)(*(void **)(*piVar1 + 0x3c)))
              (piVar1,*(uint32_t *)
                       (*(int *)(*piVar8 + 0xd0) + *(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xa4) * 0x24
                       + 0x14),*(uint32_t *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4),uVar2,
               aiStack_20 + 1,&uStack_24,0,0);
    iVar11 = (*(int32_t *)((char *)thAt<0x2c>(this)));
    iVar9 = (*(int32_t *)((char *)thAt<0x34>(this)));
    uVar2 = ui01_fb((float)(int32_t)ui01_w32(iVar9 - iVar11));
    iVar3 = (ui01_asf(uVar2) < ui01_asf(uStack_2c));
    if ((iVar3 != 0) && (iVar11 != iVar9)) {
      iVar3 = (*(int32_t *)((char *)thAt<0x18c>(this))) + 1;
      if (iVar3 < 0) {
        iVar3 = 0;
        (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
      }
      else {
        (*(int32_t *)((char *)thAt<0x18c>(this))) = iVar3;
      }
      iVar9 = *(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4);
      iVar3 = stub_UTF8_GetCurrChar(iVar9,iVar3);
      if (iVar3 != (*(int32_t *)((char *)thAt<0x18c>(this)))) {
        iVar3 = stub_UTF8_GetCharBytes(iVar9 + iVar3);
        (*(int32_t *)((char *)thAt<0x18c>(this))) = iVar3 + (*(int32_t *)((char *)thAt<0x18c>(this)));
      }
    }
  }
  if ((aiStack_20[0] + -0xc != *(int *)(iVar6 + iRam00f072d4)) &&
     (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_20[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
    stub_func_0x01871148(aiStack_20[0] + -0xc,aiStack_20 + 1);
  }
  return;
}

// ---- CheckValueRange @ 00f077e8
bool EditBox::CheckValueRange()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  uint32_t uStack_28;
  uint32_t uStack_24;

  uVar6 = (*(uint32_t *)((char *)thAt<0x1b0>(this)));
  uVar7 = (*(uint32_t *)((char *)thAt<0x1b4>(this)));
  uVar4 = (*(uint32_t *)((char *)thAt<0x1b8>(this)));
  uVar5 = (*(uint32_t *)((char *)thAt<0x1bc>(this)));
  iVar1 = ui01_aeabi_dcmplt(uVar6, uVar7, uVar4, uVar5);
  if (iVar1 != 0) {
    (*(uint32_t *)((char *)thAt<0x1b0>(this))) = uVar4;
    (*(uint32_t *)((char *)thAt<0x1b4>(this))) = uVar5;
    uVar6 = uVar4;
    uVar7 = uVar5;
  }
  puVar8 = (uint32_t *)(((uintptr_t)this) + 0x1a8);
  uStack_28 = *puVar8;
  uStack_24 = (*(uint32_t *)((char *)thAt<0x1ac>(this)));
  iVar2 = (ui01_asd(uVar4) > ui01_asd(uVar5));
  if (iVar2 != 0) {
    *puVar8 = uVar4;
    (*(uint32_t *)((char *)thAt<0x1ac>(this))) = uVar5;
    uStack_28 = uVar4;
    uStack_24 = uVar5;
  }
  iVar3 = ui01_aeabi_dcmplt(uVar6, uVar7, uStack_28, uStack_24);
  if (iVar3 != 0) {
    *puVar8 = uVar6;
    (*(uint32_t *)((char *)thAt<0x1ac>(this))) = uVar7;
  }
  return (bool)(iVar3 != 0 || (iVar2 != 0 || iVar1 != 0));
}

// ---- Clear @ 00f07778
void EditBox::Clear()
{
  uint32_t uVar1;
  uint32_t uVar2;

  uiadp_f_018711d4((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4,0,
                  *(uint32_t *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc),0);
  uiadp_f_018711d4(((uintptr_t)this) + 0x17c,0,*(uint32_t *)((*(int32_t *)((char *)thAt<0x17c>(this))) + -0xc),0);
  uVar2 = uRam00f077e4;
  uVar1 = uRam00f077e0;
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = uVar1;
  (*(uint32_t *)((char *)thAt<0x1ac>(this))) = uVar2;
  this->OnChangeText();
  return;
}

// ---- ClearSel @ 00f078ec
int EditBox::ClearSel()
{
  uint32_t uVar2 = *(uint32_t *)((char *)this + 400);
  uint32_t uVar4 = *(uint32_t *)((char *)thAt<0x188>(this));
  uint32_t uVar1;
  int iVar3;

  *(uint32_t *)((char *)thAt<0x1d0>(this)) = 0xffffffff;
  if (uVar2 == uVar4) return 0;
  uVar1 = uVar2 < uVar4 ? uVar2 : uVar4;
  iVar3 = *(int32_t *)((char *)thAt<0x178>(this));
  if ((int32_t)uVar4 < (int32_t)uVar2) uVar4 = uVar2;
  if ((iVar3 & 0x20) != 0) {
    stub_func_0x01871e84((*(uint32_t *)((char *)thAt<0x164>(this))) + 0xb4, ((uintptr_t)this) + 0x17c);
  }
  uVar4 = uVar4 - uVar1;
  uVar2 = *(uint32_t *)(*(uint32_t *)((*(uint32_t *)((char *)thAt<0x164>(this))) + 0xb4) - 0xc);
  if (uVar2 < uVar1) {
    uiadp_f_018702cc((uintptr_t)iRam00f079bc, (uintptr_t)iRam00f079c0, uVar1);
    return iVar3;
  }
  uVar2 = uVar2 - uVar1;
  if (uVar4 < uVar2) uVar2 = uVar4;
  uiadp_f_018711d4((*(uint32_t *)((char *)thAt<0x164>(this))) + 0xb4, uVar1, uVar2, 0);
  iVar3 = *(int32_t *)((char *)thAt<0x178>(this));
  if ((iVar3 & 0x20) != 0) {
    this->Encrypt();
    iVar3 = *(int32_t *)((char *)thAt<0x178>(this));
  }
  if ((iVar3 & 0x10) != 0) this->CaptionToValue();
  *(uint32_t *)((char *)thAt<0x188>(this)) = uVar1;
  *(uint32_t *)((char *)this + 400) = uVar1;
  this->OnChangeText();
  return 1;
}

// ---- CopyMembers @ 00f081a8
void EditBox::CopyMembers(EditBox* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 != 0) {
    Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    if (*(int *)(__b_p1 + 0xa4) - *(int *)(__b_p1 + 0xa0) >> 3 != 0) {
      *(int *)(__b_p1 + 0xa4) = *(int *)(__b_p1 + 0xa0);
    }
    if (ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x164>(this)))) != 0) {
      uVar1 = (**(ui01_Fn *)*ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x164>(this)))))();
      *(uint32_t *)(__b_p1 + 0x164) = uVar1;
      reinterpret_cast<Frame *>(__b_p1)->AddFontString((*(DRAWLAYER_T *)(uintptr_t)(2)), (FontString *)(uintptr_t)(uVar1));
    }
    if (ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x168>(this)))) != 0) {
      uVar1 = (**(ui01_Fn *)*ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x168>(this)))))();
      *(uint32_t *)(__b_p1 + 0x168) = uVar1;
      reinterpret_cast<Frame *>(__b_p1)->AddFontString((*(DRAWLAYER_T *)(uintptr_t)(2)), (FontString *)(uintptr_t)(uVar1));
    }
    *(uint32_t *)(__b_p1 + 0x16c) = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    *(uint8_t *)(__b_p1 + 0x170) = (*(uint32_t *)((char *)thAt<0x170>(this)));
    *(uint32_t *)(__b_p1 + 0x174) = (*(uint32_t *)((char *)thAt<0x174>(this)));
    *(uint32_t *)(__b_p1 + 0x178) = (*(uint32_t *)((char *)thAt<0x178>(this)));
    *(uint32_t *)(__b_p1 + 0x188) = (*(uint32_t *)((char *)thAt<0x188>(this)));
    *(uint32_t *)(__b_p1 + 0x18c) = (*(uint32_t *)((char *)thAt<0x18c>(this)));
    *(uint32_t *)(__b_p1 + 400) = (*(uint32_t *)((char *)thAt<0x190>(this)));
    *(uint32_t *)(__b_p1 + 0x194) = (*(uint32_t *)((char *)thAt<0x194>(this)));
    *(uint32_t *)(__b_p1 + 0x198) = (*(uint32_t *)((char *)thAt<0x198>(this)));
    *(uint32_t *)(__b_p1 + 0x19c) = (*(uint32_t *)((char *)thAt<0x19c>(this)));
    *(uint32_t *)(__b_p1 + 0x1a0) = (*(uint32_t *)((char *)thAt<0x1a0>(this)));
    uVar1 = (*(uint32_t *)((char *)thAt<0x1ac>(this)));
    *(uint32_t *)(__b_p1 + 0x1a8) = (*(uint32_t *)((char *)thAt<0x1a8>(this)));
    *(uint32_t *)(__b_p1 + 0x1ac) = uVar1;
    uVar1 = (*(uint32_t *)((char *)thAt<0x1b4>(this)));
    *(uint32_t *)(__b_p1 + 0x1b0) = (*(uint32_t *)((char *)thAt<0x1b0>(this)));
    *(uint32_t *)(__b_p1 + 0x1b4) = uVar1;
    uVar1 = (*(uint32_t *)((char *)thAt<0x1bc>(this)));
    *(uint32_t *)(__b_p1 + 0x1b8) = (*(uint32_t *)((char *)thAt<0x1b8>(this)));
    *(uint32_t *)(__b_p1 + 0x1bc) = uVar1;
    *(uint32_t *)(__b_p1 + 0x1c0) = (*(uint32_t *)((char *)thAt<0x1c0>(this)));
    stub_stub_func_0x007ad5a0(__b_p1 + 0x1c4,((uintptr_t)this) + 0x1c4);
    *(uint32_t *)(__b_p1 + 0x1d0) = (*(uint32_t *)((char *)thAt<0x1d0>(this)));
    stub_func_0x01871e84(__b_p1 + 0x17c,((uintptr_t)this) + 0x17c);
    *(uint32_t *)(__b_p1 + 0x1d8) = (*(uint32_t *)((char *)thAt<0x1d8>(this)));
    *(uint32_t *)(__b_p1 + 0x180) = (*(uint32_t *)((char *)thAt<0x180>(this)));
    *(uint32_t *)(__b_p1 + 0x1dc) = (*(uint32_t *)((char *)thAt<0x1dc>(this)));
    *(uint32_t *)(__b_p1 + 0x184) = (*(uint32_t *)((char *)thAt<0x184>(this)));
  }
  return;
}

// ---- Decrypt @ 00f07540
void EditBox::Decrypt()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc);
  if (iVar2 != 0) {
    iVar1 = (*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4;
    // 原库 0x1871e84 = std::string 拷贝赋值: dst 为子对象 +0xb4 的串槽, src 为 this+0x17c 的串槽.
    gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)iVar1, (*(uint32_t *)((char *)thAt<0x17c>(this))));
  }
  return;
}

// ---- Encrypt @ 00f0747c
void EditBox::Encrypt()
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar2 = *(int *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc);
  stub_func_0x01871e84(((uintptr_t)this) + 0x17c,(*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4);
  (*(int32_t *)((char *)thAt<0x1d4>(this))) = iVar2;
  if ((iVar2 != 0) &&
     (uiadp_f_018711d4((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4,0,
                      *(uint32_t *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc),0),
     0 < iVar2)) {
    iVar6 = 0;
    puVar3 = *(uint **)((uintptr_t)iRam00f0753c);
    do {
      iVar5 = (*(int32_t *)((char *)thAt<0x164>(this)));
      iVar4 = *(int *)(iVar5 + 0xb4);
      iVar1 = *(int *)(iVar4 + -0xc);
      uVar7 = iVar1 + 1;
      if ((*(uint *)(iVar4 + -8) < uVar7) || (0 < *(int *)(iVar4 + -4))) {
        stub_stub_func_0x01871910(iVar5 + 0xb4,uVar7);
        iVar4 = *(int *)(iVar5 + 0xb4);
        iVar1 = *(int *)(iVar4 + -0xc);
      }
      *(uint8_t *)(iVar4 + iVar1) = 0x2a;
      iVar1 = *(int *)(iVar5 + 0xb4);
      if ((uint *)(iVar1 + -0xc) != puVar3) {
        *(uint32_t *)(iVar1 + -4) = 0;
        *(uint *)(iVar1 + -0xc) = uVar7;
        *(uint8_t *)(iVar1 + uVar7) = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar2 != iVar6);
  }
  return;
}

// ---- GetCursorColor @ 00f07f8c
undefined4 EditBox::GetCursorColor()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x180>(this))));
}

// ---- GetDefaultText @ 00f08100
void EditBox::GetDefaultText()
{
  reinterpret_cast<FontString *>((*(uint32_t *)((char *)thAt<0x168>(this))))->GetText();
  return;
}

// ---- GetPassWord @ 00f07f54
undefined4 EditBox::GetPassWord()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x17c>(this))));
}

// ---- GetSelctTexLen @ 00f07564
uint EditBox::GetSelctTexLen()
{
  int iVar1;
  uint uVar2;

  iVar1 = (*(int32_t *)((char *)thAt<0x190>(this))) - (*(int32_t *)((char *)thAt<0x188>(this)));
  uVar2 = iVar1 >> 0x1f;
  return (uint)(iVar1 + uVar2 ^ uVar2);
}

// ---- GetText @ 00f07f44
undefined4 EditBox::GetText()
{
  return reinterpret_cast<FontString *>((*(uint32_t *)((char *)thAt<0x164>(this))))->GetText();
}

// ---- GetTextExtentWidth @ 00f08040
void EditBox::GetTextExtentWidth(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uStack_18;
  uint8_t auStack_14 [4];

  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f0808c) + thVSlot<0x38>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f0808c),
             *(uint32_t *)
              (*(int *)(**(int **)((uintptr_t)iRam00f08090) + 0xd0) +
               *(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xa4) * 0x24 + 0x14),__b_p1,&uStack_18,
             auStack_14,0);
  stub_FloatToInt(uStack_18);
  return;
}

// ---- IsAnyTextSelect @ 00f0757c
bool EditBox::IsAnyTextSelect()
{
  return (bool)((*(int32_t *)((char *)thAt<0x190>(this))) != (*(int32_t *)((char *)thAt<0x188>(this))));
}

// ---- IsCoderEditMethod @ 00f08134
uint EditBox::IsCoderEditMethod()
{
  return (uint)(((*(uint32_t *)((char *)thAt<0x178>(this))) & 0x3f) >> 5);
}

// ---- IsCursorVisible @ 00f07088
bool EditBox::IsCursorVisible()
{
  if ((*(uint32_t *)((char *)thAt<0x190>(this))) != (*(uint32_t *)((char *)thAt<0x188>(this)))) {
    return false;
  }
  if ((uint32_t)reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f070bc))
          ->getCurEditBox() != (uint32_t)(uintptr_t)this) {
    return false;
  }
  return (*(int32_t *)((char *)thAt<0x198>(this))) > 0;
}

// ---- OnChangeText @ 00f072e8
void EditBox::OnChangeText()
{
  int iVar1;

  iVar1 = reinterpret_cast<Frame *>(this)->hasScriptsEvent(2);
  if (iVar1 != 0) {
    reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(2), (char const *)(uintptr_t)((uintptr_t)iRam00f07304));
  }
  return;
}

// ---- OnChar @ 00f08c38
void EditBox::OnChar(Ogre::InputEvent const& p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;
  uint64_t unaff_d12;
  uint64_t in_d31;
  char cStack_19;

  if (-1 < (*(int32_t *)((char *)thAt<0xdc>(this))) << 10) {
    return;
  }
  if ((int)**(char **)(__b_p1 + 4) - 8U < 0x14) {
    stub_stub___gnu_thumb1_case_shi();
    stub_VectorAdd(unaff_d12,in_d31,4,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    stub___builtin_trap();
  }
  iVar1 = reinterpret_cast<Frame *>(this)->hasScriptsEvent(3);
  if (iVar1 != 0) {
    cStack_19 = '\x01';
    reinterpret_cast<Frame *>(this)->CallFunction(3, (char const *)(uintptr_t)((uintptr_t)iRam00f08e78), (*(uint32_t *)((char *)thAt<0x188>(this))), (*(uint32_t *)((char *)thAt<0x190>(this))), &cStack_19);
    if (cStack_19 == '\0') {
      return;
    }
  }
  this->ClearSel();
  if ((*(int32_t *)((char *)thAt<0x178>(this))) << 0x1a < 0) {
    this->Decrypt();
  }
  this->Clear();
  this->AddText((char const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 4)));
  if ((*(int32_t *)((char *)thAt<0x178>(this))) << 0x1a < 0) {
    this->Encrypt();
  }
  iVar1 = reinterpret_cast<Frame *>(this)->hasScriptsEvent(0xb);
  if (iVar1 != 0) {
    reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(0xb), (char const *)(uintptr_t)((uintptr_t)iRam00f08e88));
  }
  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f08e7c))->setCurEditBox(0);
  return;
}

// ---- OnCopy @ 00f072e4
void EditBox::OnCopy()
{
  return;
  return;
}

// ---- OnCut @ 00f079c4
void EditBox::OnCut()
{
  if (-1 < (*(int32_t *)((char *)thAt<0x178>(this))) << 0x18) {
    this->OnCopy();
    this->ClearSel();
  }
  return;
}

// ---- OnKeyDown @ 00f079e0
void EditBox::OnKeyDown(Ogre::InputEvent const& e, bool b)
{
  (void)b;
  Frame::OnKeyDown(e);
}

// ---- OnPaste @ 00f072e0
void EditBox::OnPaste()
{
  return;
  return;
}

// ---- QueryInputFlag @ 00f07364
bool EditBox::QueryInputFlag(char const* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t bVar1;
  int iVar2;
  int iVar3;

  iVar3 = (*(int32_t *)((char *)thAt<0x178>(this)));
  if (iVar3 << 0x19 < 0) {
    return (bool)(false);
  }
  if ((*(int32_t *)((char *)thAt<0x16c>(this))) <
      n2 + *(int *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc)) {
    return (bool)(false);
  }
  bVar1 = ui01_fldd((uintptr_t)__b_p1, 0);
  if ((uint8_t)((bVar1 & 0xdf) + 0xbf) < 0x1a) {
    if (-1 < iVar3 << 0x1f) {
      return (bool)(false);
    }
    if ((iVar3 << 0x1b < 0) && (9 < (uint8_t)(bVar1 - 0x30))) {
      return (bool)(false);
    }
    goto LAB_00f073b6;
  }
  if ((uint8_t)(bVar1 - 0x30) < 10) {
    if (-1 < iVar3 << 0x1e) {
      return (bool)(false);
    }
    goto LAB_00f073b6;
  }
  if (bVar1 != 0x5f) {
    if (((((uint8_t)(bVar1 - 0x20) < 0x10) || ((uint8_t)(bVar1 - 0x3a) < 7)) || ((uint8_t)(bVar1 + 0xa5) < 6)
        ) || ((uint8_t)(bVar1 + 0x85) < 4)) {
      iVar2 = iVar3 << 0x1d;
    }
    else {
      if (-1 < (signed char)bVar1) goto LAB_00f07428;
      iVar2 = iVar3 << 0x1c;
    }
    if (-1 < iVar2) {
      return (bool)(false);
    }
  }
LAB_00f07428:
  if (iVar3 << 0x1b < 0) {
    return (bool)(false);
  }
LAB_00f073b6:
  return (bool)(-1 < iVar3 << 0x1a || bVar1 != 0x7f && 0x1f < bVar1);
}

// ---- ReplaceSelectText @ 00f07590
void EditBox::ReplaceSelectText(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint8_t auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar3 = (*(int32_t *)((char *)thAt<0x190>(this)));
  iVar5 = (*(int32_t *)((char *)thAt<0x188>(this)));
  iVar7 = (uintptr_t)iRam00f07768;
  if (iVar3 != iVar5) {
    if (iVar3 < iVar5) {
      iVar5 = iVar3;
    }
    uiadp_str_substr(&iStack_2c,(*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4,0,iVar5);
    uVar4 = (*(uint32_t *)((char *)thAt<0x188>(this)));
    if ((int)(*(uint32_t *)((char *)thAt<0x188>(this))) < (int)(*(uint32_t *)((char *)thAt<0x190>(this)))) {
      uVar4 = (*(uint32_t *)((char *)thAt<0x190>(this)));
    }
    if (*(uint *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc) < uVar4) {
      uiadp_f_018702cc((uintptr_t)iRam00f07770,(uintptr_t)iRam00f07774);
      iVar5 = *(int *)(iVar7 + iRam00f0776c);
      do {
        do {
          if (iStack_2c + -0xc != iVar5) {
            uiadp_f_00f06dd4(iStack_2c + -0xc,auStack_30);
          }
          uiadp_cxa_end_catch();
          iVar5 = *(int *)(iVar5 + iRam00f0776c);
        } while (iStack_28 + -0xc == iVar5);
        uiadp_f_00f06dd4(iStack_28 + -0xc,auStack_30);
      } while( true );
    }
    uiadp_str_substr(&iStack_28,(*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4,uVar4,0xffffffff);
    stub_func_0x01871e10(&iStack_24,&iStack_2c);
    uVar1 = r52_strlen(__b_p1);
    stub_func_0x01871b44(&iStack_24,__b_p1,uVar1);
    piVar2 = (int *)stub_func_0x018719ac(&iStack_24,&iStack_28);
    iVar5 = *piVar2;
    iVar3 = *(int *)(iVar7 + iRam00f0776c);
    *piVar2 = iVar3 + 0xc;
    if ((iStack_24 + -0xc != iVar3) &&
       (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
      stub_func_0x01871148(iStack_24 + -0xc,auStack_30);
    }
    reinterpret_cast<FontString *>((*(uint32_t *)((char *)thAt<0x164>(this))))->SetText((char const *)(uintptr_t)(iVar5));
    iVar6 = (*(int32_t *)((char *)thAt<0x190>(this)));
    iVar7 = (*(int32_t *)((char *)thAt<0x188>(this)));
    if (iVar6 < iVar7) {
      iVar7 = r52_strlen(__b_p1);
      iVar7 = iVar7 + iVar6;
      (*(int32_t *)((char *)thAt<0x188>(this))) = iVar7;
    }
    (*(int32_t *)((char *)thAt<0x190>(this))) = iVar7;
    if ((iVar5 + -0xc != iVar3) && (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iVar5 + -4)),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
      stub_func_0x01871148(iVar5 + -0xc,&iStack_24);
    }
    if ((iStack_28 + -0xc != iVar3) &&
       (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_28 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
      stub_func_0x01871148(iStack_28 + -0xc,&iStack_24);
    }
    if ((iStack_2c + -0xc != iVar3) &&
       (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_2c + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
      stub_func_0x01871148(iStack_2c + -0xc,&iStack_24);
    }
  }
  return;
}

// ---- SelectAllText @ 00f08008
void EditBox::SelectAllText()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t *puVar1;

  puVar1 = (uint32_t *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc);
  this->SetSel(0, *puVar1);
  return;
}

// ---- SetCursorColor @ 00f07f6c
void EditBox::SetCursorColor(int n1, int n2, int n3)
{
  (*(uint32_t *)((char *)thAt<0x180>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0x181>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x182>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0x183>(this))) = 0xff;
  return;
}

// ---- SetDefaultText @ 00f080e0
void EditBox::SetDefaultText(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  uVar1 = r52_strlen(__b_p1);
  iVar2 = (*(int32_t *)((char *)thAt<0x168>(this))) + 0xb4;
  // 原库 0x187157c = std::string::assign(char const*, size_type), 落在子对象 +0xb4 的串槽.
  gnustl_abi::assign_range(*(uint32_t *)(uintptr_t)iVar2, (char const *)(uintptr_t)__b_p1, uVar1);
  return;
}

// ---- SetPassword @ 00f07f34
void EditBox::SetPassword(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  this->SetText(0);
  this->Encrypt();
  return;
}

// ---- SetSel @ 00f07038
undefined4 EditBox::SetSel(int n1, int n2)
{
  uint uVar1;

  if ((int)n1 < 0) {
    n1 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc);
    if (uVar1 < n1) {
      n1 = uVar1;
    }
  }
  if ((int)n2 < 0) {
    n2 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc);
    if (uVar1 < n2) {
      n2 = uVar1;
    }
  }
  (*(uint32_t *)((char *)thAt<0x190>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0x188>(this))) = n2;
  return (undefined4)(1);
}

// ---- SetText @ 00f07f1c
void EditBox::SetText(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    this->Clear();
    this->AddText((char const *)(uintptr_t)(__b_p1));
  }
  return;
}

// ---- SetTextColor @ 00f07f5c
void EditBox::SetTextColor(int n1, int n2, int n3)
{
  reinterpret_cast<FontString *>((*(uint32_t *)((char *)thAt<0x164>(this))))->SetTextColor(0);
  return;
}

// ---- SetVar @ 00f0787c
void EditBox::SetVar(double d1, char const* p2)
{
  uint32_t v3 = 0;
  uint32_t v4 = 0;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint64_t __v_d1 = ui01_db(d1);
  int iVar1;

  if (v4 != 0) {
    iVar1 = ui01_aeabi_dcmpeq((*(uint32_t *)((char *)thAt<0x1a8>(this))), (*(uint32_t *)((char *)thAt<0x1ac>(this))), __b_p2, v3);
    if (iVar1 == 0) {
      (*(uint32_t *)((char *)thAt<0x1a8>(this))) = __b_p2;
      (*(uint32_t *)((char *)thAt<0x1ac>(this))) = v3;
      this->CheckValueRange();
    }
    this->ValueToCaption();
  }
  return;
}

// ---- ValueToCaption @ 00f07308
void EditBox::ValueToCaption()
{
  uint32_t uVar1;
  uint8_t auStack_90 [128];

  uVar1 = ui01_aeabi_d2iz((*(uint32_t *)((char *)thAt<0x1a8>(this))), (*(uint32_t *)((char *)thAt<0x1ac>(this))));
  r53_sprintf(auStack_90,(uintptr_t)iRam00f07360,uVar1);
  uVar1 = r52_strlen(auStack_90);
  gnustl_abi::assign_range(*(uint32_t *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4), (char const *)auStack_90, uVar1);
  uVar1 = *(uint32_t *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc);
  (*(uint32_t *)((char *)thAt<0x188>(this))) = uVar1;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = uVar1;
  return;
}

// ---- clearHistory @ 00f07f94
void EditBox::clearHistory()
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint8_t auStack_24 [4];

  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x1c4>(this))));
  piVar6 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x1c8>(this))));
  if (piVar2 != piVar6) {
    iVar5 = *(int *)((uintptr_t)iRam00f08004);
    piVar3 = piVar2;
    do {
      while( true ) {
        iVar4 = *piVar3 + -0xc;
        if ((iVar4 == iVar5) || (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar3 + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1))
        break;
        piVar3 = piVar3 + 1;
        stub_func_0x01871148(iVar4,auStack_24);
        if (piVar6 == piVar3) goto LAB_00f07fee;
      }
      piVar3 = piVar3 + 1;
    } while (piVar6 != piVar3);
  }
LAB_00f07fee:
  ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x1c8>(this)))) = piVar2;
  return;
}

// ---- enableEdit @ 00f08020
void EditBox::enableEdit(bool b1)
{
  uint uVar1;

  if (b1 == 0) {
    uVar1 = uRam00f0803c & (*(uint32_t *)((char *)thAt<0xdc>(this)));
  }
  else {
    uVar1 = (*(uint32_t *)((char *)thAt<0xdc>(this))) | 0x200000;
  }
  (*(uint32_t *)((char *)thAt<0xdc>(this))) = uVar1;
  return;
}

// ---- enableIME @ 00f08140
void EditBox::enableIME(bool b1, int n2)
{
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t *puVar5;

  iVar4 = (uintptr_t)iRam00f081a0;
  if (b1 == 0) {
    puVar5 = *(uint32_t **)(iVar4 + iRam00f081a4);
  }
  else {
    iVar1 = this->IsCoderEditMethod();
    puVar5 = *(uint32_t **)(iVar4 + iRam00f081a4);
    uVar3 = *puVar5;
    if (iVar1 == 0) {
      uVar2 = reinterpret_cast<FontString *>((*(uint32_t *)((char *)thAt<0x164>(this))))->GetText();
      uiadp_InputManager_setInitialInput(uVar3, uVar2);
    }
    else {
      uVar2 = this->GetPassWord();
      uiadp_InputManager_setInitialInput(uVar3, uVar2);
    }
  }
  uiadp_InputManager_enableIME(*puVar5, b1, n2, 0);
  return;
}

// ---- getCursorPos @ 00f0809c
undefined4 EditBox::getCursorPos()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x188>(this))));
}

// ---- getSelBegin @ 00f080c8
undefined4 EditBox::getSelBegin()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x190>(this))));
}

// ---- setCursorPos @ 00f080a4
void EditBox::setCursorPos(int n1)
{
  uint uVar1;

  n1 = n1 & (int)~n1 >> 0x1f;
  uVar1 = *(uint *)(*(int *)((*(int32_t *)((char *)thAt<0x164>(this))) + 0xb4) + -0xc);
  if ((int)uVar1 < (int)n1) {
    n1 = uVar1;
  }
  (*(uint32_t *)((char *)thAt<0x188>(this))) = n1;
  return;
}

// ---- setMaxChar @ 00f08094
void EditBox::setMaxChar(int n1)
{
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = n1;
  return;
}

// ---- setSelBegin @ 00f080d0
void EditBox::setSelBegin(int n1)
{
  (*(uint32_t *)((char *)thAt<0x190>(this))) = n1 & (int)~n1 >> 0x1f;
  return;
}

static_assert(sizeof(EditBox_layout32) == 480, "sizeof mismatch for EditBox");
static_assert(offsetof(EditBox_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0060_u8) == 96, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0076_u8) == 118, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0164_ptr) == 356, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0168_ptr) == 360, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0170_u8) == 368, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01a8_f32) == 424, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01ac_f32) == 428, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01c4_ptr) == 452, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01c8_ptr) == 456, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(EditBox_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_005d) == 93, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_005f) == 95, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_0061) == 97, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_0071) == 113, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_0077) == 119, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_00e0) == 224, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_00ec) == 236, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_0171) == 369, "offset mismatch");
static_assert(offsetof(EditBox_layout32, _pad_01a4) == 420, "offset mismatch");

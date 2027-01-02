/* class: LayoutFrame */
#include "gen/game/LayoutFrame.h"
#include "gen/gnustl_abi.h"
#include "gen/render/Ogre_SkinTextColorLoader.h"
#include <cstdarg>
#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x018722e4(...);
#include <cstring>
#include <strings.h>
#include <algorithm>
#include "gen/game/LayoutDim.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutAnchor.h"
#include "gen/game/LayoutDim.h"
#include "gen/game/UIObject.h"

static int32_t iRam00f21fd8 = 0;
static int32_t iRam00f2217c = 0;
static int32_t iRam00f22180 = 0;
static int32_t iRam00f22184 = 0;
static int32_t iRam00f22188 = 0;
static int32_t iRam00f221f8 = 0;
static int32_t iRam00f22330 = 0;
static int32_t iRam00f22334 = 0;
static int32_t iRam00f22588 = 0;
static int32_t iRam00f22590 = 0;
static int32_t iRam00f22a50 = 0;
static int32_t iRam00f22a54 = 0;
static int32_t iRam00f22a58 = 0;
static int32_t iRam00f22a5c = 0;
static int32_t iRam00f22a60 = 0;
static int32_t iRam00f22a64 = 0;
static int32_t iRam00f22a68 = 0;
static int32_t iRam00f22a6c = 0;
static int32_t iRam00f22a70 = 0;
static int32_t iRam00f22a80 = 0;
static int32_t iRam00f22bb0 = 0;
static int32_t iRam00f22bb4 = 0;
static int32_t iRam00f22bf0 = 0;
static int32_t iRam00f22bf4 = 0;
static int32_t iRam00f22e34 = 0;
static int32_t iRam00f22e60 = 0;
static int32_t iRam00f22ea0 = 0;
static int32_t iRam00f22ecc = 0;
static int32_t iRam00f23150 = 0;
static int32_t iRam00f23154 = 0;
static int32_t iRam00f2372c = 0;
static int32_t iRam00f23730 = 0;
static int32_t iRam00f23b64 = 0;
static int32_t iRam00f23b68 = 0;
static int32_t iRam00f23bd0 = 0;
static int32_t iRam00f23f68 = 0;
static int32_t iRam00f23f6c = 0;
static int32_t iRam00f23f70 = 0;
static int32_t iRam00f23f74 = 0;
static int32_t iRam00f23f78 = 0;
static int32_t iRam00f23f7c = 0;
static int32_t iRam00f23f80 = 0;
static int32_t iRam00f23f84 = 0;
static int32_t iRam00f23f88 = 0;
static int32_t iRam00f23f8c = 0;
static int32_t iRam00f23f90 = 0;
static int32_t iRam00f23f94 = 0;
static int32_t iRam00f23f98 = 0;
static int32_t iRam00f23f9c = 0;
static int32_t iRam00f23fa0 = 0;
static int32_t iRam00f23fa4 = 0;
static int32_t iRam00f23fa8 = 0;
static int32_t iRam00f23fac = 0;
static int32_t iRam00f23fb0 = 0;
static int32_t iRam00f23fb4 = 0;
static int32_t iRam00f23fb8 = 0;
static int32_t iRam00f23fbc = 0;
static int32_t iRam00f23fc0 = 0;
static int32_t iRam00f23fc4 = 0;
static int32_t iRam00f23fc8 = 0;
static int32_t iRam00f23fcc = 0;
static int32_t iRam00f23fd0 = 0;
static int32_t iRam00f23fd4 = 0;
static int32_t iRam00f24334 = 0;
static int32_t iRam00f24338 = 0;
static int32_t iRam00f2433c = 0;
static int32_t iRam00f24340 = 0;
static int32_t iRam00f24344 = 0;
static int32_t iRam00f24348 = 0;
static int32_t iRam00f2434c = 0;
static int32_t iRam00f24350 = 0;
static int32_t iRam00f24354 = 0;
static int32_t iRam00f24358 = 0;
static int32_t iRam00f2435c = 0;
static int32_t iRam00f24360 = 0;
static int32_t iRam00f24364 = 0;
static int32_t iRam00f24368 = 0;
static int32_t iRam00f2436c = 0;
static int32_t iRam00f24370 = 0;
static int32_t iRam00f24374 = 0;
static int32_t iRam00f24378 = 0;
static int32_t iRam00f2437c = 0;
static int32_t iRam00f24380 = 0;
static int32_t iRam00f24384 = 0;
static int32_t iRam00f24388 = 0;
static int32_t iRam00f2438c = 0;
static int32_t iRam00f24390 = 0;
static int32_t iRam00f24394 = 0;
static int32_t iRam00f24398 = 0;
static uint32_t uRam00f22338 = 0;
static uint32_t uRam00f23aac = 0;

// 原库 0x00642508 为 PLT strcasecmp; 解析自 temp/r34plt/PLT.tsv.
static inline int r52_strcasecmp(uintptr_t a, char const *b)
{
  return ::strcasecmp((char const *)a, b);
}
template <typename A, typename B>
static inline void * r52_memcpy(A d, B s, size_t n) { return ::memcpy((void *)(uintptr_t)d, (void const *)(uintptr_t)s, n); }
template <typename A, typename B>
static inline int r52_strcmp(A a, B b) { return ::strcmp((char const *)(uintptr_t)a, (char const *)(uintptr_t)b); }

// 原库 0x00642454 为 PLT strcmp; 解析自 temp/r34plt/PLT.tsv.
static inline int r52_strcmp(const void *a, const void *b) { return ::strcmp((char const *)a, (char const *)b); }
static inline int r52_strcmp(uintptr_t a, uintptr_t b) { return ::strcmp((char const *)a, (char const *)b); }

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
static void auto_00f232e8(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00f21858(...);
extern "C" int func_0x00f2185c(...);
extern "C" int func_0x00f221fc(...);
extern "C" int func_0x00f23208(...);
extern "C" int func_0x01884264(...);
// 原库 0x006424e4 为 PLT memmove; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename C> static inline void * r53_memmove(A d, B s, C n) { return ::memmove((void *)(uintptr_t)d, (void const *)(uintptr_t)s, (size_t)n); }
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
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_f2uiz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0u;
  if (!(f > -1.0f)) return 0u;
  if (!(f < 4294967296.0f)) return 0xffffffffu;
  return (uint32_t)f;
}

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam0000001f = 0;
static inline intptr_t uiadp_fixedstr_release_addr(...) { va_list ap; va_start(ap,0); void* p=(void*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release(p); return 0; }
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_FloatToInt(...) { return 0; }
static inline intptr_t stub_GetNodePointerByName(...) { return 0; }
static inline intptr_t stub_RecursionAllNode(...) { return 0; }

// 0x00f06780: 原库仅 movs r0,#0; bx lr, 返回空.
intptr_t RecursionAllNode(tinyxml2::XMLElement* p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  return 0;
}
static inline intptr_t stub___dynamic_cast(...) { return 0; }
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_operator_assign(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t src=(p1!=0)?*(uint32_t*)(uintptr_t)p1:0u; Ogre::FixedString::addRef((void*)(uintptr_t)src); uint32_t old=*(uint32_t*)(uintptr_t)p0; Ogre::FixedString::release((void*)(uintptr_t)old); *(uint32_t*)(uintptr_t)p0=src; return 0; }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t stub_stub_FrameManager_FindLayoutFrame_3(...) { return 0; }
static inline intptr_t stub_stub_LayoutDim_LayoutDim_3(...) { return 0; }
static inline intptr_t uiadp_SkinTextColorLoader_processFontString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::SkinTextColorLoader*)(uintptr_t)p0)->processFontString((FontString*)(uintptr_t)p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLDocument_NewElement(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLDocument*)(uintptr_t)p0)->NewElement((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLDocument_ctor(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)va_arg(ap,uintptr_t); int p2=(int)va_arg(ap,uintptr_t); va_end(ap); ::new((void*)(uintptr_t)p0) tinyxml2::XMLDocument((bool)p1,p2); return 0; }
static inline intptr_t uiadp_XMLElement_Attribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->Attribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_FindOrCreateAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->FindOrCreateAttribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_InsertEndChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLNode*)(uintptr_t)p0)->InsertEndChild((tinyxml2::XMLNode*)(uintptr_t)p1); }
static inline intptr_t stub_stub___gnu_thumb1_case_uqi(...) { return 0; }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t uiadp_f_00f220c8(...) { va_list ap; va_start(ap,0); uint32_t dst=(uint32_t)va_arg(ap,uintptr_t); uint32_t src=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); void* s=*(void**)(uintptr_t)src; Ogre::FixedString::addRef(s); *(void**)(uintptr_t)dst=s; return (intptr_t)(uintptr_t)dst; }
static inline intptr_t stub_stub_func_0x00f221fc(...) { return 0; }
static inline intptr_t uiadp_f_00f23840(...) { va_list ap; va_start(ap,0); uint32_t begin=(uint32_t)va_arg(ap,uintptr_t); uint32_t end=(uint32_t)va_arg(ap,uintptr_t); uintptr_t val=(uintptr_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); uint32_t target=val?*(uint32_t*)val:0u; for(uint32_t it=begin;it!=end;it+=4){ if(*(uint32_t*)(uintptr_t)it==target) return (intptr_t)(uintptr_t)it; } return (intptr_t)(uintptr_t)end; }
static inline intptr_t stub_stub_func_0x00f2439c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f24932(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f2493c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f24946(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f24a20(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f24bca(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f24dba(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f24dc0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f24f70(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25240(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f2532c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f253ba(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25444(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f254e6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f2552a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f255d8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25636(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f256aa(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25794(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25870(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f258ec(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f2590a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f259da(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f259ec(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25a0a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25a28(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25a46(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25abe(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25dea(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25e60(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25e78(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25ed4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f25edc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f2613c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f26146(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f261a8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f261ce(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f2620e(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f26228(...) { return 0; }
static inline intptr_t uiadp_str_assign(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0&&s!=0) gnustl_abi::assign_share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); return 0; }
static inline intptr_t uiadp_str_find_sub(...) { va_list ap; va_start(ap,0); uintptr_t sp=(uintptr_t)va_arg(ap,uintptr_t); const char* needle=(const char*)(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t p=sp?*(uint32_t*)(uintptr_t)sp:0u; uint32_t len=gnustl_abi::length(p); if(needle==0)needle=""; if(pos>len)return -1; if(n==0)return (intptr_t)pos; if(n>len-pos)return -1; const char* d=gnustl_abi::data(p); for(uint32_t i=pos;i+n<=len;++i){ if(__builtin_memcmp(d+i,needle,n)==0)return (intptr_t)i; } return -1; }

static inline intptr_t uiadp_f_018716c0(...) { va_list ap; va_start(ap,0); uint32_t slot=(uint32_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uintptr_t chars=(uintptr_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::str_insert_raw(slot,pos,chars,n); }

static inline intptr_t uiadp_str_substr(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t sp=s?*(uint32_t*)(uintptr_t)s:0u; uint32_t len=gnustl_abi::length(sp); if(pos>len)pos=len; if(n==0xffffffffu||n>len-pos)n=len-pos; uint32_t q=gnustl_abi::create_rep(n); if(n)__builtin_memcpy((void*)(uintptr_t)q,gnustl_abi::data(sp)+pos,n); if(d!=0)*(uint32_t*)(uintptr_t)d=q; return 0; }

static inline intptr_t uiadp_operator_FixedString_assign(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); char const* src=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)*(uint32_t*)(uintptr_t)dst); *(uint32_t*)(uintptr_t)dst=(uint32_t)(uintptr_t)Ogre::FixedString::insert(src,-1); return 0; }
static inline intptr_t uiadp_operator_Ogre_eq(...) { va_list ap; va_start(ap,0); uintptr_t a=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t b=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); char const* sa=a?*(char const**)(uintptr_t)a:0; char const* sb=(char const*)(uintptr_t)b; if(!sa||!sb) return 0; return ::strcmp(sa,sb)==0?1:0; }

static inline intptr_t stub_Ogre_FixedString_operator_assign(...) { return 0; }
// ---- LayoutFrame @ 00f22368
LayoutFrame::LayoutFrame()
{
  int iVar1;
  uint8_t uStack_48;
  uint8_t uStack_47;
  uint8_t uStack_46;
  int iStack_44;
  int iStack_40;
  uint32_t uStack_3c;
  uint8_t auStack_38 [4];
  uint8_t uStack_34;
  uint8_t uStack_33;
  uint8_t uStack_32;
  int iStack_30;
  int iStack_2c;

  (*(uint8_t *)((char *)thAt<0x4>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 5) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 6) = 0;
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18>(this))) = 1;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 7) = 0;
  (*(uint8_t *)((char *)thAt<0x8>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 9) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 10) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0xc>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xd>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xe>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xf>(this))) = 0;
  uStack_3c = uiadp_FixedString_insert((uintptr_t)iRam00f22588, 0xffffffff);
  uiadp_FixedString_operator_assign(reinterpret_cast<uintptr_t>(thAt<0x10>(this)),&uStack_3c);
  uiadp_FixedString_release(uStack_3c);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x29>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x50>(this))) = 0;
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0x58>(this)))) LayoutDim());
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0x64>(this)))) LayoutAnchor());
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0x78>(this)))) LayoutAnchor());
  (*(uint32_t *)((char *)thAt<0x94>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x98>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x9c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c>(this))) = 4;
  iVar1 = iRam00f22590;
  (*(uint32_t *)((char *)thAt<0x20>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x24>(this))) = 0;
  uiadp_operator_FixedString_assign(reinterpret_cast<uintptr_t>(thAt<0x14>(this)),iVar1 + 0xf22424);
  (*(uint8_t *)((char *)thAt<0x28>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x2a>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x2c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x30>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x34>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x38>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x3c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x40>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x44>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x48>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x4c>(this))) = 0;
  (::new ((void *)(&uStack_3c)) LayoutAnchor());
  (*(uint16_t *)((char *)thAt<0x78>(this))) = (uint16_t)uStack_3c;
  *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0x7a>(this))) = ((uint16_t)((uint64_t)uStack_3c >> 16));
  uiadp_FixedString_operator_assign(reinterpret_cast<uintptr_t>(thAt<0x7c>(this)),auStack_38);
  (*(uint8_t *)((char *)thAt<0x80>(this))) = uStack_34;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x81>(this))) = uStack_33;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x82>(this))) = uStack_32;
  (*(uint32_t *)((char *)thAt<0x84>(this))) = iStack_30;
  (*(uint32_t *)((char *)thAt<0x88>(this))) = iStack_2c;
  (*(int16_t *)((char *)thAt<0x64>(this))) = (short)(*(uint32_t *)((char *)thAt<0x78>(this)));
  *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0x66>(this))) = *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0x7a>(this)));
  uiadp_FixedString_operator_assign(reinterpret_cast<uintptr_t>(thAt<0x68>(this)),reinterpret_cast<uintptr_t>(thAt<0x7c>(this)));
  (*(int8_t *)((char *)thAt<0x6c>(this))) = (char)(*(uint32_t *)((char *)thAt<0x80>(this)));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x6d>(this))) = *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x81>(this)));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x6e>(this))) = *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x82>(this)));
  (*(uint32_t *)((char *)thAt<0x70>(this))) = (*(uint32_t *)((char *)thAt<0x84>(this)));
  (*(uint32_t *)((char *)thAt<0x74>(this))) = (*(uint32_t *)((char *)thAt<0x88>(this)));
  (::new ((void *)(&uStack_3c)) LayoutAnchor());
  (*(uint32_t *)((char *)thAt<0x8c>(this))) = 0;
  (::new ((void *)(&uStack_48)) LayoutDim());
  (*(uint8_t *)((char *)thAt<0x58>(this))) = uStack_48;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x59>(this))) = uStack_47;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x5a>(this))) = uStack_46;
  (*(uint32_t *)((char *)thAt<0x5c>(this))) = iStack_44;
  (*(uint32_t *)((char *)thAt<0x60>(this))) = iStack_40;
  (::new ((void *)(&uStack_48)) LayoutDim());
  (*(uint32_t *)((char *)thAt<0x54>(this))) = 0x3f800000;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x2b>(this))) = 1;
  (*(uint8_t *)((char *)thAt<0x90>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x91>(this))) = 0;
  return;
}

// ---- LayoutFrame @ 00f22594
LayoutFrame::LayoutFrame(LayoutFrame const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar10;
  uint32_t uVar1;
  uint32_t uVar13;
  char *puVar4;
  char *puVar6;
  char *puVar7;
  char *puVar9;
  uint32_t *puVar2;
  uint32_t nCur;
  uint32_t nNew;
  uint32_t *pNew;

  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x4>(this))) = (*(uint8_t *)(__b_p1 + 0x4));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 5) = *(uint8_t *)(__b_p1 + 5);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 6) = *(uint8_t *)(__b_p1 + 6);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 7) = *(uint8_t *)(__b_p1 + 7);
  (*(uint8_t *)((char *)thAt<0x8>(this))) = (*(uint8_t *)(__b_p1 + 0x8));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 9) = *(uint8_t *)(__b_p1 + 9);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(this) + 10) = *(uint8_t *)(__b_p1 + 10);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb>(this))) = *(uint8_t *)(__b_p1 + 0xb);
  (*(uint8_t *)((char *)thAt<0xc>(this))) = (*(uint8_t *)(__b_p1 + 0xc));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xd>(this))) = *(uint8_t *)(__b_p1 + 0xd);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xe>(this))) = *(uint8_t *)(__b_p1 + 0xe);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xf>(this))) = *(uint8_t *)(__b_p1 + 0xf);
  uiadp_FixedString_operator_assign(reinterpret_cast<uintptr_t>(thAt<0x10>(this)), __b_p1 + 0x10);
  uiadp_FixedString_operator_assign(reinterpret_cast<uintptr_t>(thAt<0x14>(this)), __b_p1 + 0x14);
  (*(uint32_t *)((char *)thAt<0x18>(this))) = 1;
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0x58>(this)))) LayoutDim());
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0x64>(this)))) LayoutAnchor());
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0x78>(this)))) LayoutAnchor());
  (*(uint32_t *)((char *)thAt<0x94>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x98>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x9c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c>(this))) = (*(uint32_t *)(__b_p1 + 0x1c));
  (*(uint32_t *)((char *)thAt<0x20>(this))) = (*(uint32_t *)(__b_p1 + 0x20));
  (*(uint32_t *)((char *)thAt<0x24>(this))) = (*(uint32_t *)(__b_p1 + 0x24));
  (*(uint8_t *)((char *)thAt<0x28>(this))) = (*(uint8_t *)(__b_p1 + 0x28));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x29>(this))) = *(uint8_t *)(__b_p1 + 0x29);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x2a>(this))) = *(uint8_t *)(__b_p1 + 0x2a);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x2b>(this))) = *(uint8_t *)(__b_p1 + 0x2b);
  (*(uint32_t *)((char *)thAt<0x2c>(this))) = (*(uint32_t *)(__b_p1 + 0x2c));
  (*(uint32_t *)((char *)thAt<0x30>(this))) = (*(uint32_t *)(__b_p1 + 0x30));
  (*(uint32_t *)((char *)thAt<0x34>(this))) = (*(uint32_t *)(__b_p1 + 0x34));
  (*(uint32_t *)((char *)thAt<0x38>(this))) = (*(uint32_t *)(__b_p1 + 0x38));
  (*(uint32_t *)((char *)thAt<0x3c>(this))) = (*(uint32_t *)(__b_p1 + 0x3c));
  (*(uint32_t *)((char *)thAt<0x40>(this))) = (*(uint32_t *)(__b_p1 + 0x40));
  (*(uint32_t *)((char *)thAt<0x44>(this))) = (*(uint32_t *)(__b_p1 + 0x44));
  (*(uint32_t *)((char *)thAt<0x48>(this))) = (*(uint32_t *)(__b_p1 + 0x48));
  (*(uint32_t *)((char *)thAt<0x4c>(this))) = (*(uint32_t *)(__b_p1 + 0x4c));
  (*(uint32_t *)((char *)thAt<0x50>(this))) = (*(uint32_t *)(__b_p1 + 0x50));
  iVar10 = (*(uint32_t *)((char *)thAt<0x50>(this)));
  if (iVar10 != 0) {
    (*(uint32_t *)(iVar10 + 0x18)) = (*(uint32_t *)(iVar10 + 0x18)) + 1;
  }
  (*(uint32_t *)((char *)thAt<0x54>(this))) = (*(uint32_t *)(__b_p1 + 0x54));
  (*(uint8_t *)((char *)thAt<0x58>(this))) = (*(uint8_t *)(__b_p1 + 0x58));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x59>(this))) = *(uint8_t *)(__b_p1 + 0x59);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x5a>(this))) = *(uint8_t *)(__b_p1 + 0x5a);
  (*(uint32_t *)((char *)thAt<0x5c>(this))) = (*(uint32_t *)(__b_p1 + 0x5c));
  (*(uint32_t *)((char *)thAt<0x60>(this))) = (*(uint32_t *)(__b_p1 + 0x60));
  puVar4 = (char *)thAt<0x64>(this);
  puVar6 = (char *)__b_p1 + 0x64;
  do {
    (*(uint16_t *)(puVar4 + 0)) = (*(uint16_t *)(puVar6 + 0));
    (*(uint16_t *)(puVar4 + 2)) = (*(uint16_t *)(puVar6 + 2));
    uiadp_FixedString_operator_assign((uintptr_t)puVar4 + 4, (uintptr_t)puVar6 + 4);
    (*(uint8_t *)(puVar4 + 8)) = (*(uint8_t *)(puVar6 + 8));
    (*(uint8_t *)(puVar4 + 9)) = (*(uint8_t *)(puVar6 + 9));
    (*(uint8_t *)(puVar4 + 0xa)) = (*(uint8_t *)(puVar6 + 0xa));
    (*(uint32_t *)(puVar4 + 0xc)) = (*(uint32_t *)(puVar6 + 0xc));
    (*(uint32_t *)(puVar4 + 0x10)) = (*(uint32_t *)(puVar6 + 0x10));
    puVar4 = puVar4 + 0x14;
    puVar6 = puVar6 + 0x14;
  } while ((uintptr_t)puVar4 != reinterpret_cast<uintptr_t>(thAt<0x90>(this)));
  (*(uint32_t *)((char *)thAt<0x8c>(this))) = (*(uint32_t *)(__b_p1 + 0x8c));
  uVar13 = 0;
  puVar9 = (char *)(*(uint32_t *)(__b_p1 + 0x94));
  while (uVar13 < (uint32_t)(((*(uint32_t *)(__b_p1 + 0x98)) - (uint32_t)(uintptr_t)puVar9) >> 2)) {
    iVar10 = (*(uint32_t *)(puVar9 + uVar13 * 4));
    if (iVar10 != 0) {
      puVar2 = (uint32_t *)::operator new(sizeof(uint32_t));
      (::new ((void *)(puVar2)) LayoutFrame(*(LayoutFrame const *)(uintptr_t)iVar10));
      puVar7 = (char *)(*(uint32_t *)((char *)thAt<0x98>(this)));
      if ((uint32_t)(uintptr_t)puVar7 == (*(uint32_t *)((char *)thAt<0x9c>(this)))) {
        nCur = ((uint32_t)(uintptr_t)puVar7 - (*(uint32_t *)((char *)thAt<0x94>(this)))) >> 2;
        nNew = (nCur == 0) ? 4 : nCur * 2;
        pNew = (uint32_t *)::operator new(nNew * 4);
        for (uVar1 = 0; uVar1 < nCur; uVar1 = uVar1 + 1) {
          pNew[uVar1] = ((uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0x94>(this))))[uVar1];
        }
        if ((*(uint32_t *)((char *)thAt<0x94>(this))) != 0) {
          ::operator delete((void *)(uintptr_t)(*(uint32_t *)((char *)thAt<0x94>(this))));
        }
        (*(uint32_t *)((char *)thAt<0x94>(this))) = (uint32_t)(uintptr_t)pNew;
        (*(uint32_t *)((char *)thAt<0x98>(this))) = (uint32_t)(uintptr_t)(pNew + nCur);
        (*(uint32_t *)((char *)thAt<0x9c>(this))) = (uint32_t)(uintptr_t)(pNew + nNew);
        puVar7 = (char *)(pNew + nCur);
      }
      (*(uint32_t *)(puVar7)) = (uint32_t)(uintptr_t)puVar2;
      (*(uint32_t *)((char *)thAt<0x98>(this))) = (uint32_t)(uintptr_t)(puVar7 + 4);
    }
    puVar9 = (char *)(*(uint32_t *)(__b_p1 + 0x94));
    uVar13 = uVar13 + 1;
  }
  (*(uint8_t *)((char *)thAt<0x90>(this))) = (*(uint8_t *)(__b_p1 + 0x90));
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x91>(this))) = *(uint8_t *)(__b_p1 + 0x91);
  return;
}

// ---- ~LayoutFrame @ 00f2200c
LayoutFrame::~LayoutFrame()
{
  uint32_t uVar1 = (*(uint32_t *)((char *)thAt<0x94>(this)));

  if (uVar1 != 0) {
    ::operator delete((void *)(uintptr_t)uVar1);
  }
  for (uint32_t *puVar2 = (uint32_t *)((char *)thAt<0x78>(this));
       puVar2 != (uint32_t *)((char *)thAt<0x64>(this));
       puVar2 = (uint32_t *)((char *)puVar2 - 0x14)) {
    reinterpret_cast<LayoutAnchor *>(puVar2)->~LayoutAnchor();
  }
  reinterpret_cast<LayoutDim *>((char *)thAt<0x58>(this))->~LayoutDim();
  uiadp_fixedstr_release_addr((void *)(uintptr_t)(*(uint32_t *)((char *)thAt<0x14>(this))));
  uiadp_fixedstr_release_addr((void *)(uintptr_t)(*(uint32_t *)((char *)thAt<0x10>(this))));
  return;
}

// ---- CreateClone @ 00f2297c
int * LayoutFrame::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0xa0);
  ((void)0);
  this->CopyMembers((LayoutFrame *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f21fd0
int LayoutFrame::GetTypeName()
{
  return (int)((uintptr_t)iRam00f21fd8);
}

// ---- isFrame @ 009f39b0
undefined4 LayoutFrame::isFrame()
{
  return 0;
}

// ---- PostInit @ 00f23b9c
void LayoutFrame::PostInit()
{
  uint32_t *puVar2 = *(uint32_t **)((uintptr_t)iRam00f23bd0);
  FrameManager *fm = reinterpret_cast<FrameManager *>(*puVar2);
  LayoutFrame *lf = reinterpret_cast<LayoutFrame *>(fm->FindLayoutFrame(*(Ogre::FixedString *)((uintptr_t)this + 0x68)));
  if (lf != nullptr) {
    this->AddRelFrame(lf);
  }
  lf = reinterpret_cast<LayoutFrame *>(fm->FindLayoutFrame(*(Ogre::FixedString *)((uintptr_t)this + 0x7c)));
  if (lf != nullptr) {
    this->AddRelFrame(lf);
  }
  return;
}

// ---- ReplaceSpecialName @ 00f22124
void LayoutFrame::ReplaceSpecialName()
{
  int iVar1;

  uiadp_f_00f220c8(((uintptr_t)this) + 0x10,(*(uint32_t *)((char *)thAt<0x50>(this))));
  uiadp_f_00f220c8(((uintptr_t)this) + 0x68,(*(uint32_t *)((char *)thAt<0x50>(this))));
  uiadp_f_00f220c8(((uintptr_t)this) + 0x7c,(*(uint32_t *)((char *)thAt<0x50>(this))));
  iVar1 = stub___dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00f2217c),
                         *(uint32_t *)((uintptr_t)iRam00f22180),0);
  if ((iVar1 != 0) && (2 < *(uint *)(*(int *)(**(int **)((uintptr_t)iRam00f22184) + 0x38) + -0xc)))
  {
    uiadp_SkinTextColorLoader_processFontString(**(uint32_t **)((uintptr_t)iRam00f22188));
  }
  return;
}

// ---- CalAbsRectSelf @ 00f2369c
void LayoutFrame::CalAbsRectSelf(unsigned int param_1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t v1 = param_1;
  int *piVar1;

  (*(int32_t *)((char *)thAt<0x4c>(this))) = v1;
  if (0 < (*(int32_t *)((char *)thAt<0x8c>(this)))) {
    if ((((ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x68>(this)))) != 0) && (*ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x68>(this)))) != '\0')) &&
        (piVar1 = (int *)reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f2372c))->FindLayoutFrame(*(Ogre::FixedString *)(((uintptr_t)this) + 0x68)),
        piVar1 != 0)) &&
       ((piVar1 != ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x50>(this)))) && (v1 != piVar1[0x13])))) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x1c)))(piVar1,v1);
    }
    if (((1 < (*(int32_t *)((char *)thAt<0x8c>(this)))) && (ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x7c>(this)))) != 0)) &&
       ((*ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x7c>(this)))) != '\0' &&
        (((piVar1 = (int *)reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f23730))->FindLayoutFrame(*(Ogre::FixedString *)(((uintptr_t)this) + 0x7c)),
          piVar1 != 0 && (piVar1 != ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x50>(this)))))) &&
         (v1 != piVar1[0x13])))))) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x1c)))(piVar1,v1);
    }
  }
  this->GetAbsRect((*(_cg_tmpl_Ogre_TRect_int *)(uintptr_t)(((uintptr_t)this) + 0x2c)));
  return;
}

// ---- UpdateSelf @ 00f21ffc
void LayoutFrame::UpdateSelf(float f1)
{
  return;
  return;
}

// ---- Draw @ 00f22000
void LayoutFrame::Draw()
{
  return;
  return;
}

// ---- DrawDebugBarEdge @ 00f22280
void LayoutFrame::DrawDebugBarEdge()
{
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  ui01_Fn pcVar7;
  uint32_t *puVar8;
  int *piVar9;

  iVar1 = uiadp_operator_Ogre_eq(((uintptr_t)this) + 0x10,**(uint32_t **)((uintptr_t)iRam00f22330));
  if (iVar1 == 0) {
    iVar1 = (*(int32_t *)((char *)thAt<0x2c>(this)));
    iVar6 = (*(int32_t *)((char *)thAt<0x30>(this)));
    puVar8 = *(uint32_t **)((uintptr_t)iRam00f22334);
    piVar9 = (int *)*puVar8;
    pcVar7 = *(ui01_Fn *)(*piVar9 + 0x90);
    uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - iVar1));
    uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x38>(this))) - iVar6));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32(iVar1));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar6));
    (*pcVar7)(piVar9,uVar4,uVar5,uVar2,uVar3,0xffffffff);
    piVar9 = (int *)*puVar8;
    pcVar7 = *(ui01_Fn *)(*piVar9 + 0x90);
    uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x2c>(this))) + -2));
    uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x30>(this))) + -2));
    (*pcVar7)(piVar9,uVar2,uVar3,0x40800000,0x40800000,uRam00f22338);
  }
  return;
}

// ---- onShowOrHide @ 00f22004
void LayoutFrame::onShowOrHide()
{
  return;
  return;
}

// ---- Save @ 00f23bd4
int LayoutFrame::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int extraout_r1;
  uint extraout_r2;
  uint uVar9;
  int extraout_r2_00;
  char *pcVar10;
  int iVar11;
  int extraout_r3;
  char *extraout_r3_00;
  int extraout_r3_01;
  int iVar12;
  uint32_t *puVar13;
  int iVar14;
  uint64_t uVar15;
  int iStack_204;
  int iStack_200;
  int iStack_1fc;
  int aiStack_1f8 [3];
  uint32_t uStack_1ec;
  int aiStack_1e8 [2];
  int iStack_1e0;
  int iStack_1dc;
  int aiStack_1d8 [5];
  uint8_t auStack_1c4 [4];
  int iStack_1c0;
  int aiStack_1bc [102];

  iVar12 = iRam00f23f68;
  uVar1 = UIObject::GetName();
  iVar12 = iVar12 + 0xf23bf4;
  puVar13 = *(uint32_t **)(iVar12 + iRam00f23f6c);
  iVar2 = r52_strcmp(uVar1,*puVar13);
  if (iVar2 == 0) {
    stub_stub_func_0x00f24dba();
  }
  if (b2 != 0) {
    stub_stub_func_0x00f2439c();
  }
  uVar1 = reinterpret_cast<UIObject *>(this)->GetName();
  stub_func_0x018722e4(&iStack_204,uVar1,aiStack_1bc);
  iVar2 = this->GetParentFrame();
  if (iVar2 == 0) {
    stub_stub_func_0x00f25444();
  }
  uVar1 = this->GetParent();
  uVar3 = r53_strlen(uVar1);
  iVar2 = uiadp_str_find_sub(&iStack_204,uVar1,0,uVar3);
  if (iVar2 != 0) {
    stub_stub_func_0x00f25444();
  }
  uVar15 = r53_strlen((uintptr_t)this->GetParent());
  uVar9 = (uint)uVar15;
  if (*(uint *)(iStack_204 + -0xc) < uVar9) {
    stub_stub_func_0x00f26228(uVar9,(int)((uint64_t)uVar15 >> 0x20),uVar9);
    uVar9 = extraout_r2;
  }
  uiadp_str_substr(&iStack_200,&iStack_204,uVar9,0xffffffff);
  piVar4 = (int *)uiadp_f_018716c0(&iStack_200,0,(uintptr_t)iRam00f23f74,7);
  aiStack_1bc[0] = *piVar4;
  iVar2 = *(int *)(iVar12 + iRam00f23f70);
  *piVar4 = iVar2 + 0xc;
  uiadp_str_assign(&iStack_204,aiStack_1bc);
  if (aiStack_1bc[0] + -0xc != iVar2) {
    stub_stub_func_0x00f25a46();
  }
  if (iStack_200 + -0xc != iVar2) {
    stub_stub_func_0x00f25a28();
  }
  stub_func_0x018722e4(&iStack_1fc,(uintptr_t)iRam00f23f78,&iStack_1c0);
  stub_func_0x01871e10(aiStack_1f8,&iStack_204);
  iVar5 = stub_RecursionAllNode(__b_p1,&iStack_1fc,aiStack_1f8);
  if (aiStack_1f8[0] + -0xc != iVar2) {
    stub_stub_func_0x00f25a0a();
  }
  if (iStack_1fc + -0xc != iVar2) {
    stub_stub_func_0x00f259ec();
  }
  if (iVar5 == 0) {
    stub_stub_func_0x00f25444();
  }
  iVar6 = iStack_204;
  if ((ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x10>(this)))) != 0) && (*ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x10>(this)))) != '\0')) {
    uVar1 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23f7c);
    uiadp_XMLAttribute_SetAttribute_2(uVar1, iVar6);
  }
  iVar6 = uiadp_XMLElement_Attribute(iVar5, (uintptr_t)iRam00f23f80, 0);
  if (iVar6 == 0) {
    stub_stub_func_0x00f25240();
  }
  if ((*(int8_t *)((char *)thAt<0x29>(this))) != '\0') {
    stub_stub_func_0x00f24946();
  }
  iVar6 = (uintptr_t)iRam00f23f84;
  uVar1 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23f88);
  uiadp_XMLAttribute_SetAttribute_2(uVar1, iVar6);
  iVar6 = uiadp_XMLElement_Attribute(iVar5, (uintptr_t)iRam00f23f8c, 0);
  if (iVar6 == 0) {
    stub_stub_func_0x00f253ba();
  }
  if ((*(int8_t *)((char *)thAt<0x4>(this))) != '\0') {
    stub_stub_func_0x00f2493c();
  }
  iVar6 = (uintptr_t)iRam00f23f90;
  uVar1 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23f94);
  uiadp_XMLAttribute_SetAttribute_2(uVar1, iVar6);
  iVar6 = uiadp_XMLElement_Attribute(iVar5, (uintptr_t)iRam00f23f98, 0);
  if (iVar6 == 0) {
    stub_stub_func_0x00f2532c();
  }
  if ((*(int8_t *)((char *)thAt<0x2a>(this))) != '\0') {
    stub_stub_func_0x00f24932();
  }
  iVar6 = (uintptr_t)iRam00f23f9c;
  uVar1 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23fa0);
  uiadp_XMLAttribute_SetAttribute_2(uVar1, iVar6);
  iVar6 = uiadp_XMLElement_Attribute(iVar5, (uintptr_t)iRam00f23fa4, 0);
  if (iVar6 != 0) {
    reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetX();
    uVar1 = stub_FloatToInt();
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23fa8);
    uiadp_XMLAttribute_SetAttribute(uVar3, uVar1);
  }
  iVar6 = uiadp_XMLElement_Attribute(iVar5, (uintptr_t)iRam00f23fac, 0);
  if (iVar6 != 0) {
    reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetY();
    uVar1 = stub_FloatToInt();
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23fb0);
    uiadp_XMLAttribute_SetAttribute(uVar3, uVar1);
  }
  iVar6 = uiadp_XMLElement_Attribute(iVar5, (uintptr_t)iRam00f23fb4, 0);
  if (iVar6 != 0) {
    reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetX();
    uVar1 = stub_FloatToInt();
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23fb8);
    uiadp_XMLAttribute_SetAttribute(uVar3, uVar1);
  }
  iVar6 = uiadp_XMLElement_Attribute(iVar5, (uintptr_t)iRam00f23fbc, 0);
  if (iVar6 != 0) {
    reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetY();
    uVar1 = stub_FloatToInt();
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23fc0);
    uiadp_XMLAttribute_SetAttribute(uVar3, uVar1);
  }
  pcVar10 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if ((pcVar10 != 0) && (*pcVar10 != '\0')) {
    uVar1 = uiadp_XMLElement_FindOrCreateAttribute(iVar5, (uintptr_t)iRam00f23fc4);
    uiadp_XMLAttribute_SetAttribute_2(uVar1, pcVar10);
  }
  if ((*(int32_t *)((char *)thAt<0x50>(this))) != 0) {
    uVar1 = UIObject::GetName();
    iVar6 = r52_strcmp(uVar1,*puVar13);
    if (iVar6 == 0) {
      stub_stub_func_0x00f24dc0();
    }
    if (((*(int8_t *)((char *)thAt<0x58>(this))) != '\0') && ((*(int8_t *)((char *)thAt<0x59>(this))) != '\0')) {
      stub_stub_func_0x00f25636();
    }
  }
  uStack_1ec = 0;
  stub_func_0x018722e4(aiStack_1e8,(uintptr_t)iRam00f23fc8,&iStack_1c0);
  iVar6 = stub_GetNodePointerByName(iVar5,(uintptr_t)iRam00f23fcc,&uStack_1ec,aiStack_1e8);
  if (aiStack_1e8[0] + -0xc != iVar2) {
    stub_stub_func_0x00f258ec();
  }
  if (iVar6 == 0) {
    stub_stub_func_0x00f24bca();
  }
  if ((*(int8_t *)((char *)thAt<0xf>(this))) != '\0') {
    iVar6 = iVar2 + 0xc;
    iVar11 = **(int **)(iVar12 + iRam00f23fd0);
    aiStack_1bc[0] = iVar6;
    if (iVar11 == 1) {
      stub_stub_func_0x00f255d8();
      iVar6 = extraout_r1;
      iVar11 = extraout_r3;
    }
    if (iVar11 == 0) {
      stub_stub_func_0x00f259da();
    }
    uVar1 = uiadp_XMLElement_FindOrCreateAttribute(uStack_1ec, (uintptr_t)iRam00f23fd4);
    uiadp_XMLAttribute_SetAttribute_2(uVar1, iVar6);
    iVar6 = aiStack_1bc[0] + -0xc;
    if ((iVar6 != iVar2) && (iVar11 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_1bc[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar11 < 1))
    {
      stub_func_0x01871148(iVar6,&iStack_1c0);
    }
  }
  aiStack_1bc[0] = 0;
  if (((*(int8_t *)((char *)thAt<0x58>(this))) != '\0') && ((*(int8_t *)((char *)thAt<0x59>(this))) != '\0')) {
    stub_stub_func_0x00f25870();
  }
  uVar1 = uStack_1ec;
  stub_func_0x018722e4(&iStack_1e0,(uintptr_t)iRam00f24334,auStack_1c4);
  iVar6 = stub_GetNodePointerByName(uVar1,(uintptr_t)iRam00f24338,aiStack_1bc,&iStack_1e0);
  if (iStack_1e0 + -0xc != iVar2) {
    stub_stub_func_0x00f25abe();
  }
  if (iVar6 != 0) {
    stub_stub_func_0x00f25794();
  }
  iStack_1dc = 0;
  stub_func_0x018722e4(aiStack_1d8,(uintptr_t)iRam00f2433c,&iStack_1c0);
  iVar6 = stub_GetNodePointerByName(iVar5,(uintptr_t)iRam00f24340,&iStack_1dc,aiStack_1d8);
  if (aiStack_1d8[0] + -0xc != iVar2) {
    stub_stub_func_0x00f2590a();
  }
  if (iVar6 != 0) {
    stub_stub_func_0x00f24f70();
  }
  pcVar10 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar10 == 0) {
    stub_stub_func_0x00f24a20();
    pcVar10 = extraout_r3_00;
  }
  if (*pcVar10 == '\0') {
    stub_stub_func_0x00f24a20();
  }
  iVar6 = uiadp_rb_find_fixedstr(**(int **)(iVar12 + iRam00f24344) + 0x38,((uintptr_t)this) + 0x14);
  iVar6 = *(int *)(iVar6 + 0x14);
  if (iVar6 == 0) {
    iVar6 = stub_stub_func_0x00f256aa();
  }
  iVar6 = stub___dynamic_cast(iVar6,*(uint32_t *)(iVar12 + iRam00f24348),
                         *(uint32_t *)(iVar12 + iRam00f2434c),0);
  if (*(short *)(iVar6 + 0x66) == (*(int16_t *)((char *)thAt<0x66>(this)))) {
    stub_stub_func_0x00f2552a();
  }
  uiadp_XMLDocument_ctor(aiStack_1bc, 1, 0);
  iStack_1dc = uiadp_XMLDocument_NewElement(aiStack_1bc, (uintptr_t)iRam00f24350);
  iVar11 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iStack_1dc + 4), (uintptr_t)iRam00f24354);
  uiadp_XMLNode_InsertEndChild(iStack_1dc, iVar11);
  uVar1 = this->FP2Name((*(FRAMEPOINT_T *)(uintptr_t)((int)(*(int16_t *)((char *)thAt<0x64>(this))))));
  uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar11, (uintptr_t)iRam00f24358);
  uiadp_XMLAttribute_SetAttribute_2(uVar3, uVar1);
  iVar14 = ((uintptr_t)this) + 0x6c;
  uVar1 = reinterpret_cast<LayoutDim *>(iVar14)->GetX();
  iVar7 = (ui01_asf(uVar1) == ui01_asf(0));
  if (iVar7 != 0) {
    stub_stub_func_0x00f25e60();
  }
  iVar7 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar11 + 4), (uintptr_t)iRam00f2435c);
  uiadp_XMLNode_InsertEndChild(iVar11, iVar7);
  if ((*(int8_t *)((char *)thAt<0xf>(this))) != '\0') {
    iVar11 = iVar2 + 0xc;
    iVar12 = **(int **)(iVar12 + iRam00f24360);
    iStack_1c0 = iVar11;
    if (iVar12 == 1) {
      stub_stub_func_0x00f261ce();
      iVar11 = extraout_r2_00;
      iVar12 = extraout_r3_01;
    }
    if (iVar12 == 0) {
      stub_stub_func_0x00f261a8();
    }
    uVar1 = uiadp_XMLElement_FindOrCreateAttribute(iVar7, (uintptr_t)iRam00f24364);
    uiadp_XMLAttribute_SetAttribute_2(uVar1, iVar11);
    if (iStack_1c0 + -0xc != iVar2) {
      stub_stub_func_0x00f2620e();
    }
  }
  uVar1 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar7 + 4), (uintptr_t)iRam00f24368);
  uiadp_XMLNode_InsertEndChild(iVar7, uVar1);
  if ((*(int8_t *)((char *)thAt<0x6c>(this))) != '\0') {
    stub_stub_func_0x00f2613c();
  }
  iVar12 = (uintptr_t)iRam00f2436c;
  if ((*(int8_t *)((char *)thAt<0x6d>(this))) != '\0') {
    stub_stub_func_0x00f26146();
  }
  iVar11 = (uintptr_t)iRam00f24370;
  reinterpret_cast<LayoutDim *>(iVar14)->GetX();
  uVar3 = ui01_aeabi_f2iz(reinterpret_cast<LayoutDim *>(iVar14)->GetX());
  uVar8 = uiadp_XMLElement_FindOrCreateAttribute(uVar1, iVar12);
  uiadp_XMLAttribute_SetAttribute(uVar8, uVar3);
  reinterpret_cast<LayoutDim *>(iVar14)->GetY();
  uVar3 = ui01_aeabi_f2iz(reinterpret_cast<LayoutDim *>(iVar14)->GetY());
  uVar1 = uiadp_XMLElement_FindOrCreateAttribute(uVar1, iVar11);
  uiadp_XMLAttribute_SetAttribute(uVar1, uVar3);
  if ((*(int16_t *)((char *)thAt<0x64>(this))) == *(short *)(iVar6 + 100)) {
    stub_stub_func_0x00f25e78();
  }
  iVar12 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar5 + 4), (uintptr_t)iRam00f24374);
  uiadp_XMLNode_InsertEndChild(iVar5, iVar12);
  iVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar12 + 4), (uintptr_t)iRam00f24378);
  uiadp_XMLNode_InsertEndChild(iVar12, iVar6);
  uVar1 = this->FP2Name((*(FRAMEPOINT_T *)(uintptr_t)((int)(*(int16_t *)((char *)thAt<0x64>(this))))));
  uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar6, (uintptr_t)iRam00f2437c);
  uiadp_XMLAttribute_SetAttribute_2(uVar3, uVar1);
  if ((ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x68>(this)))) != 0) && (*ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x68>(this)))) != '\0')) {
    stub_stub_func_0x00f25dea();
  }
  uVar1 = uiadp_XMLElement_FindOrCreateAttribute(iVar6, (uintptr_t)iRam00f24380);
  uiadp_XMLAttribute_SetAttribute_2(uVar1, (uintptr_t)iRam00f24384);
  uVar1 = this->FP2Name((*(FRAMEPOINT_T *)(uintptr_t)((int)(*(int16_t *)((char *)thAt<0x66>(this))))));
  uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar6, (uintptr_t)iRam00f24388);
  uiadp_XMLAttribute_SetAttribute_2(uVar3, uVar1);
  iVar12 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar6 + 4), (uintptr_t)iRam00f2438c);
  uiadp_XMLNode_InsertEndChild(iVar6, iVar12);
  uVar1 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar12 + 4), (uintptr_t)iRam00f24390);
  uiadp_XMLNode_InsertEndChild(iVar12, uVar1);
  if ((*(int8_t *)((char *)thAt<0x6c>(this))) != '\0') {
    stub_stub_func_0x00f25edc();
  }
  iVar12 = (uintptr_t)iRam00f24394;
  if ((*(int8_t *)((char *)thAt<0x6d>(this))) != '\0') {
    stub_stub_func_0x00f25ed4();
  }
  iVar6 = (uintptr_t)iRam00f24398;
  reinterpret_cast<LayoutDim *>(iVar14)->GetX();
  uVar3 = ui01_aeabi_f2iz(reinterpret_cast<LayoutDim *>(iVar14)->GetX());
  uVar8 = uiadp_XMLElement_FindOrCreateAttribute(uVar1, iVar12);
  uiadp_XMLAttribute_SetAttribute(uVar8, uVar3);
  reinterpret_cast<LayoutDim *>(iVar14)->GetY();
  uVar3 = ui01_aeabi_f2iz(reinterpret_cast<LayoutDim *>(iVar14)->GetY());
  uVar1 = uiadp_XMLElement_FindOrCreateAttribute(uVar1, iVar6);
  uiadp_XMLAttribute_SetAttribute(uVar1, uVar3);
  uiadp_XMLDocument_ctor(aiStack_1bc,1,0);
  if (iStack_204 + -0xc != iVar2) {
    stub_stub_func_0x00f254e6();
  }
  return (int)(iVar5);
}

// ---- isAutoTextLangScale @ 009f39b4
undefined1 LayoutFrame::isAutoTextLangScale()
{
  return (undefined1)((*(uint32_t *)((char *)thAt<0x91>(this))));
}

// ---- Show @ 00f220a4
void LayoutFrame::Show()
{
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x29>(this))) = 1;
  if ((*(uint32_t *)((char *)thAt<0x1c>(this))) == 6) {
    reinterpret_cast<Frame *>(this)->AddLevelRecursive(1);
  }
  this->onShowOrHide();
  return;
}

// ---- Hide @ 00f21fec
void LayoutFrame::Hide()
{
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x29>(this))) = 0;
  ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0x2c)))();
  return;
}

// ---- setAbsRect @ 00f22078
void LayoutFrame::setAbsRect(float f1, float f2, float f3, float f4)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t __v_f2 = ui01_fb(f2);
  uint32_t __v_f3 = ui01_fb(f3);
  uint32_t __v_f4 = ui01_fb(f4);
  uint32_t uVar1;

  uVar1 = stub_FloatToInt(__v_f1);
  (*(uint32_t *)((char *)thAt<0x2c>(this))) = uVar1;
  uVar1 = stub_FloatToInt(__v_f2);
  (*(uint32_t *)((char *)thAt<0x30>(this))) = uVar1;
  uVar1 = stub_FloatToInt(__v_f3);
  (*(uint32_t *)((char *)thAt<0x34>(this))) = uVar1;
  uVar1 = stub_FloatToInt(__v_f4);
  (*(uint32_t *)((char *)thAt<0x38>(this))) = uVar1;
  return;
}

// ---- resizeRect @ 00f21fdc
void LayoutFrame::resizeRect(int n1, int n2)
{
  (*(int32_t *)((char *)thAt<0x34>(this))) = n1 + (*(int32_t *)((char *)thAt<0x2c>(this)));
  (*(int32_t *)((char *)thAt<0x30>(this))) = (*(int32_t *)((char *)thAt<0x38>(this))) - n2;
  return;
}

// ---- SetSelfScale @ 00f22008
void LayoutFrame::SetSelfScale(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  (*(uint32_t *)((char *)thAt<0x54>(this))) = __v_f1;
  return;
}

// ---- onAnchorChanged @ 00f221ac
void LayoutFrame::onAnchorChanged()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int *piVar1;
  int iVar2;
  uint uVar3;

  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f221f8))->AddReCalFrame(this);
  if (((*(int8_t *)((char *)thAt<0x90>(this))) == '\0') &&
     (iVar2 = (*(int32_t *)((char *)thAt<0x94>(this))), (*(int32_t *)((char *)thAt<0x98>(this))) - iVar2 >> 2 != 0)) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(uVar3 * 4 + iVar2);
      if (piVar1 != 0) {
        ((ui01_Fn)(*(void **)(*piVar1 + 0x4c)))();
      }
      iVar2 = (*(int32_t *)((char *)thAt<0x94>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0x98>(this))) - iVar2 >> 2));
  }
  return;
}

// ---- Active @ 00f22fcc
void LayoutFrame::Active()
{
  int iVar1;

  iVar1 = this->IsShown();
  if ((iVar1 != 0) && ((*(int32_t *)((char *)thAt<0x1c>(this))) == 6)) {
    reinterpret_cast<Frame *>(this)->AddLevelRecursive(1);
  }
  return;
}

// ---- AddAnchor @ 00f22f60
void LayoutFrame::AddAnchor(LayoutAnchor const& p1)
{
  int32_t iVar1;
  uintptr_t iVar2;
  uintptr_t aVar;

  iVar1 = (*(int32_t *)((char *)thAt<0x8c>(this)));
  (*(int32_t *)((char *)thAt<0x8c>(this))) = iVar1 + 1;
  iVar1 = iVar1 * 0x14;
  iVar2 = (uintptr_t)this + iVar1;
  aVar = iVar2 + 0x60;
  (*(uint16_t *)(iVar2 + 0x64)) = (*(uint16_t *)(uintptr_t)&p1);
  (*(uint16_t *)(iVar2 + 0x66)) = (*(uint16_t *)((uintptr_t)&p1 + 2));
  stub_Ogre_FixedString_operator_assign((uintptr_t)((char *)thAt<0x68>(this) + iVar1), (uintptr_t)&p1 + 4);
  (*(uint8_t *)((char *)thAt<0x6c>(this) + iVar1)) = (*(uint8_t *)((uintptr_t)&p1 + 8));
  (*(uint8_t *)((char *)thAt<0x6d>(this) + iVar1)) = (*(uint8_t *)((uintptr_t)&p1 + 9));
  (*(uint8_t *)((char *)thAt<0x6e>(this) + iVar1)) = (*(uint8_t *)((uintptr_t)&p1 + 10));
  (*(uint32_t *)((char *)thAt<0x70>(this) + iVar1)) = (*(uint32_t *)((uintptr_t)&p1 + 12));
  (*(uint32_t *)((char *)thAt<0x74>(this) + iVar1)) = (*(uint32_t *)((uintptr_t)&p1 + 16));
  return;
}

// ---- AddRelFrame @ 00f239ac
void LayoutFrame::AddRelFrame(LayoutFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int aiStack_24 [2];

  aiStack_24[0] = __b_p1;
  iVar1 = uiadp_f_00f23840((*(uint32_t *)((char *)thAt<0x94>(this))),(*(uint32_t *)((char *)thAt<0x98>(this))),aiStack_24
                          ,0);
  if ((*(int32_t *)((char *)thAt<0x98>(this))) != iVar1) {
    return;
  }
  *(int *)(aiStack_24[0] + 0x18) = *(int *)(aiStack_24[0] + 0x18) + 1;
  piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x98>(this))));
  if (piVar4 != ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x9c>(this))))) {
    iVar1 = 0;
    if (piVar4 != 0) {
      *piVar4 = aiStack_24[0];
      iVar1 = (*(int32_t *)((char *)thAt<0x98>(this)));
    }
    (*(int32_t *)((char *)thAt<0x98>(this))) = iVar1 + 4;
    return;
  }
  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x94>(this))));
  iVar1 = (int)(uintptr_t)piVar4 - (int)(uintptr_t)piVar3;
  uVar7 = iVar1 >> 2;
  if (uVar7 == 0) {
    iVar9 = 4;
  }
  else {
    uVar6 = uVar7 * 2;
    if (uVar6 < uVar7) {
      iVar9 = -4;
    }
    else {
      iVar9 = -4;
      if ((uVar6 <= uRam00f23aac) && (iVar9 = uVar7 << 3, uVar6 == 0)) {
        piVar8 = (int *)(int *)0;
        piVar2 = 0;
        goto LAB_00f23a2a;
      }
    }
  }
  piVar2 = (int *)(uintptr_t)::operator new(iVar9);
  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x94>(this))));
  piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x98>(this))));
  piVar8 = piVar2 + 1;
  iVar1 = (int)(uintptr_t)piVar4 - (int)(uintptr_t)piVar3;
LAB_00f23a2a:
  if ((int *)((int)(uintptr_t)piVar2 + iVar1) != 0) {
    *(int *)((int)(uintptr_t)piVar2 + iVar1) = aiStack_24[0];
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x94>(this))));
    piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x98>(this))));
  }
  if (piVar3 != piVar4) {
    piVar8 = piVar2;
    piVar5 = piVar3;
    do {
      if (piVar8 != 0) {
        *piVar8 = *piVar5;
      }
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + 1;
    } while (piVar4 != piVar5);
    uVar7 = (int)(uintptr_t)piVar4 - (int)(uintptr_t)(piVar3 + 1);
    piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x94>(this))));
    piVar8 = (int *)((uVar7 & 0xfffffffc) + 8 + (int)(uintptr_t)piVar2);
  }
  if (piVar4 != 0) {
    ::operator delete((void *)0);
  }
  ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x94>(this)))) = piVar2;
  ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x98>(this)))) = piVar8;
  (*(int32_t *)((char *)thAt<0x9c>(this))) = (int)(uintptr_t)piVar2 + iVar9;
  return;
}

// ---- CalAbsRect @ 00f23064
void LayoutFrame::CalAbsRect()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0x1c)))(this,0xffffffff,v2,*(ui01_Fn *)((*(uint32_t *)((char *)this + 0x0)) + 0x1c),v3);
  return;
}

// ---- CopyMembers @ 00f228b4
void LayoutFrame::CopyMembers(LayoutFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;

  if (__b_p1 != 0) {
    UIObject::CopyMembers(reinterpret_cast<UIObject *>(p1));
    *(uint32_t *)(__b_p1 + 0x1c) = (*(uint32_t *)((char *)thAt<0x1c>(this)));
    uVar2 = (*(uint32_t *)((char *)thAt<0x24>(this)));
    *(uint32_t *)(__b_p1 + 0x20) = (*(uint32_t *)((char *)thAt<0x20>(this)));
    *(uint32_t *)(__b_p1 + 0x24) = uVar2;
    uiadp_FixedString_operator_assign(__b_p1 + 0x14,((uintptr_t)this) + 0x14);
    *(uint8_t *)(__b_p1 + 0x28) = (*(uint32_t *)((char *)thAt<0x28>(this)));
    iVar5 = ((uintptr_t)this) + 0x68;
    *(uint8_t *)(__b_p1 + 0x29) = (*(uint32_t *)((char *)thAt<0x29>(this)));
    *(uint8_t *)(__b_p1 + 0x2a) = (*(uint32_t *)((char *)thAt<0x2a>(this)));
    uVar2 = (*(uint32_t *)((char *)thAt<0x30>(this)));
    uVar3 = (*(uint32_t *)((char *)thAt<0x34>(this)));
    *(uint32_t *)(__b_p1 + 0x2c) = (*(uint32_t *)((char *)thAt<0x2c>(this)));
    *(uint32_t *)(__b_p1 + 0x30) = uVar2;
    *(uint32_t *)(__b_p1 + 0x34) = uVar3;
    *(uint32_t *)(__b_p1 + 0x38) = (*(uint32_t *)((char *)thAt<0x38>(this)));
    iVar4 = __b_p1 + 0x68;
    *(uint32_t *)(__b_p1 + 0x4c) = (*(uint32_t *)((char *)thAt<0x4c>(this)));
    *(uint32_t *)(__b_p1 + 0x50) = (*(uint32_t *)((char *)thAt<0x50>(this)));
    do {
      *(uint16_t *)(iVar4 + -4) = *(uint16_t *)(iVar5 + -4);
      *(uint16_t *)(iVar4 + -2) = *(uint16_t *)(iVar5 + -2);
      uiadp_FixedString_operator_assign(iVar4,iVar5);
      *(uint8_t *)(iVar4 + 4) = *(uint8_t *)(iVar5 + 4);
      *(uint8_t *)(iVar4 + 5) = *(uint8_t *)(iVar5 + 5);
      *(uint8_t *)(iVar4 + 6) = *(uint8_t *)(iVar5 + 6);
      *(uint32_t *)(iVar4 + 8) = *(uint32_t *)(iVar5 + 8);
      puVar1 = (uint32_t *)(iVar5 + 0xc);
      iVar5 = iVar5 + 0x14;
      *(uint32_t *)(iVar4 + 0xc) = *puVar1;
      iVar4 = iVar4 + 0x14;
    } while (iVar4 != __b_p1 + 0x90);
    *(uint32_t *)(__b_p1 + 0x8c) = (*(uint32_t *)((char *)thAt<0x8c>(this)));
    *(uint8_t *)(__b_p1 + 0x58) = (*(uint32_t *)((char *)thAt<0x58>(this)));
    *(uint8_t *)(__b_p1 + 0x59) = (*(uint32_t *)((char *)thAt<0x59>(this)));
    *(uint8_t *)(__b_p1 + 0x5a) = (*(uint32_t *)((char *)thAt<0x5a>(this)));
    *(uint32_t *)(__b_p1 + 0x5c) = (*(uint32_t *)((char *)thAt<0x5c>(this)));
    *(uint32_t *)(__b_p1 + 0x60) = (*(uint32_t *)((char *)thAt<0x60>(this)));
    *(uint8_t *)(__b_p1 + 0x90) = (*(uint32_t *)((char *)thAt<0x90>(this)));
  }
  return;
}

// ---- DeleteRelFrame @ 00f23954
void LayoutFrame::DeleteRelFrame(LayoutFrame* p1)
{
  uint32_t *puVar1 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0x94>(this)));
  uint32_t *puVar2 = (uint32_t *)(uintptr_t)(*(uint32_t *)((char *)thAt<0x98>(this)));
  uint32_t *puVar3 = puVar1;

  while ((puVar3 != puVar2) && (*puVar3 != (uint32_t)(uintptr_t)p1)) {
    puVar3 = puVar3 + 1;
  }
  if (puVar3 == puVar2) {
    return;
  }
  for (uint32_t *puVar4 = puVar3 + 1; puVar4 != puVar2; puVar4 = puVar4 + 1) {
    puVar3[(puVar4 - (puVar3 + 1))] = *puVar4;
  }
  (*(uint32_t *)((char *)thAt<0x98>(this))) = (uint32_t)(uintptr_t)(puVar2 - 1);
  uint32_t uVar5 = (*(uint32_t *)((char *)p1 + 0x18)) - 1;
  (*(uint32_t *)((char *)p1 + 0x18)) = uVar5;
  if (uVar5 == 0) {
    ((ui01_Fn)(*(void **)(*(uint32_t *)(uintptr_t)p1 + thVSlot<0x10>())))(p1);
  }
  return;
}

// ---- DrawShow @ 00f22fa8
void LayoutFrame::DrawShow(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x29>(this))) = b1;
  return;
}

// ---- FP2Name @ 00f22a74
undefined4 LayoutFrame::FP2Name(FRAMEPOINT_T v1)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  return (undefined4)(*(uint32_t *)(((uintptr_t)this) * 4 + (uintptr_t)iRam00f22a80));
}

// ---- FindRelFrame @ 00f238ec
bool LayoutFrame::FindRelFrame(LayoutFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t auStack_14 [2];

  auStack_14[0] = __b_p1;
  // 原库 0xf23840 = std::__find_if<..., _Iter_equals_val<LayoutFrame* const>>, 即 std::find 的展开.
  iVar1 = (int32_t)(uintptr_t)std::find(
      (LayoutFrame **)(uintptr_t)(*(uint32_t *)((char *)thAt<0x94>(this))),
      (LayoutFrame **)(uintptr_t)(*(uint32_t *)((char *)thAt<0x98>(this))), p1);
  return (bool)((*(int32_t *)((char *)thAt<0x98>(this))) != iVar1);
}

// ---- GetAbsRect @ 00f232e8
void LayoutFrame::GetAbsRect(_cg_tmpl_Ogre_TRect_int& arg0)
{
  auto_00f232e8((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

// ---- GetAnchorOffsetX @ 00f22ff4
float LayoutFrame::GetAnchorOffsetX()
{
  return ui01_asf(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x6c)->GetX());
}

// ---- GetAnchorOffsetY @ 00f23000
float LayoutFrame::GetAnchorOffsetY()
{
  return ui01_asf(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x6c)->GetY());
}

// ---- GetBottom @ 00f22df8
undefined4 LayoutFrame::GetBottom()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x38>(this))));
}

// ---- GetFramePoint @ 00f23174
undefined4 * LayoutFrame::GetFramePoint(FRAMEPOINT_T v1, int& p2, int& p3)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uint32_t uVar1;
  uint32_t *puVar2;
  uint32_t *extraout_r2;
  int iVar3;

  uVar1 = (*(uint32_t *)((char *)thAt<0x34>(this)));
  iVar3 = (*(int32_t *)((char *)thAt<0x30>(this)));
  puVar2 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x38>(this))));
  if (__b_v1 < 9) {
    stub_stub___gnu_thumb1_case_uqi(__b_v1);
    *extraout_r2 = uVar1;
    iRam0000001f = (*(int32_t *)((char *)thAt<0x30>(this))) + ((int)(uintptr_t)puVar2 - iVar3) / 2;
    puVar2 = extraout_r2;
  }
  return (undefined4 *)(uintptr_t)(puVar2);
}

// ---- GetFrameStrata @ 00f22a88
undefined4 LayoutFrame::GetFrameStrata()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x1c>(this))));
}

// ---- GetHeight @ 00f22cb0
undefined4 LayoutFrame::GetHeight()
{
  return (undefined4)ui01_aeabi_f2iz(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetY());
}

// ---- GetLeft @ 00f22dec
undefined4 LayoutFrame::GetLeft()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x2c>(this))));
}

// ---- GetParent @ 00f22efc
undefined4 LayoutFrame::GetParent()
{
  uint32_t uVar1;

  if ((*(int32_t *)((char *)thAt<0x50>(this))) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = UIObject::GetName();
  }
  return (undefined4)(uVar1);
}

// ---- GetParentFrame @ 00f22ef8
undefined4 LayoutFrame::GetParentFrame()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x50>(this))));
}

// ---- GetPoint @ 00f23074
int LayoutFrame::GetPoint(int)
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x50>(this))));
}

// ---- GetRealBottom @ 00f22ea4
int LayoutFrame::GetRealBottom()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t *puVar3;

  puVar3 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f22ecc);
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x38>(this)))));
  uVar2 = ui01_fb(ui01_asf(*puVar3) * ui01_asf(puVar3[5]));
  uVar1 = ui01_fb(ui01_asf(uVar1) / ui01_asf(uVar2));
  return ui01_aeabi_f2iz(uVar1);
}

// ---- GetRealHeight @ 00f22dfc
int LayoutFrame::GetRealHeight()
{
  return (int)((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this))));
}

// ---- GetRealHeight2 @ 00f22ed0
int LayoutFrame::GetRealHeight2()
{
  return this->GetRealBottom() - this->GetRealTop();
}

// ---- GetRealLeft @ 00f22e0c
int LayoutFrame::GetRealLeft()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t *puVar3;

  puVar3 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f22e34);
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
  uVar2 = ui01_fb(ui01_asf(*puVar3) * ui01_asf(puVar3[5]));
  uVar1 = ui01_fb(ui01_asf(uVar1) / ui01_asf(uVar2));
  return ui01_aeabi_f2iz(uVar1);
}

// ---- GetRealRight @ 00f22e38
int LayoutFrame::GetRealRight()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t *puVar3;

  puVar3 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f22e60);
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x34>(this)))));
  uVar2 = ui01_fb(ui01_asf(*puVar3) * ui01_asf(puVar3[5]));
  uVar1 = ui01_fb(ui01_asf(uVar1) / ui01_asf(uVar2));
  return ui01_aeabi_f2iz(uVar1);
}

// ---- GetRealTop @ 00f22e78
int LayoutFrame::GetRealTop()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t *puVar3;

  puVar3 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f22ea0);
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
  uVar2 = ui01_fb(ui01_asf(*puVar3) * ui01_asf(puVar3[5]));
  uVar1 = ui01_fb(ui01_asf(uVar1) / ui01_asf(uVar2));
  return ui01_aeabi_f2iz(uVar1);
}

// ---- GetRealWidth @ 00f22e04
int LayoutFrame::GetRealWidth()
{
  return (int)((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this))));
}

// ---- GetRealWidth2 @ 00f22e64
int LayoutFrame::GetRealWidth2()
{
  return this->GetRealRight() - this->GetRealLeft();
}

// ---- GetRelativePoint @ 00f23100
int LayoutFrame::GetRelativePoint(int n1)
{
  int iVar1;

  if ((int)(*(int16_t *)((char *)thAt<0x66>(this))) - 1U < 8) {
    stub_stub___gnu_thumb1_case_uqi();
    iVar1 = (uintptr_t)iRam00f23154;
  }
  else {
    iVar1 = (uintptr_t)iRam00f23150;
  }
  return (int)(iVar1);
}

// ---- GetRight @ 00f22df0
undefined4 LayoutFrame::GetRight()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x34>(this))));
}

// ---- GetSize @ 00f22ddc
undefined4 LayoutFrame::GetSize()
{
  // 原库 0xf22ddc: 以 this 为输出缓冲, 从 this+0x58 拷贝 LayoutDim, 返回 this.
  // placement copy ctor: 输出缓冲就是 this (原库 r0 未变), 源是 this+0x58.
  ::new (static_cast<void *>(this)) LayoutDim(*reinterpret_cast<LayoutDim const *>(
      reinterpret_cast<uint8_t const *>(this) + 0x58u));
  return (undefined4)reinterpret_cast<uintptr_t>(this);
}

// ---- GetTextExtentHeight @ 00f22bb8
void LayoutFrame::GetTextExtentHeight(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t auStack_10 [4];
  uint32_t uStack_c;

  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f22bf0) + thVSlot<0x38>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f22bf0),
             *(uint32_t *)(*(int *)(**(int **)((uintptr_t)iRam00f22bf4) + 0xd0) + 0x38),__b_p1,
             auStack_10,&uStack_c,0);
  stub_FloatToInt(uStack_c);
  return;
}

// ---- GetTextExtentWidth @ 00f22b78
void LayoutFrame::GetTextExtentWidth(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uStack_10;
  uint8_t auStack_c [4];

  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f22bb0) + thVSlot<0x38>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f22bb0),
             *(uint32_t *)(*(int *)(**(int **)((uintptr_t)iRam00f22bb4) + 0xd0) + 0x38),__b_p1,
             &uStack_10,auStack_c,0);
  stub_FloatToInt(uStack_10);
  return;
}

// ---- GetTop @ 00f22df4
undefined4 LayoutFrame::GetTop()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x30>(this))));
}

// ---- GetWidth @ 00f22c4c
undefined4 LayoutFrame::GetWidth()
{
  return (undefined4)ui01_aeabi_f2iz(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetX());
}

// ---- IsShown @ 00f22fb0
undefined1 LayoutFrame::IsShown()
{
  uint8_t uVar1;
  int iVar2;

  if (((*(int32_t *)((char *)thAt<0x50>(this))) == 0) || (iVar2 = this->IsShown(), uVar1 = 0, iVar2 != 0)) {
    uVar1 = (*(uint32_t *)((char *)thAt<0x29>(this)));
  }
  return (undefined1)(uVar1);
}

// ---- IsShownSelf @ 00f22fec
undefined1 LayoutFrame::IsShownSelf()
{
  return (undefined1)((*(uint32_t *)((char *)thAt<0x29>(this))));
}

// ---- MoveFrameAbsrect @ 00f237a8
void LayoutFrame::MoveFrameAbsrect(int n1, int n2)
{
  (*(int32_t *)((char *)thAt<0x2c>(this))) = (*(int32_t *)((char *)thAt<0x2c>(this))) + n1;
  (*(int32_t *)((char *)thAt<0x34>(this))) = n1 + (*(int32_t *)((char *)thAt<0x34>(this)));
  (*(int32_t *)((char *)thAt<0x30>(this))) = (*(int32_t *)((char *)thAt<0x30>(this))) + n2;
  (*(int32_t *)((char *)thAt<0x38>(this))) = n2 + (*(int32_t *)((char *)thAt<0x38>(this)));
  return;
}

// ---- MoveUp @ 00f22d70
void LayoutFrame::MoveUp(float a1)
{
  uint32_t uVar1;
  int32_t uVar2;

  uVar1 = ui01_fb(ui01_asf(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x6c)->GetY()) + a1);
  uVar2 = ui01_aeabi_f2iz(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x6c)->GetX());
  reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x6c)->SetAbsDim(uVar2, ui01_aeabi_f2iz(uVar1));
  uVar1 = ui01_fb(ui01_asf(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x80)->GetY()) + a1);
  uVar2 = ui01_aeabi_f2iz(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x80)->GetX());
  reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x80)->SetAbsDim(uVar2, ui01_aeabi_f2iz(uVar1));
  return;
}

// ---- Name2FP @ 00f229a4
undefined4 LayoutFrame::Name2FP(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a50));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a54));
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a58));
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a5c));
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a60));
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a64));
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a68));
              if (iVar1 == 0) {
                uVar2 = 6;
              }
              else {
                iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a6c));
                if (iVar1 == 0) {
                  uVar2 = 7;
                }
                else {
                  iVar1 = r52_strcasecmp((uintptr_t)this,(char const *)(uintptr_t)((uintptr_t)iRam00f22a70));
                  uVar2 = 0;
                  if (iVar1 == 0) {
                    uVar2 = 8;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (undefined4)(uVar2);
}

// ---- PointInLayoutFrame @ 00f23768
bool LayoutFrame::PointInLayoutFrame(int n1, int n2)
{
  bool bVar1;

  bVar1 = false;
  if ((((*(int32_t *)((char *)thAt<0x2c>(this))) < n1) && (n1 < (*(int32_t *)((char *)thAt<0x34>(this))))) &&
     ((*(int32_t *)((char *)thAt<0x30>(this))) < n2)) {
    bVar1 = n2 < (*(int32_t *)((char *)thAt<0x38>(this)));
  }
  return (bool)(bVar1);
}

// ---- SetAnchorOffset @ 00f2300c
void LayoutFrame::SetAnchorOffset(float f1, float f2)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t __v_f2 = ui01_fb(f2);
  uint32_t uVar1;
  uint32_t uVar2;
  uint8_t auStack_24 [16];

  (::new ((void *)(auStack_24)) LayoutDim());
  uVar1 = ((int32_t)ui01_asf(__v_f1));
  uVar2 = ((int32_t)ui01_asf(__v_f2));
  reinterpret_cast<LayoutDim *>(auStack_24)->SetAbsDim(uVar1, uVar2);
  reinterpret_cast<LayoutAnchor *>(reinterpret_cast<uintptr_t>(thAt<0x64>(this)))->SetPoint((*(FRAMEPOINT_T *)(uintptr_t)((int)(short)(*(uint32_t *)((char *)thAt<0x64>(this))))), (*(FRAMEPOINT_T *)(uintptr_t)((int)*(short *)(reinterpret_cast<uintptr_t>(thAt<0x66>(this))))), (*(LayoutDim *)(uintptr_t)(auStack_24)));
  this->onAnchorChanged();
  (::new ((void *)(auStack_24)) LayoutDim());
  return;
}

// ---- SetFrameDraw @ 00f237a0
void LayoutFrame::SetFrameDraw(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x2b>(this))) = b1;
  return;
}

// ---- SetFrameStrata @ 00f22a84
void LayoutFrame::SetFrameStrata(FRAMESTRATA_T v1)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  (*(uint32_t *)((char *)thAt<0x1c>(this))) = __b_v1;
  return;
}

// ---- SetHeight @ 00f22c5c
void LayoutFrame::SetHeight(int n1)
{
  uint32_t uVar1 = (uint32_t)(uintptr_t)reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetX();
  LayoutDim dim((unsigned int)uVar1, (unsigned int)n1);
  this->SetLayOutSize(dim);
  return;
}

// ---- SetHeightEx @ 00f22d18
void LayoutFrame::SetHeightEx(float f1)
{
  uint32_t uVar1 = (uint32_t)(uintptr_t)reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetX();
  LayoutDim dim;
  dim.SetRelDim(*(float *)&uVar1, f1);
  this->SetLayOutSize(dim);
  return;
}

// ---- SetLayOutSize @ 00f22a8c
void LayoutFrame::SetLayOutSize(LayoutDim v1)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  (*(uint8_t *)((char *)thAt<0x58>(this))) = ui01_fldd((uintptr_t)__b_v1, 0);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x59>(this))) = ui01_fldd((uintptr_t)__b_v1, (1) * 4);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x5a>(this))) = ui01_fldd((uintptr_t)__b_v1, (2) * 4);
  (*(uint32_t *)((char *)thAt<0x5c>(this))) = *(int *)(__b_v1 + 4);
  (*(uint32_t *)((char *)thAt<0x60>(this))) = *(int *)(__b_v1 + 8);
  ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0x4c)))();
  return;
}

// ---- SetPoint @ 00f23ab0
void LayoutFrame::SetPoint(FRAMEPOINT_T v1, char const* p2, FRAMEPOINT_T v3, int n4, int n5)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  int iVar1;
  int iVar2;
  uint32_t *puVar3;
  uint8_t auStack_2c [16];

  if (__b_p2 == 0) {
    __b_p2 = (uintptr_t) **(int **)((uintptr_t)iRam00f23b68);
  }
  iVar1 = r52_strcmp((*(uint32_t *)((char *)thAt<0x68>(this))),__b_p2);
  if (iVar1 != 0) {
    puVar3 = *(uint32_t **)((uintptr_t)iRam00f23b64);
    iVar1 = stub_stub_FrameManager_FindLayoutFrame_3(*puVar3, ((uintptr_t)this) + 0x68);
    if (iVar1 != 0) {
      this->removeRelFrames((LayoutFrame *)(uintptr_t)(iVar1));
    }
    iVar1 = reinterpret_cast<FrameManager *>(*puVar3)->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(__b_p2)));
    if ((iVar1 != 0) && (iVar2 = this->FindRelFrame((LayoutFrame *)(uintptr_t)(iVar1)), iVar2 == 0)) {
      this->AddRelFrame((LayoutFrame *)(uintptr_t)(iVar1));
    }
    uiadp_operator_FixedString_assign(((uintptr_t)this) + 0x68,__b_p2);
  }
  (::new ((void *)(auStack_2c)) LayoutDim());
  reinterpret_cast<LayoutDim *>(auStack_2c)->SetAbsDim(n4, n5);
  reinterpret_cast<LayoutAnchor *>(((uintptr_t)this) + 0x64)->SetPoint((*(FRAMEPOINT_T *)(uintptr_t)(__b_v1)), (*(FRAMEPOINT_T *)(uintptr_t)(__b_v3)), (*(LayoutDim *)(uintptr_t)(auStack_2c)));
  this->onAnchorChanged();
  (::new ((void *)(auStack_2c)) LayoutDim());
  return;
}

// ---- SetPoint @ 00f23b6c
void LayoutFrame::SetPoint(char const* p1, char const* p2, char const* p3, int n4, int n5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t uVar1;
  uint32_t uVar2;

  uVar1 = this->Name2FP((char const *)(uintptr_t)(__b_p1));
  uVar2 = this->Name2FP((char const *)(uintptr_t)(__b_p3));
  this->SetPoint((FRAMEPOINT_T)(uintptr_t)uVar1, p2, (FRAMEPOINT_T)(uintptr_t)uVar2, n4, n5);
  return;
}

// ---- SetSize @ 00f22b28
void LayoutFrame::SetSize(int n1, int n2)
{
  LayoutDim dim;
  dim.SetAbsDim(n1, n2);
  this->SetLayOutSize(dim);
  return;
}

// ---- SetSizeNoRecal @ 00f22ab0
void LayoutFrame::SetSizeNoRecal(int n1, int n2)
{
  int iVar1;
  uint32_t uVar2;
  uint16_t uStack_24;
  uint8_t uStack_22;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  (::new ((void *)(&uStack_24)) LayoutDim());
  reinterpret_cast<LayoutDim *>(&uStack_24)->SetAbsDim(n1, n2);
  uVar2 = uStack_20;
  if (((*(int16_t *)((char *)thAt<0x58>(this))) == uStack_24) &&
     (iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x5c>(this)))) == ui01_asf(uStack_20)), iVar1 != 0)) {
    iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x60>(this)))) == ui01_asf(uStack_1c));
    if (iVar1 != 0) goto LAB_00f22af0;
  }
  else {
    uVar2 = uStack_20;
  }
  (*(uint32_t *)((char *)thAt<0x58>(this))) = (uint8_t)uStack_24;
  (*(uint32_t *)((char *)thAt<0x59>(this))) = ((uint8_t)((uint64_t)uStack_24 >> 8));
  (*(uint32_t *)((char *)thAt<0x5a>(this))) = uStack_22;
  (*(uint32_t *)((char *)thAt<0x5c>(this))) = uVar2;
  (*(uint32_t *)((char *)thAt<0x60>(this))) = uStack_1c;
LAB_00f22af0:
  (::new ((void *)(&uStack_24)) LayoutDim());
  return;
}

// ---- SetWidth @ 00f22bf8
void LayoutFrame::SetWidth(int n1)
{
  uint32_t uVar1 = (uint32_t)(uintptr_t)reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetY();
  LayoutDim dim((unsigned int)n1, (unsigned int)uVar1);
  this->SetLayOutSize(dim);
  return;
}

// ---- SetWidthEx @ 00f22cc0
void LayoutFrame::SetWidthEx(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t uVar1;
  uint8_t auStack_28 [12];
  uint8_t auStack_1c [12];

  (::new ((void *)(auStack_28)) LayoutDim());
  uVar1 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetY();
  reinterpret_cast<LayoutDim *>(auStack_28)->SetRelDim(__v_f1, uVar1);
  stub_stub_LayoutDim_LayoutDim_3(auStack_1c, auStack_28);
  this->SetLayOutSize((*(LayoutDim *)(uintptr_t)(auStack_1c)));
  (::new ((void *)(auStack_1c)) LayoutDim());
  (::new ((void *)(auStack_28)) LayoutDim());
  return;
}

// ---- extendRect @ 00f22ee4
void LayoutFrame::extendRect(int n1, int n2)
{
  (*(int32_t *)((char *)thAt<0x34>(this))) = n1 + (*(int32_t *)((char *)thAt<0x2c>(this)));
  (*(int32_t *)((char *)thAt<0x38>(this))) = n2 + (*(int32_t *)((char *)thAt<0x30>(this)));
  return;
}

// ---- getAbsRect @ 00f23734
undefined4 * LayoutFrame::getAbsRect()
{
  uint32_t v1 = 0;
  uint32_t uVar1;
  uint32_t uStack_20;
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  this->GetAbsRect((*(_cg_tmpl_Ogre_TRect_int *)(uintptr_t)(v1)));
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(uStack_20));
  (*(uint32_t *)((char *)this + 0x0)) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(uStack_18));
  (*(uint32_t *)((char *)thAt<0x4>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(uStack_1c));
  (*(uint32_t *)((char *)thAt<0x8>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(uStack_14));
  (*(uint32_t *)((char *)thAt<0xc>(this))) = uVar1;
  return (undefined4 *)(uintptr_t)(this);
}

// ---- getFrameDrawLevel @ 00f23790
undefined8 LayoutFrame::getFrameDrawLevel()
{
  return (undefined8)((*(uint32_t *)((char *)thAt<0x20>(this))));
}

// ---- getFrameSizeX @ 00f237c8
float LayoutFrame::getFrameSizeX()
{
  uint32_t uVar1;
  uint32_t uVar2;

  if (((*(int8_t *)((char *)thAt<0x58>(this))) == '\0') || ((*(int32_t *)((char *)thAt<0x50>(this))) == 0)) {
    return ui01_asf(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetX());
  }
  else {
    uVar1 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetX();
    uVar2 = ui01_fb((float)(int32_t)ui01_w32(*(int *)((*(int32_t *)((char *)thAt<0x50>(this))) + 0x34) -
                        *(int *)((*(int32_t *)((char *)thAt<0x50>(this))) + 0x2c)));
    return ui01_asf(ui01_asf(uVar1) * ui01_asf(uVar2));
  }
}

// ---- getFrameSizeY @ 00f23804
float LayoutFrame::getFrameSizeY()
{
  uint32_t uVar1;
  uint32_t uVar2;

  if (((*(int8_t *)((char *)thAt<0x59>(this))) == '\0') || ((*(int32_t *)((char *)thAt<0x50>(this))) == 0)) {
    return ui01_asf(reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetY());
  }
  else {
    uVar1 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x58)->GetY();
    uVar2 = ui01_fb((float)(int32_t)ui01_w32(*(int *)((*(int32_t *)((char *)thAt<0x50>(this))) + 0x38) -
                        *(int *)((*(int32_t *)((char *)thAt<0x50>(this))) + 0x30)));
    return ui01_asf(ui01_asf(uVar1) * ui01_asf(uVar2));
  }
}

// ---- getRootFrame @ 00f22f44
undefined4 LayoutFrame::getRootFrame()
{
  uintptr_t frame = (uintptr_t)this;
  while (*(uint32_t *)(frame + 0x50) != 0) {
    frame = (uintptr_t)*(uint32_t *)(frame + 0x50);
  }
  return (undefined4)frame;
}

// ---- getRootFrameName @ 00f22f10
undefined4 LayoutFrame::getRootFrameName()
{
  return (undefined4)0;
}

// ---- removeRelFrames @ 00f23910
void LayoutFrame::removeRelFrames(LayoutFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t auStack_14 [2];

  auStack_14[0] = __b_p1;
  iVar1 = uiadp_f_00f23840((*(uint32_t *)((char *)thAt<0x94>(this))),(*(uint32_t *)((char *)thAt<0x98>(this))),auStack_14
                          ,0);
  iVar2 = (*(int32_t *)((char *)thAt<0x98>(this)));
  if (iVar2 != iVar1) {
    if ((iVar2 != iVar1 + 4) && (iVar2 - (iVar1 + 4) >> 2 != 0)) {
      r53_memmove(iVar1, iVar1 + 4, iVar2 - (iVar1 + 4));
      iVar2 = (*(int32_t *)((char *)thAt<0x98>(this)));
    }
    (*(int32_t *)((char *)thAt<0x98>(this))) = iVar2 + -4;
  }
  return;
}

// ---- setInputTransparent @ 00f23798
void LayoutFrame::setInputTransparent(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x2a>(this))) = b1;
  return;
}

// ---- toScreenX @ 00f232b8
undefined4 LayoutFrame::toScreenX(int n1)
{
  uint32_t e[5] = {0,0,0,0,0};
  e[0] = (uint32_t)(uintptr_t)ui01_aeabi_i2f(n1);
  e[2] = 1;
  return (undefined4)e[0];
}

// ---- toScreenY @ 00f232d0
undefined4 LayoutFrame::toScreenY(int n1)
{
  return (undefined4)stub_stub_func_0x00f221fc(ui01_aeabi_i2f(n1),0,0,0,0);
}

static_assert(sizeof(LayoutFrame_layout32) == 160, "sizeof mismatch for LayoutFrame");
static_assert(offsetof(LayoutFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f000f_u8) == 15, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f002b_u8) == 43, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0058_u8) == 88, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0059_u8) == 89, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f005a_u8) == 90, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f005c_f32) == 92, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0060_f32) == 96, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0064_u16) == 100, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0066_u16) == 102, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f006c_u8) == 108, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f006d_u8) == 109, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f006e_u8) == 110, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0078_u16) == 120, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f007a_u16) == 122, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f007c_ptr) == 124, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0090_u8) == 144, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0091_u8) == 145, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f0098_ptr) == 152, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, f009c_ptr) == 156, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, _pad_005b) == 91, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, _pad_006f) == 111, "offset mismatch");
static_assert(offsetof(LayoutFrame_layout32, _pad_0092) == 146, "offset mismatch");


static void auto_00f232e8(int param_1, int *param_2){
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  uint uVar6;
  int extraout_r3;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  func_0x00f23208(&iStack_38,&iStack_34,param_1 + 100,*(undefined4 *)(param_1 + 0x50));
  uVar2 = func_0x00f21858(param_1 + 0x58);
  iVar3 = func_0x00f221fc(uVar2,*(undefined1 *)(param_1 + 0x58),1,*(undefined4 *)(param_1 + 0x50),
                          *(undefined1 *)(param_1 + 0x5a));
  uVar2 = func_0x00f2185c(param_1 + 0x58);
  iVar4 = func_0x00f221fc(uVar2,*(undefined1 *)(param_1 + 0x59),0,*(undefined4 *)(param_1 + 0x50),
                          *(undefined1 *)(param_1 + 0x5a));
  if (*(int *)(param_1 + 0x8c) == 2) {
    uVar9 = (uintptr_t)*(short *)(param_1 + 0x78);
    func_0x00f23208(&iStack_30,aiStack_2c,param_1 + 0x78,*(undefined4 *)(param_1 + 0x50));
    uVar6 = (uintptr_t)*(short *)(param_1 + 100);
    uVar7 = (uintptr_t)(uVar6 == 0);
    bVar10 = uVar6 == 6;
    if ((!bVar10) && (uVar7 == 0)) goto code_r0x00f23378;
    bVar11 = uVar6 == 4 || uVar6 == 1;
code_r0x00f23446:
    if (((uVar9 & 0xfffffffd) != 1) && (uVar9 != 7)) {
      if ((uVar9 - 4 < 2) || (uVar9 == 8)) {
        iVar3 = (iStack_30 - iStack_38) * 2;
      }
      goto code_r0x00f234d6;
    }
    iVar3 = iStack_30 - iStack_38;
code_r0x00f2345a:
    if (!bVar11) goto code_r0x00f2345e;
code_r0x00f234ee:
    if ((uVar9 - 2 < 2) || (uVar9 == 5)) {
      iVar4 = aiStack_2c[0] - iStack_34;
      goto joined_r0x00f23492;
    }
    if (2 < uVar9 - 6) goto joined_r0x00f23492;
  }
  else {
    uVar6 = (uintptr_t)*(short *)(param_1 + 100);
    uVar7 = (uintptr_t)(uVar6 == 0);
    bVar10 = uVar6 == 6;
    uVar9 = 9;
    if ((!bVar10) && (uVar7 == 0)) {
code_r0x00f23378:
      if (uVar6 == 2) {
        bVar11 = false;
        bVar10 = false;
        uVar7 = 0;
        goto code_r0x00f23446;
      }
      if ((uVar6 & 0xfffffffd) == 1 || uVar6 == 7) {
        if ((uVar9 & 0xfffffffd) == 0 || uVar9 == 6) {
          iVar3 = iStack_38 - iStack_30;
          bVar11 = uVar6 == 1 || uVar6 == 4;
          bVar10 = false;
          uVar7 = 0;
        }
        else if (uVar9 - 4 < 2 || uVar9 == 8) {
          iVar3 = (iStack_38 - iStack_30) * 2;
          uVar7 = 0;
          bVar11 = uVar6 == 1 || uVar6 == 4;
          bVar10 = false;
        }
        else {
          bVar11 = uVar6 == 1 || uVar6 == 4;
          uVar7 = 0;
          bVar10 = false;
        }
      }
      else if (uVar6 == 8 || uVar6 - 4 < 2) {
        bVar10 = false;
        if (uVar9 == 7 || (uVar9 & 0xfffffffd) == 1) {
          iVar3 = (iStack_30 - iStack_38) * 2;
          bVar11 = uVar6 == 1 || uVar6 == 4;
          uVar7 = 0;
        }
        else if (uVar9 == 6 || (uVar9 & 0xfffffffd) == 0) {
          iVar3 = (iStack_38 - iStack_30) * 2;
          bVar11 = uVar6 == 4 || uVar6 == 1;
          uVar7 = 0;
        }
        else {
          bVar11 = uVar6 == 1 || uVar6 == 4;
          uVar7 = 0;
          bVar10 = false;
        }
      }
      else {
        bVar11 = uVar6 == 1;
        uVar7 = 0;
        bVar10 = false;
      }
      goto code_r0x00f2345a;
    }
code_r0x00f234d6:
    if (uVar6 == 4 || uVar6 == 1) goto code_r0x00f234ee;
code_r0x00f2345e:
    if (uVar7 != 0) goto code_r0x00f234ee;
    if ((uVar6 - 2 < 2) || (uVar6 == 5)) {
      uVar7 = (uintptr_t)(uVar9 == 4);
      if ((uVar7 != 0) || (uVar9 < 2)) {
        iVar4 = iStack_34 - aiStack_2c[0];
        goto joined_r0x00f23492;
      }
      if (2 < uVar9 - 6) goto joined_r0x00f23492;
code_r0x00f235ca:
      iVar4 = (iStack_34 - aiStack_2c[0]) * 2;
      goto joined_r0x00f23492;
    }
    uVar1 = (uintptr_t)(uVar6 - 7 < 2);
    uVar7 = uVar1 * 0x1000000;
    if ((uVar1 == 0) && (!bVar10)) goto joined_r0x00f23492;
    if ((1 < uVar9 - 2) && (uVar9 != 5)) {
      if ((uVar9 != 4) && (1 < uVar9)) goto joined_r0x00f23492;
      goto code_r0x00f235ca;
    }
  }
  iVar4 = (aiStack_2c[0] - iStack_34) * 2;
joined_r0x00f23492:
  if (uVar6 < 9) {
    func_0x01884264(uVar6);
    *(short *)(extraout_r3 + 0x18) = (short)uVar7;
    *(undefined2 *)(extraout_r1 + 0x30) = 0;
    iVar5 = extraout_r1 - iVar3 / 2;
    iVar8 = uVar7 - iVar4 / 2;
    *param_2 = iVar5;
    param_2[1] = iVar8;
  }
  else {
    iVar5 = *param_2;
    iVar8 = param_2[1];
  }
  param_2[2] = iVar5 + iVar3;
  param_2[3] = iVar8 + iVar4;
  return;
}




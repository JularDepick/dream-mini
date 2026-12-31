/* class: MultiEditBox */
#include "gen/game/MultiEditBox.h"
#include <cstdarg>
#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e84(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_InputManager.h"
#include "gen/gnustl_abi.h"
#include <cstring>
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/SlidingFrame.h"

static int32_t iRam00f31510 = 0;
static int32_t iRam00f3150c = 0;
static int32_t iRam00f2d7b4 = 0;
static int32_t iRam00f2e020 = 0;
static int32_t iRam00f2d860 = 0;
static int32_t iRam00f2da98 = 0;
static int32_t iRam00f2da9c = 0;
static int32_t iRam00f2de64 = 0;
static int32_t iRam00f2daa0 = 0;
static int32_t iRam00f2daa4 = 0;
static int32_t iRam00f2e11c = 0;
static int32_t iRam00f2e120 = 0;
static int32_t iRam00f2e244 = 0;
static int32_t iRam00f2e248 = 0;
static int32_t iRam00f2e498 = 0;
static int32_t iRam00f2e49c = 0;
static int32_t iRam00f2e5f0 = 0;
static int32_t iRam00f2e5f4 = 0;
static int32_t iRam00f2e740 = 0;
static int32_t iRam00f2e744 = 0;
static int32_t iRam00f2e870 = 0;
static int32_t iRam00f2e954 = 0;
static int32_t iRam00f2e9d0 = 0;
static int32_t iRam00f2e9d4 = 0;
static int32_t iRam00f2eb18 = 0;
static int32_t iRam00f2eb1c = 0;
static int32_t iRam00f2ebdc = 0;
static int32_t iRam00f2f0fc = 0;
static int32_t iRam00f2f100 = 0;
static int32_t iRam00f2f104 = 0;
static int32_t iRam00f2f650 = 0;
static int32_t iRam00f2f654 = 0;
static int32_t iRam00f2fd04 = 0;
static int32_t iRam00f306c0 = 0;
static int32_t iRam00f306c4 = 0;
static int32_t iRam00f306c8 = 0;
static int32_t iRam00f306cc = 0;
static int32_t iRam00f306d0 = 0;
static int32_t iRam00f306d4 = 0;
static int32_t iRam00f306d8 = 0;
static int32_t iRam00f306dc = 0;
static int32_t iRam00f306e0 = 0;
static int32_t iRam00f306e4 = 0;
static int32_t iRam00f306e8 = 0;
static int32_t iRam00f306ec = 0;
static int32_t iRam00f306f0 = 0;
static int32_t iRam00f306f4 = 0;
static int32_t iRam00f3095c = 0;
static int32_t iRam00f30960 = 0;
static int32_t iRam00f30964 = 0;
static int32_t iRam00f30968 = 0;
static int32_t iRam00f3096c = 0;
static int32_t iRam00f30970 = 0;
static int32_t iRam00f30974 = 0;
static int32_t iRam00f30978 = 0;
static int32_t iRam00f30984 = 0;
static int32_t iRam00f30988 = 0;
static int32_t iRam00f3098c = 0;
static int32_t iRam00f30990 = 0;
static int32_t iRam00f30994 = 0;
static int32_t iRam00f30998 = 0;
static int32_t iRam00f3099c = 0;
static int32_t iRam00f309a0 = 0;
static int32_t iRam00f309a4 = 0;
static int32_t iRam00f30cfc = 0;
static int32_t iRam00f30d00 = 0;
static int32_t iRam00f30d04 = 0;
static int32_t iRam00f30d08 = 0;
static int32_t iRam00f30d0c = 0;
static int32_t iRam00f30d10 = 0;
static int32_t iRam00f30d14 = 0;
static int32_t iRam00f30d18 = 0;
static int32_t iRam00f30d1c = 0;
static int32_t iRam00f30d20 = 0;
static int32_t iRam00f30d24 = 0;
static int32_t iRam00f30d28 = 0;
static int32_t iRam00f30d2c = 0;
static int32_t iRam00f30d30 = 0;
static int32_t iRam00f30d34 = 0;
static int32_t iRam00f30d38 = 0;
static int32_t iRam00f30d3c = 0;
static int32_t iRam00f30d40 = 0;
static int32_t iRam00f30d44 = 0;
static int32_t iRam00f30d48 = 0;
static int32_t iRam00f30d4c = 0;
static int32_t iRam00f30d50 = 0;
static int32_t iRam00f30d54 = 0;
static int32_t iRam00f310c8 = 0;
static int32_t iRam00f310cc = 0;
static int32_t iRam00f310e0 = 0;
static int32_t iRam00f310e4 = 0;
static int32_t iRam00f310e8 = 0;
static int32_t iRam00f310ec = 0;
static int32_t iRam00f310f0 = 0;
static int32_t iRam00f310f4 = 0;
static int32_t iRam00f31100 = 0;
static int32_t iRam00f31104 = 0;
static int32_t iRam00f31360 = 0;
static int32_t iRam00f31364 = 0;
static int32_t iRam00f31368 = 0;
static int32_t iRam00f3136c = 0;
static int32_t iRam00f31374 = 0;
static int32_t iRam00f31378 = 0;
static int32_t iRam00f3137c = 0;
static int32_t iRam00f31380 = 0;
static int32_t iRam00f31384 = 0;
static int32_t iRam00f31388 = 0;
static int32_t iRam00f3138c = 0;
static int32_t iRam00f31390 = 0;
static int32_t iRam00f31394 = 0;
static uint32_t uRam00f2e490 = 0;
static uint32_t uRam00f2e494 = 0;
static uint32_t uRam00f2f540 = 0;
static uint32_t uRam00f3097c = 0;
static uint32_t uRam00f30980 = 0;
static int32_t iRam00f2f2e0 = 0;
static int32_t iRam00f2f2dc = 0;
static uint32_t uRam00f2f2e4 = 0;

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
static inline size_t r52_strlen(const void *s) { return ::strlen((char const *)s); }
static inline size_t r52_strlen(uintptr_t s) { return ::strlen((char const *)s); }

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
static void auto_00f2f108(int param_1 = 0);
extern "C" int func_0x00f2e124(...);
extern "C" int func_0x00f2e5f8(...);
extern "C" int func_0x00f2f0ac(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00f2f210 = 0;
static uintptr_t iRam00f2f214 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f2fa74(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00f2f6cc(...);
extern "C" int func_0x00f2f8a0(...);
// 原库 0x006423b8 为 PLT memcmp; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename C> static inline int r53_memcmp(A a, B b, C n) { return ::memcmp((void const *)(uintptr_t)a, (void const *)(uintptr_t)b, (size_t)n); }
// 原库 0x0064237c 为 PLT memcpy; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename C, typename... R> static inline void * r53_memcpy(A d, B s, C n, R...) { return ::memcpy((void *)(uintptr_t)d, (void const *)(uintptr_t)s, (size_t)n); }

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
static inline int32_t ui01_aeabi_dcmpgt(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) > ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline uint64_t ui01_aeabi_dadd(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return ui01_db(ui01_asd2(alo, ahi) + ui01_asd2(blo, bhi)); }
static inline uint64_t ui01_aeabi_dmul(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return ui01_db(ui01_asd2(alo, ahi) * ui01_asd2(blo, bhi)); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_GetNodePointerByName(...) { return 0; }
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLDocument_NewElement(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLDocument*)(uintptr_t)p0)->NewElement((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_Attribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->Attribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_FindOrCreateAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->FindOrCreateAttribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_InsertEndChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLNode*)(uintptr_t)p0)->InsertEndChild((tinyxml2::XMLNode*)(uintptr_t)p1); }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t stub_stub_func_0x00f30558(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3071a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f309ec(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f309fa(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f30c9a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f30d58(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f30da0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f30f84(...) { return 0; }

static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }
// ---- MultiEditBox @ 00f2d878
MultiEditBox::MultiEditBox()
{
  int *piVar1;
  int iVar2;

  ((void)0);
  iVar2 = *(int *)((uintptr_t)iRam00f2da98);
  iVar2 = iVar2 + 0xc;
  (*(uint32_t *)((char *)thAt<0x164>(this))) = iVar2;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = iVar2;
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1ac>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = iVar2;
  (*(uint32_t *)((char *)thAt<0x168>(this))) = 1000;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x180>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = 10;
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = 700;
  (*(uint32_t *)((char *)thAt<0x1d8>(this))) = 400;
  stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0x164>(this)),(uintptr_t)iRam00f2da9c,0);
  (*(uint32_t *)((char *)thAt<0x184>(this))) = -1;
  (*(uint8_t *)((char *)thAt<0x18c>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x1c8>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1c9>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1ca>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1cb>(this))) = 0xff;
  (*(uint8_t *)((char *)thAt<0x178>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x179>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x17a>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x17b>(this))) = 0xff;
  (*(uint8_t *)((char *)thAt<0x170>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x171>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x172>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x173>(this))) = 0x80;
  (*(uint8_t *)((char *)thAt<0x174>(this))) = 0x46;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x175>(this))) = 0x45;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x176>(this))) = 0x3d;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x177>(this))) = 0xff;
  piVar1 = (int *)**(int **)((uintptr_t)iRam00f2daa0);
  if ((piVar1 != 0) && (iVar2 = **(int **)((uintptr_t)iRam00f2daa4), iVar2 != 0)) {
    if ((uint)(*(uint32_t *)((char *)thAt<0x17c>(this))) <
        (uint)((*(int *)(iVar2 + 0xd4) - *(int *)(iVar2 + 0xd0) >> 2) * 0x38e38e39)) {
      iVar2 = ((ui01_Fn)(*(void **)(*piVar1 + 0x24)))
                        (piVar1,*(uint32_t *)
                                 (*(int *)(iVar2 + 0xd0) + (*(uint32_t *)((char *)thAt<0x17c>(this))) * 0x24 + 0x14));
      (*(uint32_t *)((char *)thAt<0x1dc>(this))) = iVar2;
      goto LAB_00f2da10;
    }
  }
  (*(uint32_t *)((char *)thAt<0x1dc>(this))) = 5;
LAB_00f2da10:
  (*(uint32_t *)((char *)thAt<0xdc>(this))) = 0x200000;
  (*(uint8_t *)((char *)thAt<0x19c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x198>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x199>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x19a>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x19b>(this))) = 0xff;
  return;
}

// ---- MultiEditBox @ 00f2daa8
MultiEditBox::MultiEditBox(MultiEditBox const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar2;
  uint32_t uVar10;
  uint32_t nCount;
  uint32_t k;
  uint32_t *pNew;
  SlidingFrame *pSliding;

  ((void)0);
  iVar2 = *(int *)((uintptr_t)iRam00f2de64) + 0xc;
  (*(uint32_t *)((char *)thAt<0x164>(this))) = (uint32_t)iVar2;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = (uint32_t)iVar2;
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1ac>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = (uint32_t)iVar2;
  stub_func_0x01871e84(reinterpret_cast<uintptr_t>(thAt<0x164>(this)), __b_p1 + 0x164);
  (*(uint32_t *)((char *)thAt<0x168>(this))) = (*(uint32_t *)(__b_p1 + 0x168));
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = (*(uint32_t *)(__b_p1 + 0x16c));
  (*(uint32_t *)((char *)thAt<0x170>(this))) = (*(uint32_t *)(__b_p1 + 0x170));
  (*(uint32_t *)((char *)thAt<0x174>(this))) = (*(uint32_t *)(__b_p1 + 0x174));
  (*(uint32_t *)((char *)thAt<0x178>(this))) = (*(uint32_t *)(__b_p1 + 0x178));
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = (*(uint32_t *)(__b_p1 + 0x17c));
  (*(uint32_t *)((char *)thAt<0x180>(this))) = (*(uint32_t *)(__b_p1 + 0x180));
  (*(uint32_t *)((char *)thAt<0x184>(this))) = (*(uint32_t *)(__b_p1 + 0x184));
  (*(uint8_t *)((char *)thAt<0x18c>(this))) = 1;
  stub_func_0x01871e84(reinterpret_cast<uintptr_t>(thAt<0x190>(this)), __b_p1 + 0x190);
  if ((*(uint32_t *)((char *)thAt<0x1a0>(this))) != 0) {
    pSliding = (SlidingFrame *)::operator new(sizeof(SlidingFrame));
    (::new ((void *)(pSliding)) SlidingFrame(*(SlidingFrame const *)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x1a0))));
    (*(uint32_t *)((char *)thAt<0x1a0>(this))) = (uint32_t)(uintptr_t)pSliding;
  }
  iVar2 = (*(uint32_t *)(__b_p1 + 0x1a4));
  nCount = ((*(uint32_t *)(__b_p1 + 0x1a8)) - (uint32_t)iVar2) / 0x1c;
  if (nCount != 0) {
    pNew = (uint32_t *)::operator new(nCount * 0x1c);
    for (k = 0; k < nCount * 7; k = k + 1) {
      pNew[k] = ((uint32_t *)(uintptr_t)iVar2)[k];
    }
    (*(uint32_t *)((char *)thAt<0x1a4>(this))) = (uint32_t)(uintptr_t)pNew;
    (*(uint32_t *)((char *)thAt<0x1a8>(this))) = (uint32_t)(uintptr_t)(pNew + nCount * 7);
    (*(uint32_t *)((char *)thAt<0x1ac>(this))) = (uint32_t)(uintptr_t)(pNew + nCount * 7);
  }
  uVar10 = 0;
  while (uVar10 < nCount) {
    (*(uint32_t *)((char *)thAt<0x16c>(this))) = (*(uint32_t *)((char *)thAt<0x16c>(this))) + (uint32_t)r52_strlen((uintptr_t)(iVar2 + uVar10 * 0x1c) + 0x11);
    uVar10 = uVar10 + 1;
  }
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = (*(uint32_t *)(__b_p1 + 0x1b0));
  (*(uint32_t *)((char *)thAt<0x1b4>(this))) = (*(uint32_t *)(__b_p1 + 0x1b4));
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = (*(uint32_t *)(__b_p1 + 0x1b8));
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = (*(uint32_t *)(__b_p1 + 0x1bc));
  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = (*(uint32_t *)(__b_p1 + 0x1c0));
  (*(uint32_t *)((char *)thAt<0x1c8>(this))) = (*(uint32_t *)(__b_p1 + 0x1c8));
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = (*(uint32_t *)(__b_p1 + 0x1cc));
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = (*(uint32_t *)(__b_p1 + 0x1d0));
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = (*(uint32_t *)(__b_p1 + 0x1d4));
  (*(uint32_t *)((char *)thAt<0x1d8>(this))) = (*(uint32_t *)(__b_p1 + 0x1d8));
  (*(uint32_t *)((char *)thAt<0x1dc>(this))) = (*(uint32_t *)(__b_p1 + 0x1dc));
  (*(uint8_t *)((char *)thAt<0x1e0>(this))) = (*(uint8_t *)(__b_p1 + 0x1e0));
  stub_func_0x01871e84(reinterpret_cast<uintptr_t>(thAt<0x1e4>(this)), __b_p1 + 0x1e4);
  (*(uint8_t *)((char *)thAt<0x19c>(this))) = (*(uint8_t *)(__b_p1 + 0x19c));
  (*(uint32_t *)((char *)thAt<0x194>(this))) = (*(uint32_t *)(__b_p1 + 0x194));
  (*(uint32_t *)((char *)thAt<0x198>(this))) = (*(uint32_t *)(__b_p1 + 0x198));
  (*(uint32_t *)((char *)thAt<0x188>(this))) = (*(uint32_t *)(__b_p1 + 0x188));
  return;
}

// ---- ~MultiEditBox @ 00f2d7b8
MultiEditBox::~MultiEditBox()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_14 [4];

  iVar2 = iRam00f2d860;
  iVar2 = *(int *)(iVar2 + 0xf2d7d2);
  iVar3 = (*(uint32_t *)((char *)thAt<0x1e4>(this))) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x1e4>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  if ((*(uint32_t *)((char *)thAt<0x1a4>(this))) != 0) {
    ::operator delete((void *)0);
  }
  iVar3 = (*(uint32_t *)((char *)thAt<0x190>(this))) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x190>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(uint32_t *)((char *)thAt<0x164>(this))) + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x164>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f2dfc4
int * MultiEditBox::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x1e8);
  ((void)0);
  this->CopyMembers((MultiEditBox *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f2d7ac
int MultiEditBox::GetTypeName()
{
  return (int)((uintptr_t)iRam00f2d7b4);
}

// ---- UpdateSelf @ 00f2f218
void MultiEditBox::UpdateSelf(float f1)
{
  uint32_t uVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t *piVar5;
  uint32_t __v_f1 = ui01_fb(f1);

  piVar5 = *(int32_t **)((uintptr_t)iRam00f2f2e0);
  iVar2 = (*(int32_t *)(uintptr_t)**(uint32_t **)((uintptr_t)iRam00f2f2dc));
  uVar1 = ((ui01_Fn)(*(void **)((uintptr_t)iVar2 + 0x24)))(
      (int *)(uintptr_t)**(uint32_t **)((uintptr_t)iRam00f2f2dc),
      (*(uint32_t *)(uintptr_t)((*(int32_t *)(uintptr_t)((*piVar5) + 0xd0)) +
          (*(int32_t *)((char *)thAt<0x17c>(this))) * 0x24 + 0x14)));
  (*(uint32_t *)((char *)thAt<0x1dc>(this))) = uVar1;
  this->CheckForReason();
  iVar2 = reinterpret_cast<FrameManager *>((uintptr_t)(*piVar5))->getCurEditBox();
  if (iVar2 == (int32_t)(uintptr_t)this) {
    iVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(__v_f1) * ui01_asf(uRam00f2f2e4)));
    iVar2 = iVar2 + (*(int32_t *)((char *)thAt<0x1cc>(this)));
    (*(int32_t *)((char *)thAt<0x1cc>(this))) = iVar2;
    if ((*(int32_t *)((char *)thAt<0x1d0>(this))) == 0) {
      iVar3 = (*(int32_t *)((char *)thAt<0x1d8>(this)));
    }
    else {
      iVar3 = (*(int32_t *)((char *)thAt<0x1d4>(this)));
    }
    if (iVar3 < iVar2) {
      (*(int32_t *)((char *)thAt<0x1d0>(this))) = 1 - (*(int32_t *)((char *)thAt<0x1d0>(this)));
      (*(uint32_t *)((char *)thAt<0x1cc>(this))) = 0;
    }
  }
  else {
    (*(uint32_t *)((char *)thAt<0x1d0>(this))) = 1;
    (*(uint32_t *)((char *)thAt<0x1cc>(this))) = 0;
  }
  if ((*(int8_t *)((char *)thAt<0x1e0>(this))) != '\0') {
    this->SetUpdateDirty(0);
    this->AjustForReason();
    this->UpdateScrollBar();
  }
  return;
}

// ---- Draw @ 00f2fd44
void MultiEditBox::Draw()
{
  Frame::Draw();
}

// ---- Save @ 00f3049c
int MultiEditBox::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  char *pcVar5;
  uint32_t uVar6;
  int iVar7;
  uint uVar8;
  uint32_t extraout_r1;
  int iVar9;
  int iVar10;
  uint8_t auStack_30 [4];
  uint8_t auStack_2c [4];
  uint32_t uStack_28;
  int iStack_24;

  iVar2 = Frame::Save(p1, b2);
  iVar9 = (uintptr_t)iRam00f306c0;
  if (iVar2 == 0) {
    return 0;
  }
  if (b2 == 0) {
    iVar10 = (uintptr_t)iRam00f30cfc;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar10, 0);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar3 = (*(int32_t *)((char *)thAt<0x164>(this)));
        if (*(int *)(iVar3 + -0xc) != 0) {
          uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f310f4);
          uiadp_XMLAttribute_SetAttribute_2(uVar6, iVar3);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar9 + iRam00f310c8);
        iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,&iStack_24);
        uiadp_FixedString_release(iStack_24);
        iVar10 = (*(int32_t *)((char *)thAt<0x164>(this)));
        iVar7 = *(int *)(iVar10 + -0xc);
        iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + 0x164);
        if (((iVar7 != *(int *)(iVar3 + -0xc)) ||
            (iVar3 = r53_memcmp(iVar10,iVar3,iVar7), iVar3 != 0)) && (iVar7 != 0)) {
          uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f310e0);
          uiadp_XMLAttribute_SetAttribute_2(uVar6, iVar10);
        }
      }
    }
    else {
      uVar4 = (*(uint32_t *)((char *)thAt<0x164>(this)));
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar10);
      uiadp_XMLAttribute_SetAttribute_2(uVar6, uVar4);
    }
    iVar10 = (uintptr_t)iRam00f30d00;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar10, 0);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar3 = (*(int32_t *)((char *)thAt<0x168>(this)));
        if (iVar3 == 1000) {
          stub_stub_func_0x00f309fa();
        }
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f3136c);
        uiadp_XMLAttribute_SetAttribute(uVar6, iVar3);
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar9 + iRam00f31364);
        iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,&iStack_24);
        uiadp_FixedString_release(iStack_24);
        if (((*(int32_t *)((char *)thAt<0x168>(this))) != *(int *)(*(int *)(iVar3 + 0x14) + 0x168)) &&
           (iRam00f31368 + (*(int32_t *)((char *)thAt<0x168>(this))) != 0)) {
          stub_stub_func_0x00f309ec();
        }
      }
    }
    else {
      uVar4 = (*(uint32_t *)((char *)thAt<0x168>(this)));
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar10);
      uiadp_XMLAttribute_SetAttribute(uVar6, uVar4);
    }
    iVar10 = (uintptr_t)iRam00f30d04;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar10, 0);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar3 = (*(int32_t *)((char *)thAt<0x180>(this)));
        if (iVar3 != 0) {
          uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f31360);
          uiadp_XMLAttribute_SetAttribute(uVar6, iVar3);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar9 + iRam00f310c8);
        iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar7 = uiadp_rb_find_fixedstr(iVar3 + 0x38,&iStack_24);
        uiadp_FixedString_release(iStack_24);
        iVar3 = (*(int32_t *)((char *)thAt<0x180>(this)));
        if ((iVar3 != *(int *)(*(int *)(iVar7 + 0x14) + 0x180)) && (iVar3 != 0)) goto LAB_00f30a16;
      }
    }
    else {
      iVar3 = (*(int32_t *)((char *)thAt<0x180>(this)));
LAB_00f30a16:
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar10);
      uiadp_XMLAttribute_SetAttribute(uVar6, iVar3);
    }
    iVar10 = (uintptr_t)iRam00f30d08;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar10, 0);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar3 = (*(int32_t *)((char *)thAt<0x190>(this)));
        if (*(int *)(iVar3 + -0xc) != 0) {
          uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f31104);
          uiadp_XMLAttribute_SetAttribute_2(uVar6, iVar3);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar9 + iRam00f310c8);
        iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,&iStack_24);
        uiadp_FixedString_release(iStack_24);
        iVar10 = (*(int32_t *)((char *)thAt<0x190>(this)));
        iVar7 = *(int *)(iVar10 + -0xc);
        iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + 400);
        if (((iVar7 != *(int *)(iVar3 + -0xc)) ||
            (iVar3 = r53_memcmp(iVar10,iVar3,iVar7), iVar3 != 0)) && (iVar7 != 0)) {
          uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f31100);
          uiadp_XMLAttribute_SetAttribute_2(uVar6, iVar10);
        }
      }
    }
    else {
      uVar4 = (*(uint32_t *)((char *)thAt<0x190>(this)));
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar10);
      uiadp_XMLAttribute_SetAttribute_2(uVar6, uVar4);
    }
    if (iRam00f30d0c != (*(int32_t *)((char *)thAt<0x170>(this)))) {
      uStack_28 = 0;
      stub_func_0x018722e4(&iStack_24,(uintptr_t)iRam00f30d10,auStack_30);
      iVar3 = stub_GetNodePointerByName(iVar2,(uintptr_t)iRam00f30d14,&uStack_28,&iStack_24);
      iVar10 = iStack_24 + -0xc;
      if ((iVar10 != *(int *)(iVar9 + iRam00f30d18)) &&
         (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar10,auStack_2c);
      }
      if (iVar3 == 0) {
        pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (((pcVar5 != 0) && (*pcVar5 != '\0')) && ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0')) {
          iVar3 = **(int **)(iVar9 + iRam00f30d1c);
          iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
          iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,&iStack_24);
          uiadp_FixedString_release(iStack_24);
          if ((*(int *)(*(int *)(iVar3 + 0x14) + 0x170) * 0x100 != (*(int32_t *)((char *)thAt<0x170>(this))) * 0x100
              ) && (iRam00f30d0c != (*(int32_t *)((char *)thAt<0x170>(this))))) {
            uVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f30d20);
            uiadp_XMLNode_InsertEndChild(iVar2, uVar6);
            uVar1 = (*(uint32_t *)((char *)thAt<0x173>(this)));
            uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30d24);
            uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
            uVar1 = (*(uint32_t *)((char *)thAt<0x171>(this)));
            uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30d28);
            uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
            uVar1 = (*(uint32_t *)((char *)thAt<0x170>(this)));
            uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30d2c);
            uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
          }
        }
      }
      else {
        uVar1 = (*(uint32_t *)((char *)thAt<0x173>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f31374);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x171>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f31378);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x170>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f3137c);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
      }
    }
    if (iRam00f30d30 != (*(int32_t *)((char *)thAt<0x174>(this)))) {
      uStack_28 = 0;
      stub_func_0x018722e4(&iStack_24,(uintptr_t)iRam00f30d34,auStack_30);
      iVar3 = stub_GetNodePointerByName(iVar2,(uintptr_t)iRam00f30d38,&uStack_28,&iStack_24);
      iVar10 = iStack_24 + -0xc;
      if ((iVar10 != *(int *)(iVar9 + iRam00f30d18)) &&
         (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar10,auStack_2c);
      }
      if (iVar3 != 0) {
        uVar1 = (*(uint32_t *)((char *)thAt<0x177>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f31380);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x175>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f31384);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x174>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f31388);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        iVar3 = (*(int32_t *)((char *)thAt<0x178>(this)));
        goto LAB_00f30ba6;
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if (((pcVar5 != 0) && (*pcVar5 != '\0')) && ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0')) {
        iVar3 = **(int **)(iVar9 + iRam00f310c8);
        iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,&iStack_24);
        uiadp_FixedString_release(iStack_24);
        if (*(int *)(*(int *)(iVar3 + 0x14) + 0x174) * 0x100 != (*(int32_t *)((char *)thAt<0x174>(this))) * 0x100) {
          iVar3 = iRam00f310cc;
          if (iRam00f310cc != (*(int32_t *)((char *)thAt<0x178>(this)))) {
            uVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f310e4);
            uiadp_XMLNode_InsertEndChild(iVar2, uVar6);
            uVar1 = (*(uint32_t *)((char *)thAt<0x177>(this)));
            uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f310e8);
            uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
            uVar1 = (*(uint32_t *)((char *)thAt<0x175>(this)));
            uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f310ec);
            uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
            uVar1 = (*(uint32_t *)((char *)thAt<0x174>(this)));
            uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f310f0);
            uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
            iVar3 = (*(int32_t *)((char *)thAt<0x178>(this)));
          }
          goto LAB_00f30ba6;
        }
      }
    }
    iVar3 = (*(int32_t *)((char *)thAt<0x178>(this)));
LAB_00f30ba6:
    if (iVar3 != -1) {
      uStack_28 = 0;
      stub_func_0x018722e4(&iStack_24,(uintptr_t)iRam00f30d3c,auStack_30);
      iVar3 = stub_GetNodePointerByName(iVar2,(uintptr_t)iRam00f30d40,&uStack_28,&iStack_24);
      iVar10 = iStack_24 + -0xc;
      if ((iVar10 != *(int *)(iVar9 + iRam00f30d18)) &&
         (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar10,auStack_2c);
      }
      if (iVar3 != 0) {
        uVar1 = (*(uint32_t *)((char *)thAt<0x17b>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f3138c);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x179>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f31390);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uStack_28, (uintptr_t)iRam00f31394);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        return (int)(iVar2);
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if (((pcVar5 != 0) && (*pcVar5 != '\0')) && ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0')) {
        iVar9 = **(int **)(iVar9 + iRam00f30d1c);
        iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar9 = uiadp_rb_find_fixedstr(iVar9 + 0x38,&iStack_24);
        uiadp_FixedString_release(iStack_24);
        if ((*(int *)(*(int *)(iVar9 + 0x14) + 0x178) * 0x100 != (*(int32_t *)((char *)thAt<0x178>(this))) * 0x100)
           && (iRam00f30d0c != (*(int32_t *)((char *)thAt<0x178>(this))))) {
          uVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f30d44);
          uiadp_XMLNode_InsertEndChild(iVar2, uVar6);
          uVar1 = (*(uint32_t *)((char *)thAt<0x17b>(this)));
          uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30d48);
          uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
          uVar1 = (*(uint32_t *)((char *)thAt<0x179>(this)));
          uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30d4c);
          uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
          uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
          uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30d50);
          uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        }
      }
    }
    return (int)(iVar2);
  }
  pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar5 == 0) {
    iVar3 = (*(int32_t *)((char *)thAt<0x164>(this)));
    if (*(int *)(iVar3 + -0xc) != 0) {
LAB_00f30708:
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f3095c);
      uiadp_XMLAttribute_SetAttribute_2(uVar6, iVar3);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
SUB_00f3071a:
      if (pcVar5 != 0) goto LAB_00f304e8;
    }
    iVar3 = (*(int32_t *)((char *)thAt<0x168>(this)));
    if (iVar3 != 1000) {
LAB_00f30502:
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f306c4);
      uiadp_XMLAttribute_SetAttribute(uVar6, iVar3);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f30514:
      if (pcVar5 == 0) goto LAB_00f30730;
LAB_00f3051a:
      if (*pcVar5 != '\0') {
        pcVar5 = (char *)stub_stub_func_0x00f30d58();
      }
      iVar3 = (*(int32_t *)((char *)thAt<0x180>(this)));
      if (iVar3 != 0) goto LAB_00f306ac;
SUB_00f30532:
      if (pcVar5 == 0) goto LAB_00f3073a;
      if (*pcVar5 != '\0') {
        pcVar5 = (char *)stub_stub_func_0x00f30c9a();
      }
      iVar3 = (*(int32_t *)((char *)thAt<0x190>(this)));
      if (*(int *)(iVar3 + -0xc) == 0) goto SUB_00f30558;
LAB_00f30890:
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f30994);
      uiadp_XMLAttribute_SetAttribute_2(uVar6, iVar3);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f30558;
    }
LAB_00f30730:
    iVar3 = (*(int32_t *)((char *)thAt<0x180>(this)));
    if (iVar3 != 0) {
LAB_00f306ac:
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f306f4);
      uiadp_XMLAttribute_SetAttribute(uVar6, iVar3);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f30532;
    }
LAB_00f3073a:
    iVar3 = (*(int32_t *)((char *)thAt<0x190>(this)));
    if (*(int *)(iVar3 + -0xc) != 0) goto LAB_00f30890;
LAB_00f3074c:
    if ((*(int32_t *)((char *)thAt<0x170>(this))) == iRam00f30960) goto LAB_00f30574;
    uVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f30964);
    uiadp_XMLNode_InsertEndChild(iVar2, uVar6);
    uVar1 = (*(uint32_t *)((char *)thAt<0x173>(this)));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30968);
    uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x171>(this)));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f3096c);
    uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x170>(this)));
    uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30970);
    uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
    if (iRam00f30974 != (*(int32_t *)((char *)thAt<0x174>(this)))) goto LAB_00f30582;
  }
  else {
    if (*pcVar5 == '\0') {
      iVar3 = (*(int32_t *)((char *)thAt<0x164>(this)));
      if (*(int *)(iVar3 + -0xc) != 0) goto LAB_00f30708;
LAB_00f304e8:
      if (*pcVar5 != '\0') {
        pcVar5 = (char *)stub_stub_func_0x00f30f84();
      }
      iVar3 = (*(int32_t *)((char *)thAt<0x168>(this)));
      if (iVar3 != 1000) goto LAB_00f30502;
      goto LAB_00f30514;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') goto LAB_00f3051a;
    iVar3 = **(int **)(iVar9 + iRam00f306ec);
    iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
    iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,&iStack_24);
    uiadp_FixedString_release(iStack_24);
    iVar10 = (*(int32_t *)((char *)thAt<0x164>(this)));
    iVar7 = *(int *)(iVar10 + -0xc);
    iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + 0x164);
    if ((iVar7 != *(int *)(iVar3 + -0xc)) ||
       (iVar3 = r53_memcmp(iVar10,iVar3,iVar7), iVar3 != 0)) {
      if (iVar7 != 0) {
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f306f0);
        uiadp_XMLAttribute_SetAttribute_2(uVar6, iVar10);
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f3071a;
    }
    stub_stub_func_0x00f3071a((*(uint32_t *)((char *)thAt<0x14>(this))));
    iVar3 = r53_memcmp(iVar10,extraout_r1,iVar7);
    if (iVar3 == 0) {
      stub_stub_func_0x00f30558();
      return 0;
    }
    if (iVar7 != 0) {
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f30d54);
      uiadp_XMLAttribute_SetAttribute_2(uVar6, iVar10);
    }
    pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
SUB_00f30558:
    if ((pcVar5 == 0) || (*pcVar5 == '\0')) goto LAB_00f3074c;
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      stub_stub_func_0x00f30da0();
    }
LAB_00f30574:
    if (iRam00f306c8 != (*(int32_t *)((char *)thAt<0x174>(this)))) {
LAB_00f30582:
      uVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f306cc);
      uiadp_XMLNode_InsertEndChild(iVar2, uVar6);
      uVar1 = (*(uint32_t *)((char *)thAt<0x177>(this)));
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f306d0);
      uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
      uVar1 = (*(uint32_t *)((char *)thAt<0x175>(this)));
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f306d4);
      uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
      uVar1 = (*(uint32_t *)((char *)thAt<0x174>(this)));
      uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f306d8);
      uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
      uVar8 = (*(uint32_t *)((char *)thAt<0x178>(this)));
      goto LAB_00f305de;
    }
  }
  pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (((pcVar5 != 0) && (*pcVar5 != '\0')) && ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0')) {
    iVar3 = **(int **)(iVar9 + iRam00f30978);
    iStack_24 = uiadp_FixedString_insert(pcVar5, 0xffffffff);
    iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,&iStack_24);
    uiadp_FixedString_release(iStack_24);
    if (*(int *)(*(int *)(iVar3 + 0x14) + 0x174) * 0x100 != (*(int32_t *)((char *)thAt<0x174>(this))) * 0x100) {
      uVar8 = uRam00f3097c & 0xff & uRam00f30980 | 0x80000000;
      if (uVar8 != (*(uint32_t *)((char *)thAt<0x178>(this)))) {
        uVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f30984);
        uiadp_XMLNode_InsertEndChild(iVar2, uVar6);
        uVar1 = (*(uint32_t *)((char *)thAt<0x177>(this)));
        uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30988);
        uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x175>(this)));
        uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f3098c);
        uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x174>(this)));
        uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f30990);
        uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
        uVar8 = (*(uint32_t *)((char *)thAt<0x178>(this)));
      }
      goto LAB_00f305de;
    }
  }
  uVar8 = (*(uint32_t *)((char *)thAt<0x178>(this)));
LAB_00f305de:
  if (uVar8 != 0xffffffff) {
    uVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f306dc);
    uiadp_XMLNode_InsertEndChild(iVar2, uVar6);
    uVar1 = (*(uint32_t *)((char *)thAt<0x17b>(this)));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f306e0);
    uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x179>(this)));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f306e4);
    uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
    uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f306e8);
    uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
    return (int)(iVar2);
  }
  if (ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this)))) == 0) {
    return (int)(iVar2);
  }
  if (*ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this)))) == '\0') {
    return (int)(iVar2);
  }
  if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
    return (int)(iVar2);
  }
  iVar9 = **(int **)(iVar9 + iRam00f30978);
  iStack_24 = uiadp_FixedString_insert();
  iVar9 = uiadp_rb_find_fixedstr(iVar9 + 0x38,&iStack_24);
  uiadp_FixedString_release(iStack_24);
  if (*(int *)(*(int *)(iVar9 + 0x14) + 0x178) * 0x100 == (*(int32_t *)((char *)thAt<0x178>(this))) * 0x100) {
    return (int)(iVar2);
  }
  if ((*(int32_t *)((char *)thAt<0x178>(this))) == -0x7fffff01) {
    return (int)(iVar2);
  }
  uVar6 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f30998);
  uiadp_XMLNode_InsertEndChild(iVar2, uVar6);
  uVar1 = (*(uint32_t *)((char *)thAt<0x17b>(this)));
  uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f3099c);
  uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
  uVar1 = (*(uint32_t *)((char *)thAt<0x179>(this)));
  uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f309a0);
  uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
  uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
  uVar6 = uiadp_XMLElement_FindOrCreateAttribute(uVar6, (uintptr_t)iRam00f309a4);
  uiadp_XMLAttribute_SetAttribute(uVar6, uVar1);
  return (int)(iVar2);
}

// ---- onAnchorChanged @ 00f316b4
void MultiEditBox::onAnchorChanged()
{
  LayoutFrame::onAnchorChanged();
  return;
}

// ---- OnInputMessage @ 00f3151c
undefined4 MultiEditBox::OnInputMessage(Ogre::InputEvent const& p1)
{
  (*(int32_t *)((char *)thAt<0x1c4>(this))) = (*(int32_t *)((char *)thAt<0x1c4>(this))) + 1;
  if (0x12 < (*(uint32_t *)(uintptr_t)&p1)) {
    return Frame::OnInputMessage(p1);
  }
  return 0;
}

// ---- onGainFocus @ 00f31698
void MultiEditBox::onGainFocus()
{
  Frame::onGainFocus();
  return;
}

// ---- onLostFocus @ 00f316a0
void MultiEditBox::onLostFocus()
{
  this->enableIME(0, 0);
  reinterpret_cast<Frame *>(this)->onLostFocus();
  return;
}

// ---- AddText @ 00f2fcc8
void MultiEditBox::AddText(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  uVar1 = r52_strlen(__b_p1);
  this->InputMultiRawChar((char const *)(uintptr_t)(__b_p1), uVar1);
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = (*(uint32_t *)((char *)thAt<0x1bc>(this)));
  iVar2 = reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x2b);
  if (iVar2 != 0) {
    reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(0x2b), (char const *)(uintptr_t)((uintptr_t)iRam00f2fd04));
  }
  return;
}

// ---- AjustForReason @ 00f2f108
void MultiEditBox::AjustForReason()
{
  auto_00f2f108((int)((uintptr_t)this));
}

// ---- CalcCharsLine @ 00f2e5f8
void MultiEditBox::CalcCharsLine()
{
  uint32_t uVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_48;
  uint32_t uStack_30;
  uint8_t auStack_2c [8];

  uVar7 = *(uint32_t *)
           (*(int *)(**(int **)((uintptr_t)iRam00f2e740) + 0xd0) + (*(int32_t *)((char *)thAt<0x17c>(this))) * 0x24
           + 0x14);
  puVar8 = *(uint32_t **)((uintptr_t)iRam00f2e744);
  piVar2 = (int *)*puVar8;
  ((ui01_Fn)(*(void **)(*piVar2 + 0x24)))(piVar2,uVar7);
  iVar6 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
  iVar9 = (*(int32_t *)((char *)thAt<0x1a8>(this))) - iVar6;
  if ((iVar9 >> 2) * -0x49249249 < 1) {
    iStack_48 = 0;
LAB_00f2e714:
    (*(int32_t *)((char *)thAt<0x188>(this))) =
         ((*(int32_t *)((char *)thAt<0x1dc>(this))) + (*(int32_t *)((char *)thAt<0x180>(this)))) * 2 + iStack_48;
    return;
  }
  iVar12 = 0;
  iStack_48 = 0;
  iVar10 = 0;
  iVar11 = 0;
  do {
    piVar2 = (int *)*puVar8;
    ((ui01_Fn)(*(void **)(*piVar2 + 0x38)))(piVar2,uVar7,iVar6 + iVar10 + 0x11,&uStack_30,auStack_2c,0);
    uVar1 = uStack_30;
    iVar6 = (*(int32_t *)((char *)thAt<0x1a4>(this))) + iVar10;
    if (*(int *)(iVar6 + 4) == 8) {
LAB_00f2e6a6:
      iVar11 = 0;
      iStack_48 = iStack_48 + (*(int32_t *)((char *)thAt<0x180>(this))) + (*(int32_t *)((char *)thAt<0x1dc>(this)));
      iVar12 = iVar12 + 1;
    }
    else {
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(iVar11));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar1));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
      iVar5 = (ui01_asf(uVar3) > ui01_asf(uVar4));
      if (iVar5 != 0) goto LAB_00f2e6a6;
    }
    *(int *)(iVar6 + 0xc) = iVar12;
    iVar6 = ((int32_t)ui01_asf(uVar1));
    iVar10 = iVar10 + 0x1c;
    iVar11 = iVar11 + iVar6;
    if (iVar10 == iVar9) goto LAB_00f2e714;
    iVar6 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
  } while( true );
}

// ---- CancelSel @ 00f2ec44
undefined4 MultiEditBox::CancelSel(bool b1, bool b2)
{
  uint32_t v3 = 0;
  int iVar1;
  int iVar2;

  iVar2 = (*(int32_t *)((char *)thAt<0x1b8>(this)));
  iVar1 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
  if (iVar2 == iVar1) {
    return 0;
  }
  if (b2 == 0) goto LAB_00f2ec72;
  if (b1 == 0) {
    if (iVar1 < iVar2) goto LAB_00f2ec84;
  }
  else if (iVar2 < iVar1) {
LAB_00f2ec84:
    this->MoveCursor(iVar2);
    iVar1 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
    goto LAB_00f2ec72;
  }
  this->MoveCursor(0);
  iVar1 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
LAB_00f2ec72:
  this->MoveSelBegin(iVar1);
  return (undefined4)(1);
}

// ---- CheckForReason @ 00f2e02c
void MultiEditBox::CheckForReason()
{
  int iVar1;

  if ((*(int32_t *)((char *)thAt<0x1b8>(this))) < 0) {
    (*(uint32_t *)((char *)thAt<0x1b8>(this))) = 0;
  }
  if ((*(int32_t *)((char *)thAt<0x1bc>(this))) < 0) {
    (*(uint32_t *)((char *)thAt<0x1bc>(this))) = 0;
  }
  else {
    iVar1 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249;
    if (iVar1 < (*(int32_t *)((char *)thAt<0x1bc>(this)))) {
      (*(int32_t *)((char *)thAt<0x1bc>(this))) = iVar1;
    }
  }
  if ((*(int32_t *)((char *)thAt<0x1b0>(this))) < 0) {
    (*(uint32_t *)((char *)thAt<0x1b0>(this))) = 0;
  }
  return;
}

// ---- Clear @ 00f2eba0
void MultiEditBox::Clear()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = (*(uint32_t *)((char *)thAt<0x1a4>(this)));
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = 0;
  this->MoveCursor(0);
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = 0;
  this->MoveSelBegin(0);
  reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(0x2b), (char const *)(uintptr_t)((uintptr_t)iRam00f2ebdc));
  return;
}

// ---- ClearSel @ 00f2eca0
undefined4 MultiEditBox::ClearSel()
{
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;

  iVar3 = (*(int32_t *)((char *)thAt<0x1b8>(this)));
  iVar4 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
  if (iVar3 == iVar4) {
    uVar2 = 0;
  }
  else {
    iVar1 = iVar3;
    if (iVar4 <= iVar3) {
      iVar1 = iVar4;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    while (iVar4 = iVar4 + -1, iVar1 <= iVar4) {
      this->EraseRichChar(iVar4);
    }
    this->MoveCursor(iVar1);
    this->MoveSelBegin(iVar1);
    this->SetUpdateDirty(1);
    uVar2 = 1;
  }
  return (undefined4)(uVar2);
}

// ---- CopyMembers @ 00f2def4
void MultiEditBox::CopyMembers(MultiEditBox* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 != 0) {
    Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    *(uint32_t *)(__b_p1 + 0x168) = (*(uint32_t *)((char *)thAt<0x168>(this)));
    *(uint32_t *)(__b_p1 + 0x16c) = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    *(uint32_t *)(__b_p1 + 0x180) = (*(uint32_t *)((char *)thAt<0x180>(this)));
    *(uint32_t *)(__b_p1 + 0x1bc) = (*(uint32_t *)((char *)thAt<0x1bc>(this)));
    *(uint32_t *)(__b_p1 + 0x1b0) = (*(uint32_t *)((char *)thAt<0x1b0>(this)));
    *(uint32_t *)(__b_p1 + 0x1b8) = (*(uint32_t *)((char *)thAt<0x1b8>(this)));
    *(uint32_t *)(__b_p1 + 0x1cc) = (*(uint32_t *)((char *)thAt<0x1cc>(this)));
    *(uint32_t *)(__b_p1 + 0x1d0) = (*(uint32_t *)((char *)thAt<0x1d0>(this)));
    *(uint32_t *)(__b_p1 + 0x1c0) = (*(uint32_t *)((char *)thAt<0x1c0>(this)));
    *(uint32_t *)(__b_p1 + 0x17c) = (*(uint32_t *)((char *)thAt<0x17c>(this)));
    *(uint32_t *)(__b_p1 + 0x1d4) = (*(uint32_t *)((char *)thAt<0x1d4>(this)));
    *(uint32_t *)(__b_p1 + 0x1d8) = (*(uint32_t *)((char *)thAt<0x1d8>(this)));
    *(uint32_t *)(__b_p1 + 0x1c8) = (*(uint32_t *)((char *)thAt<0x1c8>(this)));
    *(uint32_t *)(__b_p1 + 0x178) = (*(uint32_t *)((char *)thAt<0x178>(this)));
    *(uint32_t *)(__b_p1 + 0x170) = (*(uint32_t *)((char *)thAt<0x170>(this)));
    *(uint32_t *)(__b_p1 + 0x174) = (*(uint32_t *)((char *)thAt<0x174>(this)));
    uVar1 = (*(uint32_t *)((char *)thAt<0x1dc>(this)));
    *(uint32_t *)(__b_p1 + 0x1dc) = uVar1;
    stub_func_0x01871e84(__b_p1 + 0x164,((uintptr_t)this) + 0x164,uVar1,0x1dc,v3);
    *(uint32_t *)(__b_p1 + 0x184) = (*(uint32_t *)((char *)thAt<0x184>(this)));
    *(uint8_t *)(__b_p1 + 0x19c) = (*(uint32_t *)((char *)thAt<0x19c>(this)));
    *(uint32_t *)(__b_p1 + 0x194) = (*(uint32_t *)((char *)thAt<0x194>(this)));
    *(uint32_t *)(__b_p1 + 0x198) = (*(uint32_t *)((char *)thAt<0x198>(this)));
    *(uint32_t *)(__b_p1 + 0x188) = (*(uint32_t *)((char *)thAt<0x188>(this)));
  }
  return;
}

// ---- EraseRichChar @ 00f2e790
int MultiEditBox::EraseRichChar(int n1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (-1 < n1) {
    iVar2 = (*(int32_t *)((char *)thAt<0x1a8>(this)));
    if (n1 < (iVar2 - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249) {
      if (n1 < (*(int32_t *)((char *)thAt<0x1bc>(this)))) {
        (*(int32_t *)((char *)thAt<0x1bc>(this))) = (*(int32_t *)((char *)thAt<0x1bc>(this))) + -1;
      }
      iVar5 = (*(int32_t *)((char *)thAt<0x1a4>(this))) + n1 * 0x1c;
      iVar1 = r52_strlen(iVar5 + 0x11);
      iVar3 = iVar5 + 0x1c;
      (*(int32_t *)((char *)thAt<0x16c>(this))) = (*(int32_t *)((char *)thAt<0x16c>(this))) - iVar1;
      if ((iVar2 != iVar3) && (0 < (iVar2 - iVar3 >> 2) * -0x49249249)) {
        iVar1 = iVar3;
        iVar6 = iVar5;
        while (iVar4 = iVar1, r53_memcpy(iVar6,iVar4,0x19), iVar4 != iVar5 + (iVar2 - iVar3)) {
          iVar6 = iVar4;
          iVar1 = iVar4 + 0x1c;
        }
        iVar2 = (*(int32_t *)((char *)thAt<0x1a8>(this)));
      }
      (*(int32_t *)((char *)thAt<0x1a8>(this))) = iVar2 + -0x1c;
      iVar2 = reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x2b);
      if (iVar2 == 0) {
        return (int)(1);
      }
      reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(0x2b), (char const *)(uintptr_t)((uintptr_t)iRam00f2e870));
      return (int)(iVar2);
    }
  }
  return 0;
}

// ---- GetCharPos @ 00f2e124
int * MultiEditBox::GetCharPos(int n1)
{
  uint32_t v2 = 0;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t *puVar7;
  int iVar8;
  int iStack_44;
  uint32_t uStack_30;
  uint32_t auStack_2c [2];

  (*(uint32_t *)((char *)this + 0x0)) = 0;
  (*(uint32_t *)((char *)thAt<0x4>(this))) = 0;
  iVar3 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f2e244))->getUIFontByIndex(*(uint32_t *)(n1 + 0x17c));
  iVar6 = *(int *)(n1 + 0x1a4);
  iVar1 = (*(int *)(n1 + 0x1a8) - iVar6 >> 2) * -0x49249249;
  if (0 < iVar1) {
    puVar7 = *(uint32_t **)((uintptr_t)iRam00f2e248);
    iVar8 = 0;
    iStack_44 = 0;
    while( true ) {
      uStack_30 = 0;
      auStack_2c[0] = 0;
      iVar6 = iVar6 + iVar8 * 0x1c;
      ((ui01_Fn)(*(void **)(*(int *)*puVar7 + thVSlot<0x38>())))
                ((int *)*puVar7,*(uint32_t *)(iVar3 + 0x14),iVar6 + 0x11,&uStack_30,auStack_2c,0);
      uVar2 = uStack_30;
      if (iVar8 == v2) break;
      if (*(int *)(iVar6 + 4) == 8) {
LAB_00f2e226:
        iStack_44 = 0;
        (*(uint32_t *)((char *)thAt<0x4>(this))) = (*(uint32_t *)((char *)thAt<0x4>(this))) + 1;
        iVar6 = 1;
      }
      else {
        uVar4 = ui01_fb((float)(int32_t)ui01_w32(iStack_44));
        uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar2));
        uVar5 = ui01_fb((float)(int32_t)ui01_w32(*(int *)(n1 + 0x34) - *(int *)(n1 + 0x2c)));
        iVar6 = (ui01_asf(uVar4) > ui01_asf(uVar5));
        if (iVar6 != 0) goto LAB_00f2e226;
        iVar6 = (*(uint32_t *)((char *)this + 0x0)) + 1;
      }
      (*(uint32_t *)((char *)this + 0x0)) = iVar6;
      iVar6 = ((int32_t)ui01_asf(uVar2));
      iVar8 = iVar8 + 1;
      iStack_44 = iStack_44 + iVar6;
      if (iVar8 == iVar1) {
        return (int *)(uintptr_t)(this);
      }
      iVar6 = *(int *)(n1 + 0x1a4);
    }
  }
  return (int *)(uintptr_t)(this);
}

// ---- GetCharsInLine @ 00f2e9d8
int MultiEditBox::GetCharsInLine(int n1)
{
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  uint32_t uStack_30;
  uint8_t auStack_2c [8];

  iVar7 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
  iVar1 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - iVar7 >> 2) * -0x49249249;
  if ((iVar1 < 1) || (n1 < 0)) {
    return 0;
  }
  iStack_34 = 0;
  iVar10 = 0;
  puVar5 = *(uint32_t **)((uintptr_t)iRam00f2eb18);
  iVar8 = 1;
  iVar9 = 0;
  piVar6 = *(int **)((uintptr_t)iRam00f2eb1c);
  do {
    iVar11 = iVar8 * 0x1c + -0x1c;
    ((ui01_Fn)(*(void **)(*(int *)*puVar5 + thVSlot<0x38>())))
              ((int *)*puVar5,
               *(uint32_t *)(*(int *)(*piVar6 + 0xd0) + (*(int32_t *)((char *)thAt<0x17c>(this))) * 0x24 + 0x14),
               iVar7 + iVar11 + 0x11,&uStack_30,auStack_2c,0);
    uVar2 = uStack_30;
    iVar7 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
    if (*(int *)(iVar7 + iVar11 + 4) == 8) {
LAB_00f2eac0:
      iVar9 = 0;
      iVar10 = iVar10 + 1;
    }
    else {
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(iVar9));
      uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar2));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
      iVar11 = (ui01_asf(uVar3) > ui01_asf(uVar4));
      if (iVar11 != 0) goto LAB_00f2eac0;
    }
    if (iVar10 == n1) {
      iStack_34 = iStack_34 + 1;
      iVar11 = ((int32_t)ui01_asf(uVar2));
      iVar9 = iVar9 + iVar11;
      if (iVar1 <= iVar8) {
        return (int)(iStack_34);
      }
      iVar8 = iVar8 + 1;
    }
    else {
      iVar11 = ((int32_t)ui01_asf(uVar2));
      iVar9 = iVar9 + iVar11;
      if (iVar1 <= iVar8) {
        return (int)(iStack_34);
      }
      if (n1 < iVar10) {
        return (int)(iStack_34);
      }
      iVar8 = iVar8 + 1;
    }
  } while( true );
}

// ---- GetPosChar @ 00f2e4a0
int MultiEditBox::GetPosChar(int n1, int n2)
{
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uStack_44;
  uint32_t uStack_30;
  uint8_t auStack_2c [8];

  n1 = n1 & (int)~n1 >> 0x1f;
  iVar4 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
  if (0x1b < (*(int32_t *)((char *)thAt<0x1a8>(this))) - iVar4) {
    uVar8 = 0;
    uStack_44 = 0;
    puVar5 = *(uint32_t **)((uintptr_t)iRam00f2e5f0);
    iVar7 = 0;
    piVar6 = *(int **)((uintptr_t)iRam00f2e5f4);
    iVar9 = 0;
    do {
      ((ui01_Fn)(*(void **)(*(int *)*puVar5 + thVSlot<0x38>())))
                ((int *)*puVar5,
                 *(uint32_t *)(*(int *)(*piVar6 + 0xd0) + (*(int32_t *)((char *)thAt<0x17c>(this))) * 0x24 + 0x14)
                 ,iVar4 + iVar7 * 0x1c + 0x11,&uStack_30,auStack_2c,0);
      iVar4 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
      if (*(int *)(iVar4 + iVar7 * 0x1c + 4) == 8) {
LAB_00f2e5ae:
        if (uStack_44 == n1) {
          return (int)(iVar7);
        }
        uStack_44 = uStack_44 + 1;
        uVar8 = 0;
        iVar9 = 0;
      }
      else {
        uVar1 = ui01_fb((float)(int32_t)ui01_w32(iVar9));
        uVar1 = ui01_fb(ui01_asf(uVar1) + ui01_asf(uStack_30));
        uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
        iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar2));
        if (iVar3 != 0) goto LAB_00f2e5ae;
      }
      if ((uStack_44 == n1) && (uVar8 == (n2 & (int)~n2 >> 0x1f))) {
        return (int)(iVar7);
      }
      uVar8 = uVar8 + 1;
      iVar3 = ((int32_t)ui01_asf(uStack_30));
      iVar9 = iVar9 + iVar3;
      iVar7 = iVar7 + 1;
      iVar3 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - iVar4 >> 2) * -0x49249249;
      if ((uStack_44 == n1) && (iVar7 == iVar3)) {
        return (int)(iVar3);
      }
    } while (iVar7 < iVar3);
  }
  return (int)(-1);
}

// ---- GetRawString @ 00f2e89c
void MultiEditBox::GetRawString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (n2 < 0) {
    iVar3 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249;
    n2 = 0;
  }
  else {
    iVar3 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249;
    if (iVar3 <= n2) {
      n2 = 0;
    }
  }
  if ((n3 < 0) || (iVar4 = n2 + n3, iVar3 < n2 + n3)) {
    iVar4 = iVar3;
  }
  stub_func_0x0187157c(__b_p1,(uintptr_t)iRam00f2e954,0);
  if (n2 < iVar4) {
    iVar3 = n2 * 0x1c;
    do {
      n2 = n2 + 1;
      iVar2 = (*(int32_t *)((char *)thAt<0x1a4>(this))) + iVar3 + 0x11;
      uVar1 = r52_strlen(iVar2);
      stub_func_0x01871b44(__b_p1,iVar2,uVar1);
      iVar3 = iVar3 + 0x1c;
    } while (n2 != iVar4);
  }
  return;
}

// ---- GetText @ 00f2e958
undefined4 MultiEditBox::GetText()
{
  this->GetRawString((*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *)(uintptr_t)(((uintptr_t)this) + 0x1e4)), 0, ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249);
  return (undefined4)((*(uint32_t *)((char *)thAt<0x1e4>(this))));
}

// ---- IniMultiEditSlider @ 00f2f0ac
void MultiEditBox::IniMultiEditSlider()
{
  FrameManager *fm = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f2f0fc));
  LayoutFrame *lf = reinterpret_cast<LayoutFrame *>(fm->FindLayoutFrame(*(Ogre::FixedString *)((uintptr_t)this + 0x164)));
  uint32_t uVar2 = 0;
  if (lf != nullptr) {
    uVar2 = (uint32_t)(uintptr_t)lf;
  }
  *(uint32_t *)((char *)thAt<0x1a0>(this)) = uVar2;
  *(uint32_t *)((char *)thAt<0x1b0>(this)) = 1;
  *(uint32_t *)((char *)thAt<0x1b8>(this)) = 0;
  *(uint32_t *)((char *)thAt<0x1bc>(this)) = 0;
  return;
}

// ---- InputMultiRawChar @ 00f2fc6c
undefined4 MultiEditBox::InputMultiRawChar(char const*, int)
{
  return (undefined4)0;
}

// ---- InputRawChar @ 00f2fb58
undefined4 MultiEditBox::InputRawChar(char const*, int)
{
  return (undefined4)0;
}

// ---- InsertRichChar @ 00f2fa74
void MultiEditBox::InsertRichChar(int arg0, stRichChar arg1)
{
  auto_00f2fa74((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

// ---- IsCursorVisible @ 00f2dfec
bool MultiEditBox::IsCursorVisible()
{
  if ((*(uint32_t *)((char *)thAt<0x1b8>(this))) != (*(uint32_t *)((char *)thAt<0x1bc>(this)))) {
    return false;
  }
  if ((uint32_t)reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f2e020))
          ->getCurEditBox() != (uint32_t)(uintptr_t)this) {
    return false;
  }
  return (*(int32_t *)((char *)thAt<0x1d0>(this))) > 0;
}

// ---- IsHalfDBCSPre @ 00f2e748
bool MultiEditBox::IsHalfDBCSPre(int n1)
{
  bool bVar1;

  if ((n1 < 1) ||
     (((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249 < n1)) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)((*(int32_t *)((char *)thAt<0x1a4>(this))) + (n1 + -1) * 0x1c + 4) == 9;
  }
  return (bool)(bVar1);
}

// ---- IsInputEnable @ 00f2f310
undefined4 MultiEditBox::IsInputEnable(char const*, int)
{
  return (undefined4)0;
}

// ---- MoveCursor @ 00f2eb60
void MultiEditBox::MoveCursor(int n1)
{
  int iVar1;

  iVar1 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249;
  if (n1 < 0) {
    iVar1 = 0;
  }
  else if (n1 < iVar1) {
    iVar1 = n1;
  }
  (*(int32_t *)((char *)thAt<0x1bc>(this))) = iVar1;
  return;
}

// ---- MoveSelBegin @ 00f2eb20
void MultiEditBox::MoveSelBegin(int n1)
{
  int iVar1;

  iVar1 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249;
  if (n1 < 0) {
    iVar1 = 0;
  }
  else if (n1 < iVar1) {
    iVar1 = n1;
  }
  (*(int32_t *)((char *)thAt<0x1b8>(this))) = iVar1;
  return;
}

// ---- OnChar @ 00f3139c
void MultiEditBox::OnChar(Ogre::InputEvent const& p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar4;
  int iVar2;
  char cStack_11 = 1;

  if ((int32_t)*(uint32_t *)((char *)thAt<0xdc>(this)) >= 0) return;
  uVar4 = *(uint32_t *)(__b_p1 + 4);
  iVar2 = reinterpret_cast<Frame *>(this)->hasScriptsEvent(3) ? 0 : 1;
  if (iVar2 == 0) {
    reinterpret_cast<Frame *>(this)->CallFunction(3, (char const *)(uintptr_t)((uintptr_t)iRam00f31510),
        *(uint32_t *)((char *)thAt<0x1bc>(this)), *(uint32_t *)((char *)thAt<0x1b8>(this)), &cStack_11);
    if (cStack_11 == 0) return;
  }
  this->ClearSel();
  this->Clear();
  iVar2 = (int32_t)r52_strlen(uVar4);
  if (this->InputMultiRawChar((char const *)(uintptr_t)uVar4, iVar2) != 0) this->CalcCharsLine();
  this->SetUpdateDirty(1);
  *(uint32_t *)((char *)thAt<0x1b8>(this)) = *(uint32_t *)((char *)thAt<0x1bc>(this));
  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f3150c))->setCurEditBox(0);
  return;
}

// ---- OnCopy @ 00f2e028
void MultiEditBox::OnCopy()
{
  return;
  return;
}

// ---- OnCut @ 00f2ed00
void MultiEditBox::OnCut()
{
  this->OnCopy();
  this->ClearSel();
  this->SetUpdateDirty(1);
  return;
}

// ---- OnKeyDown @ 00f2ed18
void MultiEditBox::OnKeyDown(Ogre::InputEvent const& e, bool b)
{
  (void)b;
  Frame::OnKeyDown(e);
}

// ---- OnPaste @ 00f2e024
void MultiEditBox::OnPaste()
{
  return;
  return;
}

// ---- ParseMaxSize @ 00f2e874
undefined4 MultiEditBox::ParseMaxSize()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x16c>(this))));
}

// ---- PosToChar @ 00f2e250
int MultiEditBox::PosToChar(_cg_tmpl_Ogre_TVector2_int o1)
{
  uint32_t v2 = 0;
  uintptr_t __b_o1 = (uintptr_t)&o1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  uint uVar12;
  uint64_t uVar13;
  uint64_t uVar14;
  uint64_t uVar15;
  int iStack_5c;
  int iStack_58;
  int iStack_40;
  uint32_t uStack_30;
  uint8_t auStack_2c [8];

  iVar1 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f2e498))->getUIFontByIndex((*(uint32_t *)((char *)thAt<0x17c>(this))));
  puVar10 = *(uint32_t **)((uintptr_t)iRam00f2e49c);
  piVar2 = (int *)*puVar10;
  iVar3 = ((ui01_Fn)(*(void **)(*piVar2 + 0x24)))(piVar2,*(uint32_t *)(iVar1 + 0x14));
  iVar4 = ui01_idiv(v2, iVar3 + (*(int32_t *)((char *)thAt<0x180>(this))));
  iVar9 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
  iVar3 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - iVar9 >> 2) * -0x49249249;
  if (iVar3 < 1) {
    return (int)(iVar3);
  }
  iStack_5c = 0;
  iVar11 = 0;
  iStack_58 = 0;
  uVar12 = 0;
  iStack_40 = iVar3;
  do {
    iVar9 = iVar9 + iVar11 * 0x1c;
    piVar2 = (int *)*puVar10;
    ((ui01_Fn)(*(void **)(*piVar2 + 0x38)))
              (piVar2,*(uint32_t *)(iVar1 + 0x14),iVar9 + 0x11,&uStack_30,auStack_2c,0);
    uVar8 = uStack_30;
    if ((*(int32_t *)((char *)thAt<0x1b0>(this))) <= *(int *)(iVar9 + 0xc)) {
      if (iVar4 < iStack_5c) {
        return (int)(iStack_40);
      }
      if ((iStack_5c == iVar4) &&
         (((((intptr_t)__b_o1 >> 0x1f) - ((int)uVar12 >> 0x1f)) + (uint)(uVar12 <= __b_o1) & 0xff) != 0
         )) {
        uVar13 = ui01_db((double)(int32_t)ui01_w32(__b_o1));
        uVar7 = (uint32_t)((uint64_t)uVar13 >> 0x20);
        uVar14 = ui01_db((double)(int32_t)ui01_w32(uVar12));
        uVar8 = uStack_30;
        uVar15 = ui01_db((double)ui01_asf(uStack_30));
        uVar15 = ui01_aeabi_dmul((int)uVar15, (int)((uint64_t)uVar15 >> 0x20), uRam00f2e490, uRam00f2e494);
        uVar14 = ui01_aeabi_dadd((int)uVar14, (int)((uint64_t)uVar14 >> 0x20), (int)uVar15, (int)((uint64_t)uVar15 >> 0x20));
        iVar5 = (ui01_asd((int)uVar13) <= ui01_asd(uVar7));
        if (iVar5 != 0) {
          return (int)(iVar11);
        }
        iVar5 = ui01_aeabi_dcmpgt((int)uVar13, uVar7, (int)uVar14, (int)((uint64_t)uVar14 >> 0x20));
        if (iVar5 != 0) {
          uVar7 = ui01_fb((float)(int32_t)ui01_w32(__b_o1));
          uVar6 = ui01_fb((float)(int32_t)ui01_w32(uVar12));
          uVar6 = ui01_fb(ui01_asf(uVar8) + ui01_asf(uVar6));
          iVar5 = (ui01_asf(uVar7) <= ui01_asf(uVar6));
          if (iVar5 != 0) {
            return (int)(iVar11 + 1);
          }
        }
        if (*(int *)(iVar9 + 4) == 8) {
          return (int)(iVar11);
        }
        iStack_40 = iVar11 + 1;
        iVar9 = ((int32_t)ui01_asf(uVar8));
LAB_00f2e3fc:
        uVar12 = uVar12 + iVar9;
        uVar7 = ui01_fb((float)(int32_t)ui01_w32(uVar12));
        uVar8 = ui01_fb(ui01_asf(uVar8) + ui01_asf(uVar7));
        uVar7 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
        iVar9 = (ui01_asf(uVar8) > ui01_asf(uVar7));
        if (iVar9 == 0) {
          if ((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this))) <
              (*(int32_t *)((char *)thAt<0x1dc>(this))) + iStack_58) {
            return (int)(iStack_40);
          }
          goto LAB_00f2e30c;
        }
      }
      else if (*(int *)(iVar9 + 4) != 8) {
        iVar9 = ((int32_t)ui01_asf(uStack_30));
        goto LAB_00f2e3fc;
      }
      iStack_58 = iStack_58 + (*(int32_t *)((char *)thAt<0x1dc>(this))) + (*(int32_t *)((char *)thAt<0x180>(this)));
      iStack_5c = iStack_5c + 1;
      uVar12 = 0;
      if ((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this))) <
          (*(int32_t *)((char *)thAt<0x1dc>(this))) + iStack_58) {
        return (int)(iStack_40);
      }
    }
LAB_00f2e30c:
    iVar11 = iVar11 + 1;
    if (iVar11 == iVar3) {
      return (int)(iStack_40);
    }
    iVar9 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
  } while( true );
}

// ---- SelectAllText @ 00f2f4f4
void MultiEditBox::SelectAllText()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;

  iVar1 = (*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2;
  this->SetSel(0, iVar1 * -0x49249249);
  return;
}

// ---- SetDefaultText @ 00f2f5b0
void MultiEditBox::SetDefaultText(char const* p1)
{
  return;
  return;
}

// ---- SetSel @ 00f2ebe0
undefined4 MultiEditBox::SetSel(int n1, int n2)
{
  int iVar1;
  int iVar2;

  iVar1 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249;
  if (n1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1;
    if (n1 < iVar1) {
      iVar2 = n1;
    }
  }
  if (n2 < 0) {
    iVar1 = 0;
  }
  else if (n2 < iVar1) {
    iVar1 = n2;
  }
  this->MoveSelBegin(iVar2);
  this->MoveCursor(iVar1);
  return (undefined4)(1);
}

// ---- SetSliderValue @ 00f2f09c
void MultiEditBox::SetSliderValue(int n1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = n1;
  this->SetUpdateDirty(0);
  return;
}

// ---- SetText @ 00f2fd08
void MultiEditBox::SetText(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 != 0) {
    this->Clear();
    uVar1 = r52_strlen(__b_p1);
    gnustl_abi::assign_range(*(uint32_t *)(((uintptr_t)this) + 0x1e4), (char const *)(uintptr_t)__b_p1, uVar1);
    (*(uint32_t *)((char *)thAt<0x1bc>(this))) = 0;
    (*(uint32_t *)((char *)thAt<0x1b8>(this))) = 0;
    this->AddText((char const *)(uintptr_t)(__b_p1));
  }
  return;
}

// ---- SetTextColor @ 00f2e87c
void MultiEditBox::SetTextColor(int n1, int n2, int n3)
{
  (*(uint32_t *)((char *)thAt<0x178>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0x179>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x17a>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0x17b>(this))) = 0xff;
  return;
}

// ---- SetUpdateDirty @ 00f2ec98
void MultiEditBox::SetUpdateDirty(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = b1;
  return;
}

// ---- UpdateScrollBar @ 00f2e08c
void MultiEditBox::UpdateScrollBar()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  int iVar2;
  ui01_Fn pcVar3;

  iVar2 = *(int *)**(uint32_t **)((uintptr_t)iRam00f2e11c);
  pcVar3 = *(ui01_Fn *)(iVar2 + 0x24);
  iVar2 = (*pcVar3)((int *)**(uint32_t **)((uintptr_t)iRam00f2e11c),
                    *(uint32_t *)
                     (*(int *)(**(int **)((uintptr_t)iRam00f2e120) + 0xd0) +
                      (*(int32_t *)((char *)thAt<0x17c>(this))) * 0x24 + 0x14),iVar2,pcVar3,v3);
  iVar1 = ui01_idiv((*(int32_t *)((char *)thAt<0x180>(this))) +
                       ((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)))), iVar2 + (*(int32_t *)((char *)thAt<0x180>(this))));
  iVar2 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249;
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)((*(int32_t *)((char *)thAt<0x1a4>(this))) + (iVar2 + -1) * 0x1c + 0xc) + 1;
  }
  if (iVar2 - iVar1 < 0) {
    (*(uint32_t *)((char *)thAt<0x1b0>(this))) = 0;
  }
  return;
}

// ---- enableEdit @ 00f2f524
void MultiEditBox::enableEdit(bool b1)
{
  uint uVar1;

  if (b1 == 0) {
    uVar1 = uRam00f2f540 & (*(uint32_t *)((char *)thAt<0xdc>(this)));
  }
  else {
    uVar1 = (*(uint32_t *)((char *)thAt<0xdc>(this))) | 0x200000;
  }
  (*(uint32_t *)((char *)thAt<0xdc>(this))) = uVar1;
  return;
}

// ---- enableIME @ 00f2e998
void MultiEditBox::enableIME(bool b1, int n2)
{
  uint32_t v3 = 0;
  uint32_t uVar1;
  uint32_t *puVar2;
  uint32_t uVar3;

  if (b1 == 0) {
    puVar2 = *(uint32_t **)((uintptr_t)iRam00f2e9d0);
  }
  else {
    puVar2 = *(uint32_t **)((uintptr_t)iRam00f2e9d4);
    uVar3 = *puVar2;
    uVar1 = this->GetText();
    reinterpret_cast<Ogre::InputManager *>(uVar3)->setInitialInput((char const *)uVar1);
  }
  reinterpret_cast<Ogre::InputManager *>(*puVar2)->enableIME(b1, 4, (int32_t)(*(uint32_t *)((char *)thAt<0x1bc>(this))));
  return;
}

// ---- getCurLineHeight @ 00f2f5b4
int MultiEditBox::getCurLineHeight()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = ((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249;
  if (iVar3 < 1) {
    iVar2 = 0;
  }
  else {
    iVar1 = ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f2f650) + thVSlot<0x24>()))))
                      ((int *)**(uint32_t **)((uintptr_t)iRam00f2f650),
                       *(uint32_t *)
                        (*(int *)(**(int **)((uintptr_t)iRam00f2f654) + 0xd0) +
                         (*(int32_t *)((char *)thAt<0x17c>(this))) * 0x24 + 0x14));
    iVar2 = (*(int32_t *)((char *)thAt<0x180>(this)));
    iVar4 = (iVar3 + -1) * 0x1c;
    iVar1 = iVar1 + iVar2;
    iVar3 = *(int *)((*(int32_t *)((char *)thAt<0x1a4>(this))) + iVar4 + 0xc);
    if (iVar3 == 0) {
      this->CalcCharsLine();
      iVar3 = *(int *)((*(int32_t *)((char *)thAt<0x1a4>(this))) + iVar4 + 0xc);
      iVar2 = (*(int32_t *)((char *)thAt<0x180>(this)));
    }
    iVar2 = iVar1 * (iVar3 + 1) - iVar2;
  }
  return (int)(iVar2);
}

// ---- getCursorPos @ 00f2f544
undefined4 MultiEditBox::getCursorPos()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x1bc>(this))));
}

// ---- getSelBegin @ 00f2f55c
undefined4 MultiEditBox::getSelBegin()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x1b8>(this))));
}

// ---- getSumHeight @ 00f2f688
int MultiEditBox::getSumHeight()
{
  int iVar1;

  iVar1 = 0;
  if ((((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249 != 0) &&
     (iVar1 = (*(int32_t *)((char *)thAt<0x188>(this))), iVar1 < 1)) {
    this->CalcCharsLine();
    iVar1 = (*(int32_t *)((char *)thAt<0x188>(this)));
  }
  return (int)(iVar1);
}

// ---- getTextBegin @ 00f2f574
undefined4 MultiEditBox::getTextBegin(char const* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- getTextCount @ 00f2f2e8
int MultiEditBox::getTextCount()
{
  return (int)(((*(int32_t *)((char *)thAt<0x1a8>(this))) - (*(int32_t *)((char *)thAt<0x1a4>(this))) >> 2) * -0x49249249);
}

// ---- getTextEnd @ 00f2f578
undefined4 MultiEditBox::getTextEnd(char const* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- getTextIndexFromRichCharIndex @ 00f2f57c
int MultiEditBox::getTextIndexFromRichCharIndex(int n1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (n1 < 1) {
    iVar4 = 0;
  }
  else {
    iVar2 = (*(int32_t *)((char *)thAt<0x1a4>(this)));
    iVar4 = 0;
    iVar3 = iVar2 + 0x11;
    do {
      iVar1 = r52_strlen(iVar3);
      iVar3 = iVar3 + 0x1c;
      iVar4 = iVar1 + iVar4;
    } while (iVar3 != iVar2 + n1 * 0x1c + 0x11);
  }
  return (int)(iVar4);
}

// ---- setCursorPos @ 00f2f54c
void MultiEditBox::setCursorPos(int n1)
{
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = n1 & (int)~n1 >> 0x1f;
  return;
}

// ---- setDrawOtherColor @ 00f2f658
void MultiEditBox::setDrawOtherColor(bool b1, int n2, int n3, int n4, int n5)
{
  (*(uint32_t *)((char *)thAt<0x19c>(this))) = b1;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = n5;
  (*(uint32_t *)((char *)thAt<0x199>(this))) = n4;
  (*(uint32_t *)((char *)thAt<0x19a>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0x19b>(this))) = 0xff;
  return;
}

// ---- setSelBegin @ 00f2f564
void MultiEditBox::setSelBegin(int n1)
{
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = n1 & (int)~n1 >> 0x1f;
  return;
}

static_assert(sizeof(MultiEditBox_layout32) == 488, "sizeof mismatch for MultiEditBox");
static_assert(offsetof(MultiEditBox_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f005d_u8) == 93, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f005e_u8) == 94, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0063_u8) == 99, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0066_u8) == 102, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0067_u8) == 103, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0072_u8) == 114, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f019c_u8) == 412, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01e0_u8) == 480, "offset mismatch");
static_assert(offsetof(MultiEditBox_layout32, f01e4_u32) == 484, "offset mismatch");


static void auto_00f2fa74(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9){
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar6;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (-1 < param_2) {
    iVar5 = *(int *)(param_1 + 0x1a4);
    puVar4 = *(undefined4 **)(param_1 + 0x1a8);
    if (param_2 <= ((intptr_t)puVar4 - iVar5 >> 2) * -0x49249249) {
      if (param_2 <= *(int *)(param_1 + 0x1b8)) {
        *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
      }
      if (param_2 <= *(int *)(param_1 + 0x1bc)) {
        *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + 1;
      }
      iVar2 = func_0x00642430((intptr_t)&param_7 + 1);
      *(int *)(param_1 + 0x16c) = iVar2 + *(int *)(param_1 + 0x16c);
      puVar3 = (undefined4 *)(iVar5 + param_2 * 0x1c);
      bVar6 = puVar4 != *(undefined4 **)(param_1 + 0x1ac);
      if (puVar4 == puVar3) {
        if (bVar6) {
          iVar5 = 0;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = uStack_8;
            puVar4[1] = uStack_4;
            puVar4[2] = param_5;
            puVar4[3] = param_6;
            puVar4[4] = param_7;
            puVar4[5] = param_8;
            puVar4[6] = param_9;
            iVar5 = *(int *)(param_1 + 0x1a8);
          }
          *(int *)(param_1 + 0x1a8) = iVar5 + 0x1c;
          uVar1 = 1;
          goto code_r0x00f2faae;
        }
      }
      else if (bVar6) {
        func_0x00f2f6cc();
        uVar1 = 1;
        goto code_r0x00f2faae;
      }
      func_0x00f2f8a0(param_1 + 0x1a4,puVar3,&uStack_8);
      uVar1 = 1;
      goto code_r0x00f2faae;
    }
  }
  uVar1 = 0;
code_r0x00f2faae:
                    /* WARNING: Could not recover jumptable at 0x00f2fab6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1);
  return;
}





static void auto_00f2f108(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  if ((*(int *)(*(int *)(param_1 + 0x164) + -0xc) != 0) && (*(int *)(param_1 + 0x1a0) == 0)) {
    func_0x00f2f0ac();
  }
  iVar1 = (*(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4) >> 2) * -0x49249249;
  if (iVar1 < *(int *)(param_1 + 0x1bc)) {
    *(int *)(param_1 + 0x1bc) = iVar1;
  }
  else if (*(int *)(param_1 + 0x1bc) < 0) {
    *(undefined4 *)(param_1 + 0x1bc) = 0;
  }
  if (*(int *)(param_1 + 0x1b8) <= iVar1) {
    if (-1 < *(int *)(param_1 + 0x1b8)) goto code_r0x00f2f170;
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x1b8) = iVar1;
code_r0x00f2f170:
  iVar1 = (**(code **)(*(int *)**(undefined4 **)(iRam00f2f210 + 0xf2f178) + 0x24))
                    ((int *)**(undefined4 **)(iRam00f2f210 + 0xf2f178),
                     *(undefined4 *)
                      (*(int *)(**(int **)(iRam00f2f214 + 0xf2f182) + 0xd0) +
                       *(int *)(param_1 + 0x17c) * 0x24 + 0x14));
  iVar5 = *(int *)(param_1 + 0x180);
  iVar2 = *(int *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x38);
  func_0x00f2e5f8(param_1);
  func_0x00f2e124(auStack_30,param_1,*(undefined4 *)(param_1 + 0x1bc));
  iVar3 = *(int *)(param_1 + 0x1b0);
  if (iVar3 < iStack_2c) {
    iVar1 = func_0x0188434c(iVar5 + (iVar4 - iVar2),iVar5 + iVar1);
    if (iStack_2c < iVar1 + iVar3) {
      return;
    }
    iStack_2c = (iStack_2c - iVar1) + 1;
  }
  *(int *)(param_1 + 0x1b0) = iStack_2c;
  return;
}




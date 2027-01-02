/* class: FontString */
#include "gen/game/FontString.h"
#include "gen/render/Ogre_SkinTextColorLoader.h"
#include <cstdarg>
#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871e84(...);
extern "C" int stub_func_0x018722e4(...);
#include <cstring>
#include "gen/gnustl_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/FontInstance.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/UIObject.h"

static int32_t iRam00f0c78c = 0;
static int32_t iRam00f0cbfc = 0;
static int32_t iRam00f0cc00 = 0;
static int32_t iRam00f0cc48 = 0;
static int32_t iRam00f0cc4c = 0;
static int32_t iRam00f0ccc0 = 0;
static int32_t iRam00f0ccc4 = 0;
static int32_t iRam00f0d388 = 0;
static int32_t iRam00f0d38c = 0;
static int32_t iRam00f0d390 = 0;
static int32_t iRam00f0d6b8 = 0;
static int32_t iRam00f0d9b4 = 0;
static int32_t iRam00f0d9b8 = 0;
static int32_t iRam00f0dcd0 = 0;
static int32_t iRam00f0dcd4 = 0;
static int32_t iRam00f0dcd8 = 0;
static int32_t iRam00f0dcdc = 0;
static int32_t iRam00f0dce0 = 0;
static int32_t iRam00f0dce4 = 0;
static int32_t iRam00f0dce8 = 0;
static int32_t iRam00f0dcec = 0;
static int32_t iRam00f0dcf0 = 0;
static int32_t iRam00f0dcf4 = 0;
static int32_t iRam00f0dcf8 = 0;
static int32_t iRam00f0dcfc = 0;
static int32_t iRam00f0dd00 = 0;
static int32_t iRam00f0dd04 = 0;
static int32_t iRam00f0e040 = 0;
static int32_t iRam00f0e044 = 0;
static int32_t iRam00f0e048 = 0;
static int32_t iRam00f0e04c = 0;
static int32_t iRam00f0e050 = 0;
static int32_t iRam00f0e054 = 0;
static int32_t iRam00f0e058 = 0;
static int32_t iRam00f0e05c = 0;
static int32_t iRam00f0e060 = 0;
static int32_t iRam00f0e064 = 0;
static int32_t iRam00f0e068 = 0;
static int32_t iRam00f0e06c = 0;
static int32_t iRam00f0e070 = 0;
static int32_t iRam00f0e074 = 0;
static int32_t iRam00f0e078 = 0;
static int32_t iRam00f0e07c = 0;
static int32_t iRam00f0e080 = 0;
static int32_t iRam00f0e084 = 0;
static int32_t iRam00f0e088 = 0;
static int32_t iRam00f0e08c = 0;
static int32_t iRam00f0e090 = 0;
static int32_t iRam00f0e094 = 0;
static int32_t iRam00f0e098 = 0;
static int32_t iRam00f0e09c = 0;
static int32_t iRam00f0e0a0 = 0;
static int32_t iRam00f0e0a4 = 0;
static int32_t iRam00f0e0a8 = 0;
static int32_t iRam00f0e0ac = 0;
static int32_t iRam00f0e410 = 0;
static int32_t iRam00f0e414 = 0;
static int32_t iRam00f0e418 = 0;
static int32_t iRam00f0e41c = 0;
static int32_t iRam00f0e420 = 0;
static int32_t iRam00f0e424 = 0;
static int32_t iRam00f0e428 = 0;
static int32_t iRam00f0e42c = 0;
static int32_t iRam00f0e430 = 0;
static int32_t iRam00f0e434 = 0;
static int32_t iRam00f0e7a8 = 0;
static int32_t iRam00f0e7f0 = 0;
static int32_t iRam00f0eb78 = 0;
static int32_t iRam00f0eb7c = 0;
static int32_t iRam00f0eb80 = 0;
static int32_t iRam00f0eb84 = 0;
static int32_t iRam00f0eb88 = 0;
static int32_t iRam00f0eb8c = 0;
static int32_t iRam00f0eb90 = 0;
static uint32_t uRam00f0d5b4 = 0;
static uint32_t uRam00f0d6e0 = 0;
static uint32_t uRam00f0dcc8 = 0;
static uint32_t uRam00f0dccc = 0;
static uint32_t uRam00f0e408 = 0;
static uint32_t uRam00f0e40c = 0;
static uint32_t uRam00f0eb70 = 0;
static uint32_t uRam00f0eb74 = 0;
static int32_t iRam00f0d678 = 0;
static int32_t iRam00f0d67c = 0;
static int32_t iRam00f0d680 = 0;
static int32_t iRam00f0d684 = 0;
static int32_t iRam00f0d68c = 0;
static uint32_t uRam00f0d688 = 0;

// 原库 0x0064240c 为 PLT memset; 解析自 temp/r34plt/PLT.tsv.
static inline void * r52_memset(const void *d, int c, size_t n) { return ::memset((void *)d, c, n); }
static inline void * r52_memset(uintptr_t d, int c, size_t n) { return ::memset((void *)d, c, n); }

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
static inline size_t r52_strlen(const void *s) { return ::strlen((char const *)s); }
static inline size_t r52_strlen(uintptr_t s) { return ::strlen((char const *)s); }

#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x018858cc 为 __atomic_fetch_add_4; 另经反汇编核对为 4 字节原子加.
template <typename A, typename B> static inline uint32_t r53_atomic_fetch_add(A p, B v) { return __atomic_fetch_add((uint32_t *)(uintptr_t)p, (uint32_t)v, __ATOMIC_SEQ_CST); }
// 原库 0x00642448 为 PLT sprintf; 解析自 temp/r34plt/PLT.tsv.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
template <typename D, typename F, typename... A> static inline int r53_sprintf(D d, F f, A... a) { return ::sprintf((char *)(uintptr_t)d, (char const *)(uintptr_t)f, a...); }
#pragma clang diagnostic pop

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
static inline double ui01_asd2(uint32_t lo, uint32_t hi) { return ui01_asd(((uint64_t)hi << 32) | (uint64_t)lo); }
static inline int32_t ui01_aeabi_dcmple(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) <= ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline int32_t ui01_aeabi_dcmpge(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) >= ui01_asd2(blo, bhi)) ? 1 : 0; }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static inline intptr_t stub_stub_func_0x00f0d394(...) { return 0; }
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_GetTextLangScale(...) { return 0; }
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_LayoutFrame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) LayoutFrame(*(LayoutFrame const*)(uintptr_t)src); return 0; }
static inline intptr_t uiadp_SkinTextColorLoader_processFontString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::SkinTextColorLoader*)(uintptr_t)p0)->processFontString((FontString*)(uintptr_t)p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); char const* p1=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_3(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1 != 0); return 0; }
static inline intptr_t uiadp_XMLDocument_NewElement(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLDocument*)(uintptr_t)p0)->NewElement((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_Attribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->Attribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_FindOrCreateAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->FindOrCreateAttribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLNode_InsertEndChild(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLNode*)(uintptr_t)p0)->InsertEndChild((tinyxml2::XMLNode*)(uintptr_t)p1); }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t uiadp_f_00f0d6ec(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_erase_trivial(tree,x); return 0; }
static inline intptr_t uiadp_f_00f0d768(...) { va_list ap; va_start(ap,0); uintptr_t out=(uintptr_t)va_arg(ap,uintptr_t); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uint32_t keySlot=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_get_insert_unique_u32_pos(tree,keySlot,out); return 0; }
static inline intptr_t stub_stub_func_0x00f0da8a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0df3e(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0df66(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e000(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e2ba(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e328(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e3a0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e448(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e4a6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e4fe(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e566(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e5dc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e5e8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e68c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e6f6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e6fe(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e714(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e978(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0e9e0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0eab8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0eb58(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ebb4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ebc4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ebd4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ec1c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ec4a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ec8a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0eca2(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ed58(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ede2(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ee78(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0ef8c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f062(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f090(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f0a6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f0b6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f0c6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f0da(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f0ee(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f0f4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f0f184(...) { return 0; }
static inline intptr_t stub_stub_func_0x0185ebb0(...) { return 0; }
static inline intptr_t uiadp_f_0185ec2c(...) { va_list ap; va_start(ap,0); uint32_t left=(uint32_t)va_arg(ap,uintptr_t); uint32_t x=(uint32_t)va_arg(ap,uintptr_t); uint32_t p=(uint32_t)va_arg(ap,uintptr_t); uint32_t h=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::rb_insert_node(left,x,p,h); return 0; }

static inline intptr_t uiadp_str_assign(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0&&s!=0) gnustl_abi::assign_share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); return 0; }

static inline intptr_t stub_Ogre_LogSetCurParam(...) { return 0; }
static inline intptr_t stub_Ogre_LogMessage(...) { return 0; }
// ---- FontString @ 00f0c928
FontString::FontString()
{
  ((void)0);
  (::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0xa0>(this)))) FontInstance());
  (*(uint32_t *)((char *)thAt<0x12c>(this))) = (int)(reinterpret_cast<uintptr_t>(thAt<0x124>(this)));
  (*(uint32_t *)((char *)thAt<0x130>(this))) = (int)(reinterpret_cast<uintptr_t>(thAt<0x124>(this)));
  (*(uint32_t *)((char *)thAt<0x124>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x128>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x134>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xe4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xe8>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0xdc>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0xe0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xec>(this))) = 0x3f800000;
  (*(uint32_t *)((char *)thAt<0x10c>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xdd>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xf4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xf0>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xde>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xdf>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x100>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x104>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x108>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x110>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x114>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x118>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x11c>(this))) = 0;
  return;
}

// ---- FontString @ 00f0c9cc
FontString::FontString(FontString const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uiadp_LayoutFrame_copy_ctor((uintptr_t)this, __b_p1);
  ::new ((void *)(reinterpret_cast<uintptr_t>(thAt<0xa0>(this)))) FontInstance(*(FontInstance const *)(uintptr_t)(__b_p1 + 0xa0));
  (*(uint32_t *)((char *)thAt<0x124>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x128>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x134>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x12c>(this))) = (int)(reinterpret_cast<uintptr_t>(thAt<0x124>(this)));
  (*(uint32_t *)((char *)thAt<0x130>(this))) = (int)(reinterpret_cast<uintptr_t>(thAt<0x124>(this)));
  (*(uint8_t *)((char *)thAt<0xdc>(this))) = *(uint8_t *)(__b_p1 + 0xdc);
  (*(uint8_t *)((char *)thAt<0xe0>(this))) = *(uint8_t *)(__b_p1 + 0xe0);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xdd>(this))) = *(uint8_t *)(__b_p1 + 0xdd);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xde>(this))) = *(uint8_t *)(__b_p1 + 0xde);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xdf>(this))) = *(uint8_t *)(__b_p1 + 0xdf);
  (*(uint32_t *)((char *)thAt<0x10c>(this))) = *(int *)(__b_p1 + 0x10c);
  (*(uint32_t *)((char *)thAt<0xe4>(this))) = *(int *)(__b_p1 + 0xe4);
  (*(uint32_t *)((char *)thAt<0xe8>(this))) = *(int *)(__b_p1 + 0xe8);
  (*(uint32_t *)((char *)thAt<0xec>(this))) = *(int *)(__b_p1 + 0xec);
  (*(uint32_t *)((char *)thAt<0xf0>(this))) = *(int *)(__b_p1 + 0xf0);
  (*(uint32_t *)((char *)thAt<0xf4>(this))) = *(int *)(__b_p1 + 0xf4);
  (*(uint32_t *)((char *)thAt<0xf8>(this))) = *(int *)(__b_p1 + 0xf8);
  (*(uint32_t *)((char *)thAt<0xfc>(this))) = *(int *)(__b_p1 + 0xfc);
  (*(uint32_t *)((char *)thAt<0x100>(this))) = *(int *)(__b_p1 + 0x100);
  (*(uint32_t *)((char *)thAt<0x104>(this))) = *(int *)(__b_p1 + 0x104);
  (*(uint32_t *)((char *)thAt<0x108>(this))) = *(int *)(__b_p1 + 0x108);
  (*(uint32_t *)((char *)thAt<0x110>(this))) = *(int *)(__b_p1 + 0x110);
  (*(uint32_t *)((char *)thAt<0x114>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x118>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x11c>(this))) = *(int *)(__b_p1 + 0x11c);
  return;
}

// ---- ~FontString @ 00f0d70c
FontString::~FontString()
{
  int iVar1;
  int iVar2;

  iVar1 = (*(uint32_t *)((char *)thAt<0x128>(this)));
  while (iVar1 != 0) {
    uiadp_f_00f0d6ec(((uintptr_t)this) + 0x120,*(uint32_t *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar1 + 8);
    ::operator delete((void *)iVar1);
    iVar1 = iVar2;
  }
  (::new ((void *)(((uintptr_t)this) + 0xa0)) FontInstance());
  ((void)0);
  return;
}

// ---- CreateClone @ 00f0cb68
int * FontString::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x138);
  ((void)0);
  this->CopyMembers((FontString *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f0c784
int FontString::GetTypeName()
{
  return (int)((uintptr_t)iRam00f0c78c);
}

// ---- UpdateSelf @ 00f0d564
void FontString::UpdateSelf(float f)
{
  if ((*(uint8_t *)((char *)thAt<0x29>(this))) == 0) {
    return;
  }
  if ((*(uint8_t *)((char *)thAt<0xdd>(this))) != 0) {
    (*(uint32_t *)((char *)thAt<0xf0>(this))) =
        ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0xf0>(this)))) + f);
  }
  if ((*(uint8_t *)((char *)thAt<0xde>(this))) == 0) {
    return;
  }
  stub_stub_func_0x00f0d394(this, f);
  return;
}

// ---- Draw @ 00f0ccd0
void FontString::Draw()
{
  LayoutFrame::Draw();
}

// ---- Save @ 00f0d9d8
int FontString::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  char *pcVar5;
  short sVar6;
  short extraout_r3;
  int iVar7;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  uint64_t uVar11;
  uint32_t auStack_a0 [32];

  iVar7 = (uintptr_t)iRam00f0dcd0;
  iVar2 = LayoutFrame::Save(p1, b2);
  iVar3 = iVar2;
  if (iVar2 == 0) {
    iVar3 = stub_stub_func_0x00f0f0ee();
  }
  if (b2 == 0) {
    iVar8 = (uintptr_t)iRam00f0e064;
    iVar3 = uiadp_XMLElement_Attribute(iVar3, iVar8, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0e5e8();
    }
    uVar10 = (*(uint32_t *)((char *)thAt<0xbc>(this)));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar8);
    uiadp_XMLAttribute_SetAttribute_2(uVar4, uVar10);
    iVar3 = uiadp_XMLElement_Attribute(iVar2, (uintptr_t)iRam00f0e068, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0eca2();
    }
    sVar6 = (*(int16_t *)((char *)thAt<0xcc>(this)));
    if (sVar6 == 0) {
      stub_stub_func_0x00f0eb58();
      sVar6 = extraout_r3;
    }
    iVar3 = (int)sVar6;
    if (iVar3 == 1) {
      stub_stub_func_0x00f0f0c6();
      iVar3 = extraout_r3_03;
    }
    if (iVar3 == 2) {
      stub_stub_func_0x00f0f0da();
      iVar3 = extraout_r3_04;
    }
    if (iVar3 == 3) {
      stub_stub_func_0x00f0f0f4();
    }
    iVar8 = (uintptr_t)iRam00f0e06c;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0e9e0();
    }
    uVar4 = ((int32_t)ui01_asf((*(uint32_t *)((char *)thAt<0x108>(this)))));
    uVar10 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar8);
    uiadp_XMLAttribute_SetAttribute(uVar10, uVar4);
    iVar3 = uiadp_XMLElement_Attribute(iVar2, (uintptr_t)iRam00f0e070, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0ed58();
    }
    if ((*(int8_t *)((char *)thAt<0xdc>(this))) != '\0') {
      stub_stub_func_0x00f0e6f6();
    }
    iVar3 = (uintptr_t)iRam00f0e074;
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0e078);
    uiadp_XMLAttribute_SetAttribute_2(uVar4, iVar3);
    iVar8 = (uintptr_t)iRam00f0e07c;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0eab8();
    }
    r52_memset(auStack_a0,0,0x80);
    uVar1 = ui01_uidiv((*(uint32_t *)((char *)thAt<0xaf>(this))), 0xff);
    r53_sprintf(auStack_a0,(uintptr_t)iRam00f0e080,uVar1);
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar8);
    uiadp_XMLAttribute_SetAttribute_2(uVar4, auStack_a0);
    iVar8 = (uintptr_t)iRam00f0e084;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0e978();
    }
    r53_sprintf(auStack_a0,(uintptr_t)iRam00f0e088,(*(uint32_t *)((char *)thAt<0xb0>(this))));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar8);
    uiadp_XMLAttribute_SetAttribute_2(uVar4, auStack_a0);
    iVar8 = (uintptr_t)iRam00f0e08c;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar3 != 0) {
      uVar4 = ((int32_t)ui01_asf((*(uint32_t *)((char *)thAt<0xd8>(this)))));
      uVar10 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar8);
      uiadp_XMLAttribute_SetAttribute(uVar10, uVar4);
      goto SUB_00f0df3e;
    }
    pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
      uVar10 = (*(uint32_t *)((char *)thAt<0xd8>(this)));
      uVar11 = ui01_db((double)ui01_asf(uVar10));
      uVar4 = (uint32_t)((uint64_t)uVar11 >> 0x20);
      iVar3 = ui01_aeabi_dcmpge((int)uVar11, uVar4, uRam00f0eb70, uRam00f0eb74);
      if ((iVar3 != 0) &&
         (iVar3 = ui01_aeabi_dcmple((int)uVar11, uVar4, uRam00f0eb70, uRam00f0eb74), iVar3 != 0))
      goto SUB_00f0df3e;
      iVar3 = (uintptr_t)iRam00f0eb90;
    }
    else {
      if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
        pcVar5 = (char *)stub_stub_func_0x00f0df3e();
      }
      iVar3 = **(int **)(iVar7 + iRam00f0eb7c);
      auStack_a0[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,auStack_a0);
      uiadp_FixedString_release(auStack_a0[0]);
      uVar10 = (*(uint32_t *)((char *)thAt<0xd8>(this)));
      iVar3 = (ui01_asf(uVar10) == ui01_asf(*(uint32_t *)(*(int *)(iVar3 + 0x14) + 0xd8)));
      if (iVar3 != 0) goto SUB_00f0df3e;
      uVar11 = ui01_db((double)ui01_asf(uVar10));
      uVar4 = (uint32_t)((uint64_t)uVar11 >> 0x20);
      iVar3 = ui01_aeabi_dcmpge((int)uVar11, uVar4, uRam00f0eb70, uRam00f0eb74);
      if ((iVar3 != 0) &&
         (iVar3 = ui01_aeabi_dcmple((int)uVar11, uVar4, uRam00f0eb70, uRam00f0eb74), iVar3 != 0))
      goto SUB_00f0df3e;
      iVar3 = (uintptr_t)iRam00f0eb8c;
    }
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar3);
    uVar10 = ((int32_t)ui01_asf(uVar10));
    uiadp_XMLAttribute_SetAttribute(uVar4, uVar10);
SUB_00f0df3e:
    iVar8 = (uintptr_t)iRam00f0e090;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        if ((*(int8_t *)((char *)thAt<0xa2>(this))) != '\0') {
          stub_stub_func_0x00f0df66();
        }
        uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0eb84);
        uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0eb88);
      }
      else {
        if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
          pcVar5 = (char *)stub_stub_func_0x00f0df66();
        }
        iVar3 = **(int **)(iVar7 + iRam00f0eb7c);
        auStack_a0[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,auStack_a0);
        uiadp_FixedString_release(auStack_a0[0]);
        if (*(char *)(*(int *)(iVar3 + 0x14) + 0xa2) != (*(int8_t *)((char *)thAt<0xa2>(this)))) {
          if ((*(int8_t *)((char *)thAt<0xa2>(this))) != '\0') {
            stub_stub_func_0x00f0df66();
          }
          uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar8);
          uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0eb80);
        }
      }
    }
    else {
      uVar1 = (*(uint32_t *)((char *)thAt<0xa2>(this)));
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar8);
      uiadp_XMLAttribute_SetAttribute_3(uVar4, uVar1);
    }
    iVar8 = (uintptr_t)iRam00f0e094;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0ee78();
    }
    iVar3 = (*(int32_t *)((char *)thAt<0xc8>(this)));
    if (iVar3 == 1) {
      stub_stub_func_0x00f0f0b6(iVar2,iVar8);
      iVar3 = extraout_r3_05;
    }
    if (iVar3 == 2) {
      stub_stub_func_0x00f0ebb4();
    }
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute();
    uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0e098);
    iVar8 = (uintptr_t)iRam00f0e09c;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0ede2();
    }
    iVar3 = (*(int32_t *)((char *)thAt<0xc4>(this)));
    if (iVar3 == 1) {
      stub_stub_func_0x00f0f0a6(iVar2,iVar8);
      iVar3 = extraout_r3_06;
    }
    if (iVar3 == 2) {
      stub_stub_func_0x00f0ebc4();
    }
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute();
    uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0e0a0);
    iVar8 = (uintptr_t)iRam00f0e0a4;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar8, 0);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar3 = (*(int32_t *)((char *)thAt<0xb8>(this)));
        if (*(int *)(iVar3 + -0xc) == 0) {
          stub_stub_func_0x00f0e000();
        }
        uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0eb78);
        uiadp_XMLAttribute_SetAttribute_2(uVar4, iVar3);
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar7 + iRam00f0e7a8);
        auStack_a0[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,auStack_a0);
        uiadp_FixedString_release(auStack_a0[0]);
        iVar8 = (*(int32_t *)((char *)thAt<0xb8>(this)));
        iVar7 = *(int *)(iVar8 + -0xc);
        if (iVar7 == *(int *)(*(int *)(*(int *)(iVar3 + 0x14) + 0xb8) + -0xc)) {
          stub_stub_func_0x00f0f184();
        }
        if (iVar7 != 0) {
          uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0e7f0);
          uiadp_XMLAttribute_SetAttribute_2(uVar4, iVar8);
        }
      }
    }
    else {
      uVar10 = (*(uint32_t *)((char *)thAt<0xb8>(this)));
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar8);
      uiadp_XMLAttribute_SetAttribute_2(uVar4, uVar10);
    }
    iVar7 = (uintptr_t)iRam00f0e0a8;
    iVar3 = uiadp_XMLElement_Attribute(iVar2, iVar7, 0);
    if (iVar3 == 0) {
      stub_stub_func_0x00f0ef8c();
    }
    r53_sprintf(auStack_a0,(uintptr_t)iRam00f0e0ac,(*(uint32_t *)((char *)thAt<0xac>(this))));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, iVar7);
    uiadp_XMLAttribute_SetAttribute_2(uVar4, auStack_a0);
    return (int)(iVar2);
  }
  pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar5 == 0) {
    iVar3 = (*(int32_t *)((char *)thAt<0xbc>(this)));
    if (*(int *)(iVar3 + -0xc) != 0) {
LAB_00f0da20:
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0dcd4);
      uiadp_XMLAttribute_SetAttribute_2(uVar4, iVar3);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f0da32:
      if (pcVar5 != 0) goto LAB_00f0da38;
    }
    sVar6 = (*(int16_t *)((char *)thAt<0xcc>(this)));
    if (sVar6 != 0) {
LAB_00f0da4c:
      iVar3 = (int)sVar6;
      if (iVar3 == 1) {
        stub_stub_func_0x00f0ec8a();
        iVar3 = extraout_r3_00;
      }
      if (iVar3 == 2) {
        stub_stub_func_0x00f0f062();
        iVar3 = extraout_r3_01;
      }
      if (iVar3 == 3) {
        stub_stub_func_0x00f0ec1c();
      }
LAB_00f0da68:
      if (pcVar5 != 0) goto LAB_00f0da6e;
    }
    if ((*(int8_t *)((char *)thAt<0xdc>(this))) != '\0') {
LAB_00f0dd82:
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0e050);
      uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0e054);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f0da84;
    }
LAB_00f0e0d4:
    uVar10 = (*(uint32_t *)((char *)thAt<0x108>(this)));
    uVar11 = ui01_db((double)ui01_asf(uVar10));
    uVar4 = (uint32_t)((uint64_t)uVar11 >> 0x20);
    iVar3 = ui01_aeabi_dcmpge((int)uVar11, uVar4, uRam00f0e408, uRam00f0e40c);
    if ((iVar3 == 0) ||
       (iVar3 = ui01_aeabi_dcmple((int)uVar11, uVar4, uRam00f0e408, uRam00f0e40c), iVar3 == 0)) {
LAB_00f0e1f4:
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0e428);
      uVar10 = ((int32_t)ui01_asf(uVar10));
      uiadp_XMLAttribute_SetAttribute(uVar4, uVar10);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f0dac8;
    }
LAB_00f0e104:
    if ((*(int8_t *)((char *)thAt<0xaf>(this))) != -1) {
LAB_00f0dae2:
      r52_memset(auStack_a0,0,0x80);
      r53_sprintf(auStack_a0,(uintptr_t)iRam00f0dcd8,0);
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0dcdc);
      uiadp_XMLAttribute_SetAttribute_2(uVar4, auStack_a0);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f0db0c;
    }
LAB_00f0e10e:
    if (*(int *)((uintptr_t)iRam00f0e410) != (*(int32_t *)((char *)thAt<0xb0>(this)))) {
LAB_00f0db2c:
      r53_sprintf(auStack_a0,(uintptr_t)iRam00f0dce4);
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0dce8);
      uiadp_XMLAttribute_SetAttribute_2(uVar4, auStack_a0);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f0db4a;
    }
LAB_00f0e11e:
    uVar10 = (*(uint32_t *)((char *)thAt<0xd8>(this)));
    uVar11 = ui01_db((double)ui01_asf(uVar10));
    uVar4 = (uint32_t)((uint64_t)uVar11 >> 0x20);
    iVar3 = ui01_aeabi_dcmpge((int)uVar11, uVar4, uRam00f0e408, uRam00f0e40c);
    if ((iVar3 == 0) ||
       (iVar3 = ui01_aeabi_dcmple((int)uVar11, uVar4, uRam00f0e408, uRam00f0e40c), iVar3 == 0)) {
LAB_00f0e1d6:
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0e424);
      uVar10 = ((int32_t)ui01_asf(uVar10));
      uiadp_XMLAttribute_SetAttribute(uVar4, uVar10);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f0db8c;
    }
LAB_00f0e14a:
    if ((*(int8_t *)((char *)thAt<0xa2>(this))) == '\0') {
LAB_00f0dd6c:
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0e048);
      uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0e04c);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f0dba8;
    }
LAB_00f0e154:
    iVar3 = (*(int32_t *)((char *)thAt<0xb8>(this)));
    if (*(int *)(iVar3 + -0xc) != 0) {
LAB_00f0ddb6:
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0e060);
      uiadp_XMLAttribute_SetAttribute_2(uVar4, iVar3);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f0dbca;
    }
LAB_00f0e164:
    iVar3 = (*(int32_t *)((char *)thAt<0xc8>(this)));
    if (iVar3 != 0) {
LAB_00f0dd98:
      iVar8 = iVar2;
      if (iVar3 == 1) {
        iVar8 = stub_stub_func_0x00f0e6fe(iVar2);
      }
      uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar8, (uintptr_t)iRam00f0e058);
      uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0e05c);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f0dbe4:
      if (pcVar5 != 0) goto LAB_00f0dbea;
    }
    iVar3 = (*(int32_t *)((char *)thAt<0xc4>(this)));
    if (iVar3 == 0) goto LAB_00f0e178;
  }
  else {
    if (*pcVar5 == '\0') {
      iVar3 = (*(int32_t *)((char *)thAt<0xbc>(this)));
      if (*(int *)(iVar3 + -0xc) != 0) goto LAB_00f0da20;
LAB_00f0da38:
      if (*pcVar5 != '\0') {
        stub_stub_func_0x00f0e68c();
      }
      sVar6 = (*(int16_t *)((char *)thAt<0xcc>(this)));
      if (sVar6 != 0) goto LAB_00f0da4c;
      goto LAB_00f0da68;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar3 = **(int **)(iVar7 + iRam00f0e040);
      auStack_a0[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,auStack_a0);
      uiadp_FixedString_release(auStack_a0[0]);
      iVar9 = (*(int32_t *)((char *)thAt<0xbc>(this)));
      iVar8 = *(int *)(iVar9 + -0xc);
      if (iVar8 == *(int *)(*(int *)(*(int *)(iVar3 + 0x14) + 0xbc) + -0xc)) {
        stub_stub_func_0x00f0f090();
      }
      if (iVar8 != 0) {
        uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar2, (uintptr_t)iRam00f0e044);
        uiadp_XMLAttribute_SetAttribute_2(uVar4, iVar9);
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f0da32;
    }
LAB_00f0da6e:
    if (*pcVar5 == '\0') {
      if ((*(int8_t *)((char *)thAt<0xdc>(this))) != '\0') goto LAB_00f0dd82;
    }
    else {
      if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
        stub_stub_func_0x00f0da8a();
      }
      iVar3 = **(int **)(iVar7 + iRam00f0e42c);
      auStack_a0[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,auStack_a0);
      uiadp_FixedString_release(auStack_a0[0]);
      if (((*(int8_t *)((char *)thAt<0xdc>(this))) != *(char *)(*(int *)(iVar3 + 0x14) + 0xdc)) &&
         ((*(int8_t *)((char *)thAt<0xdc>(this))) != '\0')) {
        stub_stub_func_0x00f0ebd4();
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    }
SUB_00f0da84:
    if (pcVar5 == 0) goto LAB_00f0e0d4;
    if (*pcVar5 != '\0') {
      stub_stub_func_0x00f0e328();
    }
    uVar10 = (*(uint32_t *)((char *)thAt<0x108>(this)));
    uVar11 = ui01_db((double)ui01_asf(uVar10));
    uVar4 = (uint32_t)((uint64_t)uVar11 >> 0x20);
    iVar3 = ui01_aeabi_dcmpge((int)uVar11, uVar4, uRam00f0dcc8, uRam00f0dccc);
    if ((iVar3 == 0) ||
       (iVar3 = ui01_aeabi_dcmple((int)uVar11, uVar4, uRam00f0dcc8, uRam00f0dccc), iVar3 == 0))
    goto LAB_00f0e1f4;
SUB_00f0dac8:
    if (pcVar5 == 0) goto LAB_00f0e104;
    if (*pcVar5 != '\0') {
      stub_stub_func_0x00f0e2ba();
    }
    if ((*(int8_t *)((char *)thAt<0xaf>(this))) != -1) goto LAB_00f0dae2;
LAB_00f0db0c:
    if (pcVar5 == 0) goto LAB_00f0e10e;
    if (*pcVar5 != '\0') {
      stub_stub_func_0x00f0e4fe();
    }
    if (*(int *)((uintptr_t)iRam00f0dce0) != (*(int32_t *)((char *)thAt<0xb0>(this)))) goto LAB_00f0db2c;
LAB_00f0db4a:
    if (pcVar5 == 0) goto LAB_00f0e11e;
    if (*pcVar5 != '\0') {
      stub_stub_func_0x00f0e566();
    }
    uVar10 = (*(uint32_t *)((char *)thAt<0xd8>(this)));
    uVar11 = ui01_db((double)ui01_asf(uVar10));
    uVar4 = (uint32_t)((uint64_t)uVar11 >> 0x20);
    iVar3 = ui01_aeabi_dcmpge((int)uVar11, uVar4, uRam00f0dcc8, uRam00f0dccc);
    if ((iVar3 == 0) ||
       (iVar3 = ui01_aeabi_dcmple((int)uVar11, uVar4, uRam00f0dcc8, uRam00f0dccc), iVar3 == 0))
    goto LAB_00f0e1d6;
LAB_00f0db8c:
    if (pcVar5 == 0) goto LAB_00f0e14a;
    if (*pcVar5 != '\0') {
      stub_stub_func_0x00f0e4a6();
    }
    if ((*(int8_t *)((char *)thAt<0xa2>(this))) == '\0') goto LAB_00f0dd6c;
LAB_00f0dba8:
    if (pcVar5 == 0) goto LAB_00f0e154;
    if (*pcVar5 != '\0') {
      stub_stub_func_0x00f0e3a0();
    }
    iVar3 = (*(int32_t *)((char *)thAt<0xb8>(this)));
    if (*(int *)(iVar3 + -0xc) != 0) goto LAB_00f0ddb6;
LAB_00f0dbca:
    if (pcVar5 == 0) goto LAB_00f0e164;
    if (*pcVar5 == '\0') {
      iVar3 = (*(int32_t *)((char *)thAt<0xc8>(this)));
      if (iVar3 == 0) goto LAB_00f0dbe4;
      goto LAB_00f0dd98;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar3 = **(int **)(iVar7 + iRam00f0e42c);
      auStack_a0[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,auStack_a0);
      uiadp_FixedString_release(auStack_a0[0]);
      iVar8 = (*(int32_t *)((char *)thAt<0xc8>(this)));
      if ((iVar8 != *(int *)(*(int *)(iVar3 + 0x14) + 200)) && (iVar8 != 0)) {
        iVar3 = iVar2;
        if (iVar8 == 1) {
          iVar3 = stub_stub_func_0x00f0ec4a(iVar2);
        }
        uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar3, (uintptr_t)iRam00f0e430);
        uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0e434);
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f0dbe4;
    }
LAB_00f0dbea:
    if (*pcVar5 != '\0') {
      stub_stub_func_0x00f0e448();
    }
    iVar3 = (*(int32_t *)((char *)thAt<0xc4>(this)));
    if (iVar3 == 0) {
      stub_stub_func_0x00f0e5dc();
      iVar3 = extraout_r3_02;
    }
  }
  iVar8 = iVar2;
  if (iVar3 == 1) {
    iVar8 = stub_stub_func_0x00f0e714(iVar2);
  }
  uVar4 = uiadp_XMLElement_FindOrCreateAttribute(iVar8, (uintptr_t)iRam00f0dcec);
  uiadp_XMLAttribute_SetAttribute_2(uVar4, (uintptr_t)iRam00f0dcf0);
  pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if ((pcVar5 != 0) && (*pcVar5 != '\0')) {
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
      return (int)(iVar2);
    }
    iVar3 = **(int **)(iVar7 + iRam00f0dcf4);
    auStack_a0[0] = uiadp_FixedString_insert(pcVar5, 0xffffffff);
    iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,auStack_a0);
    uiadp_FixedString_release(auStack_a0[0]);
    if ((*(int32_t *)((char *)thAt<0xac>(this))) == *(int *)(*(int *)(iVar3 + 0x14) + 0xac)) {
      return (int)(iVar2);
    }
    if ((*(int32_t *)((char *)thAt<0xac>(this))) == -1) {
      return (int)(iVar2);
    }
    uVar4 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f0dcf8);
    uiadp_XMLNode_InsertEndChild(iVar2, uVar4);
    uVar1 = (*(uint32_t *)((char *)thAt<0xae>(this)));
    uVar10 = uiadp_XMLElement_FindOrCreateAttribute(uVar4, (uintptr_t)iRam00f0dcfc);
    uiadp_XMLAttribute_SetAttribute(uVar10, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0xad>(this)));
    uVar10 = uiadp_XMLElement_FindOrCreateAttribute(uVar4, (uintptr_t)iRam00f0dd00);
    uiadp_XMLAttribute_SetAttribute(uVar10, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0xac>(this)));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar4, (uintptr_t)iRam00f0dd04);
    uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
    return (int)(iVar2);
  }
LAB_00f0e178:
  if ((*(int32_t *)((char *)thAt<0xac>(this))) != -1) {
    uVar4 = uiadp_XMLDocument_NewElement(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f0e414);
    uiadp_XMLNode_InsertEndChild(iVar2, uVar4);
    uVar1 = (*(uint32_t *)((char *)thAt<0xae>(this)));
    uVar10 = uiadp_XMLElement_FindOrCreateAttribute(uVar4, (uintptr_t)iRam00f0e418);
    uiadp_XMLAttribute_SetAttribute(uVar10, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0xad>(this)));
    uVar10 = uiadp_XMLElement_FindOrCreateAttribute(uVar4, (uintptr_t)iRam00f0e41c);
    uiadp_XMLAttribute_SetAttribute(uVar10, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0xac>(this)));
    uVar4 = uiadp_XMLElement_FindOrCreateAttribute(uVar4, (uintptr_t)iRam00f0e420);
    uiadp_XMLAttribute_SetAttribute(uVar4, uVar1);
  }
  return (int)(iVar2);
}

// ---- CopyMembers @ 00f0ca9c
void FontString::CopyMembers(FontString* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 != 0) {
    LayoutFrame::CopyMembers(reinterpret_cast<LayoutFrame *>(p1));
    *(uint32_t *)(__b_p1 + 0xa4) = (*(uint32_t *)((char *)thAt<0xa4>(this)));
    *(uint32_t *)(__b_p1 + 0xa8) = (*(uint32_t *)((char *)thAt<0xa8>(this)));
    *(uint32_t *)(__b_p1 + 0xac) = (*(uint32_t *)((char *)thAt<0xac>(this)));
    uVar1 = (*(uint32_t *)((char *)thAt<0xb0>(this)));
    *(uint32_t *)(__b_p1 + 0xb0) = uVar1;
    stub_func_0x01871e84(__b_p1 + 0xb4,((uintptr_t)this) + 0xb4,uVar1,0xb0,v3);
    stub_func_0x01871e84(__b_p1 + 0xb8,((uintptr_t)this) + 0xb8);
    stub_func_0x01871e84(__b_p1 + 0xbc,((uintptr_t)this) + 0xbc);
    *(uint32_t *)(__b_p1 + 0xc0) = (*(uint32_t *)((char *)thAt<0xc0>(this)));
    *(uint8_t *)(__b_p1 + 0xa0) = (*(uint32_t *)((char *)thAt<0xa0>(this)));
    *(uint8_t *)(__b_p1 + 0xa1) = (*(uint32_t *)((char *)thAt<0xa1>(this)));
    *(uint32_t *)(__b_p1 + 0xc4) = (*(uint32_t *)((char *)thAt<0xc4>(this)));
    *(uint32_t *)(__b_p1 + 200) = (*(uint32_t *)((char *)thAt<0xc8>(this)));
    *(uint16_t *)(__b_p1 + 0xcc) = (*(uint32_t *)((char *)thAt<0xcc>(this)));
    *(uint32_t *)(__b_p1 + 0xd8) = (*(uint32_t *)((char *)thAt<0xd8>(this)));
    *(uint32_t *)(__b_p1 + 0xe4) = (*(uint32_t *)((char *)thAt<0xe4>(this)));
    *(uint32_t *)(__b_p1 + 0xe8) = (*(uint32_t *)((char *)thAt<0xe8>(this)));
    *(uint8_t *)(__b_p1 + 0xdc) = (*(uint32_t *)((char *)thAt<0xdc>(this)));
    *(uint8_t *)(__b_p1 + 0xe0) = (*(uint32_t *)((char *)thAt<0xe0>(this)));
    *(uint32_t *)(__b_p1 + 0xec) = (*(uint32_t *)((char *)thAt<0xec>(this)));
    *(uint8_t *)(__b_p1 + 0xdd) = (*(uint32_t *)((char *)thAt<0xdd>(this)));
    *(uint32_t *)(__b_p1 + 0xf0) = (*(uint32_t *)((char *)thAt<0xf0>(this)));
    *(uint32_t *)(__b_p1 + 0xf4) = (*(uint32_t *)((char *)thAt<0xf4>(this)));
    *(uint32_t *)(__b_p1 + 0x108) = (*(uint32_t *)((char *)thAt<0x108>(this)));
    *(uint32_t *)(__b_p1 + 0x110) = (*(uint32_t *)((char *)thAt<0x110>(this)));
    *(uint32_t *)(__b_p1 + 0x11c) = (*(uint32_t *)((char *)thAt<0x11c>(this)));
    *(uint32_t *)(__b_p1 + 0xd0) = (*(uint32_t *)((char *)thAt<0xd0>(this)));
    *(uint32_t *)(__b_p1 + 0xd4) = (*(uint32_t *)((char *)thAt<0xd4>(this)));
  }
  return;
}

// ---- GetAngle @ 00f0d5c0
undefined4 FontString::GetAngle()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x108>(this))));
}

// ---- GetBlendAlpha @ 00f0d5a0
void FontString::GetBlendAlpha()
{
  uint32_t uVar1;

  uVar1 = ui01_fb((float)(uint32_t)((*(uint32_t *)((char *)thAt<0xaf>(this)))));
  ui01_fb(ui01_asf(uVar1) / ui01_asf(uRam00f0d5b4));
  return;
}

// ---- GetScale @ 00f0d598
undefined4 FontString::GetScale()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0xec>(this))));
}

// ---- GetText @ 00f0ccc8
undefined4 FontString::GetText()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0xb4>(this))));
}

// ---- GetTextColor @ 00f0d230
undefined4 FontString::GetTextColor()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0xac>(this))));
}

// ---- GetTextExtentFitInWidth @ 00f0cc50
undefined4 FontString::GetTextExtentFitInWidth(char const* p1, int n2, bool b3, int n4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  int *piVar6;
  uint8_t *puVar7;
  uint32_t *puVar8;
  uint8_t auStack_28 [4];
  uint32_t uStack_24;

  iVar4 = iRam00f0ccc4;
  iVar1 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f0ccc0))->getUIFontByIndex((*(uint32_t *)((char *)thAt<0xa4>(this))));
  piVar6 = (int *)**(uint32_t **)(iVar4 + 0xf0cc7a);
  iVar4 = *piVar6;
  uVar5 = *(uint32_t *)(iVar1 + 0x14);
  uVar2 = ui01_fb((float)(int32_t)ui01_w32(n2));
  puVar7 = auStack_28;
  puVar8 = &uStack_24;
  uVar3 = ui01_idiv(n2, n4);
  ((ui01_Fn)(*(void **)(iVar4 + 0x3c)))(piVar6,uVar5,__b_p1,uVar2,puVar7,puVar8,b3,uVar3);
  return (undefined4)0;
}

// ---- GetTextExtentHeight @ 00f0cc04
undefined4 FontString::GetTextExtentHeight(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t auStack_18 [4];
  uint32_t auStack_14 [2];

  iVar1 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f0cc48))->getUIFontByIndex((*(uint32_t *)((char *)thAt<0xa4>(this))));
  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f0cc4c) + thVSlot<0x38>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f0cc4c),*(uint32_t *)(iVar1 + 0x14),__b_p1
             ,auStack_18,auStack_14,(*(uint32_t *)((char *)thAt<0xa2>(this))));
  return (undefined4)ui01_aeabi_f2iz(auStack_14[0]);
}

// ---- GetTextExtentWidth @ 00f0cbb8
undefined4 FontString::GetTextExtentWidth(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uStack_18;
  uint8_t auStack_14 [8];

  iVar1 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f0cbfc))->getUIFontByIndex((*(uint32_t *)((char *)thAt<0xa4>(this))));
  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f0cc00) + thVSlot<0x38>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f0cc00),*(uint32_t *)(iVar1 + 0x14),__b_p1
             ,&uStack_18,auStack_14,(*(uint32_t *)((char *)thAt<0xa2>(this))));
  return (undefined4)ui01_aeabi_f2iz(uStack_18);
}

// ---- SetAngle @ 00f0d5b8
void FontString::SetAngle(float arg1)
{
  f0108_f32 = arg1;
  return;
}

// ---- SetBlendAlpha @ 00f0d264
void FontString::SetBlendAlpha(float f)
{
  (*(uint8_t *)((char *)thAt<0xaf>(this))) = (uint8_t)(int32_t)(f * 255.0f);
  return;
}

// ---- SetBufferTimer @ 00f0d250
void FontString::SetBufferTimer(float f1, float f2)
{
  (*(uint8_t *)((char *)thAt<0xdd>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0xf0>(this))) = ui01_fb(f1);
  (*(uint32_t *)((char *)thAt<0xf4>(this))) = ui01_fb(f2);
  return;
}

// ---- SetFontSize @ 00f0d690
void FontString::SetFontSize(int n1)
{
  uint32_t uStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  r53_sprintf(&uStack_1c,(uintptr_t)iRam00f0d6b8,n1);
  this->SetFontType((char const *)(uintptr_t)(&uStack_1c));
  return;
}

// ---- SetFontStyle @ 00f0d6e4
void FontString::SetFontStyle(short h1)
{
  (*(uint32_t *)((char *)thAt<0xcc>(this))) = h1;
  return;
}

// ---- SetFontType @ 00f0d5c8
void FontString::SetFontType(char const* p1)
{
  uint32_t uVar1;
  int32_t iVar2;
  int32_t iVar3;
  uint32_t *puVar4;
  uint8_t auStack_24 [4];
  uint8_t auStack_20 [4];
  int32_t aiStack_1c [2];

  stub_func_0x018722e4(aiStack_1c, (uint32_t)(uintptr_t)p1, auStack_24);
  iVar3 = (uintptr_t)iRam00f0d678;
  uiadp_str_assign(((uintptr_t)this) + 0xbc, aiStack_1c);
  if ((aiStack_1c[0] + -0xc != (*(int32_t *)(iVar3 + iRam00f0d67c))) &&
     (iVar2 = (int32_t)r53_atomic_fetch_add(aiStack_1c[0] + -4, 0xffffffff), iVar2 < 1)) {
    stub_func_0x01871148(aiStack_1c[0] + -0xc, auStack_20);
  }
  puVar4 = *(uint32_t **)(iVar3 + iRam00f0d680);
  iVar3 = reinterpret_cast<FrameManager *>((uintptr_t)*puVar4)->getUIFontByName(p1);
  if (iVar3 == 0) {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00f0d684, uRam00f0d688, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00f0d68c, (uint32_t)(uintptr_t)p1);
  }
  else {
    uVar1 = (uint32_t)reinterpret_cast<FrameManager *>((uintptr_t)*puVar4)->getUIFontIndexByName(p1);
    (*(uint32_t *)((char *)thAt<0xa4>(this))) = uVar1;
    (*(uint32_t *)((char *)thAt<0xa8>(this))) = uVar1;
    iVar3 = reinterpret_cast<FrameManager *>((uintptr_t)*puVar4)->getUIFontByIndex((int)uVar1);
    (*(uint32_t *)((char *)thAt<0xd0>(this))) = (*(uint32_t *)(uintptr_t)(iVar3 + 0x14));
    (*(uint32_t *)((char *)thAt<0xd4>(this))) = (*(uint32_t *)(uintptr_t)(iVar3 + 0x18));
  }
  return;
}

// ---- SetGray @ 00f0d6bc
void FontString::SetGray(bool b1)
{
  if (b1 == 0) {
    if ((*(int32_t *)((char *)thAt<0x110>(this))) != 0) {
      (*(int32_t *)((char *)thAt<0xac>(this))) = (*(int32_t *)((char *)thAt<0x110>(this)));
    }
  }
  else {
    (*(uint32_t *)((char *)thAt<0x110>(this))) = (*(uint32_t *)((char *)thAt<0xac>(this)));
    (*(uint32_t *)((char *)thAt<0xac>(this))) = uRam00f0d6e0;
  }
  return;
}

// ---- SetScale @ 00f0d29c
void FontString::SetScale(float arg1)
{
  f00ec_f32 = arg1;
  return;
}

// ---- SetScrollNumber @ 00f0cb90
void FontString::SetScrollNumber(unsigned int n1, unsigned int n2, float f3)
{
  (*(uint32_t *)((char *)thAt<0xf8>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0xfc>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x100>(this))) = ui01_fb(f3);
  (*(uint8_t *)((char *)thAt<0xde>(this))) = 1;
  return;
}

// ---- SetScrollNumberWithUint @ 00f0cba8
void FontString::SetScrollNumberWithUint(unsigned int n1, unsigned int n2, float f3)
{
  (*(uint8_t *)((char *)thAt<0xdf>(this))) = 1;
  reinterpret_cast<FontString *>(this)->SetScrollNumber(n1, n2, f3);
  return;
}

// ---- SetShadowBlendAlpha @ 00f0d280
void FontString::SetShadowBlendAlpha(float f)
{
  (*(uint8_t *)((char *)thAt<0xb3>(this))) = (uint8_t)(int32_t)(f * 255.0f);
  return;
}

// ---- SetShadowColor @ 00f0d238
void FontString::SetShadowColor(int n1, int n2, int n3)
{
  (*(uint32_t *)((char *)thAt<0xb0>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0xb1>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0xb2>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0xb3>(this))) = 0xff;
  return;
}

// ---- SetText @ 00f0d2a4
void FontString::SetText(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ui01_Fn pcVar6;
  ui01_Fn pcVar7;

  if (__b_p1 == 0) {
    stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0xb4>(this)),(uintptr_t)iRam00f0d390,0);
  }
  else {
    uVar1 = r52_strlen(__b_p1);
    stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0xb4>(this)),__b_p1,uVar1);
    (*(uint32_t *)((char *)thAt<0xd0>(this))) = 0;
    iVar2 = reinterpret_cast<LayoutFrame *>(this)->GetParent();
    if ((iVar2 != 0) && (piVar3 = (int *)reinterpret_cast<LayoutFrame *>(this)->GetParentFrame(), piVar3 != 0)
       ) {
      piVar4 = (int *)reinterpret_cast<LayoutFrame *>((uintptr_t)piVar3)->getRootFrame();
      do {
        iVar2 = reinterpret_cast<LayoutFrame *>(piVar3)->GetParent();
        if (iVar2 == 0) {
          return;
        }
        reinterpret_cast<UIObject *>(piVar3)->GetName();
        if (piVar4 == 0) {
          pcVar7 = *(ui01_Fn *)((uintptr_t)iRam00f0d38c);
          pcVar6 = *(ui01_Fn *)(*piVar3 + 0x34);
          if (pcVar6 != pcVar7) goto LAB_00f0d348;
LAB_00f0d31c:
          if (*(char *)((int)(uintptr_t)piVar3 + 0x91) != '\0') goto LAB_00f0d324;
        }
        else {
          pcVar7 = *(ui01_Fn *)((uintptr_t)iRam00f0d388);
          if (*(ui01_Fn *)(*piVar4 + 0x34) == pcVar7) {
            uVar5 = (uint)*(uint8_t *)((int)(uintptr_t)piVar4 + 0x91);
          }
          else {
            uVar5 = ((ui01_Fn)(*(void **)(*piVar4 + 0x34)))(piVar4);
          }
          if (uVar5 != 0) goto LAB_00f0d324;
          pcVar6 = *(ui01_Fn *)(*piVar3 + 0x34);
          if (pcVar6 == pcVar7) goto LAB_00f0d31c;
LAB_00f0d348:
          iVar2 = (*pcVar6)(piVar3);
          if (iVar2 != 0) goto LAB_00f0d324;
        }
        if (*(ui01_Fn *)((*(uint32_t *)((char *)this + 0x0)) + 0x34) == pcVar7) {
          uVar5 = (uint)*(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x91>(this)));
        }
        else {
          uVar5 = this->isAutoTextLangScale();
        }
        if (uVar5 != 0) {
LAB_00f0d324:
          uVar1 = stub_GetTextLangScale(__b_p1);
          this->SetScale(uVar1);
          return;
        }
        piVar3 = (int *)reinterpret_cast<LayoutFrame *>(piVar3)->GetParentFrame();
      } while (piVar3 != 0);
    }
  }
  return;
}

// ---- SetTextColor @ 00f0d7e4
void FontString::SetTextColor(unsigned int color)
{
  /* 0x00f0d9bc: ARGB 拆成 R/G/B 三通道转调 SetTextColor(int,int,int). */
  SetTextColor(static_cast<int>((color >> 16) & 0xffu),
               static_cast<int>((color >> 8) & 0xffu),
               static_cast<int>(color & 0xffu));
}

// ---- SetTextColor @ 00f0d7e4
void FontString::SetTextColor(int n1, int n2, int n3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iStack_30;
  int iStack_2c;

  (*(uint32_t *)((char *)thAt<0xac>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0xad>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0xae>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0xaf>(this))) = 0xff;
  uVar4 = (*(uint32_t *)((char *)thAt<0xac>(this)));
  (*(uint32_t *)((char *)thAt<0x110>(this))) = uVar4;
  if (*(uint *)(*(int *)(**(int **)((uintptr_t)iRam00f0d9b4) + 0x38) + -0xc) < 3) {
    return;
  }
  iVar5 = ((uintptr_t)this) + 0x124;
  if ((*(int32_t *)((char *)thAt<0x128>(this))) != 0) {
    iVar2 = iVar5;
    iVar7 = (*(int32_t *)((char *)thAt<0x128>(this)));
    do {
      while (iVar6 = iVar7, uVar4 <= *(uint *)(iVar6 + 0x10)) {
        iVar2 = iVar6;
        iVar7 = *(int *)(iVar6 + 8);
        if (*(int *)(iVar6 + 8) == 0) goto LAB_00f0d856;
      }
      piVar1 = (int *)(iVar6 + 0xc);
      iVar6 = iVar2;
      iVar7 = *piVar1;
    } while (*piVar1 != 0);
LAB_00f0d856:
    if ((iVar5 != iVar6) && (*(uint *)(iVar6 + 0x10) <= uVar4)) {
      (*(uint32_t *)((char *)thAt<0xac>(this))) = *(uint32_t *)(iVar6 + 0x14);
      return;
    }
  }
  uiadp_SkinTextColorLoader_processFontString(**(uint32_t **)((uintptr_t)iRam00f0d9b8), this);
  if ((*(int32_t *)((char *)thAt<0x128>(this))) == 0) {
LAB_00f0d928:
    iVar2 = (uintptr_t)::operator new(0x18);
    *(uint *)(iVar2 + 0x10) = uVar4;
    *(uint32_t *)(iVar2 + 0x14) = 0;
    if (((*(int32_t *)((char *)thAt<0x134>(this))) == 0) ||
       (iVar3 = (*(int32_t *)((char *)thAt<0x130>(this))), uVar4 <= *(uint *)(iVar3 + 0x10))) {
      uiadp_f_00f0d768(&iStack_30,((uintptr_t)this) + 0x120,iVar2 + 0x10);
      iVar6 = iStack_30;
LAB_00f0d98e:
      iVar3 = iStack_2c;
      if (iStack_2c == 0) {
        iVar7 = iVar6;
LAB_00f0d920:
        ::operator delete((void *)iVar2);
        goto LAB_00f0d90e;
      }
    }
    else {
      iVar6 = 0;
    }
LAB_00f0d8e2:
    if ((iVar6 == 0) && (iVar5 != iVar3)) goto LAB_00f0d8ea;
    bVar8 = true;
    iVar7 = iVar2;
  }
  else {
    iVar2 = (*(int32_t *)((char *)thAt<0x128>(this)));
    iVar7 = iVar5;
    do {
      if (*(uint *)(iVar2 + 0x10) < uVar4) {
        iVar6 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar6 = *(int *)(iVar2 + 8);
        iVar7 = iVar2;
      }
      iVar2 = iVar6;
    } while (iVar6 != 0);
    if (iVar5 == iVar7) goto LAB_00f0d928;
    if (*(uint *)(iVar7 + 0x10) <= uVar4) goto LAB_00f0d90e;
    iVar2 = (uintptr_t)::operator new(0x18);
    *(uint *)(iVar2 + 0x10) = uVar4;
    *(uint32_t *)(iVar2 + 0x14) = 0;
    iVar3 = iVar7;
    if (uVar4 < *(uint *)(iVar7 + 0x10)) {
      if ((*(int32_t *)((char *)thAt<0x12c>(this))) != iVar7) {
        iVar3 = stub_stub_func_0x0185ebb0(iVar7);
        if (*(uint *)(iVar3 + 0x10) < uVar4) {
          if (*(int *)(iVar3 + 0xc) != 0) goto LAB_00f0d8e0;
          goto LAB_00f0d8e2;
        }
LAB_00f0d998:
        uiadp_f_00f0d768(&iStack_30,((uintptr_t)this) + 0x120,iVar2 + 0x10);
        iVar6 = iStack_30;
        goto LAB_00f0d98e;
      }
LAB_00f0d8e0:
      iVar6 = iVar7;
      iVar3 = iVar7;
      goto LAB_00f0d8e2;
    }
    if (uVar4 <= *(uint *)(iVar7 + 0x10)) goto LAB_00f0d920;
    if ((*(int32_t *)((char *)thAt<0x130>(this))) != iVar7) {
      iVar6 = gnustl_abi::rb_next(iVar7);
      if (*(uint *)(iVar6 + 0x10) <= uVar4) goto LAB_00f0d998;
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar3 = iVar6;
        goto LAB_00f0d8e2;
      }
    }
LAB_00f0d8ea:
    bVar8 = *(uint *)(iVar2 + 0x10) < *(uint *)(iVar3 + 0x10);
    iVar7 = iVar2;
  }
  uiadp_f_0185ec2c(bVar8,iVar7,iVar3,iVar5);
  (*(int32_t *)((char *)thAt<0x134>(this))) = (*(int32_t *)((char *)thAt<0x134>(this))) + 1;
LAB_00f0d90e:
  *(uint32_t *)(iVar7 + 0x14) = (*(uint32_t *)((char *)thAt<0xac>(this)));
  return;
}

static_assert(sizeof(FontString_layout32) == 312, "sizeof mismatch for FontString");
static_assert(offsetof(FontString_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0054_f32) == 84, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0091_u8) == 145, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00a0_u8) == 160, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00a1_u8) == 161, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00a2_u8) == 162, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00cc_u16) == 204, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00d4_f32) == 212, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00e0_f32) == 224, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00ec_f32) == 236, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00f0_f32) == 240, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(FontString_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0108_f32) == 264, "offset mismatch");
static_assert(offsetof(FontString_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0114_f32) == 276, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0118_f32) == 280, "offset mismatch");
static_assert(offsetof(FontString_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(FontString_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(FontString_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0044) == 68, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0045) == 69, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0046) == 70, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0047) == 71, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0049) == 73, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0092) == 146, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_00a3) == 163, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_00b8) == 184, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_00bc) == 188, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_00ce) == 206, "offset mismatch");
static_assert(offsetof(FontString_layout32, _pad_0120) == 288, "offset mismatch");

/* class: LayoutAnchor */
#include "gen/game/LayoutAnchor.h"
#include <cstdarg>
#include "ogre/core/OgreFixedString.h"
#include "gen/types.h"
#include "gen/game/LayoutDim.h"
#include "gen/render/Ogre_FixedString.h"

static int32_t iRam00f218a4 = 0;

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
static inline int32_t ui01_aeabi_fcmpeq(uint32_t a, uint32_t b) { return (ui01_asf(a) == ui01_asf(b)) ? 1 : 0; }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_operator_FixedString_assign(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); char const* src=(char const*)(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)*(uint32_t*)(uintptr_t)dst); *(uint32_t*)(uintptr_t)dst=(uint32_t)(uintptr_t)Ogre::FixedString::insert(src,-1); return 0; }

// ---- LayoutAnchor @ 00f21860
LayoutAnchor::LayoutAnchor()
{
  int iVar1;

  (*(uint32_t *)((char *)this + 0x4)) = 0;
  (::new ((void *)(((uintptr_t)this) + 4)) LayoutDim());
  iVar1 = iRam00f218a4;
  (*(uint16_t *)((char *)this + 0x2)) = 0;
  uiadp_operator_FixedString_assign(((uintptr_t)this) + 4,iVar1 + 0xf21880);
  reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 4)->SetAbsDim(0, 0);
  return;
}

// ---- ~LayoutAnchor @ 00f218a8
LayoutAnchor::~LayoutAnchor()
{
  // 原库: adds r0,#8; bl LayoutDim::~LayoutDim(); ldr r0,[r4,#4]; bl Ogre::FixedString::release; 返回 this.
  // LayoutAnchor 非多态, 逻辑偏移即宿主偏移.
  LayoutDim *dim = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 8);
  dim->~LayoutDim();
  Ogre::FixedString::release(
      reinterpret_cast<char *>(static_cast<uintptr_t>((*(uint32_t *)((char *)this + 0x4)))));
  return;
}

// ---- SetPoint @ 00f218bc
undefined4 LayoutAnchor::SetPoint(FRAMEPOINT_T v1, FRAMEPOINT_T v2, LayoutDim const& p3)
{
  uintptr_t __b_p3 = (uintptr_t)&p3;

  if (((*(uint16_t *)((char *)this + 0x8)) == (*(uint16_t *)__b_p3)) &&
      (ui01_asf((*(uint32_t *)((char *)this + 0xc))) == ui01_asf(*(uint32_t *)(__b_p3 + 4))) &&
      (ui01_asf((*(uint32_t *)((char *)this + 0x10))) == ui01_asf(*(uint32_t *)(__b_p3 + 8))) &&
      ((int16_t)(*(uint16_t *)((char *)this + 0x0)) == (int16_t)v1) &&
      ((int16_t)(*(uint16_t *)((char *)this + 0x2)) == (int16_t)v2)) {
    return 0;
  }
  (*(uint16_t *)((char *)this + 0x0)) = (uint16_t)v1;
  (*(uint16_t *)((char *)this + 0x2)) = (uint16_t)v2;
  (*(uint8_t *)((char *)this + 0x8)) = *(uint8_t *)(__b_p3);
  (*(uint8_t *)((char *)this + 0x9)) = *(uint8_t *)(__b_p3 + 1);
  (*(uint8_t *)((char *)this + 0xa)) = *(uint8_t *)(__b_p3 + 2);
  (*(uint32_t *)((char *)this + 0xc)) = *(uint32_t *)(__b_p3 + 4);
  (*(uint32_t *)((char *)this + 0x10)) = *(uint32_t *)(__b_p3 + 8);
  return 1;
}

// ---- SetRelFrame @ 00f21918
void LayoutAnchor::SetRelFrame(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1)
{
  char const *s = *reinterpret_cast<char const **>(&o1);
  Ogre::FixedString &slot = *reinterpret_cast<Ogre::FixedString *>((char *)this + 4);
  slot = s;
  return;
}

static_assert(sizeof(LayoutAnchor_layout32) == 12, "sizeof mismatch for LayoutAnchor");
static_assert(offsetof(LayoutAnchor_layout32, f0002_u16) == 2, "offset mismatch");
static_assert(offsetof(LayoutAnchor_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(LayoutAnchor_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(LayoutAnchor_layout32, f0006_f32) == 6, "offset mismatch");
static_assert(offsetof(LayoutAnchor_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(LayoutAnchor_layout32, _pad_000a) == 10, "offset mismatch");

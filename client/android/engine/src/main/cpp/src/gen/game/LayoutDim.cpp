/* class: LayoutDim */
#include "gen/game/LayoutDim.h"
#include "gen/game/_rebuild32.h"
#include "gen/types.h"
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

// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号

// ---- LayoutDim @ 00f217a4
LayoutDim::LayoutDim()
{
  (*(uint8_t *)((char *)this + 0x0)) = 0;
  (*(uint8_t *)((char *)this + 0x1)) = 0;
  (*(uint8_t *)((char *)this + 0x2)) = 0;
  (*(uint32_t *)((char *)this + 0x8)) = 0;
  (*(uint32_t *)((char *)this + 0x4)) = 0;
  return;
}

// ---- LayoutDim @ 00f217d8
LayoutDim::LayoutDim(LayoutDim const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  (*(uint8_t *)((char *)this + 0x1)) = *(uint8_t *)(__b_p1 + 0x1);
  (*(uint8_t *)((char *)this + 0x2)) = *(uint8_t *)(__b_p1 + 0x2);
  (*(uint32_t *)((char *)this + 0x4)) = ui01_fldd((uintptr_t)__b_p1, (1) * 4);
  (*(uint32_t *)((char *)this + 0x8)) = ui01_fldd((uintptr_t)__b_p1, (2) * 4);
  (*(uint32_t *)((char *)this + 0x4)) = *(uint32_t *)(__b_p1 + 4);
  (*(uint32_t *)((char *)this + 0x8)) = *(uint32_t *)(__b_p1 + 8);
  return;
}

// ---- LayoutDim @ 00f217b4
LayoutDim::LayoutDim(unsigned int n1, unsigned int n2)
{
  (*(uint8_t *)((char *)this + 0x0)) = 0;
  (*(uint8_t *)((char *)this + 0x1)) = 0;
  (*(uint8_t *)((char *)this + 0x2)) = 0;
  (*(uint32_t *)((char *)this + 0x4)) = ui01_fb((float)n1);
  (*(uint32_t *)((char *)this + 0x8)) = ui01_fb((float)n2);
  return;
}

// ---- ~LayoutDim @ 00f217f0
LayoutDim::~LayoutDim()
{
  return;
}

// ---- GetX @ 00f21858
undefined4 LayoutDim::GetX()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0x4)));
}

// ---- GetY @ 00f2185c
undefined4 LayoutDim::GetY()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0x8)));
}

// ---- SetAbsDim @ 00f217f4
void LayoutDim::SetAbsDim(int n1, int n2)
{
  uint32_t uVar1;

  (*(uint8_t *)((char *)this + 0x0)) = 0;
  (*(uint8_t *)((char *)this + 0x1)) = 0;
  (*(uint32_t *)((char *)this + 0x4)) = 0;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*(uint32_t *)((char *)this + 0x4)) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n2));
  (*(uint32_t *)((char *)this + 0x8)) = uVar1;
  return;
}

// ---- SetAbsX @ 00f21820
void LayoutDim::SetAbsX(int n1)
{
  uint32_t uVar1;

  (*(uint32_t *)((char *)this + 0x0)) = 0;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*(uint32_t *)((char *)this + 0x4)) = uVar1;
  return;
}

// ---- SetAbsY @ 00f21834
void LayoutDim::SetAbsY(int n1)
{
  uint32_t uVar1;

  (*(uint32_t *)((char *)this + 0x1)) = 0;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*(uint32_t *)((char *)this + 0x8)) = uVar1;
  return;
}

// ---- SetRelDim @ 00f21814
void LayoutDim::SetRelDim(float f1, float f2)
{
  (*(uint32_t *)((char *)this + 0x4)) = ui01_fb(f1);
  (*(uint8_t *)((char *)this + 0x0)) = 1;
  (*(uint8_t *)((char *)this + 0x1)) = 1;
  (*(uint32_t *)((char *)this + 0x8)) = ui01_fb(f2);
  return;
}

// ---- SetRelX @ 00f21848
void LayoutDim::SetRelX(float f1)
{
  (*(uint32_t *)((char *)this + 0x4)) = ui01_fb(f1);
  (*(uint8_t *)((char *)this + 0x0)) = 1;
  return;
}

// ---- SetRelY @ 00f21850
void LayoutDim::SetRelY(float arg1)
{
  f0008_u32 = rb_fb(arg1);
  f0001_u8 = 1;
  return;
}

static_assert(sizeof(LayoutDim_layout32) == 12, "sizeof mismatch for LayoutDim");
static_assert(offsetof(LayoutDim_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(LayoutDim_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(LayoutDim_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(LayoutDim_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LayoutDim_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(LayoutDim_layout32, _pad_0003) == 3, "offset mismatch");

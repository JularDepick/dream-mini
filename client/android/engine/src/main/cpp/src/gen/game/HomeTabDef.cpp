/* class: HomeTabDef */
#include "gen/game/HomeTabDef.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x01871e10(...);
#include "gen/types.h"

static int32_t iRam00abdf58 = 0;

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

// ---- HomeTabDef @ 00ac7e6c
HomeTabDef::HomeTabDef()
{
  uint32_t p1 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  (*(uint32_t *)((char *)this + 0x4)) = ui01_fldd((uintptr_t)__b_p1, (1) * 4);
  (*(uint32_t *)((char *)this + 0x8)) = ui01_fldd((uintptr_t)__b_p1, (2) * 4);
  (*(uint32_t *)((char *)this + 0xc)) = ui01_fldd((uintptr_t)__b_p1, (3) * 4);
  (*(uint32_t *)((char *)this + 0x10)) = ui01_fldd((uintptr_t)__b_p1, (4) * 4);
  (*(uint32_t *)((char *)this + 0x14)) = ui01_fldd((uintptr_t)__b_p1, (5) * 4);
  (*(uint32_t *)((char *)this + 0x18)) = ui01_fldd((uintptr_t)__b_p1, (6) * 4);
  (*(uint32_t *)((char *)this + 0x1c)) = ui01_fldd((uintptr_t)__b_p1, (7) * 4);
  (*(uint32_t *)((char *)this + 0x20)) = ui01_fldd((uintptr_t)__b_p1, (8) * 4);
  (*(uint32_t *)((char *)this + 0x24)) = ui01_fldd((uintptr_t)__b_p1, (9) * 4);
  (*(uint32_t *)((char *)this + 0x28)) = ui01_fldd((uintptr_t)__b_p1, (10) * 4);
  (*(uint32_t *)((char *)this + 0x2c)) = ui01_fldd((uintptr_t)__b_p1, (0xb) * 4);
  (*(uint32_t *)((char *)this + 0x30)) = ui01_fldd((uintptr_t)__b_p1, (0xc) * 4);
  (*(uint32_t *)((char *)this + 0x34)) = ui01_fldd((uintptr_t)__b_p1, (0xd) * 4);
  stub_func_0x01871e10(((uintptr_t)this) + 0x38,__b_p1 + 0x38);
  stub_func_0x01871e10(((uintptr_t)this) + 0x3c,__b_p1 + 0x3c);
  stub_func_0x01871e10(((uintptr_t)this) + 0x40,__b_p1 + 0x40);
  stub_func_0x01871e10(((uintptr_t)this) + 0x44,__b_p1 + 0x44);
  stub_func_0x01871e10(((uintptr_t)this) + 0x48,__b_p1 + 0x48);
  stub_func_0x01871e10(((uintptr_t)this) + 0x4c,__b_p1 + 0x4c);
  return;
}

// ---- HomeTabDef @ 00ac7e6c
HomeTabDef::HomeTabDef(HomeTabDef const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  (*(uint32_t *)((char *)this + 0x4)) = ui01_fldd((uintptr_t)__b_p1, (1) * 4);
  (*(uint32_t *)((char *)this + 0x8)) = ui01_fldd((uintptr_t)__b_p1, (2) * 4);
  (*(uint32_t *)((char *)this + 0xc)) = ui01_fldd((uintptr_t)__b_p1, (3) * 4);
  (*(uint32_t *)((char *)this + 0x10)) = ui01_fldd((uintptr_t)__b_p1, (4) * 4);
  (*(uint32_t *)((char *)this + 0x14)) = ui01_fldd((uintptr_t)__b_p1, (5) * 4);
  (*(uint32_t *)((char *)this + 0x18)) = ui01_fldd((uintptr_t)__b_p1, (6) * 4);
  (*(uint32_t *)((char *)this + 0x1c)) = ui01_fldd((uintptr_t)__b_p1, (7) * 4);
  (*(uint32_t *)((char *)this + 0x20)) = ui01_fldd((uintptr_t)__b_p1, (8) * 4);
  (*(uint32_t *)((char *)this + 0x24)) = ui01_fldd((uintptr_t)__b_p1, (9) * 4);
  (*(uint32_t *)((char *)this + 0x28)) = ui01_fldd((uintptr_t)__b_p1, (10) * 4);
  (*(uint32_t *)((char *)this + 0x2c)) = ui01_fldd((uintptr_t)__b_p1, (0xb) * 4);
  (*(uint32_t *)((char *)this + 0x30)) = ui01_fldd((uintptr_t)__b_p1, (0xc) * 4);
  (*(uint32_t *)((char *)this + 0x34)) = ui01_fldd((uintptr_t)__b_p1, (0xd) * 4);
  stub_func_0x01871e10(((uintptr_t)this) + 0x38,__b_p1 + 0x38);
  stub_func_0x01871e10(((uintptr_t)this) + 0x3c,__b_p1 + 0x3c);
  stub_func_0x01871e10(((uintptr_t)this) + 0x40,__b_p1 + 0x40);
  stub_func_0x01871e10(((uintptr_t)this) + 0x44,__b_p1 + 0x44);
  stub_func_0x01871e10(((uintptr_t)this) + 0x48,__b_p1 + 0x48);
  stub_func_0x01871e10(((uintptr_t)this) + 0x4c,__b_p1 + 0x4c);
  return;
}

// ---- ~HomeTabDef @ 00abde78
HomeTabDef::~HomeTabDef()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_14 [4];

  iVar2 = *(int *)((uintptr_t)iRam00abdf58);
  iVar3 = (*(int32_t *)((char *)this + 0x4c)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x4c)) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x48)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x48)) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x44)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x44)) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x40)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x40)) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x3c)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x3c)) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x38)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x38)) + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  return;
}

static_assert(sizeof(HomeTabDef_layout32) == 80, "sizeof mismatch for HomeTabDef");
static_assert(offsetof(HomeTabDef_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HomeTabDef_layout32, f004c_u32) == 76, "offset mismatch");

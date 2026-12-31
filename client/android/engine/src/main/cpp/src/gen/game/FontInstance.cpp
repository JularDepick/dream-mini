/* class: FontInstance */
#include "gen/game/FontInstance.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x01871e84(...);
#include "gen/game/_rebuild32.h"
#include "gen/types.h"

static int32_t iRam00f0c7ec = 0;
static int32_t iRam00f0c7f0 = 0;
static int32_t iRam00f0c898 = 0;
static int32_t iRam00f0c914 = 0;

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

// ---- FontInstance @ 00f0c7b0
FontInstance::FontInstance()
{
  uint32_t uVar1;
  int iVar2;

  uVar1 = *(uint32_t *)((uintptr_t)iRam00f0c7f0);
  iVar2 = *(int *)((uintptr_t)iRam00f0c7ec) + 0xc;
  (*(int32_t *)((char *)this + 0x14)) = iVar2;
  (*(int32_t *)((char *)this + 0x18)) = iVar2;
  (*(int32_t *)((char *)this + 0x1c)) = iVar2;
  (*(uint32_t *)((char *)this + 0x10)) = uVar1;
  (*(uint32_t *)((char *)this + 0xc)) = 0xff;
  (*(uint32_t *)((char *)this + 0xd)) = 0xff;
  (*(uint32_t *)((char *)this + 0xe)) = 0xff;
  (*(uint32_t *)((char *)this + 0xf)) = 0xff;
  (*(uint32_t *)((char *)this + 0x38)) = 0;
  (*(uint32_t *)((char *)this + 0x2c)) = 0;
  (*(uint32_t *)((char *)this + 0x4)) = 0;
  (*(uint32_t *)((char *)this + 0x8)) = 0;
  (*(uint32_t *)((char *)this + 0x28)) = 0;
  (*(uint32_t *)((char *)this + 0x24)) = 0;
  (*(uint32_t *)((char *)this + 0x2)) = 1;
  (*(uint32_t *)((char *)this + 0x30)) = 0;
  (*(uint32_t *)((char *)this + 0x34)) = 0;
  return;
}

// ---- FontInstance @ 00f0c7f4
FontInstance::FontInstance(FontInstance const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;

  iVar1 = *(int *)((uintptr_t)iRam00f0c898) + 0xc;
  (*(int32_t *)((char *)this + 0x14)) = iVar1;
  (*(int32_t *)((char *)this + 0x18)) = iVar1;
  (*(int32_t *)((char *)this + 0x1c)) = iVar1;
  (*(uint32_t *)((char *)this + 0x4)) = *(uint32_t *)(__b_p1 + 4);
  (*(uint32_t *)((char *)this + 0x8)) = *(uint32_t *)(__b_p1 + 8);
  (*(uint32_t *)((char *)this + 0xc)) = *(uint32_t *)(__b_p1 + 0xc);
  (*(uint32_t *)((char *)this + 0x10)) = *(uint32_t *)(__b_p1 + 0x10);
  stub_func_0x01871e84(((uintptr_t)this) + 0x14,__b_p1 + 0x14);
  stub_func_0x01871e84(((uintptr_t)this) + 0x18,__b_p1 + 0x18);
  stub_func_0x01871e84(((uintptr_t)this) + 0x1c,__b_p1 + 0x1c);
  (*(uint32_t *)((char *)this + 0x20)) = *(uint32_t *)(__b_p1 + 0x20);
  (*(uint8_t *)((char *)this + 0x1)) = *(uint8_t *)(__b_p1 + 0x1);
  (*(uint32_t *)((char *)this + 0x4)) = ui01_fldd((uintptr_t)__b_p1, (1) * 4);
  (*(uint32_t *)((char *)this + 0x24)) = *(uint32_t *)(__b_p1 + 0x24);
  (*(uint32_t *)((char *)this + 0x28)) = *(uint32_t *)(__b_p1 + 0x28);
  (*(uint32_t *)((char *)this + 0x2c)) = *(uint16_t *)(__b_p1 + 0x2c);
  (*(uint8_t *)((char *)this + 0x2)) = *(uint8_t *)(__b_p1 + 0x2);
  (*(uint32_t *)((char *)this + 0x8)) = ui01_fldd((uintptr_t)__b_p1, (2) * 4);
  (*(uint32_t *)((char *)this + 0x38)) = *(uint32_t *)(__b_p1 + 0x38);
  (*(uint32_t *)((char *)this + 0x30)) = *(uint32_t *)(__b_p1 + 0x30);
  (*(uint32_t *)((char *)this + 0x34)) = *(uint32_t *)(__b_p1 + 0x34);
  return;
}

// ---- ~FontInstance @ 00f0c89c
FontInstance::~FontInstance()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_14 [4];

  iVar2 = *(int *)((uintptr_t)iRam00f0c914);
  iVar3 = (*(int32_t *)((char *)this + 0x1c)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x1c)) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x18)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x18)) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(int32_t *)((char *)this + 0x14)) + -0xc;
  if ((iVar3 != iVar2) &&
     (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(int32_t *)((char *)this + 0x14)) + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  return;
}

// ---- SetFont @ 00f0c918
void FontInstance::SetFont(void* p1)
{
  return;
  return;
}

// ---- SetJustifyH @ 00f0c920
void FontInstance::SetJustifyH(JUSTIFYH_T v1)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  (*(uint32_t *)((char *)this + 0x28)) = __b_v1;
  return;
}

// ---- SetJustifyV @ 00f0c91c
void FontInstance::SetJustifyV(JUSTIFYV_T v1)
{
  uintptr_t __b_v1 = (uintptr_t)&v1;
  (*(uint32_t *)((char *)this + 0x24)) = __b_v1;
  return;
}

// ---- SetSpacing @ 00f0c924
void FontInstance::SetSpacing(float arg1)
{
  f0020_u32 = rb_fb(arg1);
  return;
}

static_assert(sizeof(FontInstance_layout32) == 60, "sizeof mismatch for FontInstance");
static_assert(offsetof(FontInstance_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f000f_u8) == 15, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f002c_u16) == 44, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(FontInstance_layout32, _pad_002e) == 46, "offset mismatch");

/* class: TriggerFloatingText */
#include "gen/game/TriggerFloatingText.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include <cstring>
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
static int32_t iRam00e46cac = 0;
static int32_t iRam00e46e64 = 0;

// ---- TriggerFloatingText @ 00e46e04
TriggerFloatingText::TriggerFloatingText()
{
  uint32_t p1 = 0;
  uint32_t n2 = 0;
  uint32_t v3 = 0;
  uint32_t p4 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v3 = (uintptr_t)v3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;

  ((void)0);
  iVar1 = *(int *)((uintptr_t)iRam00e46e64);
  (*thAt<0xe0, uint32_t>(this)) = iVar1 + 0x88;
  (*thAt<0x174, uint32_t>(this)) = 0;
  (*thAt<0x178, uint32_t>(this)) = 0;
  (*thAt<0x17c, uint32_t>(this)) = 0;
  (*thAt<0x164, uint32_t>(this)) = 0;
  (*thAt<0x158, uint32_t>(this)) = 0;
  (*thAt<0x15c, uint32_t>(this)) = 0;
  (*thAt<0x160, uint32_t>(this)) = 0;
  (*thAt<0x180, uint32_t>(this)) = 2;
  return;
}

// ---- TriggerFloatingText @ 00e46e04
TriggerFloatingText::TriggerFloatingText(char const* p1, int n2, Ogre::ColorQuad v3, Ogre::MoveByTextMgr* p4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;

  ((void)0);
  iVar1 = *(int *)((uintptr_t)iRam00e46e64);
  (*thAt<0xe0, uint32_t>(this)) = iVar1 + 0x88;
  (*thAt<0x174, uint32_t>(this)) = 0;
  (*thAt<0x178, uint32_t>(this)) = 0;
  (*thAt<0x17c, uint32_t>(this)) = 0;
  (*thAt<0x164, uint32_t>(this)) = 0;
  (*thAt<0x158, uint32_t>(this)) = 0;
  (*thAt<0x15c, uint32_t>(this)) = 0;
  (*thAt<0x160, uint32_t>(this)) = 0;
  (*thAt<0x180, uint32_t>(this)) = 2;
  return;
}

// ---- ~TriggerFloatingText @ 00e46c8c
TriggerFloatingText::~TriggerFloatingText()
{
  int iVar1;

  iVar1 = *(int *)((uintptr_t)iRam00e46cac);
  (*thAt<0xe0, uint32_t>(this)) = iVar1 + 0x88;
  ((void)0);
  return;
}

// ---- update @ 00e46cd8 ----
void TriggerFloatingText::update(float arg1)
{
  // 原库把浮点秒数截成无符号毫秒后转交基类推进.
  Ogre::MoveByText::update(static_cast<unsigned int>(arg1));
  return;
}

// ---- printMemStat @ -
void TriggerFloatingText_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

// ---- _vt1 @ -
void TriggerFloatingText_subvt1::_vt1()
{
  return;
}

// ---- _vt2 @ -
void TriggerFloatingText_subvt1::_vt2()
{
  return;
}

// ---- _vt3 @ -
void TriggerFloatingText_subvt1::_vt3()
{
  return;
}

// ---- _vt4 @ -
void TriggerFloatingText_subvt1::_vt4()
{
  return;
}

// ---- _vt5 @ -
void TriggerFloatingText_subvt1::_vt5()
{
  return;
}

// ---- _vt6 @ -
void TriggerFloatingText_subvt1::_vt6()
{
  return;
}

// ---- _vt7 @ -
void TriggerFloatingText_subvt1::_vt7()
{
  return;
}

static_assert(sizeof(TriggerFloatingText_layout32) == 392, "sizeof mismatch for TriggerFloatingText");
static_assert(offsetof(TriggerFloatingText_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(TriggerFloatingText_layout32, f0180_u32) == 384, "offset mismatch");

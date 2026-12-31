/* class: TriggerText */
#include "gen/game/TriggerText.h"
#include "gen/types.h"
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
static int32_t iRam00e46c60 = 0;
static int32_t iRam00e46e00 = 0;

// ---- TriggerText @ 00e46da8
TriggerText::TriggerText()
{
  int iVar1;

  ((void)0);
  iVar1 = *(int *)((uintptr_t)iRam00e46e00);
  (*(uint32_t *)((char *)this + 0xe0)) = iVar1 + 0x88;
  (*(uint32_t *)((char *)this + 0x1cc)) = 0;
  (*(uint32_t *)((char *)this + 0x1d0)) = 0;
  (*(uint32_t *)((char *)this + 0x1d4)) = 0;
  (*(uint32_t *)((char *)this + 0x1bc)) = 0;
  (*(uint32_t *)((char *)this + 0x1b0)) = 0;
  (*(uint32_t *)((char *)this + 0x1b4)) = 0;
  (*(uint32_t *)((char *)this + 0x1b8)) = 0;
  (*(uint32_t *)((char *)this + 0x1d8)) = 1;
  (*(uint32_t *)((char *)this + 0x77)) = 0;
  return;
}

// ---- ~TriggerText @ 00e46c40
TriggerText::~TriggerText()
{
  int iVar1;

  iVar1 = *(int *)((uintptr_t)iRam00e46c60);
  (*(uint32_t *)((char *)this + 0xe0)) = iVar1 + 0x88;
  ((void)0);
  return;
}

// ---- update @ 00e46c78 ----
void TriggerText::update(float arg1)
{
  // 原库把浮点秒数截成无符号毫秒后转交基类推进.
  Ogre::TextBoardIn3D::update(static_cast<unsigned int>(arg1));
  return;
}

// ---- printMemStat @ -
void TriggerText_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

// ---- _vt1 @ -
void TriggerText_subvt1::_vt1()
{
  return;
}

static_assert(sizeof(TriggerText_layout32) == 476, "sizeof mismatch for TriggerText");
static_assert(offsetof(TriggerText_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f0077_u8) == 119, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(TriggerText_layout32, f01d8_u32) == 472, "offset mismatch");

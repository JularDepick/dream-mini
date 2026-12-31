/* class: TriggerProgress */
#include "gen/game/TriggerProgress.h"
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
static int32_t iRam00e46c14 = 0;
static int32_t iRam00e46d9c = 0;
static int32_t iRam00e46da0 = 0;
static int32_t iRam00e46da4 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_stub_ProgressBarIn3D_ProgressBarIn3D_2(...) { return 0; }
static inline intptr_t stub_stub_ProgressBarIn3D_setTextrueName(...) { return 0; }


// ---- TriggerProgress @ 00e46d28
TriggerProgress::TriggerProgress()
{
  int iVar1;

  stub_stub_ProgressBarIn3D_ProgressBarIn3D_2();
  iVar1 = *(int *)((uintptr_t)iRam00e46d9c);
  (*(uint32_t *)((char *)this + 0xe0)) = iVar1 + 0x8c;
  (*(uint32_t *)((char *)this + 0x184)) = 0;
  (*(uint32_t *)((char *)this + 0x188)) = 0;
  (*(uint32_t *)((char *)this + 0x18c)) = 0;
  (*(uint32_t *)((char *)this + 0x174)) = 0;
  (*(uint32_t *)((char *)this + 0x168)) = 0;
  (*(uint32_t *)((char *)this + 0x16c)) = 0;
  (*(uint32_t *)((char *)this + 0x170)) = 0;
  (*(uint32_t *)((char *)this + 0x190)) = 3;
  stub_stub_ProgressBarIn3D_setTextrueName(this, (uintptr_t)iRam00e46da0, (uintptr_t)iRam00e46da4);
  (*(uint32_t *)((char *)this + 0x65)) = 0;
  return;
}

// ---- ~TriggerProgress @ 00e46bf4
TriggerProgress::~TriggerProgress()
{
  int iVar1;

  iVar1 = *(int *)((uintptr_t)iRam00e46c14);
  (*(uint32_t *)((char *)this + 0xe0)) = iVar1 + 0x8c;
  ((void)0);
  return;
}

// ---- setVale @ 00e47aa0
void TriggerProgress::setVale(int n1, int n2)
{
  // 原库: 负数则回落到成员默认值 (+0x114 / +0x118), 再限定名直调基类实现 (bl 0xee8790, 非虚调).
  if (n1 < 0) {
    n1 = (*(int32_t *)((char *)this + 0x114));
  }
  if (n2 < 0) {
    n2 = (*(int32_t *)((char *)this + 0x118));
  }
  Ogre::ProgressBarIn3D::setVale(n1, n2);
  return;
}

// ---- update @ 00e46c2c ----
void TriggerProgress::update(float arg1)
{
  // 原库把浮点秒数截成无符号毫秒后转交基类推进.
  Ogre::ProgressBarIn3D::update(static_cast<unsigned int>(arg1));
  return;
}

// ---- printMemStat @ -
void TriggerProgress_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

// ---- _vt1 @ -
void TriggerProgress_subvt1::_vt1()
{
  return;
}

// ---- _vt2 @ -
void TriggerProgress_subvt1::_vt2()
{
  return;
}

// ---- _vt3 @ -
void TriggerProgress_subvt1::_vt3()
{
  return;
}

// ---- _vt4 @ -
void TriggerProgress_subvt1::_vt4()
{
  return;
}

// ---- _vt5 @ -
void TriggerProgress_subvt1::_vt5()
{
  return;
}

// ---- _vt6 @ -
void TriggerProgress_subvt1::_vt6()
{
  return;
}

// ---- _vt7 @ -
void TriggerProgress_subvt1::_vt7()
{
  return;
}

// ---- _vt8 @ -
void TriggerProgress_subvt1::_vt8()
{
  return;
}

// ---- _vt9 @ -
void TriggerProgress_subvt1::_vt9()
{
  return;
}

// ---- _vt10 @ -
void TriggerProgress_subvt1::_vt10()
{
  return;
}

static_assert(sizeof(TriggerProgress_layout32) == 404, "sizeof mismatch for TriggerProgress");
static_assert(offsetof(TriggerProgress_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0065_u8) == 101, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(TriggerProgress_layout32, f0190_u32) == 400, "offset mismatch");

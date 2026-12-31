/* class: SafeEditBox */
#include "gen/game/SafeEditBox.h"
#include "gen/types.h"
#include "gen/game/EditBox.h"
#include "gen/game/UIObject.h"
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
static int32_t iRam00f062dc = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号

// ---- SafeEditBox @ 00f06318
SafeEditBox::SafeEditBox()
{
  ((void)0);
  return;
}

// ---- ~SafeEditBox @ 00f062e0
SafeEditBox::~SafeEditBox()
{
  ((void)0);
  return;
}

// ---- CreateClone @ 00f06340
int * SafeEditBox::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x1e0);
  ((void)0);
  this->CopyMembers((SafeEditBox *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f062d4
int SafeEditBox::GetTypeName()
{
  return (int)((uintptr_t)iRam00f062dc);
}

// ---- OnInputMessage @ 00f064cc
undefined4 SafeEditBox::OnInputMessage(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- onLostFocus @ 00f06468
void SafeEditBox::onLostFocus()
{
  EditBox::onLostFocus();
}

// ---- GetPassWord @ 00f06310
void SafeEditBox::GetPassWord()
{
  EditBox::GetPassWord();
  return;
}

// ---- CopyMembers @ 00f06334
void SafeEditBox::CopyMembers(SafeEditBox* p1)
{
  if (p1 != nullptr) {
    reinterpret_cast<EditBox *>(this)->EditBox::CopyMembers(reinterpret_cast<EditBox *>(p1));
  }
  return;
}

// ---- OnChar @ 00f06368
void SafeEditBox::OnChar(Ogre::InputEvent const& arg0, bool arg1)
{
  EditBox::OnChar(arg0, arg1);
}

// ---- OnKeyDown @ 00f063ec
void SafeEditBox::OnKeyDown(Ogre::InputEvent const& arg0, bool arg1)
{
  EditBox::OnKeyDown(arg0, arg1);
}

static_assert(sizeof(SafeEditBox_layout32) == 240, "sizeof mismatch for SafeEditBox");
static_assert(offsetof(SafeEditBox_layout32, f0000_vfptr) == 0, "offset mismatch");

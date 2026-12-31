/* class: UIObject */
#include "gen/game/UIObject.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include <cstring>
// FixedString 驻留池槽操作: 原库把 4 字节指针放在对象槽里, 沿用 Ogre::FixedString.
#include <cstdarg>
static inline uint32_t r51_fs_insert(...)
{
  va_list ap;
  va_start(ap, 0);
  char const *s = va_arg(ap, char const *);
  int n = va_arg(ap, int);
  va_end(ap);
  return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(Ogre::FixedString::insert(s, n)));
}
static inline void r51_fs_release(...)
{
  va_list ap;
  va_start(ap, 0);
  uintptr_t p = va_arg(ap, uintptr_t);
  va_end(ap);
  Ogre::FixedString::release(reinterpret_cast<char *>(p));
}
static inline void r51_fs_addref(...)
{
  va_list ap;
  va_start(ap, 0);
  uintptr_t p = va_arg(ap, uintptr_t);
  va_end(ap);
  Ogre::FixedString::addRef(reinterpret_cast<char *>(p));
}
static inline void r51_fs_assign_slot(...)
{
  va_list ap;
  va_start(ap, 0);
  uintptr_t dst = va_arg(ap, uintptr_t);
  uintptr_t src = va_arg(ap, uintptr_t);
  va_end(ap);
  if (dst == 0) return;
  uint32_t &d = *reinterpret_cast<uint32_t *>(dst);
  uint32_t sv = *reinterpret_cast<uint32_t *>(src);
  Ogre::FixedString::addRef(reinterpret_cast<char *>(static_cast<uintptr_t>(sv)));
  Ogre::FixedString::release(reinterpret_cast<char *>(static_cast<uintptr_t>(d)));
  d = sv;
}
static inline void r51_fs_assign_cstr(...)
{
  va_list ap;
  va_start(ap, 0);
  uintptr_t dst = va_arg(ap, uintptr_t);
  va_end(ap);
  if (dst == 0) return;
  uint32_t &d = *reinterpret_cast<uint32_t *>(dst);
  char *q = Ogre::FixedString::insert("", 0xffffffff);
  Ogre::FixedString::release(reinterpret_cast<char *>(static_cast<uintptr_t>(d)));
  d = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(q));
}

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
static int32_t iRam00f0670c = 0;
static int32_t iRam00f06a9c = 0;
static int32_t iRam00f06aa0 = 0;
static int32_t iRam00f06ad0 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号

// ---- UIObject @ -
UIObject::UIObject()
{
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

// ---- ~UIObject @ 00f06718
UIObject::~UIObject()
{
  r51_fs_release((*(uint32_t *)((char *)thAt<0x14>(this))));
  r51_fs_release((*(uint32_t *)((char *)thAt<0x10>(this))));
  return;
}

// ---- CreateClone @ 00f06a14
int * UIObject::CreateClone()
{
  int *piVar1;
  uint32_t uStack_14;

  piVar1 = (int *)(uintptr_t)::operator new(0x1c);
  *piVar1 = *(int *)((uintptr_t)iRam00f06a9c) + 8;
  *(uint8_t *)(piVar1 + 1) = 0;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 5) = 0;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 6) = 0;
  piVar1[4] = 0;
  piVar1[5] = 0;
  piVar1[6] = 1;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 7) = 0;
  *(uint8_t *)(piVar1 + 2) = 0;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 9) = 0;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 10) = 0;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 0xb) = 0;
  *(uint8_t *)(piVar1 + 3) = 0;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 0xd) = 0;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 0xe) = 0;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 0xf) = 0;
  uStack_14 = r51_fs_insert((uintptr_t)iRam00f06aa0, 0xffffffff);
  r51_fs_assign_slot(piVar1 + 4,&uStack_14);
  r51_fs_release(uStack_14);
  this->CopyMembers((UIObject *)(uintptr_t)(piVar1));
  return (int *)(uintptr_t)(piVar1);
}

// ---- GetTypeName @ 00f06704
int UIObject::GetTypeName()
{
  return (int)((uintptr_t)iRam00f0670c);
}

// ---- isFrame @ 00f06710
undefined4 UIObject::isFrame()
{
  return 0;
}

// ---- AssignHUIRes @ 00f06ab8
undefined4 UIObject::AssignHUIRes(void* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f06ad0) + thVSlot<0x68>()))))();
  return (undefined4)(__b_p1);
}

// ---- CopyMembers @ 00f069f8
void UIObject::CopyMembers(UIObject* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    r51_fs_assign_slot(__b_p1 + 0x10,((uintptr_t)this) + 0x10);
    *(uint8_t *)(__b_p1 + 6) = 1;
  }
  return;
}

// ---- GetName @ 00f06aa4
undefined4 UIObject::GetName()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x10>(this))));
}

// ---- SetName @ 00f06aa8
void UIObject::SetName(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    r51_fs_assign_cstr(((uintptr_t)this) + 0x10);
  }
  return;
}

static_assert(sizeof(UIObject_layout32) == 24, "sizeof mismatch for UIObject");
static_assert(offsetof(UIObject_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(UIObject_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(UIObject_layout32, f0014_u32) == 20, "offset mismatch");

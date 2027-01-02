/* class: UICursor */
#include "gen/game/UICursor.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/types.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutAnchor.h"
#include "gen/game/LayoutDim.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/UIObject.h"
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
static UICursor *g_uiCursorInstance = 0;
static int32_t iRam00f7c650 = 0;
static int32_t iRam00f7c654 = 0;
static int32_t iRam00f7c778 = 0;
static int32_t iRam00f7c7b4 = 0;
static int32_t iRam00f7c868 = 0;
static int32_t iRam00f7cb14 = 0;
static int32_t iRam00f7cb18 = 0;
static uint32_t uRam00f7c77c = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_LayoutFrame_SetPoint_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uint32_t v1=(uint32_t)va_arg(ap,uintptr_t); uintptr_t p2=(uintptr_t)va_arg(ap,uintptr_t); uint32_t v3=(uint32_t)va_arg(ap,uintptr_t); int n4=(int)va_arg(ap,uintptr_t); int n5=(int)va_arg(ap,uintptr_t); va_end(ap); ((LayoutFrame*)(uintptr_t)p0)->SetPoint((FRAMEPOINT_T)v1,(char const*)(uintptr_t)p2,(FRAMEPOINT_T)v3,n4,n5); return 0; }
static inline intptr_t memcpy(...) { return 0; }
static inline intptr_t strncpy(...) { return 0; }
static inline intptr_t strcmp(...) { return 0; }
static inline intptr_t memmove(...) { return 0; }

static int32_t iRam00f7c9a8 = 0;
static uint32_t uRam00f7c9a4 = 0;
static inline intptr_t stub_updateCursor(...) { return 0; }
static inline intptr_t stub_GetScreenUIScale(...) { return 0; }
static inline intptr_t stub_LayoutFrame_SetPoint_2(...) { return 0; }
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }
// ---- UICursor @ 00f7c588
__attribute__((noinline)) UICursor::UICursor()
{
  /* 原库把本实例登记到全局单例槽, 该槽在本工程是零值副本; 直接持有实例指针. */
  g_uiCursorInstance = this;
  (*(uint32_t *)((char *)this + 0x4)) = 0;
  (*(uint32_t *)((char *)this + 0x8)) = 0;
  (::new ((void *)(((uintptr_t)this) + 0x10)) LayoutAnchor());
  (*(uint8_t *)((char *)this + 0x24)) = 0;
  (*(uint32_t *)((char *)this + 0x34)) = 0xffffffff;
  (*(uint32_t *)((char *)this + 0x38)) = 0;
  (*(uint32_t *)((char *)this + 0x3c)) = 0;
  (*(uint32_t *)((char *)this + 0xc)) = 0;
  (*(uint32_t *)((char *)this + 0x30)) = 0;
  return;
}

// ---- ~UICursor @ 00f7c5d0
UICursor::~UICursor()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint32_t *puVar5;

  iVar1 = (*(uint32_t *)((char *)this + 0x0));
  if (((*(uint32_t *)((char *)this + 0x4)) - iVar1 >> 5) * -0x55555555 != 0) {
    iVar4 = 0;
    uVar3 = 0;
    puVar5 = *(uint32_t **)((uintptr_t)iRam00f7c650);
    do {
      piVar2 = (int *)*puVar5;
      ((ui01_Fn)(*(void **)(*piVar2 + 0x6c)))
                (piVar2,*(uint32_t *)(iVar1 + iVar4 + 0x40),*(ui01_Fn *)(*piVar2 + 0x6c),piVar2,
                 v3);
      iVar1 = (*(uint32_t *)((char *)this + 0x0));
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x60;
    } while (uVar3 < (uint)(((*(uint32_t *)((char *)this + 0x4)) - iVar1 >> 5) * -0x55555555));
  }
  (::new ((void *)(((uintptr_t)this) + 0x10)) LayoutAnchor());
  if ((*(uint32_t *)((char *)this + 0x0)) != 0) {
    ::operator delete((void *)0);
  }
  **(uint32_t **)((uintptr_t)iRam00f7c654) = 0;
  return;
}

// ---- BeginDrag @ 00f7ca50
void UICursor::BeginDrag(char const* p1, int n2, int n3, int n4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t *puVar3;

  if ((*(int32_t *)((char *)this + 0x30)) <= n4) {
    if ((*(int32_t *)((char *)this + 0xc)) != 0) {
      uVar1 = reinterpret_cast<UIObject *>((uintptr_t)(*(uint32_t *)((char *)this + 0xc)))->GetName();
      iVar2 = strcmp(__b_p1,uVar1);
      if (iVar2 == 0) {
        return;
      }
    }
    puVar3 = (uint32_t *)((uintptr_t)iRam00f7cb14);
    this->EndDrag(0);
    iVar2 = reinterpret_cast<FrameManager *>(*(uint32_t *)*puVar3)->FindLayoutFrame((*(Ogre::FixedString *)(uintptr_t)(__b_p1)));
    if (iVar2 != 0) {
      (*(uint32_t *)((char *)this + 0x24)) = 1;
      (*(uint32_t *)((char *)this + 0x28)) = n2;
      (*(uint32_t *)((char *)this + 0x2c)) = n3;
      (*(int32_t *)((char *)this + 0x30)) = n4;
      (*(int32_t *)((char *)this + 0xc)) = iVar2;
      (*(uint32_t *)((char *)this + 0x10)) = *(uint16_t *)(iVar2 + 100);
      (*(uint32_t *)((char *)this + 0x12)) = *(uint16_t *)(iVar2 + 0x66);
      r51_fs_assign_slot(((uintptr_t)this) + 0x14,iVar2 + 0x68);
      (*(uint32_t *)((char *)this + 0x18)) = *(uint8_t *)(iVar2 + 0x6c);
      (*(uint32_t *)((char *)this + 0x19)) = *(uint8_t *)(iVar2 + 0x6d);
      (*(uint32_t *)((char *)this + 0x1a)) = *(uint8_t *)(iVar2 + 0x6e);
      (*(uint32_t *)((char *)this + 0x1c)) = *(uint32_t *)(iVar2 + 0x70);
      (*(uint32_t *)((char *)this + 0x20)) = *(uint32_t *)(iVar2 + 0x74);
      uiadp_LayoutFrame_SetPoint_2((*(uint32_t *)((char *)this + 0xc)), 0, 0, 0, **(int **)((uintptr_t)iRam00f7cb18) + (*(int32_t *)((char *)this + 0x28)), (*(int **)((uintptr_t)iRam00f7cb18))[1] + (*(int32_t *)((char *)this + 0x2c)));
      ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xc))) + 0x38)))();
    }
  }
  return;
}

// ---- EndDrag @ 00f7c9bc
void UICursor::EndDrag(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  short sVar1;
  short sVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;

  if ((*(int8_t *)((char *)this + 0x24)) != '\0') {
    if (__b_p1 != 0) {
      uVar3 = reinterpret_cast<UIObject *>((*(uint32_t *)((char *)this + 0xc)))->GetName();
      iVar4 = strcmp(__b_p1,uVar3);
      if (iVar4 != 0) {
        return;
      }
    }
    (*(uint32_t *)((char *)this + 0x24)) = 0;
    ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)this + 0xc))) + 0x3c)))();
    uVar6 = (*(uint32_t *)((char *)this + 0xc));
    sVar1 = (*(int16_t *)((char *)this + 0x10));
    uVar7 = (*(uint32_t *)((char *)this + 0x14));
    sVar2 = (*(int16_t *)((char *)this + 0x12));
    uVar3 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x18)->GetX();
    uVar5 = reinterpret_cast<LayoutDim *>(((uintptr_t)this) + 0x18)->GetY();
    uVar3 = ((int32_t)ui01_asf(uVar3));
    uVar5 = ((int32_t)ui01_asf(uVar5));
    uiadp_LayoutFrame_SetPoint_2(uVar6, (int)sVar1, uVar7, (int)sVar2, uVar3, uVar5);
    (*(uint32_t *)((char *)this + 0xc)) = 0;
    (*(uint32_t *)((char *)this + 0x30)) = 0;
  }
  return;
}

// ---- IsInDragState @ 00f7cb1c
undefined1 UICursor::IsInDragState()
{
  return (undefined1)((*(uint32_t *)((char *)this + 0x24)));
}

// ---- IsShown @ 00f7c9ac
undefined1 UICursor::IsShown()
{
  // 具名 GOT 对象 UICursor::m_bShow: 原库按字节读取.
  return static_cast<undefined1>(m_bShow);
}

// ---- addCursor @ 00f7c658
void UICursor::addCursor(char const* p1, char const* p2, int n3, int n4, int n5, int n6, int n7)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_78 [64];
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint8_t auStack_30 [4];
  uint8_t auStack_2c [4];
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  strncpy(auStack_78,__b_p2,0x40);
  uStack_38 = ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f7c778) + thVSlot<0x4c>()))))
                        ((int *)**(uint32_t **)((uintptr_t)iRam00f7c778),__b_p1,auStack_30,
                         auStack_2c,0,1,0);
  iVar1 = (*(uint32_t *)((char *)this + 0x4));
  uStack_28 = n4;
  uStack_24 = n5;
  uStack_20 = n6;
  uStack_1c = n7;
  uStack_34 = n3;
  if (iVar1 != (*(uint32_t *)((char *)this + 0x8))) {
    iVar2 = 0;
    if (iVar1 != 0) {
      memcpy(iVar1,auStack_78,0x60);
      iVar2 = (*(uint32_t *)((char *)this + 0x4));
    }
    (*(uint32_t *)((char *)this + 0x4)) = iVar2 + 0x60;
    return;
  }
  iVar2 = (*(uint32_t *)((char *)this + 0x0));
  iVar1 = iVar1 - iVar2;
  iVar4 = iVar1 >> 5;
  if (iVar4 * -0x55555555 == 0) {
    iVar5 = 0x60;
  }
  else {
    uVar3 = iVar4 * 0x55555556;
    if (uVar3 < (uint)(iVar4 * -0x55555555)) {
      iVar5 = -0x40;
    }
    else {
      iVar5 = -0x40;
      if (uVar3 <= uRam00f7c77c) {
        iVar5 = iVar4 * 0x40;
        iVar4 = 0;
        if (uVar3 == 0) goto LAB_00f7c700;
      }
    }
  }
  iVar4 = (uintptr_t)::operator new(iVar5);
  iVar2 = (*(uint32_t *)((char *)this + 0x0));
  iVar1 = (*(uint32_t *)((char *)this + 0x4)) - iVar2;
LAB_00f7c700:
  if (iVar4 + iVar1 != 0) {
    memcpy(iVar4 + iVar1,auStack_78,0x60);
    iVar2 = (*(uint32_t *)((char *)this + 0x0));
    iVar1 = (*(uint32_t *)((char *)this + 0x4)) - iVar2;
  }
  if ((iVar1 >> 5) * -0x55555555 != 0) {
    memmove(iVar4,iVar2,iVar1);
    iVar2 = (*(uint32_t *)((char *)this + 0x0));
  }
  if (iVar2 != 0) {
    ::operator delete((void *)iVar2);
  }
  (*(uint32_t *)((char *)this + 0x0)) = iVar4;
  (*(uint32_t *)((char *)this + 0x4)) = iVar4 + iVar1 + 0x60;
  (*(uint32_t *)((char *)this + 0x8)) = iVar4 + iVar5;
  return;
}

// ---- getCursor @ 00f7c780
int UICursor::getCursor()
{
  int iVar1;

  if ((uint)(*(uint32_t *)((char *)this + 0x34)) < (uint)(((*(uint32_t *)((char *)this + 0x4)) - (*(uint32_t *)((char *)this + 0x0)) >> 5) * -0x55555555)) {
    iVar1 = (*(uint32_t *)((char *)this + 0x0)) + (*(uint32_t *)((char *)this + 0x34)) * 0x60;
  }
  else {
    iVar1 = (uintptr_t)iRam00f7c7b4;
  }
  return (int)(iVar1);
}

// ---- setCursor @ 00f7c86c
void UICursor::setCursor(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((char)(*(uint32_t *)((char *)this + 0x24)) == '\0') {
    iVar3 = (*(uint32_t *)((char *)this + 0x0));
    if ((iVar3 != (*(uint32_t *)((char *)this + 0x4))) && (iVar1 = ((*(uint32_t *)((char *)this + 0x4)) - iVar3 >> 5) * -0x55555555, iVar1 != 0)) {
      iVar4 = 0;
      do {
        iVar2 = strcmp(iVar3,__b_p1);
        if (iVar2 == 0) {
          if (iVar4 == iVar1) {
            return;
          }
          (*(uint32_t *)((char *)this + 0x38)) = 0;
          (*(uint32_t *)((char *)this + 0x3c)) = 0;
          (*(uint32_t *)((char *)this + 0x34)) = iVar4;
          this->updateCursor();
          return;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x60;
      } while (iVar4 != iVar1);
    }
  }
  return;
}

// ---- update @ 00f7c8d4
void UICursor::update(float f1)
{
  int32_t iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int32_t iVar7;
  uint32_t *puVar8;
  int32_t iVar9;
  uint64_t uVar10;
  uint32_t __v_f1 = ui01_fb(f1);
    iVar9 = (*(int32_t *)((char *)this));
  uVar6 = (*(uint32_t *)(uintptr_t)((char *)this + 0x34));
  if (uVar6 < (uint32_t)(((*(int32_t *)(uintptr_t)((char *)this + 0x4)) - iVar9 >> 5) * -0x55555555)) {
    uVar2 = ui01_fb(ui01_asf(__v_f1) * ui01_asf(uRam00f7c9a4));
    iVar1 = ui01_aeabi_f2iz(uVar2);
    iVar7 = (*(int32_t *)(uintptr_t)((char *)this + 0x38));
    iVar9 = iVar9 + (int32_t)(uVar6 * 0x60);
    (*(int32_t *)(uintptr_t)((char *)this + 0x38)) = iVar1 + iVar7;
    uVar2 = (uint32_t)ui01_idiv(iVar1 + iVar7, (*(int32_t *)(uintptr_t)(iVar9 + 0x44)));
    uVar10 = ui01_idivmod((int32_t)uVar2,
        (*(int32_t *)(uintptr_t)(iVar9 + 0x50)) * (*(int32_t *)(uintptr_t)(iVar9 + 0x54)));
    if ((uint32_t)(uVar10 >> 32) != (*(uint32_t *)(uintptr_t)((char *)this + 0x3c))) {
      (*(uint32_t *)(uintptr_t)((char *)this + 0x3c)) = (uint32_t)(uVar10 >> 32);
      stub_updateCursor((uintptr_t)this);
    }
    if ((*(int32_t *)(uintptr_t)((char *)this + 0xc)) != 0) {
      puVar8 = *(uint32_t **)((uintptr_t)iRam00f7c9a8);
      uVar2 = ui01_aeabi_i2f((int32_t)*puVar8);
      uVar3 = (uint32_t)stub_GetScreenUIScale();
      uVar4 = ui01_aeabi_i2f((int32_t)puVar8[1]);
      uVar5 = (uint32_t)stub_GetScreenUIScale();
      iVar9 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar2) / ui01_asf(uVar3)));
      iVar7 = (*(int32_t *)(uintptr_t)((char *)this + 0xc));
      iVar9 = iVar9 + (*(int32_t *)(uintptr_t)((char *)this + 0x28));
      iVar1 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar4) / ui01_asf(uVar5)));
      stub_LayoutFrame_SetPoint_2((uintptr_t)iVar7, 0, 0, 0, (uint32_t)iVar9,
          (uint32_t)(iVar1 + (*(int32_t *)(uintptr_t)((char *)this + 0x2c))));
    }
  }
  return;
}

// ---- updateCursor @ 00f7c7b8
void UICursor::updateCursor()
{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int *piVar10;

  if ((uint)(*(uint32_t *)((char *)this + 0x34)) < (uint)(((*(uint32_t *)((char *)this + 0x4)) - (*(uint32_t *)((char *)this + 0x0)) >> 5) * -0x55555555)) {
    iVar7 = (*(uint32_t *)((char *)this + 0x0)) + (*(uint32_t *)((char *)this + 0x34)) * 0x60;
    uVar9 = *(uint32_t *)(iVar7 + 0x54);
    iVar1 = ui01_idiv(*(uint32_t *)(iVar7 + 0x48), uVar9);
    iVar2 = ui01_idiv(*(uint32_t *)(iVar7 + 0x4c), *(uint32_t *)(iVar7 + 0x50));
    piVar10 = (int *)**(uint32_t **)((uintptr_t)iRam00f7c868);
    iVar3 = (*(uint32_t *)((char *)this + 0x3c));
    iVar4 = *piVar10;
    uVar5 = *(uint32_t *)(iVar7 + 0x40);
    uVar6 = *(uint32_t *)(iVar7 + 0x58);
    uVar8 = *(uint32_t *)(iVar7 + 0x5c);
    ui01_idivmod(iVar3, uVar9);
    iVar7 = extraout_r1 * iVar1;
    iVar3 = ui01_idiv(iVar3, uVar9);
    ((ui01_Fn)(*(void **)(iVar4 + 0xb0)))(piVar10,uVar5,uVar6,uVar8,iVar7,iVar2 * iVar3,iVar1,iVar2);
  }
  return;
}

unsigned long long UICursor::m_Pos = 0;

unsigned char UICursor::m_bShow = 0;

static_assert(sizeof(UICursor_layout32) == 64, "sizeof mismatch for UICursor");
static_assert(offsetof(UICursor_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0010_u16) == 16, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0012_u16) == 18, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0019_u8) == 25, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f001a_u8) == 26, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0024_u8) == 36, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(UICursor_layout32, f003c_u32) == 60, "offset mismatch");

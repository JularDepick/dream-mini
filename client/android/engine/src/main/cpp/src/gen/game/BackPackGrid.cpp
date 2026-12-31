/* class: BackPackGrid */
#include "gen/game/BackPackGrid.h"
extern "C" int stub_func_0x00a37a18(...);
extern "C" int stub_func_0x00a37b14(...);
#include <cstring>
#include "gen/types.h"
#include "gen/gnustl_abi.h"
#include "gen/game/DefManager.h"
#include "gen/fs/FBSave.h"

extern "C" undefined4 *g_DefManager_singleton;

static int32_t iRam006f7fa4 = 0;
static int32_t iRam006f8114 = 0;
static int32_t iRam006f814c = 0;
static int32_t iRam006f8394 = 0;
static int32_t iRam006f85b8 = 0;
static int32_t iRam006f85e4 = 0;
static int32_t iRam006f8244 = 0;
static int32_t iRam006f8884 = 0;
static int32_t iRam006f8888 = 0;
static int32_t iRam006f8ac0 = 0;
static uint32_t uRam006f888c = 0;
static int32_t iRam006f8b70 = 0;
static uint32_t uRam006f7f80 = 0;
static uint32_t uRam006f805c = 0;

// 原库 0x0064240c 为 PLT memset; 解析自 temp/r34plt/PLT.tsv.
static inline void * r52_memset(const void *d, int c, size_t n) { return ::memset((void *)d, c, n); }
static inline void * r52_memset(uintptr_t d, int c, size_t n) { return ::memset((void *)d, c, n); }

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
static inline size_t r52_strlen(const void *s) { return ::strlen((char const *)s); }
static inline size_t r52_strlen(uintptr_t s) { return ::strlen((char const *)s); }

#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x00a37bb4 为 __aeabi_f2iz 的 veneer; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A> static inline int32_t r53_f2iz(A b) { uint32_t u = (uint32_t)b; float f; __builtin_memcpy(&f, &u, 4); if (f != f) return 0; if (!(f >= -2147483648.0f)) return (int32_t)0x80000000; if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff; return (int32_t)f; }
// 原库 0x00a37b20 为 __aeabi_idiv 的 veneer; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A, typename B> static inline int32_t r53_idiv(A a, B b) { int32_t x = (int32_t)a, y = (int32_t)b; return y ? (int32_t)(x / y) : 0; }
// 原库 0x00a37d90 为 __aeabi_idivmod 的 veneer; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A, typename B> static inline uint64_t r53_idivmod(A a, B b) { int32_t x = (int32_t)a, y = (int32_t)b; int32_t q = y ? (int32_t)(x / y) : 0, r = y ? (int32_t)(x % y) : 0; return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q; }
// 原库 0x006424e4 为 PLT memmove; 解析自 temp/r34plt/PLT.tsv.
template <typename A, typename B, typename C> static inline void * r53_memmove(A d, B s, C n) { return ::memmove((void *)(uintptr_t)d, (void const *)(uintptr_t)s, (size_t)n); }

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

// ---- BackPackGrid @ 006f8ac4
BackPackGrid::BackPackGrid()
{
  uint32_t p1 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = iRam006f8b70;
  iVar1 = *(int *)(iVar1 + 0x6f8ad2) + 0xc;
  (*(uint32_t *)((char *)this + 0x34)) = iVar1;
  (*(uint32_t *)((char *)this + 0x38)) = iVar1;
  (*(uint32_t *)((char *)this + 0x24)) = *(uint32_t *)(__b_p1 + 0x24);
  (*(uint32_t *)((char *)this + 0x8)) = *(uint32_t *)(__b_p1 + 8);
  (*(uint32_t *)((char *)this + 0x4)) = *(uint32_t *)(__b_p1 + 4);
  (*(uint32_t *)((char *)this + 0x28)) = *(uint32_t *)(__b_p1 + 0x28);
  (*(uint32_t *)((char *)this + 0x30)) = *(uint32_t *)(__b_p1 + 0x30);
  (*(uint32_t *)((char *)this + 0x2c)) = *(uint32_t *)(__b_p1 + 0x2c);
  (*(uint32_t *)((char *)this + 0xc)) = *(uint32_t *)(__b_p1 + 0xc);
  (*(uint32_t *)((char *)this + 0x10)) = *(uint32_t *)(__b_p1 + 0x10);
  (*(uint32_t *)((char *)this + 0x14)) = *(uint32_t *)(__b_p1 + 0x14);
  (*(uint32_t *)((char *)this + 0x18)) = *(uint32_t *)(__b_p1 + 0x18);
  (*(uint32_t *)((char *)this + 0x1c)) = *(uint32_t *)(__b_p1 + 0x1c);
  (*(uint32_t *)((char *)this + 0x20)) = *(uint32_t *)(__b_p1 + 0x20);
  stub_func_0x00a37a18(((uintptr_t)this) + 0x34,__b_p1 + 0x34);
  stub_func_0x00a37a18(((uintptr_t)this) + 0x38,__b_p1 + 0x38);
  return;
}

// ---- BackPackGrid @ 006f8ac4
BackPackGrid::BackPackGrid(BackPackGrid const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;

  iVar1 = iRam006f8b70;
  iVar1 = *(int *)(iVar1 + 0x6f8ad2) + 0xc;
  (*(uint32_t *)((char *)this + 0x34)) = iVar1;
  (*(uint32_t *)((char *)this + 0x38)) = iVar1;
  (*(uint32_t *)((char *)this + 0x24)) = *(uint32_t *)(__b_p1 + 0x24);
  (*(uint32_t *)((char *)this + 0x8)) = *(uint32_t *)(__b_p1 + 8);
  (*(uint32_t *)((char *)this + 0x4)) = *(uint32_t *)(__b_p1 + 4);
  (*(uint32_t *)((char *)this + 0x28)) = *(uint32_t *)(__b_p1 + 0x28);
  (*(uint32_t *)((char *)this + 0x30)) = *(uint32_t *)(__b_p1 + 0x30);
  (*(uint32_t *)((char *)this + 0x2c)) = *(uint32_t *)(__b_p1 + 0x2c);
  (*(uint32_t *)((char *)this + 0xc)) = *(uint32_t *)(__b_p1 + 0xc);
  (*(uint32_t *)((char *)this + 0x10)) = *(uint32_t *)(__b_p1 + 0x10);
  (*(uint32_t *)((char *)this + 0x14)) = *(uint32_t *)(__b_p1 + 0x14);
  (*(uint32_t *)((char *)this + 0x18)) = *(uint32_t *)(__b_p1 + 0x18);
  (*(uint32_t *)((char *)this + 0x1c)) = *(uint32_t *)(__b_p1 + 0x1c);
  (*(uint32_t *)((char *)this + 0x20)) = *(uint32_t *)(__b_p1 + 0x20);
  stub_func_0x00a37a18(((uintptr_t)this) + 0x34,__b_p1 + 0x34);
  stub_func_0x00a37a18(((uintptr_t)this) + 0x38,__b_p1 + 0x38);
  return;
}

// ---- addDuration @ 006f8150
int BackPackGrid::addDuration(int n1, bool b2)
{
  int iVar1 = (*(int32_t *)((char *)this + 0x8)) + n1;

  if (iVar1 < 0) {
    iVar1 = 0;
  }
  (*(uint32_t *)((char *)this + 0x8)) = (uint32_t)iVar1;
  if (n1 <= 0) {
    return (*(int32_t *)((char *)this + 0x8));
  }
  if (!b2) {
    return (*(int32_t *)((char *)this + 0x8));
  }
  iVar1 = this->getMaxDuration();
  if (iVar1 < (*(int32_t *)((char *)this + 0x8))) {
    (*(uint32_t *)((char *)this + 0x8)) = (uint32_t)iVar1;
  }
  return (*(int32_t *)((char *)this + 0x8));
}

// ---- addEnchant @ 006f8248
undefined4 BackPackGrid::addEnchant(int n1, bool b2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint32_t *puVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t uStack_2c;

  if ((*(int32_t *)((char *)this + 0x24)) == 0) {
    return 0;
  }
  if (4 < (*(int32_t *)((char *)this + 0xc))) {
    return 0;
  }
  puVar4 = *(uint32_t **)((uintptr_t)iRam006f8394);
  iVar1 = reinterpret_cast<DefManager *>(*puVar4)->getEnchantDef(0);
  if (iVar1 == 0) {
    return 0;
  }
  uStack_2c = 0;
  if (*(int *)(iVar1 + 0x44) == 8) {
    uStack_2c = this->getDurationEnchant();
  }
  iVar2 = r53_idiv(n1,100);
  iVar6 = (*(int32_t *)((char *)this + 0xc));
  if (0 < iVar6) {
    uVar5 = (*(uint32_t *)((char *)this + 0x10));
    iVar3 = r53_idiv(uVar5,100);
    if (iVar3 == iVar2) {
      iVar2 = 0;
LAB_006f8352:
      r53_idivmod(n1,100);
      r53_idivmod(uVar5,100);
      if (extraout_r1 <= extraout_r1_00) {
        return 0;
      }
      *(uint32_t *)((iVar2 + 4) * 4 + ((uintptr_t)this)) = n1;
      if (b2 == 0) {
        return (undefined4)(1);
      }
      goto LAB_006f832c;
    }
    if (iVar6 != 1) {
      uVar5 = (*(uint32_t *)((char *)this + 0x14));
      iVar3 = r53_idiv(uVar5,100);
      if (iVar3 == iVar2) {
        iVar2 = 1;
        goto LAB_006f8352;
      }
      if (iVar6 != 2) {
        uVar5 = (*(uint32_t *)((char *)this + 0x18));
        iVar3 = r53_idiv(uVar5,100);
        if (iVar3 == iVar2) {
          iVar2 = 2;
          goto LAB_006f8352;
        }
        if (iVar6 != 3) {
          uVar5 = (*(uint32_t *)((char *)this + 0x1c));
          iVar3 = r53_idiv(uVar5,100);
          if (iVar3 == iVar2) {
            iVar2 = 3;
            goto LAB_006f8352;
          }
          if (iVar6 != 4) {
            uVar5 = (*(uint32_t *)((char *)this + 0x20));
            iVar3 = r53_idiv(uVar5,100);
            if (iVar3 == iVar2) {
              iVar2 = 4;
              goto LAB_006f8352;
            }
          }
        }
      }
    }
  }
  (*(int32_t *)((char *)this + 0xc)) = iVar6 + 1;
  *(uint32_t *)((iVar6 + 4) * 4 + ((uintptr_t)this)) = n1;
  iVar2 = *(int *)((*(int32_t *)((char *)this + 0x24)) + 0x15c);
  if ((0 < iVar2) && (iVar2 = reinterpret_cast<DefManager *>(*puVar4)->getItemDef(iVar2, 0), iVar2 != 0)) {
    (*(int32_t *)((char *)this + 0x24)) = iVar2;
  }
  if (b2 == 0) {
    return (undefined4)(1);
  }
LAB_006f832c:
  if (*(int *)(iVar1 + 0x44) == 8) {
    this->onEnchantChange(uStack_2c);
    return (undefined4)(1);
  }
  return (undefined4)(1);
}

// ---- addNum @ 006f8060
uint BackPackGrid::addNum(int n1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  uint32_t extraout_r2;
  uint uVar2;
  uint uVar3;

  if (n1 == 0) {
    uVar3 = this->getNum();
  }
  else {
    iVar1 = this->getNum();
    uVar2 = ~(n1 + iVar1) >> 0x1f;
    uVar3 = n1 + iVar1 & uVar2;
    this->setNum(uVar3);
  }
  return (uint)(uVar3);
}

// ---- clear @ 006f85bc
void BackPackGrid::clear()
{
  this->setItem(0,0,0xffffffff,0,1,0,(char const *)(uintptr_t)((uintptr_t)iRam006f85e4),(char const *)(uintptr_t)((uintptr_t)iRam006f85e4));
  return;
}

// ---- getDuration @ 006f8180
// ---- getDuration @ 0x006f8180 ----
undefined4 BackPackGrid::getDuration()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0x8)));
}

// ---- getDurationEnchant @ 006f80d0
undefined4 BackPackGrid::getDurationEnchant()
{
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = (*(int32_t *)((char *)this + 0xc));
  piVar3 = (int *)(((uintptr_t)this) + 0x10);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      if (0 < *piVar3) {
        iVar2 = reinterpret_cast<DefManager *>(**(uint32_t **)((uintptr_t)iRam006f8114))->getEnchantDef(0);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x44) == 8)) {
          uVar1 = r53_f2iz(*(uint32_t *)(iVar2 + 0x4c));
          return (undefined4)(uVar1);
        }
        iVar2 = (*(int32_t *)((char *)this + 0xc));
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}

// ---- getEnchants @ 006f8028
// ---- getEnchants @ 0x006f802c ----
int BackPackGrid::getEnchants()
{
  return (int)(((uintptr_t)this) + 0x10);
}

// ---- getIndex @ 006f7f6c
// ---- getIndex @ 0x006f7f6c ----
undefined4 BackPackGrid::getIndex()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0x0)));
}

// ---- getInvolvedID @ 006f7fb8
undefined4 BackPackGrid::getInvolvedID()
{
  uint32_t uVar1;

  if ((*(int32_t *)((char *)this + 0x24)) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)((*(int32_t *)((char *)this + 0x24)) + 0x1c);
  }
  return (undefined4)(uVar1);
}

// ---- getItemID @ 006f7fa8
undefined4 BackPackGrid::getItemID()
{
  uint32_t uVar1;

  if (ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x24))) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x24)));
  }
  return (undefined4)(uVar1);
}

// ---- getItemMeshType @ 006f92a4
undefined4 BackPackGrid::getItemMeshType()
{
  uint32_t uVar1;

  if ((*(int32_t *)((char *)this + 0x24)) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)((*(int32_t *)((char *)this + 0x24)) + 0x18);
  }
  return (undefined4)(uVar1);
}

// ---- getIthEnchant @ 006f8030
// ---- getIthEnchant @ 0x006f8030 ----
undefined4 BackPackGrid::getIthEnchant(int n1)
{
  return (undefined4)(*(uint32_t *)((char *)this + 0x10 + n1 * 4));
}

// ---- getMaxDuration @ 006f8118
int BackPackGrid::getMaxDuration()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;

  puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)this + 0x24)));
  if ((puVar3 == 0) ||
     (iVar1 = reinterpret_cast<DefManager *>(**(uint32_t **)((uintptr_t)iRam006f814c))->getToolDef(*puVar3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)(iVar1 + 100);
    iVar1 = this->getDurationEnchant();
    uVar2 = r53_idiv(iVar4 * (iVar1 + 100),100);
  }
  return (int)uVar2;
}

// ---- getMaxStack @ 006f8038
undefined4 BackPackGrid::getMaxStack()
{
  uint32_t uVar1;

  if ((*(int32_t *)((char *)this + 0x24)) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)((*(int32_t *)((char *)this + 0x24)) + 0x144);
  }
  return (undefined4)(uVar1);
}

// ---- getNum @ 006f7f74
uint BackPackGrid::getNum()
{
  return (uint)((uRam006f7f80 ^ (*(uint32_t *)((char *)this + 0x4))) & 0x7fffffff);
}

// ---- getNumEnchant @ 006f8024
// ---- getNumEnchant @ 0x006f8024 ----
undefined4 BackPackGrid::getNumEnchant()
{
  return (undefined4)((*(uint32_t *)((char *)this + 0xc)));
}

// ---- getSrcItemID @ 006f7fc8
int BackPackGrid::getSrcItemID()
{
  int iVar1;
  int *piVar2;

  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x24)));
  if (piVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = piVar2[0x7f];
    if (iVar1 < 1) {
      iVar1 = *piVar2;
    }
  }
  return (int)(iVar1);
}

// ---- isEmpty @ 006f801c
// ---- isEmpty @ 0x006f801c ----
bool BackPackGrid::isEmpty()
{
  return (bool)((*(int32_t *)((char *)this + 0x24)) == 0);
}

// ---- load @ 006f862c
void BackPackGrid::load(FBSave::ItemGrid const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t puVar7;
  uintptr_t uVar3;
  uint32_t uVar6;
  int iVar2;
  int iVar4;
  int iVar9;
  int *piVar8;

  if (*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1)) < 5) {
    uVar6 = 0;
    iVar4 = 0;
  }
  else {
    uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 4);
    if (uVar6 == 0) {
      uVar6 = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(__b_p1 + uVar6);
      uVar6 = (uint32_t)((iVar4 >> 0x1f) - iVar4) >> 0x1f;
    }
  }
  iVar2 = (int)reinterpret_cast<DefManager *>(*(uint32_t *)((uintptr_t)iRam006f8884))->getItemDef(iVar4, uVar6 != 0);
  iVar4 = iRam006f8888;
  (*(int32_t *)((char *)this + 0x24)) = iVar2;
  if (uRam006f888c < (uint32_t)((*(uint32_t *)((char *)this + 0x0)) + (uint32_t)iVar4)) {
    iVar4 = 0;
    if ((6 < *(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1))) &&
       (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 6), uVar6 != 0)) {
      iVar9 = (int)*(int16_t *)(__b_p1 + uVar6);
      iVar4 = 1;
      if ((-1 < iVar9) &&
         (((iVar2 == 0) || (iVar9 <= *(int *)(iVar2 + 0x144))) || (iVar4 = 200, iVar9 < 0xc9))) {
        iVar4 = iVar9;
      }
    }
  }
  else {
    iVar4 = 0;
    if ((6 < *(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1))) &&
       (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 6), uVar6 != 0)) {
      iVar4 = (int)*(int16_t *)(__b_p1 + uVar6);
    }
  }
  this->setNum(iVar4);
  iVar4 = (int)this->getNum();
  if ((iVar4 == 0) &&
     (uRam006f888c < (uint32_t)((*(uint32_t *)((char *)this + 0x0)) + (uint32_t)iRam006f8888))) {
    this->clear();
  }
  else {
    if ((*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1)) < 9) ||
       (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 8), uVar6 == 0)) {
      (*(int32_t *)((char *)this + 0x8)) = 0;
      puVar7 = __b_p1 - (uintptr_t)(*(int32_t *)__b_p1);
    }
    else {
      (*(int32_t *)((char *)this + 0x8)) = (int)*(int16_t *)(__b_p1 + uVar6);
      puVar7 = __b_p1 - (uintptr_t)(*(int32_t *)__b_p1);
    }
    if ((*(uint16_t *)puVar7 < 0xb) ||
       (piVar8 = (int *)(__b_p1 + (uint32_t)*(uint16_t *)(puVar7 + 10)), *(uint16_t *)(puVar7 + 10) == 0)) {
      __builtin_trap();
    }
    iVar4 = *(int *)((uintptr_t)piVar8 + (uintptr_t)(uint32_t)*piVar8);
    (*(int32_t *)((char *)this + 0xc)) = iVar4;
    if (iVar4 < 6) {
      if (0 < iVar4) {
        iVar2 = 0;
        if ((10 < *(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1))) &&
           (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 10),
           piVar8 = (int *)(__b_p1 + uVar6), uVar6 != 0)) {
          iVar2 = (int)((uintptr_t)piVar8 + (uintptr_t)(uint32_t)*piVar8);
        }
        (*(int32_t *)((char *)this + 0x10)) = *(int *)((uintptr_t)iVar2 + 4);
        if (iVar4 != 1) {
          iVar2 = 0;
          if ((10 < *(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1))) &&
             (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 10),
             piVar8 = (int *)(__b_p1 + uVar6), uVar6 != 0)) {
            iVar2 = (int)((uintptr_t)piVar8 + (uintptr_t)(uint32_t)*piVar8);
          }
          (*(int32_t *)((char *)this + 0x14)) = *(int *)((uintptr_t)iVar2 + 8);
          if (iVar4 != 2) {
            iVar2 = 0;
            if ((10 < *(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1))) &&
               (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 10),
               piVar8 = (int *)(__b_p1 + uVar6), uVar6 != 0)) {
              iVar2 = (int)((uintptr_t)piVar8 + (uintptr_t)(uint32_t)*piVar8);
            }
            (*(int32_t *)((char *)this + 0x18)) = *(int *)((uintptr_t)iVar2 + 0xc);
            if (iVar4 != 3) {
              iVar2 = 0;
              if ((10 < *(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1))) &&
                 (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 10),
                 piVar8 = (int *)(__b_p1 + uVar6), uVar6 != 0)) {
                iVar2 = (int)((uintptr_t)piVar8 + (uintptr_t)(uint32_t)*piVar8);
              }
              (*(int32_t *)((char *)this + 0x1c)) = *(int *)((uintptr_t)iVar2 + 0x10);
              if (iVar4 == 5) {
                iVar4 = 0;
                if ((10 < *(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1))) &&
                   (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 10),
                   piVar8 = (int *)(__b_p1 + uVar6), uVar6 != 0)) {
                  iVar4 = (int)((uintptr_t)piVar8 + (uintptr_t)(uint32_t)*piVar8);
                }
                (*(int32_t *)((char *)this + 0x20)) = *(int *)((uintptr_t)iVar4 + 0x14);
              }
            }
          }
        }
      }
    }
    else {
      (*(int32_t *)((char *)this + 0xc)) = 0;
    }
    iVar4 = 0;
    if ((0xc < *(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1))) &&
       (uVar6 = (uint32_t)*(uint16_t *)(__b_p1 - (uintptr_t)(*(int32_t *)__b_p1) + 12), uVar6 != 0)) {
      iVar4 = (int)*(int16_t *)(__b_p1 + uVar6);
    }
    (*(int32_t *)((char *)this + 0x28)) = iVar4;
    puVar7 = __b_p1 - (uintptr_t)(*(int32_t *)__b_p1);
    if (0xe < *(uint16_t *)puVar7) {
      piVar8 = (int *)(__b_p1 + (uint32_t)*(uint16_t *)(puVar7 + 14));
      if ((*(uint16_t *)(puVar7 + 14) != 0) &&
         (iVar4 = (int)((uintptr_t)piVar8 + (uintptr_t)(uint32_t)*piVar8), iVar4 != 0)) {
        iVar4 = iVar4 + 4;
        uVar3 = r52_strlen(iVar4);
        stub_func_0x00a37b14(((uintptr_t)this) + 0x34, iVar4, uVar3);
        puVar7 = __b_p1 - (uintptr_t)(*(int32_t *)__b_p1);
      }
      if ((0x10 < *(uint16_t *)puVar7) &&
         (__b_p1 = __b_p1 + (uint32_t)*(uint16_t *)(puVar7 + 16), *(uint16_t *)(puVar7 + 16) != 0) &&
         (iVar4 = (int)(__b_p1 + (uintptr_t)(uint32_t)(*(int32_t *)__b_p1)), iVar4 != 0)) {
        iVar4 = iVar4 + 4;
        uVar3 = r52_strlen(iVar4);
        stub_func_0x00a37b14(((uintptr_t)this) + 0x38, iVar4, uVar3);
      }
    }
  }
  return;
}

// ---- load @ 006f8890
void BackPackGrid::load(FBSave::ItemIndexGrid const* grid)
{
  if (grid == 0) {
    return;
  }

  const unsigned char* table = reinterpret_cast<const unsigned char*>(grid);
  int32_t vtableOffset = 0;
  memcpy(&vtableOffset, table, sizeof(vtableOffset));
  const unsigned char* vtable = table - vtableOffset;
  uint16_t vtableSize = 0;
  memcpy(&vtableSize, vtable, sizeof(vtableSize));

  auto field = [&](unsigned int offset) -> const unsigned char* {
    if (offset >= vtableSize) {
      return 0;
    }
    uint16_t fieldOffset = 0;
    memcpy(&fieldOffset, vtable + offset, sizeof(fieldOffset));
    return fieldOffset == 0 ? 0 : table + fieldOffset;
  };
  auto indirect = [](const unsigned char* p) -> const unsigned char* {
    uint32_t relative = 0;
    memcpy(&relative, p, sizeof(relative));
    return p + relative;
  };

  if (const unsigned char* p = field(4)) {
    uint32_t index = 0;
    memcpy(&index, p, sizeof(index));
    *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0) = index;
  }

  int itemId = 0;
  if (const unsigned char* p = field(6)) {
    memcpy(&itemId, p, sizeof(itemId));
  }

  DefManager* defManager = reinterpret_cast<DefManager*>(g_DefManager_singleton);
  uint32_t itemDef = 0;
  if (defManager != 0) {
    itemDef = defManager->getItemDef(itemId, itemId > 0);
  }
  f0024_ptr = itemDef;

  int num = 0;
  if (const unsigned char* p = field(8)) {
    int16_t savedNum = 0;
    memcpy(&savedNum, p, sizeof(savedNum));
    int input = savedNum;
    int maxStack = itemDef == 0
        ? 0
        : *reinterpret_cast<int*>(static_cast<uintptr_t>(itemDef) + 0x144);
    if (input >= 0 &&
        (itemDef == 0 || input <= maxStack || input < 201)) {
      num = input;
    } else {
      num = 1;
    }
  }
  setNum(num);

  if (getNum() == 0) {
    clear();
    return;
  }

  if (const unsigned char* p = field(10)) {
    int16_t duration = 0;
    memcpy(&duration, p, sizeof(duration));
    f0008_u32 = static_cast<uint32_t>(duration);
  }

  if (const unsigned char* fieldPos = field(12)) {
    const unsigned char* vectorPos = indirect(fieldPos);
    uint32_t count = 0;
    memcpy(&count, vectorPos, sizeof(count));
    if (count < 6) {
      f000c_u32 = count;
      for (uint32_t i = 0; i < count; ++i) {
        uint32_t value = 0;
        memcpy(&value, vectorPos + 4 + i * 4, sizeof(value));
        *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x10 + i * 4) = value;
      }
    } else {
      f000c_u32 = 0;
    }
  }

  if (const unsigned char* p = field(14)) {
    int16_t custom = 0;
    memcpy(&custom, p, sizeof(custom));
    f0028_u32 = static_cast<uint32_t>(custom);
  }

  if (const unsigned char* p = field(16)) {
    const char* value = reinterpret_cast<const char*>(indirect(p) + 4);
    setUserdataStr(value);
  }
  if (const unsigned char* p = field(18)) {
    const char* value = reinterpret_cast<const char*>(indirect(p) + 4);
    setSidStr(value);
  }
}

// ---- needSrcItemId @ 006f7f84
bool BackPackGrid::needSrcItemId()
{
  int iVar1;
  bool bVar2;

  if (((*(int32_t *)((char *)this + 0x24)) == 0) ||
     (iVar1 = *(int *)((*(int32_t *)((char *)this + 0x24)) + 0x1fc), iVar1 < 1)) {
    bVar2 = false;
  }
  else {
    bVar2 = iVar1 + iRam006f7fa4 == 0;
  }
  return (bool)(bVar2);
}

// ---- onEnchantChange @ 006f8188
void BackPackGrid::onEnchantChange(int n1)
{
  uint32_t *puSlot;
  uint32_t *puTable;
  uint32_t *puCur;
  uint32_t *puNext;
  uint32_t *puBucket;
  uint64_t uDiv;
  uint32_t uRem;
  int iVar3;
  int iVar4;
  int iVar6;

  if ((*(int32_t *)((char *)this + 0x24)) == 0) {
    return;
  }
  puSlot = *(uint32_t **)((uintptr_t)iRam006f8244);
  puTable = (uint32_t *)(uintptr_t)reinterpret_cast<DefManager *>(*puSlot)->getToolTable();
  iVar6 = **(int **)((char *)this + 0x24);
  if (puTable[3] == 0) {
    return;
  }
  iVar3 = (int)puTable[1];
  uDiv = ui01_uidivmod((uint32_t)iVar6, (uint32_t)iVar3);
  uRem = (uint32_t)(uDiv >> 32);
  puBucket = (uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)puTable[0] + uRem * 4));
  if (puBucket == (uint32_t *)0x0) {
    return;
  }
  puCur = (uint32_t *)(uintptr_t)(*puBucket);
  iVar4 = *(int *)((uintptr_t)puCur + 4);
  while (iVar6 != iVar4) {
    puNext = (uint32_t *)(uintptr_t)(*puCur);
    if (puNext == (uint32_t *)0x0) {
      return;
    }
    iVar4 = *(int *)((uintptr_t)puNext + 4);
    uDiv = ui01_uidivmod((uint32_t)iVar4, (uint32_t)iVar3);
    if (uRem != (uint32_t)(uDiv >> 32)) {
      return;
    }
    puCur = puNext;
  }
  if (puCur == (uint32_t *)0x0) {
    return;
  }
  iVar3 = (int)this->getDurationEnchant();
  iVar4 = *(int *)((uintptr_t)puCur + 0x6c);
  iVar3 = r53_idiv(iVar4 * (iVar3 - n1), 100);
  (*(int32_t *)((char *)this + 0x8)) = iVar3 + (*(int32_t *)((char *)this + 0x8));
  iVar3 = this->getMaxDuration();
  iVar4 = (*(int32_t *)((char *)this + 0x8));
  if (iVar4 < 1) {
    iVar3 = 1;
  }
  else if (iVar3 > iVar4) {
    iVar3 = iVar4;
  }
  (*(int32_t *)((char *)this + 0x8)) = iVar3;
  return;
}

// ---- removeEnchant @ 006f8398
undefined4 BackPackGrid::removeEnchant(int n1)
{
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((*(int32_t *)((char *)this + 0x24)) != 0) {
    uVar1 = this->getDurationEnchant();
    iVar4 = (*(int32_t *)((char *)this + 0xc));
    if (0 < iVar4) {
      iVar2 = r53_idiv(n1,100);
      iVar3 = r53_idiv((*(uint32_t *)((char *)this + 0x10)),100);
      if (iVar3 == iVar2) {
        iVar2 = 0;
      }
      else {
        if (iVar4 == 1) {
          return 0;
        }
        iVar3 = r53_idiv((*(uint32_t *)((char *)this + 0x14)),100);
        if (iVar3 == iVar2) {
          iVar2 = 1;
        }
        else {
          if (iVar4 == 2) {
            return 0;
          }
          iVar3 = r53_idiv((*(uint32_t *)((char *)this + 0x18)),100);
          if (iVar3 == iVar2) {
            iVar2 = 2;
          }
          else {
            if (iVar4 == 3) {
              return 0;
            }
            iVar3 = r53_idiv((*(uint32_t *)((char *)this + 0x1c)),100);
            if (iVar3 == iVar2) {
              iVar2 = 3;
            }
            else {
              if (iVar4 == 4) {
                return 0;
              }
              iVar3 = r53_idiv((*(uint32_t *)((char *)this + 0x20)),100);
              if (iVar3 != iVar2) {
                return 0;
              }
              iVar2 = 4;
            }
          }
        }
      }
      iVar4 = iVar4 + -1;
      (*(int32_t *)((char *)this + 0xc)) = iVar4;
      if (iVar2 < iVar4) {
        r53_memmove(((uintptr_t)this) + (iVar2 + 4) * 4,((uintptr_t)this) + (iVar2 + 5) * 4,(iVar4 - iVar2) * 4);
        iVar4 = (*(int32_t *)((char *)this + 0xc));
      }
      *(uint32_t *)((iVar4 + 4) * 4 + ((uintptr_t)this)) = 0;
      this->onEnchantChange(uVar1);
      return (undefined4)(1);
    }
  }
  return 0;
}

// ---- reset @ 006f8590
void BackPackGrid::reset(int n1)
{
  (*(uint32_t *)((char *)this + 0x0)) = n1;
  this->setItem(0,0,0xffffffff,0,1,0,(char const *)(uintptr_t)((uintptr_t)iRam006f85b8),(char const *)(uintptr_t)((uintptr_t)iRam006f85b8));
  return;
}

static flatbuffers::Offset<flatbuffers::Vector<int> > r52_save_enchants(
    flatbuffers::FlatBufferBuilder& builder, BackPackGrid* grid)
{
  int count = static_cast<int>(grid->getNumEnchant());
  if (count < 0) {
    count = 0;
  } else if (count > 5) {
    count = 5;
  }

  int values[5] = {0, 0, 0, 0, 0};
  for (int i = 0; i < count; ++i) {
    values[i] = static_cast<int>(grid->getIthEnchant(i));
  }
  return builder.CreateVector(values, static_cast<unsigned int>(count));
}

static flatbuffers::Offset<flatbuffers::String> r52_save_string(
    flatbuffers::FlatBufferBuilder& builder, uint32_t rep)
{
  if (rep == 0) {
    return flatbuffers::Offset<flatbuffers::String>();
  }
  return flatbuffers::Offset<flatbuffers::String>(
      builder.CreateString(gnustl_abi::data(rep), gnustl_abi::length(rep)));
}

// ---- save @ 006f9664
void BackPackGrid::save(flatbuffers::FlatBufferBuilder& builder)
{
  auto enchants = r52_save_enchants(builder, this);
  auto userdata = r52_save_string(builder, f0034_u32);
  auto sid = r52_save_string(builder, f0038_u32);

  FBSave::CreateItemGrid(
      builder,
      static_cast<int>(getItemID()),
      static_cast<short>(getNum()),
      static_cast<short>(f0008_u32),
      enchants,
      static_cast<short>(f0028_u32),
      userdata,
      sid);
}

// ---- saveWithIndex @ 006f9a88
undefined4 BackPackGrid::saveWithIndex(flatbuffers::FlatBufferBuilder& builder)
{
  auto enchants = r52_save_enchants(builder, this);
  auto userdata = r52_save_string(builder, f0034_u32);
  auto sid = r52_save_string(builder, f0038_u32);

  return static_cast<undefined4>(FBSave::CreateItemIndexGrid(
      builder,
      static_cast<int>(getIndex()),
      static_cast<int>(getItemID()),
      static_cast<short>(getNum()),
      static_cast<short>(f0008_u32),
      enchants,
      static_cast<short>(f0028_u32),
      userdata,
      sid).o);
}

// ---- setDuration @ 006f8184
void BackPackGrid::setDuration(int n1)
{
  (*(uint32_t *)((char *)this + 0x8)) = n1;
  return;
}

// ---- setEnchants @ 006f8088
void BackPackGrid::setEnchants(int n1, int const* p2)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  if (5 < n1) {
    n1 = 5;
  }
  (*(int32_t *)((char *)this + 0xc)) = n1;
  r52_memset(((uintptr_t)this) + 0x10,0,0x14);
  if ((((0 < n1) && ((*(uint32_t *)((char *)this + 0x10)) = ui01_fldd((uintptr_t)__b_p2, 0), n1 != 1)) &&
      ((*(uint32_t *)((char *)this + 0x14)) = ui01_fldd((uintptr_t)__b_p2, (1) * 4), n1 != 2)) &&
     (((*(uint32_t *)((char *)this + 0x18)) = ui01_fldd((uintptr_t)__b_p2, (2) * 4), n1 != 3 &&
      ((*(uint32_t *)((char *)this + 0x1c)) = ui01_fldd((uintptr_t)__b_p2, (3) * 4), n1 == 5)))) {
    (*(uint32_t *)((char *)this + 0x20)) = ui01_fldd((uintptr_t)__b_p2, (4) * 4);
  }
  return;
}

// ---- setIndex @ 006f7f70
void BackPackGrid::setIndex(int n1)
{
  (*(uint32_t *)((char *)this + 0x0)) = n1;
  return;
}

// ---- setItem @ 006f8bdc
void BackPackGrid::setItem(BackPackGrid const& src, int num)
{
  f0024_ptr = src.f0024_ptr;
  f0008_u32 = src.f0008_u32;
  uint32_t srcNum = (uRam006f7f80 ^ src.f0004_u32) & 0x7fffffffU;
  setNum(num < 0 ? static_cast<int>(srcNum) : num);

  uint32_t index = static_cast<uint32_t>(getIndex());
  if (index + 0xffff9688U > 999U) {
    f0028_u32 = src.f0028_u32;
  }

  f0030_u32 = src.f0030_u32;
  f002c_u32 = src.f002c_u32;
  f000c_u32 = src.f000c_u32;
  if (static_cast<int>(f000c_u32) > 0) {
    f0010_u32 = src.f0010_u32;
    if (f000c_u32 != 1) {
      f0014_u32 = src.f0014_u32;
      if (f000c_u32 != 2) {
        f0018_u32 = src.f0018_u32;
        if (f000c_u32 != 3) {
          f001c_u32 = src.f001c_u32;
          if (f000c_u32 != 4) {
            f0020_u32 = src.f0020_u32;
          }
        }
      }
    }
  }

  gnustl_abi::assign_share(f0034_u32, src.f0034_u32);
  gnustl_abi::assign_share(f0038_u32, src.f0038_u32);
}

// ---- setItem @ 006f8450
void BackPackGrid::setItem(int id, int num, int duration, void* ext, int flag,
                           int sourceId, char const* userdata, char const* sid)
{
  if (id == 0) {
    f0024_ptr = 0;
    setNum(0);
    f0008_u32 = static_cast<unsigned int>(-1);
    f0028_u32 = 0;
    f0030_u32 = 0;
    f000c_u32 = 0;
    f002c_u32 = 1;
    setUserdataStr("");
    setSidStr("");
    return;
  }

  DefManager* defManager =
      reinterpret_cast<DefManager*>(g_DefManager_singleton);
  uint32_t itemDef = defManager->getItemDef(id, false);
  if (itemDef == 0) {
    clear();
    return;
  }

  f0024_ptr = itemDef;
  if (duration >= 0) {
    f0008_u32 = static_cast<uint32_t>(duration);
  } else {
    uint32_t toolDef = defManager->getToolDef(id);
    if (toolDef != 0) {
      f0008_u32 = *reinterpret_cast<int32_t*>(
          static_cast<uintptr_t>(toolDef) + 0x64);
    }
  }

  setNum(num);
  f0028_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext));
  f002c_u32 = static_cast<uint32_t>(flag);
  f0030_u32 = static_cast<uint32_t>(sourceId);
  f000c_u32 = 0;
  setUserdataStr(userdata != nullptr ? userdata : "");
  setSidStr(sid != nullptr ? sid : "");
}

// ---- setNum @ 006f804c
void BackPackGrid::setNum(int n1)
{
  (*(uint32_t *)((char *)this + 0x4)) = n1 & (int)~n1 >> 0x1f ^ uRam006f805c;
  return;
}

// ---- setSidStr @ 006f8000
void BackPackGrid::setSidStr(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  (void)uVar1;
  gnustl_abi::assign_cstr(*(uint32_t *)(((uintptr_t)this) + 0x38), (char const *)(uintptr_t)__b_p1);
  return;
}

// ---- setUserdataStr @ 006f7fe4
void BackPackGrid::setUserdataStr(char const* a1)
{
  /* 原库取串长, 把 +0x34 的 COW 字符串槽赋值为该串. */
  const uint32_t len = static_cast<uint32_t>(std::strlen(a1));
  gnustl_abi::assign_range(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x34),
                           a1, len);
  return;
}

static_assert(sizeof(BackPackGrid_layout32) == 60, "sizeof mismatch for BackPackGrid");
static_assert(offsetof(BackPackGrid_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(BackPackGrid_layout32, _pad_0002) == 2, "offset mismatch");

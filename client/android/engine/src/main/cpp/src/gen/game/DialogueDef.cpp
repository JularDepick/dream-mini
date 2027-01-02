#include "gen/gnustl_abi.h"
/* class: DialogueDef */
#include "gen/game/DialogueDef.h"
extern "C" int stub_func_0x00a3796c(...);
extern "C" int stub_func_0x00a37a0c(...);
extern "C" int stub_func_0x00a3795c(...);
extern "C" int stub_func_0x00a37990(...);
#include "gen/types.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

static int32_t iRam007e05dc = 0;
static int32_t iRam007e64f8 = 0;
static int32_t iRam007e6500 = 0;
static uint32_t uRam007e64fc = 0;

// 原库 0x00a379c4 为 operator delete(void*) 的 veneer; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A> static inline void r53_opdelete(A p) { ::operator delete((void *)(uintptr_t)p); }
// 原库 0x00a37a0c 为 operator new(unsigned int) 的 veneer; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A> static inline uintptr_t r53_opnew(A n) { return (uintptr_t)::operator new((size_t)n); }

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
static inline intptr_t uiadp_f_007a809c(...) { va_list ap; va_start(ap,0); uint32_t rep=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::release_rep_base(rep); return 0; }
static inline intptr_t uiadp_f_007e6164(...) { va_list ap; va_start(ap,0); uint32_t s=(uint32_t)va_arg(ap,uintptr_t); uint32_t e=(uint32_t)va_arg(ap,uintptr_t); uint32_t d=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t total=e-s; uint32_t out=d; for(;s!=e;s+=16,d+=16){ gnustl_abi::share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); gnustl_abi::share(*(uint32_t*)(uintptr_t)(d+4),*(uint32_t*)(uintptr_t)(s+4)); *(uint32_t*)(uintptr_t)(d+8)=*(uint32_t*)(uintptr_t)(s+8); *(uint32_t*)(uintptr_t)(d+0xc)=*(uint32_t*)(uintptr_t)(s+0xc); } return (intptr_t)(uintptr_t)(out+total); }

static inline intptr_t stub_stub_func_0x00a37984(...) { return 0; }

static inline intptr_t stub_stub_func_0x00a37bd8(...) { return 0; }

// ---- DialogueDef @ 007e6428
DialogueDef::DialogueDef()
{
  uint32_t p1 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_1c [8];

  iVar1 = iRam007e64f8;
  stub_func_0x00a37990(((uintptr_t)this) + 0x4,__b_p1 + 0x4);
  (*(uint32_t *)((char *)this + 0x8)) = ui01_fldd((uintptr_t)__b_p1, (2) * 4);
  stub_func_0x00a37990(((uintptr_t)this) + 0xc,__b_p1 + 0xc);
  stub_func_0x00a37990(((uintptr_t)this) + 0x10,__b_p1 + 0x10);
  iVar4 = ui01_fldd((uintptr_t)__b_p1, (6) * 4) - ui01_fldd((uintptr_t)__b_p1, (5) * 4);
  (*(uint32_t *)((char *)this + 0x14)) = 0;
  (*(uint32_t *)((char *)this + 0x18)) = 0;
  (*(uint32_t *)((char *)this + 0x1c)) = 0;
  iVar3 = 0;
  if (iVar4 >> 4 != 0) {
    if (uRam007e64fc < (uint)(iVar4 >> 4)) {
      stub_stub_func_0x00a37bd8();
      iVar3 = *(int *)(iVar1 + 0x7e644a + iRam007e6500);
      if ((*(uint32_t *)((char *)this + 0x10)) + -0xc != iVar3) {
        uiadp_f_007a809c((*(uint32_t *)((char *)this + 0x10)) + -0xc,auStack_1c);
      }
      do {
        if ((*(uint32_t *)((char *)this + 0xc)) + -0xc != iVar3) {
          uiadp_f_007a809c((*(uint32_t *)((char *)this + 0xc)) + -0xc,auStack_1c);
        }
        if ((*(uint32_t *)((char *)this + 0x4)) + -0xc != iVar3) {
          uiadp_f_007a809c((*(uint32_t *)((char *)this + 0x4)) + -0xc,auStack_1c);
        }
        stub_stub_func_0x00a37984();
        iVar3 = *(int *)(iVar1 + 0x7e644a + iRam007e6500);
      } while( true );
    }
    iVar3 = r53_opnew(iVar4);
  }
  (*(uint32_t *)((char *)this + 0x14)) = iVar3;
  (*(uint32_t *)((char *)this + 0x18)) = iVar3;
  (*(uint32_t *)((char *)this + 0x1c)) = iVar3 + iVar4;
  uVar2 = uiadp_f_007e6164(ui01_fldd((uintptr_t)__b_p1, (5) * 4),ui01_fldd((uintptr_t)__b_p1, (6) * 4));
  (*(uint32_t *)((char *)this + 0x18)) = uVar2;
  stub_func_0x00a37990(((uintptr_t)this) + 0x20,__b_p1 + 0x20);
  return;
}

// ---- DialogueDef @ 007e6428
DialogueDef::DialogueDef(DialogueDef const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_1c [8];

  iVar1 = iRam007e64f8;
  stub_func_0x00a37990(((uintptr_t)this) + 0x4,__b_p1 + 0x4);
  (*(uint32_t *)((char *)this + 0x8)) = ui01_fldd((uintptr_t)__b_p1, (2) * 4);
  stub_func_0x00a37990(((uintptr_t)this) + 0xc,__b_p1 + 0xc);
  stub_func_0x00a37990(((uintptr_t)this) + 0x10,__b_p1 + 0x10);
  iVar4 = ui01_fldd((uintptr_t)__b_p1, (6) * 4) - ui01_fldd((uintptr_t)__b_p1, (5) * 4);
  (*(uint32_t *)((char *)this + 0x14)) = 0;
  (*(uint32_t *)((char *)this + 0x18)) = 0;
  (*(uint32_t *)((char *)this + 0x1c)) = 0;
  iVar3 = 0;
  if (iVar4 >> 4 != 0) {
    if (uRam007e64fc < (uint)(iVar4 >> 4)) {
      stub_stub_func_0x00a37bd8();
      iVar3 = *(int *)(iVar1 + 0x7e644a + iRam007e6500);
      if ((*(uint32_t *)((char *)this + 0x10)) + -0xc != iVar3) {
        uiadp_f_007a809c((*(uint32_t *)((char *)this + 0x10)) + -0xc,auStack_1c);
      }
      do {
        if ((*(uint32_t *)((char *)this + 0xc)) + -0xc != iVar3) {
          uiadp_f_007a809c((*(uint32_t *)((char *)this + 0xc)) + -0xc,auStack_1c);
        }
        if ((*(uint32_t *)((char *)this + 0x4)) + -0xc != iVar3) {
          uiadp_f_007a809c((*(uint32_t *)((char *)this + 0x4)) + -0xc,auStack_1c);
        }
        stub_stub_func_0x00a37984();
        iVar3 = *(int *)(iVar1 + 0x7e644a + iRam007e6500);
      } while( true );
    }
    iVar3 = r53_opnew(iVar4);
  }
  (*(uint32_t *)((char *)this + 0x14)) = iVar3;
  (*(uint32_t *)((char *)this + 0x18)) = iVar3;
  (*(uint32_t *)((char *)this + 0x1c)) = iVar3 + iVar4;
  uVar2 = uiadp_f_007e6164(ui01_fldd((uintptr_t)__b_p1, (5) * 4),ui01_fldd((uintptr_t)__b_p1, (6) * 4));
  (*(uint32_t *)((char *)this + 0x18)) = uVar2;
  stub_func_0x00a37990(((uintptr_t)this) + 0x20,__b_p1 + 0x20);
  return;
}

// ---- ~DialogueDef @ 007e04b8
DialogueDef::~DialogueDef()
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint8_t auStack_24 [8];

  iVar4 = *(int *)((uintptr_t)iRam007e05dc);
  iVar2 = (*(int32_t *)((char *)this + 0x20)) + -0xc;
  if ((iVar2 != iVar4) &&
     (iVar1 = stub_func_0x00a3795c((*(int32_t *)((char *)this + 0x20)) + -4,0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar2,auStack_24);
  }
  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x14)));
  piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x18)));
  if (piVar3 != piVar5) {
    do {
      while( true ) {
        iVar2 = piVar3[1] + -0xc;
        if ((iVar2 == iVar4) || (iVar1 = stub_func_0x00a3795c(piVar3[1] + -4,0xffffffff), 0 < iVar1)) {
          iVar2 = *piVar3;
        }
        else {
          stub_func_0x00a3796c(iVar2,auStack_24);
          iVar2 = *piVar3;
        }
        if ((iVar2 + -0xc != iVar4) && (iVar1 = stub_func_0x00a3795c(iVar2 + -4,0xffffffff), iVar1 < 1))
        break;
        piVar3 = piVar3 + 4;
        if (piVar5 == piVar3) goto LAB_007e0544;
      }
      piVar3 = piVar3 + 4;
      stub_func_0x00a3796c(iVar2 + -0xc,auStack_24);
    } while (piVar5 != piVar3);
LAB_007e0544:
    piVar5 = ui01_ptr<int *>((*(uint32_t *)((char *)this + 0x14)));
  }
  if (piVar5 != 0) {
    r53_opdelete(piVar5);
  }
  iVar2 = (*(int32_t *)((char *)this + 0x10)) + -0xc;
  if ((iVar2 != iVar4) &&
     (iVar1 = stub_func_0x00a3795c((*(int32_t *)((char *)this + 0x10)) + -4,0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar2,auStack_24);
  }
  iVar2 = (*(int32_t *)((char *)this + 0xc)) + -0xc;
  if ((iVar2 != iVar4) &&
     (iVar1 = stub_func_0x00a3795c((*(int32_t *)((char *)this + 0xc)) + -4,0xffffffff), iVar1 < 1)) {
    stub_func_0x00a3796c(iVar2,auStack_24);
  }
  iVar2 = (*(int32_t *)((char *)this + 0x4)) + -0xc;
  if ((iVar2 != iVar4) &&
     (iVar4 = stub_func_0x00a3795c((*(int32_t *)((char *)this + 0x4)) + -4,0xffffffff), iVar4 < 1)) {
    stub_func_0x00a3796c(iVar2,auStack_24);
  }
  return;
}

static_assert(sizeof(DialogueDef_layout32) == 36, "sizeof mismatch for DialogueDef");
static_assert(offsetof(DialogueDef_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, _pad_0001) == 1, "offset mismatch");
static_assert(offsetof(DialogueDef_layout32, _pad_0003) == 3, "offset mismatch");

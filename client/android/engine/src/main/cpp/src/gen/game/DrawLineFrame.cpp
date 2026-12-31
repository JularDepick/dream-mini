/* class: DrawLineFrame */
#include "gen/game/DrawLineFrame.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/LayoutFrame.h"

static int32_t iRam00f7de7c = 0;
static int32_t iRam00f7deec = 0;
static int32_t iRam00f7e060 = 0;
static int32_t iRam00f7e064 = 0;
static int32_t iRam00f7e140 = 0;
static int32_t iRam00f7e250 = 0;
static uint32_t uRam00f7e068 = 0;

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
static inline intptr_t stub_FloatToInt(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f73690(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f743cc(...) { return 0; }

// ---- DrawLineFrame @ -
DrawLineFrame::DrawLineFrame()
{
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
}

// ---- ~DrawLineFrame @ 00f7de84
DrawLineFrame::~DrawLineFrame()
{
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;

  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xa2>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xa1>(this))) = 0xff;
  (*(uint8_t *)((char *)thAt<0xa0>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xa3>(this))) = 0xff;
  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f7deec) + thVSlot<0x6c>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f7deec),(*(uint32_t *)((char *)thAt<0xa4>(this))));
  puVar3 = (uint32_t *)(*(uint32_t *)((char *)thAt<0xd0>(this)));
  iVar4 = (*(uint32_t *)((char *)thAt<0xe0>(this)));
  iVar1 = (*(uint32_t *)((char *)thAt<0xbc>(this)));
  if (iVar1 != 0) {
    if (puVar3 < (uint32_t *)(iVar4 + 4)) {
      do {
        uVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        ::operator delete((void *)uVar2);
      } while (puVar3 < (uint32_t *)(iVar4 + 4));
      iVar1 = (*(uint32_t *)((char *)thAt<0xbc>(this)));
    }
    ::operator delete((void *)iVar1);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f7e144
int * DrawLineFrame::CreateClone()
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar1 = (int *)(uintptr_t)::operator new(0xe8);
  ((void)0);
  *piVar1 = *(int *)((uintptr_t)iRam00f7e250) + 8;
  *(uint8_t *)(piVar1 + 0x28) = 0xff;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 0xa1) = 0xff;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 0xa2) = 0xff;
  *(uint8_t *)((int)(uintptr_t)piVar1 + 0xa3) = 0xff;
  piVar1[0x29] = 0;
  piVar1[0x2e] = 0;
  piVar1[0x2f] = 0;
  piVar1[0x31] = 0;
  piVar1[0x32] = 0;
  piVar1[0x33] = 0;
  piVar1[0x34] = 0;
  piVar1[0x35] = 0;
  piVar1[0x36] = 0;
  piVar1[0x37] = 0;
  piVar1[0x38] = 0;
  piVar1[0x30] = 8;
  iVar2 = (uintptr_t)::operator new(0x20);
  piVar1[0x2f] = iVar2;
  piVar4 = (int *)(iVar2 + (piVar1[0x30] - 1U >> 1) * 4);
  iVar2 = (uintptr_t)::operator new(0x200);
  *piVar4 = iVar2;
  piVar1[0x34] = (int)(uintptr_t)piVar4;
  iVar2 = *piVar4;
  piVar1[0x32] = iVar2;
  piVar1[0x33] = iVar2 + 0x200;
  piVar1[0x38] = (int)(uintptr_t)piVar4;
  iVar3 = *piVar4;
  piVar1[0x37] = iVar3 + 0x200;
  piVar1[0x36] = iVar3;
  piVar1[0x31] = iVar2;
  piVar1[0x35] = iVar3;
  piVar1[0x2a] = 0;
  piVar1[0x2b] = 0;
  piVar1[0x2c] = 0;
  piVar1[0x2d] = 0;
  this->CopyMembers((DrawLineFrame *)(uintptr_t)(piVar1));
  return (int *)(uintptr_t)(piVar1);
}

// ---- GetTypeName @ 00f7de74
int DrawLineFrame::GetTypeName()
{
  return (int)((uintptr_t)iRam00f7de7c);
}

// ---- UpdateSelf @ 0x00f7de80 ----
void DrawLineFrame::UpdateSelf(float param_2)
{
  return;
  return;
}

// ---- Draw @ 00f7df04
void DrawLineFrame::Draw()
{
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  int *piVar10;
  ui01_Fn pcVar11;
  uint32_t *puVar12;
  uint32_t *puVar13;
  uint32_t *puVar14;
  uint32_t *puStack_38;
  uint32_t *puStack_2c;

  if ((*(int32_t *)((char *)thAt<0xd4>(this))) != (*(int32_t *)((char *)thAt<0xc4>(this)))) {
    iVar6 = (*(int32_t *)((char *)thAt<0x2c>(this)));
    iVar7 = (*(int32_t *)((char *)thAt<0x30>(this)));
    puVar8 = *(uint32_t **)((uintptr_t)iRam00f7e060);
    ((ui01_Fn)(*(void **)(*(int *)*puVar8 + thVSlot<0x70>())))((int *)*puVar8,(*(uint32_t *)((char *)thAt<0xa4>(this))),2,0,0,0,0);
    puStack_38 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xcc>(this))));
    puStack_2c = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xd0>(this))));
    puVar9 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xd4>(this))));
    puVar13 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xc4>(this))));
    while (puVar9 != puVar13) {
      piVar10 = (int *)*puVar8;
      puVar12 = *(uint32_t **)((uintptr_t)iRam00f7e064);
      pcVar11 = *(ui01_Fn *)(*piVar10 + 0x80);
      puVar14 = (uint32_t *)*puVar12;
      uVar1 = ui01_fb((float)(int32_t)ui01_w32(*puVar13));
      uVar2 = ui01_fb(ui01_asf(*puVar14) * ui01_asf(puVar14[5]));
      ui01_fb(ui01_asf(uVar1) * ui01_asf(uVar2));
      iVar3 = stub_FloatToInt();
      puVar14 = (uint32_t *)*puVar12;
      uVar1 = ui01_fb((float)(int32_t)ui01_w32(puVar13[1]));
      uVar2 = ui01_fb(ui01_asf(*puVar14) * ui01_asf(puVar14[5]));
      ui01_fb(ui01_asf(uVar1) * ui01_asf(uVar2));
      iVar4 = stub_FloatToInt();
      uVar1 = ui01_fb(ui01_asf(*(uint32_t *)*puVar12) * ui01_asf(((uint32_t *)*puVar12)[5]));
      uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(uRam00f7e068));
      puVar13 = puVar13 + 2;
      uVar2 = ui01_fb((float)(int32_t)ui01_w32(iVar6 + iVar3 + -6));
      uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar7 + iVar4 + -6));
      (*pcVar11)(piVar10,uVar2,uVar5,uVar1,uVar1,(*(uint32_t *)((char *)thAt<0xa0>(this))),
                 (*(uint32_t *)((char *)thAt<0xa8>(this))),(*(uint32_t *)((char *)thAt<0xac>(this))),
                 (*(uint32_t *)((char *)thAt<0xb0>(this))),(*(uint32_t *)((char *)thAt<0xb4>(this))),0,0);
      if (puStack_38 == puVar13) {
        puStack_2c = puStack_2c + 1;
        puVar13 = (uint32_t *)*puStack_2c;
        puStack_38 = puVar13 + 0x80;
      }
    }
    ((ui01_Fn)(*(void **)(*(int *)*puVar8 + thVSlot<0x74>())))();
  }
  return;
}

// ---- AddPoint @ 00f7e06c
void DrawLineFrame::AddPoint(int n1, int n2)
{
  uint32_t uVar1;
  uint32_t *puVar2;
  int iVar3;

  puVar2 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xd4>(this))));
  if (puVar2 == (uint32_t *)((*(int32_t *)((char *)thAt<0xdc>(this))) + -8)) {
    iVar3 = (*(int32_t *)((char *)thAt<0xe0>(this)));
    if ((uint)((*(int32_t *)((char *)thAt<0xc0>(this))) - (iVar3 - (*(int32_t *)((char *)thAt<0xbc>(this))) >> 2)) < 2) {
      stub_stub_func_0x00f73690(((uintptr_t)this) + 0xbc,1,0);
      iVar3 = (*(int32_t *)((char *)thAt<0xe0>(this)));
    }
    uVar1 = (uintptr_t)::operator new(0x200);
    *(uint32_t *)(iVar3 + 4) = uVar1;
    puVar2 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0xd4>(this))));
    if (puVar2 != 0) {
      *puVar2 = n1;
      puVar2[1] = n2;
    }
    iVar3 = (*(int32_t *)((char *)thAt<0xe0>(this)));
    (*(int32_t *)((char *)thAt<0xe0>(this))) = iVar3 + 4;
    iVar3 = *(int *)(iVar3 + 4);
    (*(int32_t *)((char *)thAt<0xd8>(this))) = iVar3;
    (*(int32_t *)((char *)thAt<0xdc>(this))) = iVar3 + 0x200;
    (*(int32_t *)((char *)thAt<0xd4>(this))) = iVar3;
  }
  else {
    iVar3 = 0;
    if (puVar2 != 0) {
      *puVar2 = n1;
      puVar2[1] = n2;
      iVar3 = (*(int32_t *)((char *)thAt<0xd4>(this)));
    }
    (*(int32_t *)((char *)thAt<0xd4>(this))) = iVar3 + 8;
  }
  return;
}

// ---- CopyMembers @ 00f7e0f0
void DrawLineFrame::CopyMembers(DrawLineFrame* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 != 0) {
    LayoutFrame::CopyMembers(reinterpret_cast<LayoutFrame *>(p1));
    uVar1 = (*(uint32_t *)((char *)thAt<0xa0>(this)));
    *(uint32_t *)(__b_p1 + 0xa0) = uVar1;
    stub_stub_func_0x00f743cc(__b_p1 + 0xbc,((uintptr_t)this) + 0xbc,uVar1,0xa0,v3);
    *(uint32_t *)(__b_p1 + 0xa4) = (*(uint32_t *)((char *)thAt<0xa4>(this)));
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f7e140) + thVSlot<0x68>()))))();
    *(uint32_t *)(__b_p1 + 0xa8) = (*(uint32_t *)((char *)thAt<0xa8>(this)));
    *(uint32_t *)(__b_p1 + 0xac) = (*(uint32_t *)((char *)thAt<0xac>(this)));
    *(uint32_t *)(__b_p1 + 0xb0) = (*(uint32_t *)((char *)thAt<0xb0>(this)));
    *(uint32_t *)(__b_p1 + 0xb4) = (*(uint32_t *)((char *)thAt<0xb4>(this)));
  }
  return;
}

static_assert(sizeof(DrawLineFrame_layout32) == 228, "sizeof mismatch for DrawLineFrame");
static_assert(offsetof(DrawLineFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00c4_ptr) == 196, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00cc_ptr) == 204, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00d0_ptr) == 208, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00d4_ptr) == 212, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, _pad_0029) == 41, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, _pad_00b8) == 184, "offset mismatch");
static_assert(offsetof(DrawLineFrame_layout32, _pad_00c8) == 200, "offset mismatch");

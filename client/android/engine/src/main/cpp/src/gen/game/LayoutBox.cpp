/* class: LayoutBox */
#include "gen/game/LayoutBox.h"
extern "C" int stub_func_0x01870f5c(...);
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/UIObject.h"

static int32_t iRam00f2192c = 0;
static int32_t iRam00f21b14 = 0;
static int32_t iRam00f21b18 = 0;
static int32_t iRam00f21f6c = 0;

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
static inline intptr_t uiadp_Frame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) Frame(*(Frame const*)(uintptr_t)src); return 0; }

// ---- LayoutBox @ 00f21964
LayoutBox::LayoutBox()
{
  ((void)0);
  (*(uint32_t *)((char *)thAt<0xe8>(this))) = 0x10;
  (*(uint32_t *)((char *)thAt<0xe0>(this))) = 0x80;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x2a>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x168>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x169>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x170>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x174>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x178>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x180>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x184>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  return;
}

// ---- LayoutBox @ 00f219d4
LayoutBox::LayoutBox(LayoutBox const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uiadp_Frame_copy_ctor((uintptr_t)this, __b_p1);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = *(int *)(__b_p1 + 0x164);
  (*(uint8_t *)((char *)thAt<0x168>(this))) = *(uint8_t *)(__b_p1 + 0x168);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x169>(this))) = *(uint8_t *)(__b_p1 + 0x169);
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = *(int *)(__b_p1 + 0x16c);
  (*(uint32_t *)((char *)thAt<0x170>(this))) = *(int *)(__b_p1 + 0x170);
  return;
}

// ---- ~LayoutBox @ 00f21934
LayoutBox::~LayoutBox()
{
  ((void)0);
  return;
}

// ---- CreateClone @ 00f21a50
int * LayoutBox::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(400);
  ((void)0);
  this->CopyMembers((LayoutBox *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f21924
int LayoutBox::GetTypeName()
{
  return (int)((uintptr_t)iRam00f2192c);
}

// ---- isFrame @ 00f21930
undefined4 LayoutBox::isFrame()
{
  return (undefined4)1;
}

// ---- PostInit @ 00f21fa8
void LayoutBox::PostInit()
{
  reinterpret_cast<Frame *>(this)->Frame::PostInit();
  if ((*(int8_t *)((char *)thAt<0x174>(this))) != '\0') {
    this->UpdateLayout(false);
  }
  return;
}

// ---- Save @ 00f21fc4
int LayoutBox::Save(tinyxml2::XMLElement* p1, bool b2)
{
  Frame::Save(p1, b2);
  return 0;
}

// ---- AdjustHeight @ 00f21f8c
undefined4 LayoutBox::AdjustHeight()
{
  uint32_t uVar1;

  uVar1 = reinterpret_cast<LayoutFrame *>(this)->GetWidth();
  reinterpret_cast<LayoutFrame *>(this)->SetSizeNoRecal(uVar1, (*(uint32_t *)((char *)thAt<0x188>(this))));
  return (undefined4)((*(uint32_t *)((char *)thAt<0x188>(this))));
}

// ---- AdjustWidth @ 00f21f70
undefined4 LayoutBox::AdjustWidth()
{
  uint32_t uVar1;
  uint32_t uVar2;

  uVar2 = (*(uint32_t *)((char *)thAt<0x184>(this)));
  uVar1 = reinterpret_cast<LayoutFrame *>(this)->GetHeight();
  reinterpret_cast<LayoutFrame *>(this)->SetSizeNoRecal(uVar2, uVar1);
  return (undefined4)((*(uint32_t *)((char *)thAt<0x184>(this))));
}

// ---- CopyMembers @ 00f21a18
void LayoutBox::CopyMembers(LayoutBox* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    reinterpret_cast<Frame *>(this)->Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    *(uint32_t *)(__b_p1 + 0x164) = (*(uint32_t *)((char *)thAt<0x164>(this)));
    *(uint8_t *)(__b_p1 + 0x168) = (*(uint32_t *)((char *)thAt<0x168>(this)));
    *(uint8_t *)(__b_p1 + 0x169) = (*(uint32_t *)((char *)thAt<0x169>(this)));
    *(uint32_t *)(__b_p1 + 0x16c) = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    *(uint32_t *)(__b_p1 + 0x170) = (*(uint32_t *)((char *)thAt<0x170>(this)));
  }
  return;
}

// ---- GetGridSize @ 00f21b20
undefined4 LayoutBox::GetGridSize(int &n1, int &n2)
{
  uint32_t uVar1;

  n1 = 0;
  n2 = 0;
  uVar1 = (*(uint32_t *)((char *)thAt<0xec>(this)));
  if (((*(uint32_t *)((char *)thAt<0xf0>(this))) - uVar1 >> 2) != 0) {
    n1 = (int)reinterpret_cast<LayoutFrame *>((uintptr_t)uVar1)->GetWidth();
    n2 = (int)reinterpret_cast<LayoutFrame *>((uintptr_t)(*(uint32_t *)((char *)thAt<0xec>(this))))->GetHeight();
  }
  return 1;
}

// ---- GetVisibleGridCount @ 00f21b5c
int LayoutBox::GetVisibleGridCount(bool b1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (b1 == 0) {
    iVar3 = (*(int32_t *)((char *)thAt<0xf0>(this))) - (*(int32_t *)((char *)thAt<0xec>(this))) >> 2;
  }
  else {
    iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
    if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      uVar4 = 0;
      do {
        iVar1 = reinterpret_cast<LayoutFrame *>(*(uint32_t *)(uVar4 * 4 + iVar2))->IsShown();
        iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + (uint)(iVar1 != 0);
      } while (uVar4 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2 >> 2));
    }
  }
  return (int)(iVar3);
}

// ---- Int2Style @ 00f21a78
undefined4 LayoutBox::Int2Style(int n1)
{
  return (undefined4)(n1);
}

// ---- String2Style @ 00f21a7c
undefined4 LayoutBox::String2Style(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint8_t auStack_20 [4];
  int iStack_1c;

  iVar3 = iRam00f21b14;
  stub_func_0x018722e4(&iStack_1c,__b_p1,auStack_20);
  iVar4 = 0;
  while (iVar1 = stub_func_0x01870f5c(&iStack_1c,*(uint32_t *)(iVar4 * 4 + iVar3 + 0xf21a9a)),
        iVar1 != 0) {
    iVar4 = iVar4 + 1;
  }
  uVar2 = this->Int2Style(iVar4);
  if ((iStack_1c + -0xc != *(int *)((uintptr_t)iRam00f21b18)) &&
     (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_1c + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_1c + -0xc,auStack_20);
  }
  return (undefined4)(uVar2);
}

// ---- UpdateLayout @ 00f21f40
void LayoutBox::UpdateLayout(bool b1)
{
  this->UpdateLayout((char const *)(uintptr_t)(*(uint32_t *)((*(int32_t *)((char *)thAt<0x164>(this))) * 4 + (uintptr_t)iRam00f21f6c)), (*(uint32_t *)((char *)thAt<0x16c>(this))), (*(uint32_t *)((char *)thAt<0x170>(this))), b1);
  return;
}

// ---- UpdateLayout @ 00f21bf0
void LayoutBox::UpdateLayout(char const* p1, int n2, int n3, bool v4)
{
  int iVar1;

  iVar1 = (int)this->String2Style(p1);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = (uint32_t)iVar1;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = (uint32_t)n2;
  (*(uint32_t *)((char *)thAt<0x170>(this))) = (uint32_t)n3;
  if (5 < iVar1) {
    return;
  }
  return;
}

// ---- setAdjustHeight @ 00f21be0
void LayoutBox::setAdjustHeight(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x169>(this))) = b1;
  return;
}

// ---- setAdjustWidth @ 00f21bd8
void LayoutBox::setAdjustWidth(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x168>(this))) = b1;
  return;
}

// ---- setAutoUpdate @ 00f21be8
void LayoutBox::setAutoUpdate(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x174>(this))) = b1;
  return;
}

// ---- setSpaceX @ 00f21bc8
void LayoutBox::setSpaceX(int n1)
{
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = n1;
  return;
}

// ---- setSpaceY @ 00f21bd0
void LayoutBox::setSpaceY(int n1)
{
  (*(uint32_t *)((char *)thAt<0x170>(this))) = n1;
  return;
}

// ---- setStyle @ 00f21bb8
void LayoutBox::setStyle(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  uVar1 = this->String2Style(0);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = uVar1;
  return;
}

static_assert(sizeof(LayoutBox_layout32) == 396, "sizeof mismatch for LayoutBox");
static_assert(offsetof(LayoutBox_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f005a_u8) == 90, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f005d_u8) == 93, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f00ec_ptr) == 236, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0168_u8) == 360, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0169_u8) == 361, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0174_u8) == 372, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, _pad_005b) == 91, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, _pad_005e) == 94, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, _pad_00e4) == 228, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, _pad_00f4) == 244, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, _pad_016a) == 362, "offset mismatch");
static_assert(offsetof(LayoutBox_layout32, _pad_0175) == 373, "offset mismatch");

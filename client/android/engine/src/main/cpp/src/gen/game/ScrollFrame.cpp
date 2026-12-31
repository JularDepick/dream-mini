#include "gen/gnustl_abi.h"
/* class: ScrollFrame */
#include "gen/game/ScrollFrame.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/FontString.h"
#include "gen/game/Frame.h"
#include "gen/game/LayoutDim.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/UIObject.h"
#include <cstring>
// ---- 原库 tinyxml2 具名落点: 接到工程内受控子集 src/ogre/core/OgreTinyXml.h 的真实现 ----
// 重载身份按符号表地址对表: XMLAttribute::SetAttribute=0x01636524=(int),
// SetAttribute_2=0x01636518=(char const*), XMLElement::Attribute=0x01636824=(char const*,char const*),
// FindOrCreateAttribute=0x01636cec, NewElement=0x01636e48, InsertEndChild=0x01636134, SetValue=0x01635f68.
// SetAttribute_4(unsigned)/_5(float) 在子集里没有对应重载, 仍留原桩.
template <typename P>
static inline intptr_t r53xml_new_element(intptr_t d, P n)
{ return (intptr_t)(uintptr_t)((tinyxml2::XMLDocument *)(uintptr_t)d)->NewElement((char const *)(uintptr_t)n); }
template <typename P>
static inline intptr_t r53xml_insert_end_child(intptr_t n, P c)
{ return (intptr_t)(uintptr_t)((tinyxml2::XMLNode *)(uintptr_t)n)->InsertEndChild((tinyxml2::XMLNode *)(uintptr_t)c); }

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
// ---- ARM EABI 软浮点转换/比较/运算的真实现: 实参按 ARM 寄存器字宽传递 (float 为 32 位位型, double 为 低字/高字 两个 32 位字) ----
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f38024 = 0;
static int32_t iRam00f38278 = 0;
static int32_t iRam00f38990 = 0;
static int32_t iRam00f38994 = 0;
static int32_t iRam00f38b94 = 0;
static int32_t iRam00f38c34 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_Frame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) Frame(*(Frame const*)(uintptr_t)src); return 0; }
// ---- ceilf: 实参与返回值都按 32 位浮点位型传递 ----
static inline uint32_t r53_ceilf(uint32_t fb = 0) { return ui01_fb(::ceilf(ui01_asf(fb))); }
static inline intptr_t uiadp_f_00f38720(...) { va_list ap; va_start(ap,0); uint32_t begin=(uint32_t)va_arg(ap,uintptr_t); uint32_t end=(uint32_t)va_arg(ap,uintptr_t); uintptr_t val=(uintptr_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); uint32_t target=val?*(uint32_t*)val:0u; for(uint32_t it=begin;it!=end;it+=4){ if(*(uint32_t*)(uintptr_t)it==target) return (intptr_t)(uintptr_t)it; } return (intptr_t)(uintptr_t)end; }
static inline intptr_t uiadp_f_00f387cc(...) { va_list ap; va_start(ap,0); uint32_t vec=(uint32_t)va_arg(ap,uintptr_t); uintptr_t elem=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::vec_emplace_back_raw(vec,elem,4); }

static int32_t iRam00f38d54 = 0;
static int32_t iRam00f38d50 = 0;
static int32_t iRam00f38d58 = 0;
static int32_t iRam00f38d4c = 0;
// ---- ScrollFrame @ 00f3807c
ScrollFrame::ScrollFrame()
{
  ((void)0);
  (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x184>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x180>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x164>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x19c>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x1a4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x174>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x170>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x178>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = 0;
  reinterpret_cast<Frame *>(this)->SetClipState(0);
  return;
}

// ---- ScrollFrame @ 00f3810c
ScrollFrame::ScrollFrame(ScrollFrame const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;

  uiadp_Frame_copy_ctor((uintptr_t)this, __b_p1);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = *(int *)(__b_p1 + 0x164);
  if (*(int *)(__b_p1 + 0x168) != 0) {
    iVar1 = (uintptr_t)::operator new(sizeof(FontString));
    (::new ((void *)(iVar1)) FontString());
    (*(uint32_t *)((char *)thAt<0x168>(this))) = iVar1;
  }
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = *(int *)(__b_p1 + 0x16c);
  (*(uint32_t *)((char *)thAt<0x170>(this))) = *(int *)(__b_p1 + 0x170);
  (*(uint32_t *)((char *)thAt<0x174>(this))) = *(int *)(__b_p1 + 0x174);
  (*(uint32_t *)((char *)thAt<0x178>(this))) = *(int *)(__b_p1 + 0x178);
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = *(int *)(__b_p1 + 0x17c);
  (*(uint32_t *)((char *)thAt<0x180>(this))) = *(int *)(__b_p1 + 0x180);
  (*(uint32_t *)((char *)thAt<0x184>(this))) = *(int *)(__b_p1 + 0x184);
  (*(uint32_t *)((char *)thAt<0x188>(this))) = *(int *)(__b_p1 + 0x188);
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = *(int *)(__b_p1 + 0x18c);
  (*(uint32_t *)((char *)thAt<0x190>(this))) = *(int *)(__b_p1 + 400);
  (*(uint32_t *)((char *)thAt<0x194>(this))) = *(int *)(__b_p1 + 0x194);
  (*(uint32_t *)((char *)thAt<0x198>(this))) = *(int *)(__b_p1 + 0x198);
  (*(uint8_t *)((char *)thAt<0x19c>(this))) = *(uint8_t *)(__b_p1 + 0x19c);
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = *(int *)(__b_p1 + 0x1a0);
  (*(uint8_t *)((char *)thAt<0x1a4>(this))) = *(uint8_t *)(__b_p1 + 0x1a4);
  return;
}

// ---- ~ScrollFrame @ 00f38028
ScrollFrame::~ScrollFrame()
{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x168>(this)));
  if (piVar1 != 0) {
    iVar2 = piVar1[6];
    piVar1[6] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
    }
    (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f381ec
int * ScrollFrame::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x1a8);
  ((void)0);
  this->CopyMembers((ScrollFrame *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f3801c
int ScrollFrame::GetTypeName()
{
  return (int)((uintptr_t)iRam00f38024);
}

// ---- CalAbsRectSelf @ 00f38bb8
void ScrollFrame::CalAbsRectSelf(unsigned int)
{
  reinterpret_cast<Frame *>(this)->Frame::CalAbsRectSelf(0);
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 1;
  return;
}

// ---- UpdateSelf @ 00f38c38
void ScrollFrame::UpdateSelf(float f1)
{
  int32_t iVar1;

  if ((*(int8_t *)((char *)thAt<0x29>(this))) != '\0') {
    reinterpret_cast<Frame *>(this)->UpdateSelf(f1);
    if (((*(int8_t *)((char *)thAt<0x19c>(this))) == '\0') ||
       ((*(int32_t *)((char *)thAt<0x1a0>(this))) !=
        (*(int32_t *)((char *)thAt<0xf0>(this)) - *(int32_t *)((char *)thAt<0xec>(this))) >> 2)) {
      this->AdjustChildren();
    }
    if ((*(int8_t *)((char *)thAt<0x1a4>(this))) != '\0') {
      this->reCalChildrenAbs();
    }
    if (((*(int32_t *)((char *)thAt<0x198>(this))) != 0) &&
       (iVar1 = (int32_t)reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x2f), iVar1 != 0)) {
      reinterpret_cast<Frame *>(this)->CallScript(0x2f, (char const *)(uintptr_t)((uintptr_t)iRam00f38d54),
          (*(uint32_t *)((char *)thAt<0x198>(this))));
      (*(uint32_t *)((char *)thAt<0x198>(this))) = 0;
    }
    if (((*(int32_t *)((char *)thAt<0x194>(this))) != 0) &&
       (iVar1 = (int32_t)reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x12), iVar1 != 0)) {
      reinterpret_cast<Frame *>(this)->CallScript(0x12, (char const *)(uintptr_t)((uintptr_t)iRam00f38d50),
          (*(uint32_t *)((char *)thAt<0x194>(this))));
      (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
    }
    if ((*(int32_t *)((char *)thAt<0x190>(this))) != (*(int32_t *)((char *)thAt<0x184>(this)))) {
      iVar1 = (int32_t)reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x25);
      if (iVar1 != 0) {
        reinterpret_cast<Frame *>(this)->CallScript(0x25, (char const *)(uintptr_t)((uintptr_t)iRam00f38d58),
            (*(uint32_t *)((char *)thAt<0x184>(this))));
      }
      (*(uint32_t *)((char *)thAt<0x190>(this))) = (*(uint32_t *)((char *)thAt<0x184>(this)));
    }
    if ((*(int32_t *)((char *)thAt<0x18c>(this))) != (*(int32_t *)((char *)thAt<0x17c>(this)))) {
      iVar1 = (int32_t)reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x25);
      if (iVar1 != 0) {
        reinterpret_cast<Frame *>(this)->CallScript(0x25, (char const *)(uintptr_t)((uintptr_t)iRam00f38d4c),
            (*(uint32_t *)((char *)thAt<0x17c>(this))));
      }
      (*(uint32_t *)((char *)thAt<0x18c>(this))) = (*(uint32_t *)((char *)thAt<0x17c>(this)));
    }
  }
  return;
}

// ---- Draw @ 00f38a28
void ScrollFrame::Draw()
{
  int iVar4;
  int iVar5;
  int iVar9;

  if ((*(int *)((char *)thAt<0xdc>(this))) << 0x1c < 0) {
    if ((*(int *)((char *)thAt<0x168>(this))) == 0) {
      return;
    }
  }
  iVar4 = (*(int *)((char *)thAt<0xec>(this)));
  iVar9 = ((*(int *)((char *)thAt<0xf0>(this))) - iVar4) >> 2;
  for (iVar5 = 0; iVar5 < iVar9; iVar5 = iVar5 + 1) {
    iVar4 = (*(int *)((char *)thAt<0xec>(this)));
  }
  return;
}

// ---- Save @ 00f38b08
int ScrollFrame::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  iVar1 = Frame::Save(p1, b2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if ((*(int32_t *)((char *)thAt<0xec>(this))) != (*(int32_t *)((char *)thAt<0xf0>(this)))) {
    uVar2 = r53xml_new_element(*(uint32_t *)(iVar1 + 4), (uintptr_t)iRam00f38b94);
    r53xml_insert_end_child(iVar1, uVar2);
    iVar4 = (*(int32_t *)((char *)thAt<0xec>(this)));
    if ((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar4 >> 2 != 0) {
      uVar5 = 0;
      do {
        while (piVar3 = *(int **)(uVar5 * 4 + iVar4), *(char *)((int)(uintptr_t)piVar3 + 6) != '\0') {
          iVar4 = (*(int32_t *)((char *)thAt<0xec>(this)));
          uVar5 = uVar5 + 1;
          if ((uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar4 >> 2) <= uVar5) goto LAB_00f38b84;
        }
        ((ui01_Fn)(*(void **)(*piVar3 + 0x30)))(piVar3,uVar2,b2);
        iVar4 = (*(int32_t *)((char *)thAt<0xec>(this)));
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((*(int32_t *)((char *)thAt<0xf0>(this))) - iVar4 >> 2));
    }
  }
LAB_00f38b84:
  return (int)(iVar1);
}

// ---- OnInputMessage @ 00f38bcc
undefined4 ScrollFrame::OnInputMessage(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar1;
  int iVar2;

  iVar2 = ui01_fldd((uintptr_t)__b_p1, 0);
  if (iVar2 == 4) {
    if (((*(uint32_t *)((char *)thAt<0xe0>(this))) & 2) != 0) {
      (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) & 0xfffffffd;
      iVar2 = reinterpret_cast<Frame *>(this)->hasScriptsEvent(4);
      if (iVar2 != 0) {
        reinterpret_cast<Frame *>(this)->CallScript(4, (char const *)(uintptr_t)((uintptr_t)iRam00f38c34));
        return 0;
      }
    }
  }
  else {
    if (iVar2 == 0xd) {
      if (ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x50>(this)))) == 0) {
        return (undefined4)(1);
      }
      uVar1 = ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x50>(this)))) + 0x5c)))();
      return (undefined4)(uVar1);
    }
    if (iVar2 != 3) {
      uVar1 = reinterpret_cast<Frame *>(this)->Frame::OnInputMessage(p1);
      return (undefined4)(uVar1);
    }
    if ((*(int8_t *)((char *)thAt<0x29>(this))) != '\0') {
      (*(uint32_t *)((char *)thAt<0xe0>(this))) = (*(uint32_t *)((char *)thAt<0xe0>(this))) | 2;
    }
  }
  return 0;
}

// ---- FindFrameOnPoint @ 00f38b98
void ScrollFrame::FindFrameOnPoint(int n1, int n2, _cg_tmpl_std_vector_Frame_std_allocator_Frame p3)
{
  uintptr_t __b_p3 = (uintptr_t)&p3;
  int iVar1;
  uint32_t uVar2;

  uVar2 = __b_p3;
  iVar1 = LayoutFrame::PointInLayoutFrame(n1, n2);
  if (iVar1 != 0) {
    reinterpret_cast<Frame *>(this)->FindFrameOnPoint(n1, n2, (*(_cg_tmpl_std_vector_Frame_std_allocator_Frame *)(uintptr_t)(__b_p3)));
  }
  return;
}

// ---- AdjustChildren @ 00f38870
void ScrollFrame::AdjustChildren()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int *piVar5;
  int iVar6;
  uint32_t *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iStack_30;
  int aiStack_2c [2];

  iVar11 = (*(int32_t *)((char *)thAt<0xec>(this)));
  iVar6 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar11;
  if (3 < iVar6) {
    iVar15 = 0;
    puVar7 = *(uint32_t **)((uintptr_t)iRam00f38990);
    iVar8 = (uintptr_t)iRam00f38994;
    while( true ) {
      iVar14 = *(int *)(iVar11 + iVar15);
      iVar9 = (*(int32_t *)((char *)thAt<0x2c>(this)));
      iVar11 = (*(int32_t *)((char *)thAt<0x30>(this)));
      iVar12 = *(int *)(iVar14 + 0x2c);
      iVar10 = *(int *)(iVar14 + 0x30);
      iStack_30 = iVar14;
      uVar1 = reinterpret_cast<UIObject *>(this)->GetName();
      uVar2 = ui01_fb(ui01_asf(*(uint32_t *)*puVar7) * ui01_asf(((uint32_t *)*puVar7)[5]));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32(iVar12 - iVar9));
      uVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar3) / ui01_asf(uVar2)));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32(iVar10 - iVar11));
      uVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar4) / ui01_asf(uVar2)));
      reinterpret_cast<LayoutFrame *>(iVar14)->SetPoint((*(FRAMEPOINT_T *)(uintptr_t)(iVar8)), (char const *)(uintptr_t)(uVar1), (*(FRAMEPOINT_T *)(uintptr_t)(iVar8)), uVar3, uVar2);
      piVar5 = (int *)uiadp_f_00f38720((*(uint32_t *)((char *)thAt<0x94>(this))),
                                      (*(uint32_t *)((char *)thAt<0x98>(this))),&iStack_30,0);
      piVar13 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x98>(this))));
      if (piVar13 == piVar5) {
        aiStack_2c[0] = iStack_30;
        if (piVar13 == ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x9c>(this))))) {
          uiadp_f_00f387cc(((uintptr_t)this) + 0x94,aiStack_2c);
        }
        else {
          iVar11 = 0;
          if (piVar13 != 0) {
            *piVar13 = iStack_30;
            iVar11 = (*(int32_t *)((char *)thAt<0x98>(this)));
          }
          (*(int32_t *)((char *)thAt<0x98>(this))) = iVar11 + 4;
        }
      }
      if (iVar15 + 4 == iVar6) break;
      iVar15 = iVar15 + 4;
      iVar11 = (*(int32_t *)((char *)thAt<0xec>(this)));
    }
  }
  this->CalVerticalScrollRange();
  this->CalHorizonalScrollRange();
  (*(uint32_t *)((char *)thAt<0x19c>(this))) = 1;
  (*(int32_t *)((char *)thAt<0x1a0>(this))) = (*(int32_t *)((char *)thAt<0xf0>(this))) - (*(int32_t *)((char *)thAt<0xec>(this))) >> 2;
  return;
}

// ---- CalHorizonalScrollRange @ 00f3838c
void ScrollFrame::CalHorizonalScrollRange()
{
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uStack_2c;

  iVar3 = (*(int32_t *)((char *)thAt<0xec>(this)));
  iVar6 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar3;
  uVar4 = 0;
  if (3 < iVar6) {
    uVar8 = 0;
    uStack_2c = 0;
    while( true ) {
      iVar5 = *(int *)(iVar3 + uVar4);
      iVar3 = reinterpret_cast<LayoutFrame *>(iVar5)->IsShown();
      if (iVar3 != 0) {
        iVar7 = iVar5 + 0x6c;
        uVar1 = reinterpret_cast<LayoutDim *>(iVar7)->GetX();
        iVar3 = (ui01_asf(uVar1) < ui01_asf(uStack_2c));
        if (iVar3 != 0) {
          uStack_2c = reinterpret_cast<LayoutDim *>(iVar7)->GetX();
        }
        uVar1 = reinterpret_cast<LayoutDim *>(iVar7)->GetX();
        uVar2 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>(iVar5)->GetWidth()));
        uVar1 = ui01_fb(ui01_asf(uVar1) + ui01_asf(uVar2));
        iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar8));
        if (iVar3 != 0) {
          uVar8 = reinterpret_cast<LayoutDim *>(iVar7)->GetX();
          uVar1 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>(iVar5)->GetWidth()));
          uVar8 = ui01_fb(ui01_asf(uVar8) + ui01_asf(uVar1));
        }
      }
      if (uVar4 + 4 == iVar6) break;
      uVar4 = uVar4 + 4;
      iVar3 = (*(int32_t *)((char *)thAt<0xec>(this)));
    }
    uVar4 = ui01_fb(ui01_asf(uVar8) - ui01_asf(uStack_2c));
    uVar4 = uVar4 & 0x7fffffff;
  }
  uVar8 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>(this)->GetWidth()));
  uVar8 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar8));
  iVar3 = (ui01_asf(uVar8) < ui01_asf(0));
  if (iVar3 == 0) {
    iVar6 = (*(int32_t *)((char *)thAt<0x164>(this)));
    uVar1 = ui01_fb((float)(int32_t)ui01_w32(iVar6));
    ui01_fb(ui01_asf(uVar8) / ui01_asf(uVar1));
    r53_ceilf();
    iVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar8) / ui01_asf(uVar1)));
    iVar6 = iVar3 * iVar6;
  }
  else {
    iVar6 = 0;
    iVar3 = 0;
  }
  (*(int32_t *)((char *)thAt<0x184>(this))) = iVar3;
  (*(int32_t *)((char *)thAt<0x174>(this))) = iVar6;
  return;
}

// ---- CalVerticalScrollRange @ 00f3827c
void ScrollFrame::CalVerticalScrollRange()
{
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uStack_2c;

  iVar3 = (*(int32_t *)((char *)thAt<0xec>(this)));
  iVar6 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar3;
  uVar4 = 0;
  if (3 < iVar6) {
    uVar8 = 0;
    uStack_2c = 0;
    while( true ) {
      iVar5 = *(int *)(iVar3 + uVar4);
      iVar3 = reinterpret_cast<LayoutFrame *>(iVar5)->IsShown();
      if (iVar3 != 0) {
        iVar7 = iVar5 + 0x6c;
        uVar1 = reinterpret_cast<LayoutDim *>(iVar7)->GetY();
        iVar3 = (ui01_asf(uVar1) < ui01_asf(uStack_2c));
        if (iVar3 != 0) {
          uStack_2c = reinterpret_cast<LayoutDim *>(iVar7)->GetY();
        }
        uVar1 = reinterpret_cast<LayoutDim *>(iVar7)->GetY();
        uVar2 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>(iVar5)->GetHeight()));
        uVar1 = ui01_fb(ui01_asf(uVar1) + ui01_asf(uVar2));
        iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar8));
        if (iVar3 != 0) {
          uVar8 = reinterpret_cast<LayoutDim *>(iVar7)->GetY();
          uVar1 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>(iVar5)->GetHeight()));
          uVar8 = ui01_fb(ui01_asf(uVar8) + ui01_asf(uVar1));
        }
      }
      if (uVar4 + 4 == iVar6) break;
      uVar4 = uVar4 + 4;
      iVar3 = (*(int32_t *)((char *)thAt<0xec>(this)));
    }
    uVar4 = ui01_fb(ui01_asf(uVar8) - ui01_asf(uStack_2c));
    uVar4 = uVar4 & 0x7fffffff;
  }
  uVar8 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>(this)->GetHeight()));
  uVar8 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar8));
  iVar3 = (ui01_asf(uVar8) < ui01_asf(0));
  if (iVar3 == 0) {
    iVar6 = (*(int32_t *)((char *)thAt<0x164>(this)));
    uVar1 = ui01_fb((float)(int32_t)ui01_w32(iVar6));
    ui01_fb(ui01_asf(uVar8) / ui01_asf(uVar1));
    r53_ceilf();
    iVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar8) / ui01_asf(uVar1)));
    iVar6 = iVar3 * iVar6;
  }
  else {
    iVar6 = 0;
    iVar3 = 0;
  }
  (*(int32_t *)((char *)thAt<0x17c>(this))) = iVar3;
  (*(int32_t *)((char *)thAt<0x16c>(this))) = iVar6;
  return;
}

// ---- CanDraw @ 00f38214
bool ScrollFrame::CanDraw(_cg_tmpl_Ogre_TRect_int_const p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t *puVar1;
  uint32_t uVar2;
  int iVar3;
  bool bVar4;

  bVar4 = false;
  puVar1 = (uint32_t *)((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f38278) + thVSlot<0xa8>()))))();
  uVar2 = ui01_fb((float)(int32_t)ui01_w32(ui01_fldd((uintptr_t)__b_p1, (3) * 4)));
  iVar3 = (ui01_asf(uVar2) <= ui01_asf(puVar1[1]));
  if (iVar3 == 0) {
    uVar2 = ui01_fb((float)(int32_t)ui01_w32(ui01_fldd((uintptr_t)__b_p1, (1) * 4)));
    iVar3 = (ui01_asf(uVar2) >= ui01_asf(puVar1[3]));
    if (iVar3 == 0) {
      uVar2 = ui01_fb((float)(int32_t)ui01_w32(ui01_fldd((uintptr_t)__b_p1, 0)));
      iVar3 = (ui01_asf(uVar2) >= ui01_asf(puVar1[2]));
      if (iVar3 == 0) {
        uVar2 = ui01_fb((float)(int32_t)ui01_w32(ui01_fldd((uintptr_t)__b_p1, (2) * 4)));
        iVar3 = (ui01_asf(uVar2) <= ui01_asf(*puVar1));
        bVar4 = iVar3 == 0;
      }
    }
  }
  return (bool)(bVar4);
}

// ---- ClampHorizonalScroll @ 00f384dc
void ScrollFrame::ClampHorizonalScroll(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;

  iVar3 = ui01_aeabi_f2iz(ui01_fb((float)(int32_t)ui01_w32(__v_f1 & 0x7fffffff)));
  iVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(__v_f1) * (ui01_asf((uint32_t)iVar3) / ui01_asf(__v_f1 & 0x7fffffff))));
  iVar5 = (*(int32_t *)((char *)thAt<0x164>(this)));
  iVar6 = (*(int32_t *)((char *)thAt<0x178>(this)));
  iVar4 = iVar5 * iVar3 + iVar6;
  if ((*(int32_t *)((char *)thAt<0x174>(this))) < iVar4) {
    iVar3 = ui01_idiv((*(int32_t *)((char *)thAt<0x174>(this))) - iVar6, iVar5);
    iVar4 = iVar6 + iVar5 * iVar3;
  }
  if (iVar4 < 0) {
    iVar3 = ui01_idiv(-iVar6, iVar5);
    iVar4 = iVar6 + iVar5 * iVar3;
  }
  (*(int32_t *)((char *)thAt<0x194>(this))) = iVar3;
  (*(int32_t *)((char *)thAt<0x178>(this))) = iVar4;
  (*(int32_t *)((char *)thAt<0x188>(this))) = iVar3 + (*(int32_t *)((char *)thAt<0x188>(this)));
  return;
}

// ---- ClampVerticalScroll @ 00f3855c
void ScrollFrame::ClampVerticalScroll(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;

  iVar3 = ui01_aeabi_f2iz(ui01_fb((float)(int32_t)ui01_w32(__v_f1 & 0x7fffffff)));
  iVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(__v_f1) * (ui01_asf((uint32_t)iVar3) / ui01_asf(__v_f1 & 0x7fffffff))));
  iVar5 = (*(int32_t *)((char *)thAt<0x164>(this)));
  iVar6 = (*(int32_t *)((char *)thAt<0x170>(this)));
  iVar4 = iVar5 * iVar3 + iVar6;
  if ((*(int32_t *)((char *)thAt<0x16c>(this))) < iVar4) {
    iVar3 = ui01_idiv((*(int32_t *)((char *)thAt<0x16c>(this))) - iVar6, iVar5);
    iVar4 = iVar6 + iVar5 * iVar3;
  }
  if (iVar4 < 0) {
    iVar3 = ui01_idiv(-iVar6, iVar5);
    iVar4 = iVar6 + iVar5 * iVar3;
  }
  (*(int32_t *)((char *)thAt<0x198>(this))) = iVar3;
  (*(int32_t *)((char *)thAt<0x170>(this))) = iVar4;
  (*(int32_t *)((char *)thAt<0x180>(this))) = iVar3 + (*(int32_t *)((char *)thAt<0x180>(this)));
  return;
}

// ---- CopyMembers @ 00f381e0
void ScrollFrame::CopyMembers(ScrollFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    reinterpret_cast<Frame *>(this)->Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
  }
  return;
}

// ---- GetHorizonalOffset @ 00f384c4
undefined4 ScrollFrame::GetHorizonalOffset()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x188>(this))));
}

// ---- GetHorizonalScrollRange @ 00f384d4
undefined4 ScrollFrame::GetHorizonalScrollRange()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x174>(this))));
}

// ---- GetValueStep @ 00f384a4
undefined4 ScrollFrame::GetValueStep()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x164>(this))));
}

// ---- GetVerticalOffset @ 00f384ac
undefined4 ScrollFrame::GetVerticalOffset()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x180>(this))));
}

// ---- GetVerticalScrollRange @ 00f384bc
undefined4 ScrollFrame::GetVerticalScrollRange()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x17c>(this))));
}

// ---- IncreaseHorizonalScroll @ 00f38714 ----
void ScrollFrame::IncreaseHorizonalScroll(float arg1)
{
  // 原库把横向增量作为第一个实参, 纵向补 0 交给滚屏子矩形的累加式设置.
  IncreaseScrollChildRect(arg1, 0.0f);
  return;
}

// ---- IncreaseScrollChildRect @ 00f385dc
void ScrollFrame::IncreaseScrollChildRect(float f1, float f2)
{
  int iVar6;
  int iVar7;
  int iVar9;
  float uVar3;
  float uVar4;

  iVar7 = (*(int *)((char *)thAt<0xec>(this)));
  iVar9 = 0;
  iVar6 = ((*(int *)((char *)thAt<0xf0>(this))) - iVar7) >> 2;
  while (iVar6 != 0) {
    uVar3 = (float)(-(*(int *)((char *)thAt<0x194>(this))) * (*(int *)((char *)thAt<0x164>(this))));
    uVar4 = (float)(-(*(int *)((char *)thAt<0x198>(this))) * (*(int *)((char *)thAt<0x164>(this))));
    if (iVar9 == iVar6) {
      break;
    }
    iVar7 = (*(int *)((char *)thAt<0xec>(this)));
    iVar9 = iVar9 + 1;
  }
  return;
}

// ---- IncreaseVerticalScroll @ 00f38708 ----
void ScrollFrame::IncreaseVerticalScroll(float arg1)
{
  // 原库把纵向增量作为第二个实参, 横向补 0 交给滚屏子矩形的累加式设置.
  IncreaseScrollChildRect(0.0f, arg1);
  return;
}

// ---- SetHorizonalScroll @ 00f386fc ----
void ScrollFrame::SetHorizonalScroll(float arg1)
{
  // 原库把横向目标值作为第一个实参, 纵向补 0 交给滚屏子矩形的绝对设置.
  SetScrollChildRect(arg1, 0.0f);
  return;
}

// ---- SetHorizonalScrollRange @ 00f384cc
void ScrollFrame::SetHorizonalScrollRange(int n1)
{
  (*(uint32_t *)((char *)thAt<0x174>(this))) = n1;
  return;
}

// ---- SetScrollChildRect @ 00f386b4
void ScrollFrame::SetScrollChildRect(float f1, float f2)
{
  float fVar1 = f1 - (float)((int32_t)(*(uint32_t *)((char *)thAt<0x188>(this))));
  float fVar2 = f2 - (float)((int32_t)(*(uint32_t *)((char *)thAt<0x180>(this))));

  this->IncreaseScrollChildRect(fVar1, fVar2);
  return;
}

// ---- SetValueStep @ 00f3849c
void ScrollFrame::SetValueStep(int n1)
{
  (*(uint32_t *)((char *)thAt<0x164>(this))) = n1;
  return;
}

// ---- SetVerticalScroll @ 00f386f0 ----
void ScrollFrame::SetVerticalScroll(float arg1)
{
  // 原库把纵向目标值作为第二个实参, 横向补 0 交给滚屏子矩形的绝对设置.
  SetScrollChildRect(0.0f, arg1);
  return;
}

// ---- SetVerticalScrollRange @ 00f384b4
void ScrollFrame::SetVerticalScrollRange(int n1)
{
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = n1;
  return;
}

// ---- reCalChildrenAbs @ 00f38998
void ScrollFrame::reCalChildrenAbs()
{
  uint32_t *puVar1;
  int iVar2;
  uint32_t *puVar3;
  int iVar4;
  int iVar5;
  uint32_t uStack_28;
  uint32_t uStack_24;

  iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
  iVar5 = (*(int32_t *)((char *)thAt<0xf0>(this))) - iVar2;
  if (3 < iVar5) {
    iVar4 = 0;
    while( true ) {
      uStack_28 = *(uint32_t *)(iVar2 + iVar4);
      puVar1 = (uint32_t *)
               uiadp_f_00f38720((*(uint32_t *)((char *)thAt<0x94>(this))),(*(uint32_t *)((char *)thAt<0x98>(this))),
                               &uStack_28,0);
      puVar3 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x98>(this))));
      if (puVar3 == puVar1) {
        uStack_24 = uStack_28;
        if (puVar3 == ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x9c>(this))))) {
          uiadp_f_00f387cc(((uintptr_t)this) + 0x94,&uStack_24);
        }
        else {
          iVar2 = 0;
          if (puVar3 != 0) {
            *puVar3 = uStack_28;
            iVar2 = (*(int32_t *)((char *)thAt<0x98>(this)));
          }
          (*(int32_t *)((char *)thAt<0x98>(this))) = iVar2 + 4;
        }
      }
      if (iVar4 + 4 == iVar5) break;
      iVar4 = iVar4 + 4;
      iVar2 = (*(int32_t *)((char *)thAt<0xec>(this)));
    }
  }
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
  return;
}

static_assert(sizeof(ScrollFrame_layout32) == 424, "sizeof mismatch for ScrollFrame");
static_assert(offsetof(ScrollFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0067_u8) == 103, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0069_u8) == 105, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0098_ptr) == 152, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f009c_ptr) == 156, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0168_ptr) == 360, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f019c_u8) == 412, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(ScrollFrame_layout32, f01a4_u8) == 420, "offset mismatch");

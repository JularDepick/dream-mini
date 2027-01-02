#include <cxxabi.h>
/* class: TreeFrame */
#include "gen/game/TreeFrame.h"
#include "gen/gnustl_abi.h"
extern "C" int stub_func_0x01871148(...);
#include "gen/types.h"
#include "gen/game/Frame.h"
#include "gen/game/TreeInfo.h"
#include "gen/th_abi.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x01884ef8 为 __aeabi_fsub; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A, typename B> static inline uint32_t r53_fsub(A a, B b) { uint32_t ua = (uint32_t)a, ub = (uint32_t)b; float x, y; __builtin_memcpy(&x, &ua, 4); __builtin_memcpy(&y, &ub, 4); float r = x - y; uint32_t o; __builtin_memcpy(&o, &r, 4); return o; }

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
static int32_t iRam00f49108 = 0;
static int32_t iRam00f49a0c = 0;
static int32_t iRam00f49a10 = 0;
static int32_t iRam00f49a14 = 0;
static int32_t iRam00f49a18 = 0;
static int32_t iRam00f49a1c = 0;
static int32_t iRam00f49a20 = 0;
static int32_t iRam00f49d88 = 0;
static int32_t iRam00f49d8c = 0;
static int32_t iRam00f49d90 = 0;
static int32_t iRam00f49d94 = 0;
static int32_t iRam00f49d98 = 0;
static int32_t iRam00f49d9c = 0;
static int32_t iRam00f4a23c = 0;
static int32_t iRam00f4a240 = 0;
static int32_t iRam00f4a884 = 0;
static int32_t iRam00f4a888 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_coprocessor_loadlong(...) { return 0; }
static inline intptr_t stub_stub___gnu_thumb1_case_sqi(...) { return 0; }
static inline intptr_t uiadp_cxa_end_catch(...) { __cxxabiv1::__cxa_end_catch(); return 0; }
static inline intptr_t atoi(...) { return 0; }
static inline intptr_t uiadp_f_00646234(...) { va_list ap; va_start(ap,0); uint32_t rep=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::release_rep_base(rep); return 0; }
static inline intptr_t uiadp_f_00f4a080(...) { va_list ap; va_start(ap,0); uint32_t vec=(uint32_t)va_arg(ap,uintptr_t); uintptr_t elem=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::vec_emplace_back_raw(vec,elem,4); }
static inline intptr_t uiadp_f_018702cc(...) { ::abort(); return 0; }
static inline intptr_t uiadp_str_assign(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0&&s!=0) gnustl_abi::assign_share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); return 0; }
static inline intptr_t uiadp_str_find_char(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uint32_t ch=(uint32_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)gnustl_abi::str_find_char_raw((uint32_t)d,(char)ch,pos); }

static inline intptr_t uiadp_str_substr(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t sp=s?*(uint32_t*)(uintptr_t)s:0u; uint32_t len=gnustl_abi::length(sp); if(pos>len)pos=len; if(n==0xffffffffu||n>len-pos)n=len-pos; uint32_t q=gnustl_abi::create_rep(n); if(n)__builtin_memcpy((void*)(uintptr_t)q,gnustl_abi::data(sp)+pos,n); if(d!=0)*(uint32_t*)(uintptr_t)d=q; return 0; }

static int32_t iRam00f497ec = 0;
static int32_t iRam00f49eb4 = 0;
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }
// ---- TreeFrame @ 00f4a128
TreeFrame::TreeFrame()
{
  uint32_t *puVar1;
  int iVar2;
  uint32_t auStack_1c [2];

  ((void)0);
  (*thAt<0x164, uint32_t>(this)) = 0;
  (*thAt<0x168, uint32_t>(this)) = 0;
  (*thAt<0x16c, uint32_t>(this)) = 0;
  (*thAt<0x170, uint32_t>(this)) = 0;
  (*thAt<0x174, uint32_t>(this)) = 0;
  (*thAt<0x178, uint32_t>(this)) = 0;
  (*thAt<0x17c, uint32_t>(this)) = 0;
  (*thAt<0x180, uint32_t>(this)) = 0;
  (*thAt<0x184, uint8_t>(this)) = 1;
  (*thAt<0x188, uint32_t>(this)) = 0;
  (*thAt<0x18c, uint8_t>(this)) = 1;
  (*thAt<0x190, uint32_t>(this)) = 0;
  (*thAt<0x194, uint32_t>(this)) = 0;
  (*thAt<0x198, uint32_t>(this)) = 0;
  (*thAt<0x19c, uint32_t>(this)) = 0;
  (*thAt<0x1a0, uint32_t>(this)) = 0;
  (*thAt<0x1a4, uint32_t>(this)) = 0x3f800000;
  (*thAt<0x1a8, uint32_t>(this)) = iRam00f4a23c;
  (*thAt<0x1ac, uint32_t>(this)) = iRam00f4a240;
  (*thAt<0x1b0, uint8_t>(this)) = 0;
  (*thAt<0x1b4, uint32_t>(this)) = 0;
  (*thAt<0x1b8, uint32_t>(this)) = 0;
  auStack_1c[0] = 0xffc83c64;
  uiadp_f_00f4a080((uintptr_t)thAt<0x190>(this),auStack_1c);
  auStack_1c[0] = 0xff3cc864;
  puVar1 = (uint32_t *)(*thAt<0x194, uint32_t>(this));
  if ((uint32_t *)(*thAt<0x198, uint32_t>(this)) == puVar1) {
    uiadp_f_00f4a080((uintptr_t)thAt<0x190>(this),auStack_1c);
  }
  else {
    iVar2 = 0;
    if (puVar1 != 0) {
      *puVar1 = 0xff3cc864;
      iVar2 = (*thAt<0x194, uint32_t>(this));
    }
    (*thAt<0x194, uint32_t>(this)) = iVar2 + 4;
  }
  return;
}

// ---- ~TreeFrame @ 00f4943c
TreeFrame::~TreeFrame()
{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((*thAt<0x190, uint32_t>(this)) != 0) {
    ::operator delete((void *)0);
  }
  iVar3 = (*thAt<0x168, uint32_t>(this));
  iVar1 = (*thAt<0x164, uint32_t>(this));
  if ((*thAt<0x164, uint32_t>(this)) != iVar3) {
    do {
      iVar2 = iVar1 + 0x28;
      (::new ((void *)(iVar1)) TreeInfo());
      iVar1 = iVar2;
    } while (iVar3 != iVar2);
    iVar3 = (*thAt<0x164, uint32_t>(this));
  }
  if (iVar3 != 0) {
    ::operator delete((void *)iVar3);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f4a244
int * TreeFrame::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(thSize(0x1c0));
  ((void)0);
  this->CopyMembers((TreeFrame *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f49100
int TreeFrame::GetTypeName()
{
  return (int)((uintptr_t)iRam00f49108);
}

// ---- Draw @ 00f4a838
void TreeFrame::Draw()
{
  Frame::Draw();
  this->Normalize();
  if ((*thAt<0xdc, int32_t>(this)) << 0x1c < 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f4a888) + thVSlot<0xa4>()))))
              ((int *)**(uint32_t **)((uintptr_t)iRam00f4a888),(uintptr_t)thAt<0x3c>(this));
  }
  this->DrawTree();
  if ((*thAt<0xdc, int32_t>(this)) << 0x1c < 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f4a884) + thVSlot<0xac>()))))();
  }
  return;
}

// ---- Save @ 00f4a830
int TreeFrame::Save(tinyxml2::XMLElement* p1, bool b2)
{
  // 原库: 原样透传调基类 Frame::Save, 返回值直接回传.
  return Frame::Save(p1, b2);
}

// ---- OnInputMessage @ 00f49ff4
undefined4 TreeFrame::OnInputMessage(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint8_t bVar1;
  uint32_t uVar2;
  uint extraout_r3;
  int extraout_r12;
  uint32_t in_cr15;
  uint64_t uVar3;

  uVar2 = ui01_fb((float)(int32_t)ui01_w32((int)(short)ui01_fldd((uintptr_t)__b_p1, (1) * 4)));
  uVar3 = ui01_fb((float)(int32_t)ui01_w32((int)*(short *)((intptr_t)__b_p1 + 6)));
  if (ui01_fldd((uintptr_t)__b_p1, 0) - 3U < 0x18) {
    stub_stub___gnu_thumb1_case_sqi(ui01_fldd((uintptr_t)__b_p1, 0) - 3U,(int)((uint64_t)uVar3 >> 0x20),(int)uVar3);
    stub_coprocessor_loadlong(0xc,in_cr15,extraout_r12);
    stub_coprocessor_loadlong(0xc,in_cr15,extraout_r12 + 0x3f0);
    stub_coprocessor_loadlong(0xc,in_cr15,extraout_r12 + 0x7e0);
    bVar1 = this->OnMouseMove(extraout_r3 >> 0x10, uVar2);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 1;
  }
  return (undefined4)(bVar1);
}

// ---- AddNode @ 00f4a714
undefined4 TreeFrame::AddNode(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const o1, Frame* p2, int n3)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar2;

  iVar2 = (int)(*(uint32_t *)((char *)thAt<0x18c>(this)));
  (*(uint8_t *)((char *)thAt<0x18c>(this))) = 0;
  return (undefined4)(uint32_t)iVar2;
}

// ---- ClearNodes @ 00f49dc0
void TreeFrame::ClearNodes()
{
  reinterpret_cast<TreeInfo *>((uintptr_t)thAt<0x164>(this))->Clear();
  (*thAt<0x18c, uint32_t>(this)) = 0;
  return;
}

// ---- CopyMembers @ 00f494a8
void TreeFrame::CopyMembers(TreeFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    reinterpret_cast<Frame *>(this)->Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
  }
  return;
}

// ---- DelNode @ 00f49a58
int TreeFrame::DelNode(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int extraout_r3;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint8_t auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iVar5 = *(int *)((uintptr_t)iRam00f49d88);
  piVar7 = 0;
  uVar8 = 0;
  while (iStack_34 = iVar5 + 0xc, uVar2 = uiadp_str_find_char(__b_p1,0x2e,uVar8), uVar2 != 0xffffffff)
  {
    if (*(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc) < uVar8) {
      uiadp_f_018702cc((uintptr_t)iRam00f49d8c,(uintptr_t)iRam00f49d90,uVar8,
                      *(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc));
      goto LAB_00f49d5e;
    }
    uiadp_str_substr(&iStack_30,__b_p1,uVar8,uVar2 - uVar8);
    uiadp_str_assign(&iStack_34,&iStack_30);
    iVar3 = iStack_30 + -0xc;
    if ((iVar3 != iVar5) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar3,aiStack_2c);
    }
    uVar8 = uVar2 + 1;
    iVar3 = atoi(iStack_34);
    uVar2 = iVar3 - 1;
    if ((int)uVar2 < 0) {
LAB_00f49bb6:
      iVar3 = 0;
      goto LAB_00f49bb8;
    }
    if (piVar7 == 0) {
      if (uVar2 != 0) goto LAB_00f49bb6;
      piVar7 = (int *)((uintptr_t)thAt<0x164>(this));
    }
    else {
      uVar1 = (piVar7[1] - *piVar7 >> 3) * -0x33333333;
      if ((int)uVar1 <= (int)uVar2) goto LAB_00f49bb6;
      if (uVar1 <= uVar2) goto LAB_00f49d70;
      piVar7 = (int *)(*piVar7 + uVar2 * 0x28);
    }
joined_r0x00f49b06:
    iVar3 = iStack_34 + -0xc;
    if ((iVar3 != iVar5) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar3,aiStack_2c);
    }
    if (uVar8 == 0xffffffff) goto LAB_00f49ba4;
  }
  piVar6 = piVar7;
  if (*(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc) < uVar8) {
    do {
      iVar3 = uiadp_f_018702cc((uintptr_t)iRam00f49d98,(uintptr_t)iRam00f49d9c,uVar8);
      iVar4 = *piVar6;
      piVar7 = piVar6 + 2;
      *(short *)(extraout_r3 + 0x2a) = (int)(uintptr_t)piVar7;
      *(short *)(iVar4 + 0x2c) = (short)iVar4;
      *(short *)(iVar3 * 8 + 0x28) = (short)iVar3;
      *(short *)((int)(uintptr_t)piVar6 + 0x32) = (short)(iVar3 * 8);
      uVar8 = (int)(uintptr_t)piVar7 * 4;
      if (aiStack_2c[0] + -0xc != iVar5) {
        uiadp_f_00646234(aiStack_2c[0] + -0xc,&iStack_30);
      }
LAB_00f49d5e:
      if (iStack_34 + -0xc != iVar5) {
        uiadp_f_00646234(iStack_34 + -0xc,auStack_38);
      }
      uiadp_cxa_end_catch();
LAB_00f49d70:
      uiadp_f_018702cc((uintptr_t)iRam00f49d94,uVar2);
      piVar6 = piVar7;
    } while( true );
  }
  uiadp_str_substr(aiStack_2c,__b_p1,uVar8,0xffffffff);
  uiadp_str_assign(&iStack_34,aiStack_2c);
  iVar3 = aiStack_2c[0] + -0xc;
  if ((iVar3 != iVar5) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar3,&iStack_30);
  }
  iVar3 = atoi(iStack_34);
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    if (piVar7 == 0) {
      if (iVar3 == 0) {
        reinterpret_cast<TreeInfo *>((uintptr_t)thAt<0x164>(this))->Clear();
        goto LAB_00f49c08;
      }
    }
    else if (iVar3 < (piVar7[1] - *piVar7 >> 3) * -0x33333333) {
      piVar10 = (int *)(*piVar7 + iVar3 * 0x28);
      reinterpret_cast<TreeInfo *>(piVar10)->Clear();
      piVar16 = piVar10 + 10;
      piVar6 = (int *)piVar7[1];
      if ((piVar16 != piVar6) && (0 < ((int)(uintptr_t)piVar6 - (int)(uintptr_t)piVar16 >> 3) * -0x33333333)) {
        piVar12 = piVar10 + 1;
        piVar15 = piVar10 + 2;
        piVar13 = piVar10 + 0xb;
        piVar11 = piVar10;
        piVar14 = piVar16;
        while( true ) {
          iVar4 = *piVar11;
          *piVar11 = 0;
          iVar9 = *piVar12;
          *piVar12 = 0;
          *piVar15 = 0;
          *piVar11 = piVar11[10];
          piVar11[10] = 0;
          iVar3 = *piVar12;
          *piVar12 = *piVar13;
          *piVar13 = iVar3;
          iVar3 = *piVar15;
          *piVar15 = piVar11[0xc];
          piVar11[0xc] = iVar3;
          for (iVar3 = iVar4; iVar3 != iVar9; iVar3 = iVar3 + 0x28) {
            (::new ((void *)(iVar3)) TreeInfo());
          }
          if (iVar4 != 0) {
            ::operator delete((void *)iVar4);
          }
          piVar11[3] = piVar11[0xd];
          piVar11[4] = piVar11[0xe];
          piVar11[5] = piVar11[0xf];
          piVar11[6] = piVar11[0x10];
          piVar11[7] = piVar11[0x11];
          *(char *)(piVar12 + 7) = (int)(uintptr_t)piVar13[7];
          piVar12 = piVar12 + 10;
          piVar11[9] = piVar11[0x13];
          piVar15 = piVar15 + 10;
          piVar13 = piVar13 + 10;
          if (piVar14 == (int *)((int)(uintptr_t)piVar10 + ((int)(uintptr_t)piVar6 - (int)(uintptr_t)piVar16))) break;
          piVar11 = piVar14;
          piVar14 = piVar14 + 10;
        }
        piVar6 = (int *)piVar7[1];
      }
      piVar10 = piVar6 + -10;
      piVar7[1] = (int)(uintptr_t)piVar10;
      iVar4 = piVar6[-9];
      iVar3 = *piVar10;
      if (*piVar10 != iVar4) {
        do {
          iVar9 = iVar3 + 0x28;
          (::new ((void *)(iVar3)) TreeInfo());
          iVar3 = iVar9;
        } while (iVar4 != iVar9);
        iVar4 = *piVar10;
      }
      if (iVar4 == 0) {
LAB_00f49c08:
        iVar3 = 1;
      }
      else {
        ::operator delete((void *)iVar4);
        iVar3 = 1;
      }
LAB_00f49bb8:
      iVar4 = iStack_34 + -0xc;
      if ((iVar4 != iVar5) && (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
        stub_func_0x01871148(iVar4,aiStack_2c);
      }
      if (iVar3 == 0) {
LAB_00f49ba4:
        iVar3 = 0;
      }
      else {
        (*thAt<0x18c, uint32_t>(this)) = 0;
      }
      return (int)(iVar3);
    }
  }
  uVar8 = 0xffffffff;
  goto joined_r0x00f49b06;
}

// ---- DrawNode @ 00f494b4
void TreeFrame::DrawNode(TreeInfo const& p1, _cg_tmpl_Ogre_TRect_float_const v2, bool v3, float f4, float f5)
{
  int iVar11;
  int uVar13;

  uVar13 = (*(int *)((char *)thAt<0x194>(this)));
  iVar11 = (*(int *)((char *)thAt<0x190>(this)));
  if ((uVar13 - iVar11) >> 2 == 0) {
    return;
  }
  return;
}

// ---- DrawTree @ 00f49770
void TreeFrame::DrawTree()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uVar1 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x2c>(this))));
  uVar1 = ui01_fb(ui01_asf(uVar1) + ui01_asf((*(uint32_t *)((char *)thAt<0x19c>(this)))));
  uVar3 = (*(uint32_t *)((char *)thAt<0x1a0>(this)));
  uStack_28 = uVar1;
  uVar2 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x30>(this))));
  uStack_24 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar3));
  uVar2 = ui01_aeabi_i2f((*(int32_t *)(**(int **)((uintptr_t)iRam00f497ec) + 8)));
  uStack_20 = ui01_fb(ui01_asf(uVar1) + ui01_asf(uVar2));
  uVar1 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x38>(this))));
  uStack_1c = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar1));
  if ((*(int32_t *)((char *)thAt<0x188>(this))) != 0) {
    this->DrawNode((*(TreeInfo const *)((char *)thAt<0x164>(this))),
        (*(_cg_tmpl_Ogre_TRect_float_const *)(uintptr_t)&uStack_28), false, 0.0f, 0.0f);
  }
  return;
}

// ---- GetInfoByKey @ 00f497f0
int * TreeFrame::GetInfoByKey(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint8_t auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  piVar8 = 0;
  uVar7 = 0;
  do {
    if (*(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc) <= uVar7) {
      return (int *)(uintptr_t)(piVar8);
    }
    while( true ) {
      iVar6 = *(int *)((uintptr_t)iRam00f49a0c);
      iStack_34 = iVar6 + 0xc;
      iVar2 = uiadp_str_find_char(__b_p1,0x2e,uVar7);
      if (iVar2 == -1) {
        if (*(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc) < uVar7) goto LAB_00f499d4;
        uiadp_str_substr(aiStack_2c,__b_p1,uVar7,0xffffffff);
        uiadp_str_assign(&iStack_34,aiStack_2c);
        iVar2 = aiStack_2c[0] + -0xc;
        if ((iVar2 != iVar6) && (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_2c[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1))
        {
          stub_func_0x01871148(iVar2,&iStack_30);
        }
        uVar7 = *(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc);
      }
      else {
        if (*(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc) < uVar7) {
          uiadp_f_018702cc((uintptr_t)iRam00f49a10,(uintptr_t)iRam00f49a14,uVar7,
                          *(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc));
          goto LAB_00f499c2;
        }
        uiadp_str_substr(&iStack_30,__b_p1,uVar7,iVar2 - uVar7);
        uiadp_str_assign(&iStack_34,&iStack_30);
        iVar4 = iStack_30 + -0xc;
        if ((iVar4 != iVar6) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
          stub_func_0x01871148(iVar4,aiStack_2c);
        }
        uVar7 = iVar2 + 1;
      }
      iVar2 = atoi(iStack_34);
      uVar5 = iVar2 - 1;
      if (-1 < (int)uVar5) {
        if (piVar8 == 0) {
          if (uVar5 == 0) {
            piVar8 = (int *)((uintptr_t)thAt<0x164>(this));
          }
        }
        else {
          if ((b2 != 0) && ((int)(uintptr_t)piVar8[8] != '\0')) {
            iVar2 = iStack_34 + -0xc;
            if ((iVar2 == iVar6) || (iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar6))
            {
              return 0;
            }
            stub_func_0x01871148(iVar2,aiStack_2c);
            return 0;
          }
          uVar1 = (piVar8[1] - *piVar8 >> 3) * -0x33333333;
          if ((int)uVar5 < (int)uVar1) {
            if (uVar1 <= uVar5) {
              do {
                uiadp_f_018702cc((uintptr_t)iRam00f49a20);
                if (iStack_30 + -0xc != iVar6) {
                  uiadp_f_00646234(iStack_30 + -0xc,aiStack_2c);
                }
LAB_00f499c2:
                if (iStack_34 + -0xc != iVar6) {
                  uiadp_f_00646234(iStack_34 + -0xc,auStack_38);
                }
                uiadp_cxa_end_catch();
LAB_00f499d4:
                uiadp_f_018702cc((uintptr_t)iRam00f49a18,(uintptr_t)iRam00f49a1c,uVar7);
              } while( true );
            }
            piVar8 = (int *)(*piVar8 + uVar5 * 0x28);
          }
        }
      }
      if (iStack_34 + -0xc == iVar6) break;
      iVar6 = iStack_34 + -0xc;
      iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_34 + -4)),-1,__ATOMIC_SEQ_CST);
      if (0 < iVar2) break;
      stub_func_0x01871148(iVar6,aiStack_2c);
      if (*(uint *)(ui01_fldd((uintptr_t)__b_p1, 0) + -0xc) <= uVar7) {
        return (int *)(uintptr_t)(piVar8);
      }
    }
  } while( true );
}

// ---- GetInfoByPos @ 00f49a24
int * TreeFrame::GetInfoByPos(float f1, float f2)
{
  float fVar1 = f1 - ui01_asf((*(uint32_t *)((char *)thAt<0x19c>(this))));
  float fVar2 = f2 - ui01_asf((*(uint32_t *)((char *)thAt<0x1a0>(this))));

  return reinterpret_cast<TreeInfo *>(((uintptr_t)this) + 0x164)->GetNodeByPos(fVar1, fVar2);
}

// ---- IsNeedShow @ 00f49e14
undefined4 TreeFrame::IsNeedShow(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  int *iVar1;
  uint32_t uVar2;
  uint32_t iVar3;
  uint32_t iVar4;
  uint32_t uVar5;
  uint32_t uVar6;

  iVar1 = this->GetInfoByKey(p1, true);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x2c>(this))));
    iVar3 = ui01_fb(ui01_asf(uVar2) + ui01_asf((*(uint32_t *)((char *)thAt<0x19c>(this)))));
    uVar6 = (*(uint32_t *)((char *)thAt<0x1a0>(this)));
    uVar2 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x30>(this))));
    iVar4 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar6));
    uVar2 = ui01_aeabi_i2f((*(int32_t *)(**(int **)((uintptr_t)iRam00f49eb4) + 8)));
    uVar2 = ui01_fb(ui01_asf(iVar3) + ui01_asf(uVar2));
    uVar2 = (uint32_t)r53_fsub(uVar2, iVar3);
    uVar5 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x38>(this))));
    uVar5 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar5));
    uVar5 = (uint32_t)r53_fsub(uVar5, iVar4);
    uVar2 = (uint32_t)reinterpret_cast<TreeInfo *>((uintptr_t)iVar1)->CheckDrawRange(
        (float)ui01_asf(iVar3), (float)ui01_asf(iVar4), (float)ui01_asf(uVar2), (float)ui01_asf(uVar5));
  }
  return (undefined4)uVar2;
}

// ---- Normalize @ 00f49dd8
void TreeFrame::Normalize()
{
  if (((*thAt<0x18c, int8_t>(this)) == '\0') && ((*thAt<0x188, int32_t>(this)) != 0)) {
    reinterpret_cast<TreeInfo *>((uintptr_t)thAt<0x164>(this))->Normalize((*thAt<0x1a8, uint32_t>(this)), (*thAt<0x1ac, uint32_t>(this)), 0, 0, 0);
    (*thAt<0x18c, uint32_t>(this)) = 1;
  }
  return;
}

// ---- OnLBtnDown @ 00f49eec
bool TreeFrame::OnLBtnDown(float f1, float f2)
{
  if ((*(uint8_t *)((char *)thAt<0x1b0>(this))) != 0) {
    return false;
  }
  (*(uint8_t *)((char *)thAt<0x1b0>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x1b4>(this))) = ui01_fb(f1);
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = ui01_fb(f2);
  return true;
}

// ---- OnLBtnUp @ 00f49f10
undefined4 TreeFrame::OnLBtnUp(float f1, float f2)
{
  if ((*(uint8_t *)((char *)thAt<0x1b0>(this))) != 0) {
    (*(uint8_t *)((char *)thAt<0x1b0>(this))) = 0;
    (*(uint32_t *)((char *)thAt<0x1b4>(this))) = ui01_fb(f1);
    (*(uint32_t *)((char *)thAt<0x1b8>(this))) = ui01_fb(f2);
  }
  return (undefined4)0;
}

// ---- OnMouseMove @ 00f49f30
char TreeFrame::OnMouseMove(float f1, float f2)
{
  uint8_t bVar1 = (*(uint8_t *)((char *)thAt<0x1b0>(this)));

  if (bVar1 != 0) {
    float fVar2 = f1 - ui01_asf((*(uint32_t *)((char *)thAt<0x1b4>(this))));
    (*(uint32_t *)((char *)thAt<0x19c>(this))) =
        ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x19c>(this)))) + fVar2);
    fVar2 = f2 - ui01_asf((*(uint32_t *)((char *)thAt<0x1b8>(this))));
    (*(uint32_t *)((char *)thAt<0x1a0>(this))) =
        ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a0>(this)))) + fVar2);
    (*(uint32_t *)((char *)thAt<0x1b4>(this))) = ui01_fb(f1);
    (*(uint32_t *)((char *)thAt<0x1b8>(this))) = ui01_fb(f2);
  }
  return (char)bVar1;
}

// ---- OnRBtnDown @ 00f49fa4
bool TreeFrame::OnRBtnDown(float f1, float f2)
{
  float fVar1 = f1 - (float)((int32_t)(*(uint32_t *)((char *)thAt<0x2c>(this))));
  float fVar2 = f2 - (float)((int32_t)(*(uint32_t *)((char *)thAt<0x30>(this))));
  int *piVar3 = this->GetInfoByPos(fVar1, fVar2);

  if (piVar3 == 0) {
    return false;
  }
  *(uint8_t *)((char *)piVar3 + 0x20) = *(uint8_t *)((char *)piVar3 + 0x20) ^ 1;
  (*(uint8_t *)((char *)thAt<0x18c>(this))) = 0;
  return true;
}

// ---- SetNode @ 0x00f49eb8 ----
void TreeFrame::SetNode(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1, int arg2)
{
  int32_t *iVar1;

  iVar1 = GetInfoByKey(arg1, false);
  if (iVar1 != 0) {
    (*(uint32_t *)((char *)iVar1 + 0xc)) = (uint32_t)arg2;
  }
  return;
}

// ---- SetOffsetTree @ 00f49ecc
void TreeFrame::SetOffsetTree(int n1, int n2)
{
  uint32_t uVar1;

  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*thAt<0x19c, uint32_t>(this)) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n2));
  (*thAt<0x1a0, uint32_t>(this)) = uVar1;
  return;
}

// thAt 补偿后的最大逻辑偏移 (含 4 字节字段宽度) 必须落在 32 位镜像 (加补偿量) 之内
static_assert(thOffset<0x1b8>() + 4 <= sizeof(TreeFrame_layout32) + thSlotBias, "thAt 逻辑偏移越出 32 位镜像");
static_assert(sizeof(TreeFrame_layout32) == 444, "sizeof mismatch for TreeFrame");
static_assert(offsetof(TreeFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0184_u8) == 388, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f018c_u8) == 396, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f019c_f32) == 412, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f01a0_f32) == 416, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f01b0_u8) == 432, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(TreeFrame_layout32, f01b8_u32) == 440, "offset mismatch");

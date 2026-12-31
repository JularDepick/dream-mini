/* class: LineFrame */
#include "gen/game/LineFrame.h"
#include <cstdarg>
#include "ogre/core/OgreTinyXml.h"
#include "ogre/core/OgreFixedString.h"
#include "gen/types.h"
#include "gen/game/Frame.h"
#include "gen/th_abi.h"

static int32_t iRam00f26518 = 0;
static int32_t iRam00f26a60 = 0;
static int32_t iRam00f26a64 = 0;
static int32_t iRam00f26b98 = 0;
static int32_t iRam00f26b9c = 0;
static int32_t iRam00f26ba0 = 0;
static int32_t iRam00f26ba4 = 0;
static int32_t iRam00f26ba8 = 0;
static int32_t iRam00f26bac = 0;
static int32_t iRam00f26bf8 = 0;
static int32_t iRam00f26bfc = 0;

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
static inline intptr_t uiadp_FixedString_insert(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)Ogre::FixedString::insert((char const*)(uintptr_t)p0,(int32_t)p1); }
static inline intptr_t uiadp_FixedString_release(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); Ogre::FixedString::release((void*)(uintptr_t)p0); return 0; }
static inline intptr_t uiadp_Frame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) Frame(*(Frame const*)(uintptr_t)src); return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t uiadp_XMLElement_Attribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->Attribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_XMLElement_FindOrCreateAttribute(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((tinyxml2::XMLElement*)(uintptr_t)p0)->FindOrCreateAttribute((char const*)(uintptr_t)p1); }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }

// ---- LineFrame @ 00f2655c
LineFrame::LineFrame()
{
  ((void)0);
  (*thAt<0x168, uint32_t>(this)) = 0;
  (*thAt<0x16c, uint32_t>(this)) = 0;
  (*thAt<0x170, uint32_t>(this)) = 0;
  (*thAt<0x164, uint32_t>(this)) = 0;
  return;
}

// ---- LineFrame @ 00f26590
LineFrame::LineFrame(LineFrame const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uiadp_Frame_copy_ctor((uintptr_t)this, __b_p1);
  (*thAt<0x168, uint32_t>(this)) = 0;
  (*thAt<0x16c, uint32_t>(this)) = 0;
  (*thAt<0x170, uint32_t>(this)) = 0;
  (*thAt<0x164, uint32_t>(this)) = *thAtU<0x164, int>(__b_p1);
  return;
}

// ---- ~LineFrame @ 00f2651c
LineFrame::~LineFrame()
{
  if ((*thAt<0x168, uint32_t>(this)) != 0) {
    ::operator delete((void *)0);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f265d4
int * LineFrame::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(thSize(0x178));
  ((void)0);
  this->CopyMembers((LineFrame *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f26510
int LineFrame::GetTypeName()
{
  return (int)((uintptr_t)iRam00f26518);
}

// ---- Draw @ 00f26bb0
void LineFrame::Draw()
{
  Frame::Draw();
  if ((*thAt<0xdc, int32_t>(this)) << 0x1c < 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f26bfc) + thVSlot<0xa4>()))))
              ((int *)**(uint32_t **)((uintptr_t)iRam00f26bfc),(uintptr_t)thAt<0x3c>(this));
  }
  this->DrawLine();
  if ((*thAt<0xdc, int32_t>(this)) << 0x1c < 0) {
    ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f26bf8) + thVSlot<0xac>()))))();
  }
  return;
}

// ---- Save @ 00f26a68
int LineFrame::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  char *pcVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t auStack_1c [2];

  iVar1 = Frame::Save(p1, b2);
  if (iVar1 == 0) {
    return 0;
  }
  if (b2 != 0) {
    pcVar2 = ui01_ptr<char *>((*thAt<0x14, uint32_t>(this)));
    if ((pcVar2 == 0) || (*pcVar2 == '\0')) {
      iVar4 = (*thAt<0x164, int32_t>(this));
      if (iVar4 == 0) {
        return (int)(iVar1);
      }
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f26b98);
      uiadp_XMLAttribute_SetAttribute(uVar3, iVar4);
      return (int)(iVar1);
    }
    if ((*thAt<0x5, int8_t>(this)) == '\0') {
      return (int)(iVar1);
    }
    iVar4 = **(int **)((uintptr_t)iRam00f26b9c);
    auStack_1c[0] = uiadp_FixedString_insert(pcVar2, 0xffffffff);
    iVar4 = uiadp_rb_find_fixedstr(iVar4 + 0x38,auStack_1c);
    uiadp_FixedString_release(auStack_1c[0]);
    iVar5 = (*thAt<0x164, int32_t>(this));
    if (iVar5 == *(int *)(*(int *)(iVar4 + 0x14) + 0x164)) {
      return (int)(iVar1);
    }
    if (iVar5 == 0) {
      return (int)(iVar1);
    }
    uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f26ba0);
    uiadp_XMLAttribute_SetAttribute(uVar3, iVar5);
    return (int)(iVar1);
  }
  iVar5 = (uintptr_t)iRam00f26ba4;
  iVar4 = uiadp_XMLElement_Attribute(iVar1, iVar5, 0);
  if (iVar4 == 0) {
    pcVar2 = ui01_ptr<char *>((*thAt<0x14, uint32_t>(this)));
    if ((pcVar2 == 0) || (*pcVar2 == '\0')) {
      iVar4 = (*thAt<0x164, int32_t>(this));
      if (iVar4 == 0) {
        return (int)(iVar1);
      }
      uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, (uintptr_t)iRam00f26bac);
      uiadp_XMLAttribute_SetAttribute(uVar3, iVar4);
      return (int)(iVar1);
    }
    if ((*thAt<0x5, int8_t>(this)) == '\0') {
      return (int)(iVar1);
    }
    iVar4 = **(int **)((uintptr_t)iRam00f26ba8);
    auStack_1c[0] = uiadp_FixedString_insert(pcVar2, 0xffffffff);
    iVar4 = uiadp_rb_find_fixedstr(iVar4 + 0x38,auStack_1c);
    uiadp_FixedString_release(auStack_1c[0]);
    iVar6 = (*thAt<0x164, int32_t>(this));
    if (iVar6 == *(int *)(*(int *)(iVar4 + 0x14) + 0x164)) {
      return (int)(iVar1);
    }
    if (iVar6 == 0) {
      return (int)(iVar1);
    }
  }
  else {
    iVar6 = (*thAt<0x164, int32_t>(this));
  }
  uVar3 = uiadp_XMLElement_FindOrCreateAttribute(iVar1, iVar5);
  uiadp_XMLAttribute_SetAttribute(uVar3, iVar6);
  return (int)(iVar1);
}

// ---- AddLine @ 00f265fc
void LineFrame::AddLine(int n1, int n2, int n3, int n4, int n5, int n6, int n7)
{
  uint32_t *puVar5;
  int iVar6;

  puVar5 = (uint32_t *)(uintptr_t)(*thAt<0x16c, uint32_t>(this));
  if (puVar5 == (uint32_t *)(uintptr_t)(*thAt<0x170, uint32_t>(this))) {
    return;
  }
  iVar6 = 0;
  if (puVar5 != 0) {
    puVar5[1] = (uint32_t)n2;
    puVar5[2] = (uint32_t)n3;
    puVar5[0] = (uint32_t)n1;
    (*(uint8_t *)((char *)puVar5 + 0x10)) = (uint8_t)n6;
    puVar5[3] = (uint32_t)n5;
    (*(uint8_t *)((char *)puVar5 + 0x11)) = (uint8_t)n7;
    (*(uint8_t *)((char *)puVar5 + 0x12)) = (uint8_t)n6;
    (*(uint8_t *)((char *)puVar5 + 0x13)) = 0xff;
    iVar6 = (int)(*thAt<0x16c, uint32_t>(this));
  }
  (*thAt<0x16c, uint32_t>(this)) = (uint32_t)(iVar6 + 0x14);
  return;
}

// ---- CopyMembers @ 00f265c8
void LineFrame::CopyMembers(LineFrame* p1)
{
  if (p1 != 0) {
    Frame::CopyMembers(p1);
  }
  return;
}

// ---- DrawLine @ 00f267a8
void LineFrame::DrawLine()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint32_t *puVar15;
  uint uVar16;
  uint32_t uVar17;
  int iVar18;
  int iVar19;

  piVar10 = *(int **)((uintptr_t)iRam00f26a60);
  ((ui01_Fn)(*(void **)(*(int *)*piVar10 + thVSlot<0x70>())))((int *)*piVar10,0,2,0,0,0,0);
  puVar15 = (uint32_t *)**(int **)((uintptr_t)iRam00f26a64);
  uVar17 = *puVar15;
  uVar1 = ui01_fb(ui01_asf(uVar17) * ui01_asf(puVar15[4]));
  uVar17 = ui01_fb(ui01_asf(uVar17) * ui01_asf(puVar15[5]));
  piVar11 = (int *)*piVar10;
  piVar11[0xd7] = 0x40800000;
  uVar2 = ui01_fb((float)(int32_t)ui01_w32((*thAt<0x2c, uint32_t>(this))));
  uVar2 = ui01_fb(ui01_asf(uVar2) / ui01_asf(uVar1));
  uVar3 = ui01_fb((float)(int32_t)ui01_w32((*thAt<0x30, uint32_t>(this))));
  uVar3 = ui01_fb(ui01_asf(uVar3) / ui01_asf(uVar17));
  iVar8 = (*thAt<0x168, int32_t>(this));
  if (((*thAt<0x16c, int32_t>(this)) - iVar8 >> 2) * -0x33333333 != 0) {
    uVar16 = 0;
    while( true ) {
      piVar9 = (int *)(iVar8 + uVar16 * 0x14);
      iVar8 = *piVar9;
      iVar19 = piVar9[3];
      iVar12 = piVar9[1];
      iVar13 = piVar9[2];
      iVar14 = piVar9[4];
      if (iVar19 == iVar12) {
        iVar12 = (*thAt<0x164, int32_t>(this));
        uVar4 = ui01_fb((float)(int32_t)ui01_w32(iVar19 * iVar12));
        uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar3));
        uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar12 / 2));
        uVar4 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar5));
        uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar17));
        iVar19 = *piVar11;
        uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar12 * iVar8));
        uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf(uVar2));
        uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar1));
        uVar6 = ui01_fb((float)(int32_t)ui01_w32((iVar13 + -1) * iVar12));
        uVar6 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar2));
        uVar6 = ui01_fb(ui01_asf(uVar6) * ui01_asf(uVar1));
        ((ui01_Fn)(*(void **)(iVar19 + 0x84)))(piVar11,uVar5,uVar4,uVar6,uVar4,iVar14);
      }
      else {
        iVar18 = (*thAt<0x164, int32_t>(this));
        uVar4 = ui01_fb((float)(int32_t)ui01_w32(iVar18 * iVar8));
        uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar2));
        uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar18 / 2));
        uVar6 = ui01_fb((float)(int32_t)ui01_w32(iVar18 * iVar12));
        uVar6 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar3));
        uVar6 = ui01_fb(ui01_asf(uVar6) - ui01_asf(uVar5));
        uVar6 = ui01_fb(ui01_asf(uVar6) * ui01_asf(uVar17));
        uVar5 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar5));
        uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar1));
        iVar8 = *piVar11;
        uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1));
        ((ui01_Fn)(*(void **)(iVar8 + 0x84)))(piVar11,uVar4,uVar6,uVar5,uVar6,iVar14);
        iVar8 = (*thAt<0x164, int32_t>(this));
        piVar11 = (int *)*piVar10;
        uVar4 = ui01_fb((float)(int32_t)ui01_w32(iVar19 * iVar8));
        uVar4 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar3));
        uVar7 = ui01_fb((float)(int32_t)ui01_w32(iVar8 / 2));
        uVar4 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar7));
        uVar4 = ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar17));
        ((ui01_Fn)(*(void **)(*piVar11 + 0x84)))(piVar11,uVar5,uVar6,uVar5,uVar4,iVar14);
        piVar11 = (int *)*piVar10;
        iVar8 = *piVar11;
        uVar6 = ui01_fb((float)(int32_t)ui01_w32((iVar13 + -1) * (*thAt<0x164, int32_t>(this))));
        uVar6 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar2));
        uVar6 = ui01_fb(ui01_asf(uVar6) * ui01_asf(uVar1));
        ((ui01_Fn)(*(void **)(iVar8 + 0x84)))(piVar11,uVar5,uVar4,uVar6,uVar4,iVar14);
      }
      uVar16 = uVar16 + 1;
      iVar8 = (*thAt<0x168, int32_t>(this));
      if ((uint)(((*thAt<0x16c, int32_t>(this)) - iVar8 >> 2) * -0x33333333) <= uVar16) break;
      piVar11 = (int *)*piVar10;
    }
    piVar11 = (int *)*piVar10;
  }
  ((ui01_Fn)(*(void **)(*piVar11 + 0x74)))(piVar11);
  return;
}

// ---- clearLine @ 00f26798
void LineFrame::clearLine()
{
  (*thAt<0x16c, uint32_t>(this)) = (*thAt<0x168, uint32_t>(this));
  return;
}

// thAt 补偿后的最大逻辑偏移 (含 4 字节字段宽度) 必须落在 32 位镜像 (加补偿量) 之内
static_assert(thOffset<0x170>() + 4 <= sizeof(LineFrame_layout32) + thSlotBias, "thAt 逻辑偏移越出 32 位镜像");
static_assert(sizeof(LineFrame_layout32) == 372, "sizeof mismatch for LineFrame");
static_assert(offsetof(LineFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f0168_ptr) == 360, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f016c_ptr) == 364, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, f0170_ptr) == 368, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(LineFrame_layout32, _pad_00e0) == 224, "offset mismatch");

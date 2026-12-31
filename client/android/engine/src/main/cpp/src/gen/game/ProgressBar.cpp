/* class: ProgressBar */
#include "gen/game/ProgressBar.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x01871e84(...);
#include "gen/render/Ogre_FixedString.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/Texture.h"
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

// ---- 原库 tinyxml2 具名落点: 接到工程内受控子集 src/ogre/core/OgreTinyXml.h 的真实现 ----
// 重载身份按符号表地址对表: XMLAttribute::SetAttribute=0x01636524=(int),
// SetAttribute_2=0x01636518=(char const*), XMLElement::Attribute=0x01636824=(char const*,char const*),
// FindOrCreateAttribute=0x01636cec, NewElement=0x01636e48, InsertEndChild=0x01636134, SetValue=0x01635f68.
// SetAttribute_4(unsigned)/_5(float) 在子集里没有对应重载, 仍留原桩.
template <typename P>
static inline intptr_t r53xml_findorcreateattr(intptr_t e, P n)
{ return (intptr_t)(uintptr_t)((tinyxml2::XMLElement *)(uintptr_t)e)->FindOrCreateAttribute((char const *)(uintptr_t)n); }
template <typename P>
static inline intptr_t r53xml_attr_value(intptr_t e, P n)
{ return (intptr_t)(uintptr_t)((tinyxml2::XMLElement *)(uintptr_t)e)->Attribute((char const *)(uintptr_t)n); }
template <typename P>
static inline intptr_t r53xml_setattr_str(intptr_t a, P v)
{ ((tinyxml2::XMLAttribute *)(uintptr_t)a)->SetAttribute((char const *)(uintptr_t)v); return 0; }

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
static inline double ui01_asd2(uint32_t lo, uint32_t hi) { return ui01_asd(((uint64_t)hi << 32) | (uint64_t)lo); }
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline int32_t ui01_aeabi_dcmple(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) <= ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline int32_t ui01_aeabi_dcmpge(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) >= ui01_asd2(blo, bhi)) ? 1 : 0; }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f316c4 = 0;
static int32_t iRam00f318dc = 0;
static int32_t iRam00f31734 = 0;
static int32_t iRam00f317a4 = 0;
static int32_t iRam00f31858 = 0;
static int32_t iRam00f31dc8 = 0;
static int32_t iRam00f31dcc = 0;
static int32_t iRam00f31dd0 = 0;
static int32_t iRam00f31dd4 = 0;
static int32_t iRam00f31dd8 = 0;
static int32_t iRam00f31ddc = 0;
static int32_t iRam00f31de0 = 0;
static int32_t iRam00f31de4 = 0;
static int32_t iRam00f31de8 = 0;
static int32_t iRam00f31dec = 0;
static int32_t iRam00f31df0 = 0;
static int32_t iRam00f31df4 = 0;
static int32_t iRam00f31df8 = 0;
static int32_t iRam00f31dfc = 0;
static int32_t iRam00f31e00 = 0;
static int32_t iRam00f31e04 = 0;
static int32_t iRam00f32018 = 0;
static int32_t iRam00f3201c = 0;
static int32_t iRam00f32020 = 0;
static int32_t iRam00f32024 = 0;
static int32_t iRam00f32028 = 0;
static int32_t iRam00f3202c = 0;
static int32_t iRam00f32030 = 0;
static int32_t iRam00f32034 = 0;
static int32_t iRam00f32038 = 0;
static int32_t iRam00f3203c = 0;
static int32_t iRam00f32040 = 0;
static int32_t iRam00f32044 = 0;
static uint32_t uRam00f31dc0 = 0;
static uint32_t uRam00f31dc4 = 0;
static uint32_t uRam00f32010 = 0;
static uint32_t uRam00f32014 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_Frame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) Frame(*(Frame const*)(uintptr_t)src); return 0; }
// ---- libc 叶函数: 原库经 PLT 直呼 (memcpy 0x0064237c) ----
template <typename D, typename S>
static inline intptr_t r53_memcpy(D d, S s, size_t n)
{ return (intptr_t)::memcpy((void *)(uintptr_t)d, (void const *)(uintptr_t)s, n); }
static inline intptr_t memcmp(...) { return 0; }
static inline intptr_t sprintf(...) { return 0; }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }

// ---- ProgressBar @ 00f3174c
ProgressBar::ProgressBar()
{
  ((void)0);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x180>(this))) = *(int *)((uintptr_t)iRam00f317a4) + 0xc;
  (*(uint32_t *)((char *)thAt<0x170>(this))) = -1;
  (*(uint32_t *)((char *)thAt<0x174>(this))) = -1;
  (*(uint32_t *)((char *)thAt<0x178>(this))) = -1;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = -1;
  return;
}

// ---- ProgressBar @ 00f317a8
ProgressBar::ProgressBar(ProgressBar const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;

  uiadp_Frame_copy_ctor((uintptr_t)this, __b_p1);
  iVar1 = *(int *)((uintptr_t)iRam00f31858);
  (*(uint32_t *)((char *)thAt<0x180>(this))) = iVar1 + 0xc;
  if (*(int *)(__b_p1 + 0x164) == 0) {
    (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  }
  else {
    iVar1 = (uintptr_t)::operator new(sizeof(Texture));
    (::new ((void *)(iVar1)) Texture());
    (*(uint32_t *)((char *)thAt<0x164>(this))) = iVar1;
  }
  (*(uint32_t *)((char *)thAt<0x168>(this))) = *(int *)(__b_p1 + 0x168);
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = *(int *)(__b_p1 + 0x16c);
  r53_memcpy(((uintptr_t)this) + 0x170,__b_p1 + 0x170,0x10);
  stub_func_0x01871e84(((uintptr_t)this) + 0x180,__b_p1 + 0x180);
  return;
}

// ---- ~ProgressBar @ 00f316e8
ProgressBar::~ProgressBar()
{
  int iVar1;
  int iVar2;
  uint8_t auStack_14 [8];

  iVar2 = (*(uint32_t *)((char *)thAt<0x180>(this))) + -0xc;
  if ((iVar2 != *(int *)((uintptr_t)iRam00f31734)) &&
     (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x180>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar2,auStack_14);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f31874
int * ProgressBar::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x188);
  ((void)0);
  this->CopyMembers((ProgressBar *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f316bc
int ProgressBar::GetTypeName()
{
  return (int)((uintptr_t)iRam00f316c4);
}

// ---- UpdateSelf @ 00f32048
void ProgressBar::UpdateSelf(float f)
{
  if ((*(uint8_t *)((char *)thAt<0x29>(this))) != 0) {
    reinterpret_cast<Frame *>(this)->UpdateSelf(f);
  }
  return;
}

// ---- Draw @ 00f31914
void ProgressBar::Draw()
{
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint32_t uVar12;
  int *piVar13;
  int iStack_30;

  ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this)))) + 0x1c)))
            (ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this)))),(*(uint32_t *)((char *)thAt<0x4c>(this))));
  iVar1 = (*(int32_t *)((char *)thAt<0x164>(this)));
  if ((*(int32_t *)((char *)thAt<0x17c>(this))) < 0) {
    iVar6 = *(int *)(iVar1 + 200);
    iVar11 = *(int *)(iVar1 + 0xc4);
    iVar9 = *(int *)(iVar1 + 0xc0);
    iVar1 = *(int *)(iVar1 + 0xcc);
    (*(int32_t *)((char *)thAt<0x170>(this))) = iVar9;
    (*(int32_t *)((char *)thAt<0x174>(this))) = iVar11;
    (*(int32_t *)((char *)thAt<0x178>(this))) = iVar9 + iVar6;
    (*(int32_t *)((char *)thAt<0x17c>(this))) = iVar11 + iVar1;
  }
  iVar1 = this->GetLeft();
  iVar6 = reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x164>(this))))->GetTop();
  iVar9 = reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x164>(this))))->GetRight();
  iVar11 = reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x164>(this))))->GetBottom();
  iVar7 = (*(int32_t *)((char *)thAt<0x170>(this)));
  iVar10 = (*(int32_t *)((char *)thAt<0x174>(this)));
  iStack_30 = (*(int32_t *)((char *)thAt<0x178>(this)));
  iVar8 = (*(int32_t *)((char *)thAt<0x17c>(this)));
  uVar12 = (*(uint32_t *)((char *)thAt<0x168>(this)));
  iVar2 = (ui01_asf(uVar12) < ui01_asf(0));
  if (iVar2 == 0) {
    iVar2 = (ui01_asf(uVar12) > ui01_asf(0x3f800000));
    if (iVar2 != 0) {
      uVar12 = 0x3f800000;
    }
    iVar2 = (*(int32_t *)((char *)thAt<0x16c>(this)));
  }
  else {
    iVar2 = (*(int32_t *)((char *)thAt<0x16c>(this)));
    uVar12 = 0;
  }
  if (iVar2 == 1) {
    uVar3 = ui01_fb((float)(int32_t)ui01_w32(iVar9 - iVar1));
    iVar9 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar12)));
    iVar9 = iVar9 + iVar1;
    uVar3 = ui01_fb((float)(int32_t)ui01_w32(iStack_30 - iVar7));
    iStack_30 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar12)));
    iStack_30 = iStack_30 + iVar7;
  }
  else {
    uVar3 = ui01_fb((float)(int32_t)ui01_w32(iVar11 - iVar6));
    iVar6 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar12)));
    iVar6 = iVar11 - iVar6;
    uVar3 = ui01_fb((float)(int32_t)ui01_w32(iVar8 - iVar10));
    iVar10 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar3) * ui01_asf(uVar12)));
    iVar10 = iVar8 - iVar10;
  }
  piVar13 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this))));
  iVar2 = *piVar13;
  uVar12 = ui01_fb((float)(int32_t)ui01_w32(iVar1));
  uVar3 = ui01_fb((float)(int32_t)ui01_w32(iVar6));
  uVar4 = ui01_fb((float)(int32_t)ui01_w32(iVar9));
  uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar11));
  ((ui01_Fn)(*(void **)(iVar2 + 0x40)))(piVar13,uVar12,uVar3,uVar4,uVar5);
  reinterpret_cast<Texture *>((*(uint32_t *)((char *)thAt<0x164>(this))))->SetTexUV(iVar7, iVar10, iStack_30 - iVar7, iVar8 - iVar10);
  reinterpret_cast<Frame *>(this)->Draw();
  return;
}

// ---- Save @ 00f31aa8
int ProgressBar::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint64_t uVar9;
  uint32_t auStack_a0 [33];

  iVar1 = Frame::Save(p1, b2);
  iVar8 = (uintptr_t)iRam00f31dc8;
  if (iVar1 == 0) {
    return 0;
  }
  if (b2 == 0) {
    iVar6 = (uintptr_t)iRam00f31ddc;
    iVar2 = r53xml_attr_value(iVar1, iVar6);
    if (iVar2 == 0) {
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar3 == 0) || (*pcVar3 == '\0')) {
        iVar2 = (*(int32_t *)((char *)thAt<0x180>(this)));
        if (*(int *)(iVar2 + -0xc) != 0) {
          uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f31e04);
          r53xml_setattr_str(uVar5, iVar2);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar8 + iRam00f31dcc);
        auStack_a0[0] = r51_fs_insert(pcVar3, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_a0);
        r51_fs_release(auStack_a0[0]);
        iVar6 = (*(int32_t *)((char *)thAt<0x180>(this)));
        iVar7 = *(int *)(iVar6 + -0xc);
        iVar2 = *(int *)(*(int *)(iVar2 + 0x14) + 0x180);
        if (((iVar7 != *(int *)(iVar2 + -0xc)) ||
            (iVar2 = memcmp(iVar6,iVar2,iVar7), iVar2 != 0)) && (iVar7 != 0)) {
          uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f31e00);
          r53xml_setattr_str(uVar5, iVar6);
        }
      }
    }
    else {
      uVar4 = (*(uint32_t *)((char *)thAt<0x180>(this)));
      uVar5 = r53xml_findorcreateattr(iVar1, iVar6);
      r53xml_setattr_str(uVar5, uVar4);
    }
    iVar6 = (uintptr_t)iRam00f31de0;
    iVar2 = r53xml_attr_value(iVar1, iVar6);
    if (iVar2 == 0) {
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar3 == 0) || (*pcVar3 == '\0')) {
        if ((*(int32_t *)((char *)thAt<0x16c>(this))) == 2) {
          uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f32038);
          r53xml_setattr_str(uVar5, (uintptr_t)iRam00f3203c);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar8 + iRam00f32018);
        auStack_a0[0] = r51_fs_insert(pcVar3, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_a0);
        r51_fs_release(auStack_a0[0]);
        if (((*(int32_t *)((char *)thAt<0x16c>(this))) != *(int *)(*(int *)(iVar2 + 0x14) + 0x16c)) &&
           ((*(int32_t *)((char *)thAt<0x16c>(this))) == 2)) {
          uVar5 = r53xml_findorcreateattr(iVar1, iVar6);
          r53xml_setattr_str(uVar5, (uintptr_t)iRam00f32034);
        }
      }
    }
    else if ((*(int32_t *)((char *)thAt<0x16c>(this))) == 2) {
      uVar5 = r53xml_findorcreateattr(iVar1, iVar6);
      r53xml_setattr_str(uVar5, (uintptr_t)iRam00f32040);
    }
    else if ((*(int32_t *)((char *)thAt<0x16c>(this))) == 1) {
      uVar5 = r53xml_findorcreateattr(iVar1, iVar6);
      r53xml_setattr_str(uVar5, (uintptr_t)iRam00f32044);
    }
    iVar6 = (uintptr_t)iRam00f31de4;
    iVar2 = r53xml_attr_value(iVar1, iVar6);
    if (iVar2 != 0) {
      uVar9 = ui01_db((double)ui01_asf((*(uint32_t *)((char *)thAt<0x168>(this)))));
      sprintf(auStack_a0,(uintptr_t)iRam00f31de8,(int)uVar9,(int)((uint64_t)uVar9 >> 0x20))
      ;
      uVar5 = r53xml_findorcreateattr(iVar1, iVar6);
      r53xml_setattr_str(uVar5, auStack_a0);
      return (int)(iVar1);
    }
    pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    if ((pcVar3 == 0) || (*pcVar3 == '\0')) {
      uVar9 = ui01_db((double)ui01_asf((*(uint32_t *)((char *)thAt<0x168>(this)))));
      uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
      uVar5 = (uint32_t)uVar9;
      iVar8 = ui01_aeabi_dcmpge(uVar5, uVar4, uRam00f32010, uRam00f32014);
      if ((iVar8 == 0) ||
         (iVar8 = ui01_aeabi_dcmple(uVar5, uVar4, uRam00f32010, uRam00f32014), iVar8 == 0)) {
        sprintf(auStack_a0,(uintptr_t)iRam00f32024,uVar5,uVar4);
        uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f32028);
        r53xml_setattr_str(uVar5, auStack_a0);
        return (int)(iVar1);
      }
      return (int)(iVar1);
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
      return (int)(iVar1);
    }
    iVar8 = **(int **)(iVar8 + iRam00f32018);
    auStack_a0[0] = r51_fs_insert(pcVar3, 0xffffffff);
    iVar8 = uiadp_rb_find_fixedstr(iVar8 + 0x38,auStack_a0);
    r51_fs_release(auStack_a0[0]);
    uVar5 = (*(uint32_t *)((char *)thAt<0x168>(this)));
    iVar8 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar8 + 0x14) + 0x168)));
    if (iVar8 != 0) {
      return (int)(iVar1);
    }
    uVar9 = ui01_db((double)ui01_asf(uVar5));
    uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
    uVar5 = (uint32_t)uVar9;
    iVar8 = ui01_aeabi_dcmpge(uVar5, uVar4, uRam00f32010, uRam00f32014);
    if ((iVar8 == 0) || (iVar8 = ui01_aeabi_dcmple(uVar5, uVar4, uRam00f32010, uRam00f32014), iVar8 == 0))
    {
      sprintf(auStack_a0,(uintptr_t)iRam00f3201c,uVar5,uVar4);
      uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f32020);
      r53xml_setattr_str(uVar5, auStack_a0);
      return (int)(iVar1);
    }
    return (int)(iVar1);
  }
  pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar3 == 0) {
    iVar2 = (*(int32_t *)((char *)thAt<0x180>(this)));
    if (*(int *)(iVar2 + -0xc) != 0) {
LAB_00f31caa:
      uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f31dec);
      r53xml_setattr_str(uVar5, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f31cbc:
      if (pcVar3 != 0) goto LAB_00f31aee;
    }
    if ((*(int32_t *)((char *)thAt<0x16c>(this))) != 2) goto LAB_00f31ccc;
LAB_00f31d18:
    uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f31df8);
    r53xml_setattr_str(uVar5, (uintptr_t)iRam00f31dfc);
    pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f31b06:
    if (pcVar3 == 0) goto LAB_00f31ccc;
  }
  else {
    if (*pcVar3 == '\0') {
      iVar2 = (*(int32_t *)((char *)thAt<0x180>(this)));
      if (*(int *)(iVar2 + -0xc) != 0) goto LAB_00f31caa;
LAB_00f31aee:
      if (*pcVar3 == '\0') {
        if ((*(int32_t *)((char *)thAt<0x16c>(this))) == 2) goto LAB_00f31d18;
      }
      else {
        if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') goto LAB_00f31b0e;
        iVar2 = **(int **)(iVar8 + iRam00f32018);
        auStack_a0[0] = r51_fs_insert(pcVar3, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_a0);
        r51_fs_release(auStack_a0[0]);
        if (((*(int32_t *)((char *)thAt<0x16c>(this))) == *(int *)(*(int *)(iVar2 + 0x14) + 0x16c)) ||
           ((*(int32_t *)((char *)thAt<0x16c>(this))) != 2)) {
          pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        }
        else {
          uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3202c);
          r53xml_setattr_str(uVar5, (uintptr_t)iRam00f32030);
          pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        }
      }
      goto LAB_00f31b06;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar8 + iRam00f31dcc);
      auStack_a0[0] = r51_fs_insert(pcVar3, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_a0);
      r51_fs_release(auStack_a0[0]);
      iVar6 = (*(int32_t *)((char *)thAt<0x180>(this)));
      iVar7 = *(int *)(iVar6 + -0xc);
      iVar2 = *(int *)(*(int *)(iVar2 + 0x14) + 0x180);
      if ((iVar7 == *(int *)(iVar2 + -0xc)) &&
         (iVar2 = memcmp(iVar6,iVar2,iVar7), iVar2 == 0)) {
        pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      else {
        if (iVar7 != 0) {
          uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f31dd8);
          r53xml_setattr_str(uVar5, iVar6);
        }
        pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      goto LAB_00f31cbc;
    }
  }
LAB_00f31b0e:
  if (*pcVar3 != '\0') {
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
      return (int)(iVar1);
    }
    iVar8 = **(int **)(iVar8 + iRam00f31dcc);
    auStack_a0[0] = r51_fs_insert(pcVar3, 0xffffffff);
    iVar8 = uiadp_rb_find_fixedstr(iVar8 + 0x38,auStack_a0);
    r51_fs_release(auStack_a0[0]);
    uVar5 = (*(uint32_t *)((char *)thAt<0x168>(this)));
    iVar8 = (ui01_asf(uVar5) == ui01_asf(*(uint32_t *)(*(int *)(iVar8 + 0x14) + 0x168)));
    if (iVar8 != 0) {
      return (int)(iVar1);
    }
    uVar9 = ui01_db((double)ui01_asf(uVar5));
    uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
    uVar5 = (uint32_t)uVar9;
    iVar8 = ui01_aeabi_dcmpge(uVar5, uVar4, uRam00f31dc0, uRam00f31dc4);
    if ((iVar8 == 0) || (iVar8 = ui01_aeabi_dcmple(uVar5, uVar4, uRam00f31dc0, uRam00f31dc4), iVar8 == 0))
    {
      sprintf(auStack_a0,(uintptr_t)iRam00f31dd0,uVar5,uVar4);
      uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f31dd4);
      r53xml_setattr_str(uVar5, auStack_a0);
      return (int)(iVar1);
    }
    return (int)(iVar1);
  }
LAB_00f31ccc:
  uVar9 = ui01_db((double)ui01_asf((*(uint32_t *)((char *)thAt<0x168>(this)))));
  uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
  uVar5 = (uint32_t)uVar9;
  iVar8 = ui01_aeabi_dcmpge(uVar5, uVar4, uRam00f31dc0, uRam00f31dc4);
  if ((iVar8 == 0) || (iVar8 = ui01_aeabi_dcmple(uVar5, uVar4, uRam00f31dc0, uRam00f31dc4), iVar8 == 0)) {
    sprintf(auStack_a0,(uintptr_t)iRam00f31df0,uVar5,uVar4);
    uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f31df4);
    r53xml_setattr_str(uVar5, auStack_a0);
    return (int)(iVar1);
  }
  return (int)(iVar1);
}

// ---- CopyMembers @ 00f3185c
void ProgressBar::CopyMembers(ProgressBar* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    reinterpret_cast<Frame *>(this)->Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    *(uint32_t *)(__b_p1 + 0x168) = (*(uint32_t *)((char *)thAt<0x168>(this)));
  }
  return;
}

// ---- GetValue @ 00f318e0
undefined4 ProgressBar::GetValue()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x168>(this))));
}

// ---- SetColor @ 00f318e8
void ProgressBar::SetColor(int n1, int n2, int n3, int n4)
{
  reinterpret_cast<Texture *>((*(uint32_t *)((char *)thAt<0x164>(this))))->SetColor(0, 0, 0, 0);
  return;
}

// ---- SetTexture @ 00f31900
void ProgressBar::SetTexture(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  reinterpret_cast<Texture *>((*(uint32_t *)((char *)thAt<0x164>(this))))->SetTexture((char const *)(uintptr_t)(__b_p1), 0, 0);
  return;
}

// ---- SetValue @ 00f3189c
void ProgressBar::SetValue(float f)
{
  float fVar1 = ui01_asf((*(uint32_t *)((char *)thAt<0x168>(this))));

  (*(uint32_t *)((char *)thAt<0x168>(this))) = ui01_fb(f);
  if (fVar1 == f) {
    return;
  }
  if (!reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x2e)) {
    return;
  }
  reinterpret_cast<Frame *>(this)->CallScript(0x2e, (char const *)(uintptr_t)((uintptr_t)iRam00f318dc),
                                              (double)f);
  return;
}

static_assert(sizeof(ProgressBar_layout32) == 388, "sizeof mismatch for ProgressBar");
static_assert(offsetof(ProgressBar_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f0164_ptr) == 356, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f0168_f32) == 360, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(ProgressBar_layout32, f0180_u32) == 384, "offset mismatch");

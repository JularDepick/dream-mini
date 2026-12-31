/* class: Slider */
#include "gen/game/Slider.h"
#include "gen/gnustl_abi.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x01871b44(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_FixedString.h"
#include "gen/game/_rebuild32.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/Texture.h"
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
template <typename P>
static inline intptr_t r53xml_set_value(intptr_t n, P v)
{ ((tinyxml2::XMLNode *)(uintptr_t)n)->SetValue((char const *)(uintptr_t)v); return 0; }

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
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }
static inline double ui01_asd2(uint32_t lo, uint32_t hi) { return ui01_asd(((uint64_t)hi << 32) | (uint64_t)lo); }
static inline uint32_t ui01_aeabi_fdiv(uint32_t a, uint32_t b) { return ui01_fb(ui01_asf(a) / ui01_asf(b)); }
static inline int32_t ui01_aeabi_dcmple(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) <= ui01_asd2(blo, bhi)) ? 1 : 0; }
static inline int32_t ui01_aeabi_dcmpge(uint32_t alo, uint32_t ahi, uint32_t blo, uint32_t bhi) { return (ui01_asd2(alo, ahi) >= ui01_asd2(blo, bhi)) ? 1 : 0; }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f38d64 = 0;
static int32_t iRam00f3a884 = 0;
static int32_t iRam00f38e2c = 0;
static int32_t iRam00f391c0 = 0;
static int32_t iRam00f391c4 = 0;
static int32_t iRam00f391c8 = 0;
static int32_t iRam00f391cc = 0;
static int32_t iRam00f39204 = 0;
static int32_t iRam00f39208 = 0;
static int32_t iRam00f3920c = 0;
static int32_t iRam00f39210 = 0;
static int32_t iRam00f39214 = 0;
static int32_t iRam00f39720 = 0;
static int32_t iRam00f39724 = 0;
static int32_t iRam00f39728 = 0;
static int32_t iRam00f3972c = 0;
static int32_t iRam00f39730 = 0;
static int32_t iRam00f39734 = 0;
static int32_t iRam00f39738 = 0;
static int32_t iRam00f3973c = 0;
static int32_t iRam00f39740 = 0;
static int32_t iRam00f39744 = 0;
static int32_t iRam00f39748 = 0;
static int32_t iRam00f3974c = 0;
static int32_t iRam00f39a78 = 0;
static int32_t iRam00f39a7c = 0;
static int32_t iRam00f39a80 = 0;
static int32_t iRam00f39a84 = 0;
static int32_t iRam00f39a88 = 0;
static int32_t iRam00f39a8c = 0;
static int32_t iRam00f39a90 = 0;
static int32_t iRam00f39a94 = 0;
static int32_t iRam00f39a98 = 0;
static int32_t iRam00f39a9c = 0;
static int32_t iRam00f39aa0 = 0;
static int32_t iRam00f39aa4 = 0;
static int32_t iRam00f39dd0 = 0;
static int32_t iRam00f39dd4 = 0;
static int32_t iRam00f39dd8 = 0;
static int32_t iRam00f39ddc = 0;
static int32_t iRam00f39de0 = 0;
static int32_t iRam00f39de4 = 0;
static int32_t iRam00f39de8 = 0;
static int32_t iRam00f39dec = 0;
static int32_t iRam00f39df0 = 0;
static int32_t iRam00f39df4 = 0;
static int32_t iRam00f39df8 = 0;
static int32_t iRam00f39dfc = 0;
static int32_t iRam00f39e00 = 0;
static int32_t iRam00f39e04 = 0;
static int32_t iRam00f39e08 = 0;
static int32_t iRam00f39e0c = 0;
static int32_t iRam00f39e10 = 0;
static int32_t iRam00f39e14 = 0;
static int32_t iRam00f3a110 = 0;
static int32_t iRam00f3a114 = 0;
static int32_t iRam00f3a118 = 0;
static int32_t iRam00f3a11c = 0;
static int32_t iRam00f3a120 = 0;
static int32_t iRam00f3a124 = 0;
static int32_t iRam00f3a128 = 0;
static int32_t iRam00f3a12c = 0;
static int32_t iRam00f3a130 = 0;
static int32_t iRam00f3a134 = 0;
static int32_t iRam00f3a138 = 0;
static int32_t iRam00f3a13c = 0;
static int32_t iRam00f3a140 = 0;
static int32_t iRam00f3a144 = 0;
static int32_t iRam00f3a7f4 = 0;
static int32_t iRam00f3a7f8 = 0;
static int32_t iRam00f3a7fc = 0;
static int32_t iRam00f3a800 = 0;
static int32_t iRam00f3a804 = 0;
static int32_t iRam00f3a808 = 0;
static uint32_t uRam00f39718 = 0;
static uint32_t uRam00f3971c = 0;
static uint32_t uRam00f39a70 = 0;
static uint32_t uRam00f39a74 = 0;
static uint32_t uRam00f39dc8 = 0;
static uint32_t uRam00f39dcc = 0;
static uint32_t uRam00f3a108 = 0;
static uint32_t uRam00f3a10c = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_FloatToIntEx(...) { return 0; }
static inline intptr_t stub___dynamic_cast(...) { return 0; }
static inline intptr_t uiadp_Frame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) Frame(*(Frame const*)(uintptr_t)src); return 0; }
static inline intptr_t stub_stub_Texture_Texture_2(...) { return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_5(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uint32_t bits=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); float f; __builtin_memcpy(&f,&bits,4); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(f); return 0; }
static inline intptr_t strcmp(...) { return 0; }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t stub_stub_func_0x00f3a0b0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3a102(...) { return 0; }
static inline intptr_t uiadp_str_assign(...) { va_list ap; va_start(ap,0); uintptr_t d=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t s=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if(d!=0&&s!=0) gnustl_abi::assign_share(*(uint32_t*)(uintptr_t)d,*(uint32_t*)(uintptr_t)s); return 0; }

// ---- Slider @ 00f38dbc
Slider::Slider()
{
  ((void)0);
  (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x168>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x170>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x174>(this))) = 0x3f800000;
  (*(uint32_t *)((char *)thAt<0x180>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = 6;
  (*(uint8_t *)((char *)thAt<0x178>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x179>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x184>(this))) = iRam00f38e2c;
  (*(uint8_t *)((char *)thAt<0x18c>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x18d>(this))) = 0;
  return;
}

// ---- Slider @ 00f38e30
Slider::Slider(Slider const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;

  uiadp_Frame_copy_ctor((uintptr_t)this, __b_p1);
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
  (*(uint32_t *)((char *)thAt<0x170>(this))) = *(int *)(__b_p1 + 0x170);
  (*(uint32_t *)((char *)thAt<0x174>(this))) = *(int *)(__b_p1 + 0x174);
  (*(uint8_t *)((char *)thAt<0x178>(this))) = *(uint8_t *)(__b_p1 + 0x178);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x179>(this))) = *(uint8_t *)(__b_p1 + 0x179);
  (*(uint32_t *)((char *)thAt<0x180>(this))) = *(int *)(__b_p1 + 0x180);
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = *(int *)(__b_p1 + 0x17c);
  (*(uint32_t *)((char *)thAt<0x184>(this))) = *(int *)(__b_p1 + 0x184);
  (*(uint32_t *)((char *)thAt<0x188>(this))) = *(int *)(__b_p1 + 0x188);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x18d>(this))) = 0;
  return;
}

// ---- ~Slider @ 00f38d68
Slider::~Slider()
{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x164>(this)));
  if (piVar1 != 0) {
    iVar2 = piVar1[6];
    piVar1[6] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 0x10)))();
    }
    (*(uint32_t *)((char *)thAt<0x164>(this))) = 0;
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f38fd8
int * Slider::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(400);
  ((void)0);
  this->CopyMembers((Slider *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f38d5c
int Slider::GetTypeName()
{
  return (int)((uintptr_t)iRam00f38d64);
}

// ---- ReplaceSpecialName @ 00f39218
void Slider::ReplaceSpecialName()
{
  reinterpret_cast<Frame *>(this)->Frame::ReplaceSpecialName();
  if (ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this)))) != 0) {
    ((ui01_Fn)(*(void **)(*ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this)))) + 0x18)))();
  }
  return;
}

// ---- UpdateSelf @ 00f3a80c
void Slider::UpdateSelf(float f)
{
  if ((*(uint8_t *)((char *)thAt<0x29>(this))) == 0) {
    return;
  }
  reinterpret_cast<Frame *>(this)->UpdateSelf(f);
  (void)(int32_t)(ui01_asf((*(uint32_t *)((char *)thAt<0x170>(this)))) /
                  ui01_asf((*(uint32_t *)((char *)thAt<0x174>(this)))));
  if (ui01_asf((*(uint32_t *)((char *)thAt<0x184>(this)))) ==
      ui01_asf((*(uint32_t *)((char *)thAt<0x170>(this))))) {
    (*(uint8_t *)((char *)thAt<0x18c>(this))) = 0;
    return;
  }
  if (reinterpret_cast<Frame *>(this)->hasScriptsEvent(0x2e)) {
    reinterpret_cast<Frame *>(this)->CallScript(0x2e, (char const *)(uintptr_t)((uintptr_t)iRam00f3a884),
                                                (double)this->GetLastValue(),
                                                (int32_t)(*(uint8_t *)((char *)thAt<0x18c>(this))));
  }
  (*(uint32_t *)((char *)thAt<0x184>(this))) = (*(uint32_t *)((char *)thAt<0x170>(this)));
  (*(uint8_t *)((char *)thAt<0x18c>(this))) = 0;
  return;
}

// ---- Draw @ 00f39234
void Slider::Draw()
{
  float uVar2;
  float uVar3;
  int iVar1;

  if ((*(int *)((char *)thAt<0xdc>(this))) << 0x1c < 0) {
    if ((*(int *)((char *)thAt<0x10>(this))) == 0) {
      return;
    }
  }
  uVar3 = (*(float *)((char *)thAt<0x170>(this)));
  uVar2 = (*(float *)((char *)thAt<0x16c>(this)));
  if (uVar3 < uVar2) {
    uVar2 = (*(float *)((char *)thAt<0x168>(this))) / uVar2;
  }
  iVar1 = (*(int *)((char *)thAt<0x180>(this)));
  if ((*(int *)((char *)thAt<0x17c>(this))) == 0) {
    return;
  }
  if ((*(int *)((char *)thAt<0x164>(this))) == 0) {
    return;
  }
  return;
}

// ---- Save @ 00f394a0
int Slider::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint64_t uVar9;
  uint32_t auStack_2c [2];

  iVar7 = (uintptr_t)iRam00f39720;
  iVar1 = Frame::Save(p1, b2);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = stub_stub_func_0x00f3a102();
  }
  if (b2 == 0) {
    iVar8 = (uintptr_t)iRam00f39dd0;
    iVar2 = r53xml_attr_value(iVar2, iVar8);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        if ((*(int32_t *)((char *)thAt<0x180>(this))) != 1) {
          uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a13c);
          r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3a140);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f3a114);
        auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
        r51_fs_release(auStack_2c[0]);
        if (((*(int32_t *)((char *)thAt<0x180>(this))) != *(int *)(*(int *)(iVar2 + 0x14) + 0x180)) &&
           ((*(int32_t *)((char *)thAt<0x180>(this))) != 1)) {
          uVar4 = r53xml_findorcreateattr(iVar1, iVar8);
          r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3a138);
        }
      }
    }
    else if ((*(int32_t *)((char *)thAt<0x180>(this))) == 1) {
      uVar4 = r53xml_findorcreateattr(iVar1, iVar8);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3a144);
    }
    else if ((*(int32_t *)((char *)thAt<0x180>(this))) == 2) {
      uVar4 = r53xml_findorcreateattr(iVar1, iVar8);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3a128);
    }
    iVar8 = (uintptr_t)iRam00f39dd4;
    iVar2 = r53xml_attr_value(iVar1, iVar8);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        uVar5 = (*(uint32_t *)((char *)thAt<0x168>(this)));
        uVar9 = ui01_db((double)ui01_asf(uVar5));
        uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
        iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f39dc8, uRam00f39dcc);
        if ((iVar2 == 0) ||
           (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f39dc8, uRam00f39dcc), iVar2 == 0)) {
          uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39e10);
          uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f39e08);
        auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
        r51_fs_release(auStack_2c[0]);
        uVar4 = (*(uint32_t *)((char *)thAt<0x168>(this)));
        iVar2 = (ui01_asf(uVar4) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x168)));
        if (iVar2 == 0) {
          uVar9 = ui01_db((double)ui01_asf(uVar4));
          uVar5 = (uint32_t)((uint64_t)uVar9 >> 0x20);
          iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar5, uRam00f39dc8, uRam00f39dcc);
          if ((iVar2 == 0) ||
             (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar5, uRam00f39dc8, uRam00f39dcc), iVar2 == 0)) {
            uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39e0c);
            uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
          }
        }
      }
    }
    else {
      uVar5 = (*(uint32_t *)((char *)thAt<0x168>(this)));
      uVar4 = r53xml_findorcreateattr(iVar1, iVar8);
      uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
    }
    iVar8 = (uintptr_t)iRam00f39dd8;
    iVar2 = r53xml_attr_value(iVar1, iVar8);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        uVar5 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
        uVar9 = ui01_db((double)ui01_asf(uVar5));
        uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
        iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f3a108, uRam00f3a10c);
        if ((iVar2 == 0) ||
           (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f3a108, uRam00f3a10c), iVar2 == 0)) {
          uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a120);
          uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f3a114);
        auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
        r51_fs_release(auStack_2c[0]);
        uVar4 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
        iVar2 = (ui01_asf(uVar4) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x16c)));
        if (iVar2 == 0) {
          uVar9 = ui01_db((double)ui01_asf(uVar4));
          uVar5 = (uint32_t)((uint64_t)uVar9 >> 0x20);
          iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar5, uRam00f3a108, uRam00f3a10c);
          if ((iVar2 == 0) ||
             (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar5, uRam00f3a108, uRam00f3a10c), iVar2 == 0)) {
            uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a11c);
            uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
          }
        }
      }
    }
    else {
      uVar5 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
      uVar4 = r53xml_findorcreateattr(iVar1, iVar8);
      uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
    }
    iVar8 = (uintptr_t)iRam00f39ddc;
    iVar2 = r53xml_attr_value(iVar1, iVar8);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        uVar4 = (*(uint32_t *)((char *)thAt<0x174>(this)));
        iVar2 = (ui01_asf(uVar4) == ui01_asf(0x3f800000));
        if (iVar2 == 0) {
          uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a118);
          uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
        }
        goto LAB_00f39b44;
      }
      if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') goto LAB_00f39b44;
      iVar2 = **(int **)(iVar7 + iRam00f3a114);
      auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
      r51_fs_release(auStack_2c[0]);
      uVar4 = (*(uint32_t *)((char *)thAt<0x174>(this)));
      iVar2 = (ui01_asf(uVar4) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x174)));
      if ((iVar2 != 0) || (iVar2 = (ui01_asf(uVar4) == ui01_asf(0x3f800000)), iVar2 != 0)) goto LAB_00f39b44;
    }
    else {
      uVar4 = (*(uint32_t *)((char *)thAt<0x174>(this)));
    }
    uVar5 = r53xml_findorcreateattr(iVar1, iVar8);
    uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
LAB_00f39b44:
    iVar8 = (uintptr_t)iRam00f39de0;
    iVar2 = r53xml_attr_value(iVar1, iVar8);
    if (iVar2 == 0) {
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar6 == 0) || (*pcVar6 == '\0')) {
        uVar5 = (*(uint32_t *)((char *)thAt<0x170>(this)));
        uVar9 = ui01_db((double)ui01_asf(uVar5));
        uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
        iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f3a108, uRam00f3a10c);
        if ((iVar2 == 0) ||
           (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f3a108, uRam00f3a10c), iVar2 == 0)) {
          uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a110);
          uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar2 = **(int **)(iVar7 + iRam00f39e08);
        auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
        r51_fs_release(auStack_2c[0]);
        uVar4 = (*(uint32_t *)((char *)thAt<0x170>(this)));
        iVar2 = (ui01_asf(uVar4) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x170)));
        if (iVar2 == 0) {
          uVar9 = ui01_db((double)ui01_asf(uVar4));
          uVar5 = (uint32_t)((uint64_t)uVar9 >> 0x20);
          iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar5, uRam00f39dc8, uRam00f39dcc);
          if ((iVar2 == 0) ||
             (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar5, uRam00f39dc8, uRam00f39dcc), iVar2 == 0)) {
            uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39e14);
            uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
          }
        }
      }
    }
    else {
      uVar5 = (*(uint32_t *)((char *)thAt<0x170>(this)));
      uVar4 = r53xml_findorcreateattr(iVar1, iVar8);
      uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
    }
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this))));
    if (piVar3 != 0) {
      uVar4 = ((ui01_Fn)(*(void **)(*piVar3 + 0x30)))(piVar3,__b_p1,0);
      r53xml_set_value(uVar4, (uintptr_t)iRam00f39de4);
    }
    iVar2 = r53xml_attr_value(iVar1, (uintptr_t)iRam00f39de8);
    if (iVar2 != 0) {
      if ((*(int8_t *)((char *)thAt<0x178>(this))) == '\0') {
        iVar2 = (uintptr_t)iRam00f39dec;
      }
      else {
        iVar2 = (uintptr_t)iRam00f39e00;
      }
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39df0);
      r53xml_setattr_str(uVar4, iVar2);
    }
    iVar2 = r53xml_attr_value(iVar1, (uintptr_t)iRam00f39df4);
    if (iVar2 != 0) {
      if ((*(int8_t *)((char *)thAt<0x179>(this))) == '\0') {
        iVar2 = (uintptr_t)iRam00f39df8;
      }
      else {
        iVar2 = (uintptr_t)iRam00f39e04;
      }
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39dfc);
      r53xml_setattr_str(uVar4, iVar2);
      return (int)(iVar1);
    }
    pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    if (pcVar6 == 0) {
      pcVar6 = (char *)stub_stub_func_0x00f3a0b0();
    }
    if (*pcVar6 == '\0') {
      pcVar6 = (char *)stub_stub_func_0x00f3a0b0();
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
      return (int)(iVar1);
    }
    iVar2 = **(int **)(iVar7 + iRam00f39a8c);
    auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
    iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
    r51_fs_release(auStack_2c[0]);
    iVar2 = *(int *)(iVar2 + 0x14);
    if (((*(int8_t *)((char *)thAt<0x178>(this))) != *(char *)(iVar2 + 0x178)) &&
       ((*(int8_t *)((char *)thAt<0x178>(this))) != '\0')) {
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39a90);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f39a94);
    }
    if ((*(int8_t *)((char *)thAt<0x179>(this))) == *(char *)(iVar2 + 0x179)) {
      return (int)(iVar1);
    }
    if ((*(int8_t *)((char *)thAt<0x179>(this))) == '\0') {
      return (int)(iVar1);
    }
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39a98);
    r53xml_setattr_str(uVar4, (uintptr_t)iRam00f39a9c);
    return (int)(iVar1);
  }
  pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar6 == 0) {
    if ((*(int32_t *)((char *)thAt<0x180>(this))) != 1) {
LAB_00f394e8:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39724);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f39728);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f394fc:
      if (pcVar6 != 0) goto LAB_00f39502;
    }
    uVar5 = (*(uint32_t *)((char *)thAt<0x168>(this)));
    uVar9 = ui01_db((double)ui01_asf(uVar5));
    uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
    iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f39a70, uRam00f39a74);
    if ((iVar2 == 0) ||
       (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f39a70, uRam00f39a74), iVar2 == 0)) {
LAB_00f39846:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39a84);
      uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if (pcVar6 != 0) goto LAB_00f39544;
    }
LAB_00f3978a:
    uVar5 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    uVar9 = ui01_db((double)ui01_asf(uVar5));
    uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
    iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f39a70, uRam00f39a74);
    if ((iVar2 == 0) ||
       (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f39a70, uRam00f39a74), iVar2 == 0)) {
LAB_00f39860:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39a88);
      uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f39580;
    }
LAB_00f397b8:
    uVar4 = (*(uint32_t *)((char *)thAt<0x174>(this)));
    iVar2 = (ui01_asf(uVar4) == ui01_asf(0x3f800000));
    if (iVar2 == 0) {
LAB_00f39702:
      uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3974c);
      uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f395a6;
    }
LAB_00f397cc:
    uVar5 = (*(uint32_t *)((char *)thAt<0x170>(this)));
    uVar9 = ui01_db((double)ui01_asf(uVar5));
    uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
    iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f39a70, uRam00f39a74);
    if ((iVar2 == 0) ||
       (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f39a70, uRam00f39a74), iVar2 == 0)) {
LAB_00f39832:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39a80);
      uiadp_XMLAttribute_SetAttribute_5(uVar4, uVar5);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f395e8;
    }
LAB_00f397fa:
    piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this))));
    if (piVar3 != 0) goto LAB_00f39600;
LAB_00f39806:
    if ((*(int8_t *)((char *)thAt<0x178>(this))) == '\0') goto LAB_00f39812;
LAB_00f39a50:
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39aa0);
    r53xml_setattr_str(uVar4, (uintptr_t)iRam00f39aa4);
    pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    if (pcVar6 == 0) goto LAB_00f39812;
  }
  else {
    if (*pcVar6 == '\0') {
      if ((*(int32_t *)((char *)thAt<0x180>(this))) != 1) goto LAB_00f394e8;
LAB_00f39502:
      if (*pcVar6 == '\0') {
        uVar5 = (*(uint32_t *)((char *)thAt<0x168>(this)));
        uVar9 = ui01_db((double)ui01_asf(uVar5));
        uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
        iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f39718, uRam00f3971c);
        if ((iVar2 == 0) ||
           (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f39718, uRam00f3971c), iVar2 == 0))
        goto LAB_00f39846;
      }
      else {
        if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') goto LAB_00f39544;
        iVar2 = **(int **)(iVar7 + iRam00f39e08);
        auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
        iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
        r51_fs_release(auStack_2c[0]);
        uVar4 = (*(uint32_t *)((char *)thAt<0x168>(this)));
        iVar2 = (ui01_asf(uVar4) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x168)));
        if (iVar2 == 0) {
          uVar9 = ui01_db((double)ui01_asf(uVar4));
          uVar5 = (uint32_t)((uint64_t)uVar9 >> 0x20);
          iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar5, uRam00f39dc8, uRam00f39dcc);
          if ((iVar2 == 0) ||
             (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar5, uRam00f39dc8, uRam00f39dcc), iVar2 == 0)) {
            uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a12c);
            uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
            pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
            goto joined_r0x00f39540;
          }
        }
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
joined_r0x00f39540:
      if (pcVar6 == 0) goto LAB_00f3978a;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f39730);
      auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
      r51_fs_release(auStack_2c[0]);
      if (((*(int32_t *)((char *)thAt<0x180>(this))) != *(int *)(*(int *)(iVar2 + 0x14) + 0x180)) &&
         ((*(int32_t *)((char *)thAt<0x180>(this))) != 1)) {
        uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39744);
        r53xml_setattr_str(uVar4, (uintptr_t)iRam00f39748);
      }
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f394fc;
    }
LAB_00f39544:
    if (*pcVar6 == '\0') {
      uVar5 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
      uVar9 = ui01_db((double)ui01_asf(uVar5));
      uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
      iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f39718, uRam00f3971c);
      if ((iVar2 == 0) ||
         (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f39718, uRam00f3971c), iVar2 == 0))
      goto LAB_00f39860;
SUB_00f39580:
      if (pcVar6 == 0) goto LAB_00f397b8;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f39a8c);
      auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
      r51_fs_release(auStack_2c[0]);
      uVar4 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
      iVar2 = (ui01_asf(uVar4) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x16c)));
      if (iVar2 == 0) {
        uVar9 = ui01_db((double)ui01_asf(uVar4));
        uVar5 = (uint32_t)((uint64_t)uVar9 >> 0x20);
        iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar5, uRam00f39a70, uRam00f39a74);
        if ((iVar2 == 0) ||
           (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar5, uRam00f39a70, uRam00f39a74), iVar2 == 0)) {
          uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a134);
          uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
          pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
          goto SUB_00f39580;
        }
      }
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f39580;
    }
    if (*pcVar6 == '\0') {
      uVar4 = (*(uint32_t *)((char *)thAt<0x174>(this)));
      iVar2 = (ui01_asf(uVar4) == ui01_asf(0x3f800000));
      if (iVar2 == 0) goto LAB_00f39702;
SUB_00f395a6:
      if (pcVar6 == 0) goto LAB_00f397cc;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f39a8c);
      auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
      r51_fs_release(auStack_2c[0]);
      uVar4 = (*(uint32_t *)((char *)thAt<0x174>(this)));
      iVar2 = (ui01_asf(uVar4) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x174)));
      if ((iVar2 == 0) && (iVar2 = (ui01_asf(uVar4) == ui01_asf(0x3f800000)), iVar2 == 0)) {
        uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a124);
        uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      else {
        pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      goto SUB_00f395a6;
    }
    if (*pcVar6 == '\0') {
      uVar5 = (*(uint32_t *)((char *)thAt<0x170>(this)));
      uVar9 = ui01_db((double)ui01_asf(uVar5));
      uVar4 = (uint32_t)((uint64_t)uVar9 >> 0x20);
      iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar4, uRam00f39718, uRam00f3971c);
      if ((iVar2 == 0) ||
         (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar4, uRam00f39718, uRam00f3971c), iVar2 == 0))
      goto LAB_00f39832;
SUB_00f395e8:
      if (pcVar6 == 0) goto LAB_00f397fa;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f39a8c);
      auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
      r51_fs_release(auStack_2c[0]);
      uVar4 = (*(uint32_t *)((char *)thAt<0x170>(this)));
      iVar2 = (ui01_asf(uVar4) == ui01_asf(*(uint32_t *)(*(int *)(iVar2 + 0x14) + 0x170)));
      if (iVar2 == 0) {
        uVar9 = ui01_db((double)ui01_asf(uVar4));
        uVar5 = (uint32_t)((uint64_t)uVar9 >> 0x20);
        iVar2 = ui01_aeabi_dcmpge((int)uVar9, uVar5, uRam00f39a70, uRam00f39a74);
        if ((iVar2 == 0) ||
           (iVar2 = ui01_aeabi_dcmple((int)uVar9, uVar5, uRam00f39a70, uRam00f39a74), iVar2 == 0)) {
          uVar5 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3a130);
          uiadp_XMLAttribute_SetAttribute_5(uVar5, uVar4);
          pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
          goto SUB_00f395e8;
        }
      }
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f395e8;
    }
    if ((*pcVar6 == '\0') && (piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x164>(this)))), piVar3 != 0)) {
LAB_00f39600:
      uVar4 = ((ui01_Fn)(*(void **)(*piVar3 + 0x30)))(piVar3,__b_p1,1);
      r53xml_set_value(uVar4, (uintptr_t)iRam00f3972c);
      pcVar6 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if (pcVar6 == 0) goto LAB_00f39806;
    }
    if ((*pcVar6 == '\0') && ((*(int8_t *)((char *)thAt<0x178>(this))) != '\0')) goto LAB_00f39a50;
  }
  if (*pcVar6 != '\0') {
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
      return (int)(iVar1);
    }
    iVar2 = **(int **)(iVar7 + iRam00f39730);
    auStack_2c[0] = r51_fs_insert(pcVar6, 0xffffffff);
    iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_2c);
    r51_fs_release(auStack_2c[0]);
    iVar2 = *(int *)(iVar2 + 0x14);
    if (((*(int8_t *)((char *)thAt<0x178>(this))) != *(char *)(iVar2 + 0x178)) &&
       ((*(int8_t *)((char *)thAt<0x178>(this))) != '\0')) {
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39734);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f39738);
    }
    if ((*(int8_t *)((char *)thAt<0x179>(this))) == *(char *)(iVar2 + 0x179)) {
      return (int)(iVar1);
    }
    if ((*(int8_t *)((char *)thAt<0x179>(this))) == '\0') {
      return (int)(iVar1);
    }
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3973c);
    r53xml_setattr_str(uVar4, (uintptr_t)iRam00f39740);
    return (int)(iVar1);
  }
LAB_00f39812:
  if ((*(int8_t *)((char *)thAt<0x179>(this))) != '\0') {
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f39a78);
    r53xml_setattr_str(uVar4, (uintptr_t)iRam00f39a7c);
  }
  return (int)(iVar1);
}

// ---- OnInputMessage @ 00f3a158
undefined4 Slider::OnInputMessage(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

// ---- CopyMembers @ 00f38f34
void Slider::CopyMembers(Slider* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  if (__b_p1 != 0) {
    reinterpret_cast<Frame *>(this)->Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    if ((*(int32_t *)((char *)thAt<0x164>(this))) != 0) {
      uVar1 = reinterpret_cast<UIObject *>(*reinterpret_cast<uint32_t *>((char *)thAt<0x164>(this)))->GetName();
      iVar2 = reinterpret_cast<Slider *>(__b_p1)->FindRegionsIndex((char const *)(uintptr_t)uVar1);
      if (iVar2 < 1) {
        iVar2 = (**(ui01_Fn *)*ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x164>(this)))))();
        *(int *)(__b_p1 + 0x164) = iVar2;
        *(int *)(iVar2 + 0x50) = __b_p1;
      }
      else {
        iVar2 = *(int *)(iVar2 * 8 + *(int *)(__b_p1 + 0xa0));
        *(int *)(__b_p1 + 0x164) = iVar2;
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
        *(int *)(*(int *)(__b_p1 + 0x164) + 0x50) = __b_p1;
      }
    }
    *(uint32_t *)(__b_p1 + 0x168) = (*(uint32_t *)((char *)thAt<0x168>(this)));
    *(uint32_t *)(__b_p1 + 0x16c) = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    *(uint32_t *)(__b_p1 + 0x170) = (*(uint32_t *)((char *)thAt<0x170>(this)));
    *(uint32_t *)(__b_p1 + 0x174) = (*(uint32_t *)((char *)thAt<0x174>(this)));
    *(uint8_t *)(__b_p1 + 0x178) = (*(uint32_t *)((char *)thAt<0x178>(this)));
    *(uint8_t *)(__b_p1 + 0x179) = (*(uint32_t *)((char *)thAt<0x179>(this)));
    *(uint32_t *)(__b_p1 + 0x180) = (*(uint32_t *)((char *)thAt<0x180>(this)));
    *(uint32_t *)(__b_p1 + 0x17c) = (*(uint32_t *)((char *)thAt<0x17c>(this)));
    *(uint32_t *)(__b_p1 + 0x184) = (*(uint32_t *)((char *)thAt<0x184>(this)));
    *(uint8_t *)(__b_p1 + 0x18c) = (*(uint32_t *)((char *)thAt<0x18c>(this)));
    *(uint8_t *)(__b_p1 + 0x18d) = (*(uint32_t *)((char *)thAt<0x18d>(this)));
  }
  return;
}

// ---- ExchangeBkgWithPro @ 00f3a59c
void Slider::ExchangeBkgWithPro()
{
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int aiStack_198 [94];

  uVar1 = UIObject::GetName();
  stub_func_0x018722e4(&iStack_1a4,uVar1,aiStack_198);
  iVar4 = (uintptr_t)iRam00f3a7f4;
  stub_func_0x01871e10(&iStack_19c,&iStack_1a4);
  stub_func_0x01871b44(&iStack_19c,(uintptr_t)iRam00f3a7fc,3);
  uiadp_str_assign(&iStack_1a4,&iStack_19c);
  iVar3 = *(int *)(iVar4 + iRam00f3a7f8);
  iVar5 = iStack_19c + -0xc;
  if ((iVar5 != iVar3) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_19c + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar5,aiStack_198);
  }
  uVar1 = reinterpret_cast<UIObject *>(this)->GetName();
  stub_func_0x018722e4(&iStack_1a0,uVar1,aiStack_198);
  stub_func_0x01871e10(aiStack_198,&iStack_1a0);
  stub_func_0x01871b44(aiStack_198,(uintptr_t)iRam00f3a800,3);
  uiadp_str_assign(&iStack_1a0,aiStack_198);
  if ((aiStack_198[0] + -0xc != iVar3) &&
     (iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_198[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
    stub_func_0x01871148(aiStack_198[0] + -0xc,&iStack_19c);
  }
  iVar5 = reinterpret_cast<Frame *>(this)->findDrawRegion((char const *)(uintptr_t)(iStack_1a4));
  if ((iVar5 != 0) && (iVar5 = reinterpret_cast<Frame *>(this)->findDrawRegion((char const *)(uintptr_t)(iStack_1a0)), iVar5 != 0)) {
    iVar5 = reinterpret_cast<Frame *>(this)->findDrawRegion((char const *)(uintptr_t)(iStack_1a4));
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = stub___dynamic_cast(iVar5,*(uint32_t *)(iVar4 + iRam00f3a804),
                             *(uint32_t *)(iVar4 + iRam00f3a808),0,
                             *(uint32_t *)(iVar4 + iRam00f3a804),
                             *(uint32_t *)(iVar4 + iRam00f3a808));
    }
    iVar2 = reinterpret_cast<Frame *>(this)->findDrawRegion((char const *)(uintptr_t)(iStack_1a0));
    if (((iVar2 != 0) &&
        (iVar4 = stub___dynamic_cast(iVar2,*(uint32_t *)(iVar4 + iRam00f3a804),
                                *(uint32_t *)(iVar4 + iRam00f3a808),0,
                                *(uint32_t *)(iVar4 + iRam00f3a804),
                                *(uint32_t *)(iVar4 + iRam00f3a808)), iVar4 != 0)) && (iVar5 != 0)
       ) {
      iStack_19c = *(int *)(iVar5 + 0x15c);
      r51_fs_addref();
      r51_fs_assign_slot(iVar5 + 0x15c,iVar4 + 0x15c);
      r51_fs_assign_slot(iVar4 + 0x15c,&iStack_19c);
      uVar1 = *(uint32_t *)(iVar5 + 0xa0);
      *(uint32_t *)(iVar5 + 0xa0) = *(uint32_t *)(iVar4 + 0xa0);
      *(uint32_t *)(iVar4 + 0xa0) = uVar1;
      stub_stub_Texture_Texture_2(aiStack_198);
      reinterpret_cast<Texture *>(iVar5)->CopyNineSquareUV((Texture *)(uintptr_t)(aiStack_198));
      reinterpret_cast<Texture *>(iVar4)->CopyNineSquareUV((Texture *)(uintptr_t)(iVar5));
      reinterpret_cast<Texture *>(aiStack_198)->CopyNineSquareUV((Texture *)(uintptr_t)(iVar4));
      (*(uint32_t *)((char *)thAt<0x18d>(this))) = (*(uint32_t *)((char *)thAt<0x18d>(this))) ^ 1;
      (::new ((void *)(aiStack_198)) Texture());
      r51_fs_release(iStack_19c);
    }
  }
  if ((iStack_1a0 + -0xc != iVar3) &&
     (iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_1a0 + -4)),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iStack_1a0 + -0xc,aiStack_198);
  }
  if ((iStack_1a4 + -0xc != iVar3) &&
     (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_1a4 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_1a4 + -0xc,aiStack_198);
  }
  return;
}

// ---- FindRegionsIndex @ 00f38ee0
uint Slider::FindRegionsIndex(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
  uVar3 = 0;
  if ((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3 != 0) {
    do {
      uVar1 = reinterpret_cast<UIObject *>(*(uint32_t *)(uVar3 * 8 + iVar2))->GetName();
      iVar2 = strcmp(uVar1,__b_p1);
      if (iVar2 == 0) {
        return (uint)(uVar3);
      }
      iVar2 = (*(int32_t *)((char *)thAt<0xa0>(this)));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((*(int32_t *)((char *)thAt<0xa4>(this))) - iVar2 >> 3));
  }
  return 0;
}

// ---- GetLastValue @ 00f39090
float Slider::GetLastValue()
{
  uint32_t uVar1;

  ui01_aeabi_fdiv((*(uint32_t *)((char *)thAt<0x184>(this))), (*(uint32_t *)((char *)thAt<0x174>(this))));
  uVar1 = ui01_aeabi_i2f((int32_t)stub_FloatToIntEx());
  return ui01_asf(ui01_fb(ui01_asf(uVar1) * ui01_asf((*(uint32_t *)((char *)thAt<0x174>(this))))));
}

// ---- GetMaxValue @ 00f3910c
undefined4 Slider::GetMaxValue()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x16c>(this))));
}

// ---- GetMinValue @ 00f390dc
undefined4 Slider::GetMinValue()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x168>(this))));
}

// ---- GetValue @ 00f3906c
void Slider::GetValue()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t uVar1;

  ui01_aeabi_fdiv((*(uint32_t *)((char *)thAt<0x170>(this))), (*(uint32_t *)((char *)thAt<0x174>(this))));
  uVar1 = ui01_aeabi_i2f((int32_t)stub_FloatToIntEx());
  ui01_fb(ui01_asf(uVar1) * ui01_asf((*(uint32_t *)((char *)thAt<0x174>(this)))));
  return;
}

// ---- GetValueStep @ 00f3911c
undefined4 Slider::GetValueStep()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x174>(this))));
}

// ---- SetMaxValue @ 00f390e4
void Slider::SetMaxValue(float f1)
{
  uint32_t uVar2;

  (*(uint32_t *)((char *)thAt<0x16c>(this))) = ui01_fb(f1);
  uVar2 = (*(uint32_t *)((char *)thAt<0x168>(this)));
  if (!(ui01_asf(ui01_fb(f1)) > ui01_asf(uVar2))) {
    uVar2 = ui01_fb(f1);
  }
  (*(uint32_t *)((char *)thAt<0x168>(this))) = uVar2;
  return;
}

// ---- SetMinValue @ 00f390b4
void Slider::SetMinValue(float f1)
{
  uint32_t uVar2;

  (*(uint32_t *)((char *)thAt<0x168>(this))) = ui01_fb(f1);
  uVar2 = (*(uint32_t *)((char *)thAt<0x16c>(this)));
  if (!(ui01_asf(ui01_fb(f1)) < ui01_asf(uVar2))) {
    uVar2 = ui01_fb(f1);
  }
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = uVar2;
  return;
}

// ---- SetThumbTexture @ 00f39000
void Slider::SetThumbTexture(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1, Ogre::BlendModeType v2)
{
  uintptr_t __b_o1 = (uintptr_t)&o1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  reinterpret_cast<Texture *>((*(uint32_t *)((char *)thAt<0x164>(this))))->SetTexture((char const *)(uintptr_t)(ui01_fldd((uintptr_t)__b_o1, 0)), 0, 0);
  reinterpret_cast<Texture *>((*(uint32_t *)((char *)thAt<0x164>(this))))->SetBlendMode((*(Ogre::BlendModeType *)(uintptr_t)(__b_v2)));
  return;
}

// ---- SetValue @ 00f39020
void Slider::SetValue(float f)
{
  float fVar1 = f / ui01_asf((*(uint32_t *)((char *)thAt<0x174>(this))));

  fVar1 = (float)((int32_t)fVar1) * ui01_asf((*(uint32_t *)((char *)thAt<0x174>(this))));
  (*(uint32_t *)((char *)thAt<0x170>(this))) = ui01_fb(fVar1);
  if (fVar1 > ui01_asf((*(uint32_t *)((char *)thAt<0x16c>(this))))) {
    (*(uint32_t *)((char *)thAt<0x170>(this))) = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    return;
  }
  if (fVar1 < ui01_asf((*(uint32_t *)((char *)thAt<0x168>(this))))) {
    (*(uint32_t *)((char *)thAt<0x170>(this))) = (*(uint32_t *)((char *)thAt<0x168>(this)));
  }
  return;
}

// ---- SetValueStep @ 00f39114
void Slider::SetValueStep(float arg1)
{
  f0174_f32 = arg1;
  return;
}

// ---- getStartPosition @ 00f391d0
int Slider::getStartPosition()
{
  int iVar1;

  iVar1 = (*(int32_t *)((char *)thAt<0x17c>(this)));
  if (iVar1 == 7) {
    iVar1 = (uintptr_t)iRam00f3920c;
  }
  else if (iVar1 == 6) {
    iVar1 = (uintptr_t)iRam00f39210;
  }
  else if (iVar1 == 5) {
    iVar1 = (uintptr_t)iRam00f39214;
  }
  else if (iVar1 == 4) {
    iVar1 = (uintptr_t)iRam00f39208;
  }
  else {
    iVar1 = (uintptr_t)iRam00f39204;
  }
  return (int)(iVar1);
}

// ---- isExchangedBkgWithPro @ 00f39124
undefined1 Slider::isExchangedBkgWithPro()
{
  return (undefined1)((*(uint32_t *)((char *)thAt<0x18d>(this))));
}

// ---- setStartPosition @ 00f3912c
void Slider::setStartPosition(char const* p1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if (__b_p1 != 0) {
    iVar1 = strcmp(__b_p1,(uintptr_t)iRam00f391c0,v2,v3,v3);
    if (iVar1 == 0) {
      if ((*(int32_t *)((char *)thAt<0x180>(this))) == 1) {
        (*(uint32_t *)((char *)thAt<0x17c>(this))) = 7;
        return;
      }
    }
    else {
      iVar1 = strcmp(__b_p1,(uintptr_t)iRam00f391c8);
      if ((iVar1 == 0) && ((*(int32_t *)((char *)thAt<0x180>(this))) == 1)) {
        (*(uint32_t *)((char *)thAt<0x17c>(this))) = 6;
        return;
      }
    }
    iVar1 = strcmp(__b_p1,(uintptr_t)iRam00f391c4);
    if (iVar1 == 0) {
      if ((*(int32_t *)((char *)thAt<0x180>(this))) == 2) {
        (*(uint32_t *)((char *)thAt<0x17c>(this))) = 5;
      }
    }
    else {
      iVar1 = strcmp(__b_p1,(uintptr_t)iRam00f391cc);
      if ((iVar1 == 0) && ((*(int32_t *)((char *)thAt<0x180>(this))) == 2)) {
        (*(uint32_t *)((char *)thAt<0x17c>(this))) = 4;
      }
    }
  }
  return;
}

static_assert(sizeof(Slider_layout32) == 400, "sizeof mismatch for Slider");
static_assert(offsetof(Slider_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Slider_layout32, f005e_u8) == 94, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0063_u8) == 99, "offset mismatch");
static_assert(offsetof(Slider_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Slider_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Slider_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0164_ptr) == 356, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(Slider_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0170_f32) == 368, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0174_f32) == 372, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0178_u8) == 376, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0179_u8) == 377, "offset mismatch");
static_assert(offsetof(Slider_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0184_f32) == 388, "offset mismatch");
static_assert(offsetof(Slider_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(Slider_layout32, f018c_u8) == 396, "offset mismatch");
static_assert(offsetof(Slider_layout32, f018d_u8) == 397, "offset mismatch");

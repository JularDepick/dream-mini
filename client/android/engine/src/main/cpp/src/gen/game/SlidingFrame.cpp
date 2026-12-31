/* class: SlidingFrame */
#include "gen/game/SlidingFrame.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871e84(...);
#include "gen/render/Ogre_FixedString.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/FrameManager.h"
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
template <typename V>
static inline intptr_t r53xml_setattr_int(intptr_t a, V v)
{ ((tinyxml2::XMLAttribute *)(uintptr_t)a)->SetAttribute((int)(int32_t)v); return 0; }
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
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f3a890 = 0;
static int32_t iRam00f3a934 = 0;
static int32_t iRam00f3aaa0 = 0;
static int32_t iRam00f3aaa4 = 0;
static int32_t iRam00f3ac8c = 0;
static int32_t iRam00f3ad08 = 0;
static int32_t iRam00f3add8 = 0;
static int32_t iRam00f3b840 = 0;
static int32_t iRam00f3b844 = 0;
static int32_t iRam00f3b848 = 0;
static int32_t iRam00f3b84c = 0;
static int32_t iRam00f3b850 = 0;
static int32_t iRam00f3b854 = 0;
static int32_t iRam00f3b858 = 0;
static int32_t iRam00f3b85c = 0;
static int32_t iRam00f3b860 = 0;
static int32_t iRam00f3b864 = 0;
static int32_t iRam00f3b868 = 0;
static int32_t iRam00f3b86c = 0;
static int32_t iRam00f3b870 = 0;
static int32_t iRam00f3b874 = 0;
static int32_t iRam00f3bbcc = 0;
static int32_t iRam00f3bbd0 = 0;
static int32_t iRam00f3bbd4 = 0;
static int32_t iRam00f3bbd8 = 0;
static int32_t iRam00f3bbdc = 0;
static int32_t iRam00f3bbe0 = 0;
static int32_t iRam00f3bbe4 = 0;
static int32_t iRam00f3bbe8 = 0;
static int32_t iRam00f3bbec = 0;
static int32_t iRam00f3bbf0 = 0;
static int32_t iRam00f3bbf4 = 0;
static int32_t iRam00f3bbf8 = 0;
static int32_t iRam00f3bbfc = 0;
static int32_t iRam00f3bc00 = 0;
static int32_t iRam00f3bc04 = 0;
static int32_t iRam00f3bc08 = 0;
static int32_t iRam00f3bc0c = 0;
static int32_t iRam00f3bc10 = 0;
static int32_t iRam00f3bc14 = 0;
static int32_t iRam00f3bc18 = 0;
static int32_t iRam00f3bc1c = 0;
static int32_t iRam00f3bc20 = 0;
static int32_t iRam00f3bc24 = 0;
static int32_t iRam00f3bc28 = 0;
static int32_t iRam00f3bc2c = 0;
static int32_t iRam00f3bc30 = 0;
static int32_t iRam00f3bc34 = 0;
static int32_t iRam00f3bc38 = 0;
static int32_t iRam00f3bc3c = 0;
static int32_t iRam00f3bc40 = 0;
static int32_t iRam00f3bc44 = 0;
static int32_t iRam00f3bc48 = 0;
static int32_t iRam00f3bc4c = 0;
static int32_t iRam00f3bc50 = 0;
static int32_t iRam00f3c064 = 0;
static int32_t iRam00f3c068 = 0;
static int32_t iRam00f3c06c = 0;
static int32_t iRam00f3c070 = 0;
static int32_t iRam00f3c408 = 0;
static int32_t iRam00f3c40c = 0;
static int32_t iRam00f3c410 = 0;
static int32_t iRam00f3dcec = 0;
static uint32_t uRam00f3ae9c = 0;
static uint32_t uRam00f3b3d0 = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub___builtin_trap(...) { return 0; }
static inline intptr_t uiadp_Frame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) Frame(*(Frame const*)(uintptr_t)src); return 0; }
static inline intptr_t uiadp_LayoutFrame_copy_ctor(...) { va_list ap; va_start(ap,0); uintptr_t dst=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t src=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new ((void*)(uintptr_t)dst) LayoutFrame(*(LayoutFrame const*)(uintptr_t)src); return 0; }
static inline intptr_t stub_stub___gnu_thumb1_case_shi(...) { return 0; }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t stub_stub_func_0x00f3be02(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3be48(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3be8e(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3bed6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3bf1e(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3bf66(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3bfae(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3bff4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c05a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c07c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c0da(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c0e2(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c164(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c1e6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c268(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c306(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c3a2(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c456(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c4d8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c55a(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c5d0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c600(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c644(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c65c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c6ec(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c7e0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c86c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c8fc(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3c98c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3ca1c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f3ca48(...) { return 0; }

// ---- SlidingFrame @ 00f3a94c
SlidingFrame::SlidingFrame()
{
  int iVar1;

  ((void)0);
  iVar1 = *(int *)((uintptr_t)iRam00f3aaa0);
  iVar1 = iVar1 + 0xc;
  (*(uint32_t *)((char *)thAt<0x1dc>(this))) = iVar1;
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = iVar1;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x179>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x178>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x180>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x19c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x188>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x184>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1ac>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = 0;
  iVar1 = iRam00f3aaa4;
  (*(uint8_t *)((char *)thAt<0x1b4>(this))) = 0;
  stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0x1dc>(this)),iVar1 + 0xf3a9f8,0);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x17a>(this))) = 1;
  (*(uint32_t *)((char *)thAt<0x164>(this))) = -1;
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = -1;
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c8>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x1cc>(this))) = 1;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x17b>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x1d4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d8>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x1e4>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x169>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xe8>(this))) = 0xf;
  reinterpret_cast<Frame *>(this)->SetClipState(1);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1e5>(this))) = 0;
  return;
}

// ---- SlidingFrame @ 00f3aaa8
SlidingFrame::SlidingFrame(SlidingFrame const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;

  uiadp_Frame_copy_ctor((uintptr_t)this, __b_p1);
  iVar1 = *(int *)((uintptr_t)iRam00f3ac8c);
  iVar1 = iVar1 + 0xc;
  (*(uint32_t *)((char *)thAt<0x1dc>(this))) = iVar1;
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = iVar1;
  (*(uint32_t *)((char *)thAt<0x164>(this))) = *(int *)(__b_p1 + 0x164);
  (*(uint8_t *)((char *)thAt<0x168>(this))) = *(uint8_t *)(__b_p1 + 0x168);
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = *(int *)(__b_p1 + 0x16c);
  (*(uint32_t *)((char *)thAt<0x170>(this))) = *(int *)(__b_p1 + 0x170);
  (*(uint32_t *)((char *)thAt<0x174>(this))) = *(int *)(__b_p1 + 0x174);
  (*(uint8_t *)((char *)thAt<0x178>(this))) = *(uint8_t *)(__b_p1 + 0x178);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x179>(this))) = *(uint8_t *)(__b_p1 + 0x179);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x17a>(this))) = *(uint8_t *)(__b_p1 + 0x17a);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x17b>(this))) = *(uint8_t *)(__b_p1 + 0x17b);
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = *(int *)(__b_p1 + 0x17c);
  (*(uint32_t *)((char *)thAt<0x180>(this))) = *(int *)(__b_p1 + 0x180);
  (*(uint32_t *)((char *)thAt<0x184>(this))) = *(int *)(__b_p1 + 0x184);
  (*(uint32_t *)((char *)thAt<0x188>(this))) = *(int *)(__b_p1 + 0x188);
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = *(int *)(__b_p1 + 0x18c);
  (*(uint32_t *)((char *)thAt<0x190>(this))) = *(int *)(__b_p1 + 400);
  (*(uint32_t *)((char *)thAt<0x194>(this))) = *(int *)(__b_p1 + 0x194);
  (*(uint32_t *)((char *)thAt<0x198>(this))) = *(int *)(__b_p1 + 0x198);
  (*(uint32_t *)((char *)thAt<0x19c>(this))) = *(int *)(__b_p1 + 0x19c);
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = *(int *)(__b_p1 + 0x1a0);
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = *(int *)(__b_p1 + 0x1a4);
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = *(int *)(__b_p1 + 0x1a8);
  if (*(int *)(__b_p1 + 0x1ac) == 0) {
    (*(uint32_t *)((char *)thAt<0x1ac>(this))) = 0;
    iVar1 = *(int *)(__b_p1 + 0x1b0);
  }
  else {
    iVar1 = (uintptr_t)::operator new(0xa0);
    uiadp_LayoutFrame_copy_ctor(iVar1, *(uint32_t *)(__b_p1 + 0x1ac));
    (*(uint32_t *)((char *)thAt<0x1ac>(this))) = iVar1;
    iVar1 = *(int *)(__b_p1 + 0x1b0);
  }
  if (iVar1 == 0) {
    (*(uint32_t *)((char *)thAt<0x1b0>(this))) = 0;
  }
  else {
    iVar1 = (uintptr_t)::operator new(0xa0);
    uiadp_LayoutFrame_copy_ctor(iVar1, *(uint32_t *)(__b_p1 + 0x1b0));
    (*(uint32_t *)((char *)thAt<0x1b0>(this))) = iVar1;
  }
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = *(int *)(__b_p1 + 0x1b8);
  (*(uint8_t *)((char *)thAt<0x1b4>(this))) = *(uint8_t *)(__b_p1 + 0x1b4);
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = *(int *)(__b_p1 + 0x1bc);
  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = *(int *)(__b_p1 + 0x1c0);
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = *(int *)(__b_p1 + 0x1c4);
  (*(uint32_t *)((char *)thAt<0x1c8>(this))) = *(int *)(__b_p1 + 0x1c8);
  (*(uint8_t *)((char *)thAt<0x1cc>(this))) = *(uint8_t *)(__b_p1 + 0x1cc);
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = *(int *)(__b_p1 + 0x1d0);
  stub_func_0x01871e84(reinterpret_cast<uintptr_t>(thAt<0x1dc>(this)),__b_p1 + 0x1dc);
  stub_func_0x01871e84(reinterpret_cast<uintptr_t>(thAt<0x1e0>(this)),__b_p1 + 0x1e0);
  (*(uint8_t *)((char *)thAt<0x1d4>(this))) = *(uint8_t *)(__b_p1 + 0x1d4);
  (*(uint32_t *)((char *)thAt<0x1d8>(this))) = *(int *)(__b_p1 + 0x1d8);
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1e5>(this))) = *(uint8_t *)(__b_p1 + 0x1e5);
  return;
}

// ---- ~SlidingFrame @ 00f3a8c0
SlidingFrame::~SlidingFrame()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint8_t auStack_14 [4];

  iVar2 = iRam00f3a934;
  iVar2 = *(int *)(iVar2 + 0xf3a8da);
  iVar3 = (*(uint32_t *)((char *)thAt<0x1e0>(this))) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x1e0>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  iVar3 = (*(uint32_t *)((char *)thAt<0x1dc>(this))) + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>((*(uint32_t *)((char *)thAt<0x1dc>(this))) + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3,auStack_14);
  }
  ((void)0);
  return;
}

// ---- CreateClone @ 00f3af44
int * SlidingFrame::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x1e8);
  ((void)0);
  this->CopyMembers((SlidingFrame *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f3a888
int SlidingFrame::GetTypeName()
{
  return (int)((uintptr_t)iRam00f3a890);
}

// ---- UpdateSelf @ 00f3dcf0
void SlidingFrame::UpdateSelf(float f1)
{
  int8_t cVar1;

  cVar1 = (*(int8_t *)((char *)thAt<0x29>(this)));
  if (cVar1 == 0) {
    return;
  }
  return;
}

// ---- Save @ 00f3b580
int SlidingFrame::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  uint32_t auStack_24 [2];

  iVar1 = Frame::Save(p1, b2);
  iVar7 = (uintptr_t)iRam00f3b840;
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = stub_stub_func_0x00f3ca48();
  }
  if (b2 == 0) {
    iVar2 = r53xml_attr_value(iVar2, (uintptr_t)iRam00f3bbcc);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c98c();
    }
    if ((*(int8_t *)((char *)thAt<0x178>(this))) != '\0') {
      stub_stub_func_0x00f3c05a();
    }
    iVar2 = (uintptr_t)iRam00f3bbd0;
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bbd4);
    r53xml_setattr_str(uVar4, iVar2);
    iVar2 = r53xml_attr_value(iVar1, (uintptr_t)iRam00f3bbd8);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c65c();
    }
    if ((*(int8_t *)((char *)thAt<0x179>(this))) != '\0') {
      stub_stub_func_0x00f3c0da();
    }
    iVar2 = (uintptr_t)iRam00f3bbdc;
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bbe0);
    r53xml_setattr_str(uVar4, iVar2);
    iVar7 = (uintptr_t)iRam00f3bbe4;
    iVar2 = r53xml_attr_value(iVar1, iVar7);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c0e2();
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x17c>(this)));
    uVar4 = r53xml_findorcreateattr(iVar1, iVar7);
    r53xml_setattr_int(uVar4, uVar6);
    iVar7 = (uintptr_t)iRam00f3bbe8;
    iVar2 = r53xml_attr_value(iVar1, iVar7);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c1e6();
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x180>(this)));
    uVar4 = r53xml_findorcreateattr(iVar1, iVar7);
    r53xml_setattr_int(uVar4, uVar6);
    iVar7 = (uintptr_t)iRam00f3bbec;
    iVar2 = r53xml_attr_value(iVar1, iVar7);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c164();
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x1bc>(this)));
    uVar4 = r53xml_findorcreateattr(iVar1, iVar7);
    r53xml_setattr_int(uVar4, uVar6);
    iVar7 = (uintptr_t)iRam00f3bbf0;
    iVar2 = r53xml_attr_value(iVar1, iVar7);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c4d8();
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x1c0>(this)));
    uVar4 = r53xml_findorcreateattr(iVar1, iVar7);
    r53xml_setattr_int(uVar4, uVar6);
    iVar7 = (uintptr_t)iRam00f3bbf4;
    iVar2 = r53xml_attr_value(iVar1, iVar7);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c456();
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x1c4>(this)));
    uVar4 = r53xml_findorcreateattr(iVar1, iVar7);
    r53xml_setattr_int(uVar4, uVar6);
    iVar7 = (uintptr_t)iRam00f3bbf8;
    iVar2 = r53xml_attr_value(iVar1, iVar7);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c3a2();
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x1c8>(this)));
    uVar4 = r53xml_findorcreateattr(iVar1, iVar7);
    r53xml_setattr_int(uVar4, uVar6);
    iVar2 = r53xml_attr_value(iVar1, (uintptr_t)iRam00f3bbfc);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c8fc();
    }
    if ((*(int8_t *)((char *)thAt<0x1cc>(this))) == '\0') {
      iVar2 = (uintptr_t)iRam00f3bc00;
    }
    else {
      iVar2 = (uintptr_t)iRam00f3c410;
    }
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc04);
    r53xml_setattr_str(uVar4, iVar2);
    iVar2 = r53xml_attr_value(iVar1, (uintptr_t)iRam00f3bc08);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c86c();
    }
    if ((*(int8_t *)((char *)thAt<0x17b>(this))) == '\0') {
      iVar2 = (uintptr_t)iRam00f3bc0c;
    }
    else {
      iVar2 = (uintptr_t)iRam00f3c40c;
    }
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc10);
    r53xml_setattr_str(uVar4, iVar2);
    iVar7 = (uintptr_t)iRam00f3bc14;
    iVar2 = r53xml_attr_value(iVar1, iVar7);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c306();
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x1dc>(this)));
    uVar4 = r53xml_findorcreateattr(iVar1, iVar7);
    r53xml_setattr_str(uVar4, uVar6);
    iVar7 = (uintptr_t)iRam00f3bc18;
    iVar2 = r53xml_attr_value(iVar1, iVar7);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c268();
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x1e0>(this)));
    uVar4 = r53xml_findorcreateattr(iVar1, iVar7);
    r53xml_setattr_str(uVar4, uVar6);
    iVar2 = r53xml_attr_value(iVar1, (uintptr_t)iRam00f3bc1c);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c7e0();
    }
    if ((*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c < 0) {
      iVar2 = (uintptr_t)iRam00f3c408;
    }
    else {
      iVar2 = (uintptr_t)iRam00f3bc20;
    }
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc24);
    r53xml_setattr_str(uVar4, iVar2);
    iVar2 = r53xml_attr_value(iVar1, (uintptr_t)iRam00f3bc28);
    if (iVar2 == 0) {
      stub_stub_func_0x00f3c6ec();
    }
    if ((*(int32_t *)((char *)thAt<0xdc>(this))) < 0) {
      stub_stub_func_0x00f3c55a();
    }
    iVar2 = (uintptr_t)iRam00f3bc2c;
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc30);
    r53xml_setattr_str(uVar4, iVar2);
    return (int)(iVar1);
  }
  pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar3 == 0) {
    if ((*(int8_t *)((char *)thAt<0x178>(this))) != '\0') {
LAB_00f3b5c2:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3b844);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3b848);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f3b5d6:
      if (pcVar3 != 0) goto LAB_00f3b5dc;
    }
    if ((*(int8_t *)((char *)thAt<0x179>(this))) != '\0') {
LAB_00f3b5f2:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3b84c);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3b850);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f3b606:
      if (pcVar3 != 0) goto LAB_00f3b60c;
    }
    iVar2 = (*(int32_t *)((char *)thAt<0x17c>(this)));
    if (iVar2 != 0) {
LAB_00f3bb40:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc38);
      r53xml_setattr_int(uVar4, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b622;
    }
LAB_00f3bc78:
    iVar2 = (*(int32_t *)((char *)thAt<0x180>(this)));
    if (iVar2 != 0) goto LAB_00f3bb7c;
LAB_00f3bc84:
    iVar2 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
    if (iVar2 != 0) {
LAB_00f3bb68:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc40);
      r53xml_setattr_int(uVar4, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b65e;
    }
LAB_00f3bc90:
    iVar2 = (*(int32_t *)((char *)thAt<0x1c0>(this)));
    if (iVar2 != 0) {
LAB_00f3bb54:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc3c);
      r53xml_setattr_int(uVar4, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b67c;
    }
LAB_00f3bc9c:
    iVar2 = (*(int32_t *)((char *)thAt<0x1c4>(this)));
    if (iVar2 != 0) {
LAB_00f3bbb8:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc50);
      r53xml_setattr_int(uVar4, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b69a;
    }
LAB_00f3bca6:
    iVar2 = (*(int32_t *)((char *)thAt<0x1c8>(this)));
    if (iVar2 != 0) {
LAB_00f3bba4:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc4c);
      r53xml_setattr_int(uVar4, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b6b8;
    }
LAB_00f3bcb2:
    if ((*(int8_t *)((char *)thAt<0x1cc>(this))) == '\0') {
LAB_00f3b828:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3b870);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3b874);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b6d6;
    }
LAB_00f3bcbe:
    if ((*(int8_t *)((char *)thAt<0x17b>(this))) != '\0') {
LAB_00f3b812:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3b868);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3b86c);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b6f4;
    }
LAB_00f3bcca:
    iVar2 = (*(int32_t *)((char *)thAt<0x1dc>(this)));
    if (*(int *)(iVar2 + -0xc) != 0) {
LAB_00f3bb90:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc48);
      r53xml_setattr_str(uVar4, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b718;
    }
LAB_00f3bcdc:
    iVar2 = (*(int32_t *)((char *)thAt<0x1e0>(this)));
    if (*(int *)(iVar2 + -0xc) != 0) {
LAB_00f3bb2c:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc34);
      r53xml_setattr_str(uVar4, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f3b73a:
      if (pcVar3 != 0) goto LAB_00f3b740;
    }
    if (-1 < (*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c) goto LAB_00f3bcf8;
LAB_00f3b754:
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3b854);
    r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3b858);
    pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f3b768:
    if (pcVar3 == 0) goto LAB_00f3bcf8;
  }
  else {
    if (*pcVar3 == '\0') {
      if ((*(int8_t *)((char *)thAt<0x178>(this))) != '\0') goto LAB_00f3b5c2;
LAB_00f3b5dc:
      if (*pcVar3 != '\0') {
        pcVar3 = (char *)stub_stub_func_0x00f3c07c();
      }
      if ((*(int8_t *)((char *)thAt<0x179>(this))) != '\0') goto LAB_00f3b5f2;
      goto LAB_00f3b606;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f3b85c);
      auStack_24[0] = r51_fs_insert(pcVar3, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_24);
      r51_fs_release(auStack_24[0]);
      if (((*(int8_t *)((char *)thAt<0x178>(this))) != *(char *)(*(int *)(iVar2 + 0x14) + 0x178)) &&
         ((*(int8_t *)((char *)thAt<0x178>(this))) != '\0')) {
        stub_stub_func_0x00f3c5d0();
      }
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b5d6;
    }
LAB_00f3b60c:
    if (*pcVar3 == '\0') {
      iVar2 = (*(int32_t *)((char *)thAt<0x17c>(this)));
      if (iVar2 != 0) goto LAB_00f3bb40;
LAB_00f3b622:
      if (pcVar3 == 0) goto LAB_00f3bc78;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f3c06c);
      auStack_24[0] = r51_fs_insert(pcVar3, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_24);
      r51_fs_release(auStack_24[0]);
      if (((*(int32_t *)((char *)thAt<0x17c>(this))) != *(int *)(*(int *)(iVar2 + 0x14) + 0x17c)) &&
         ((*(int32_t *)((char *)thAt<0x17c>(this))) != 0)) {
        stub_stub_func_0x00f3c600();
      }
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b622;
    }
    if (*pcVar3 != '\0') {
      pcVar3 = (char *)stub_stub_func_0x00f3bf1e();
    }
    iVar2 = (*(int32_t *)((char *)thAt<0x180>(this)));
    if (iVar2 != 0) {
LAB_00f3bb7c:
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3bc44);
      r53xml_setattr_int(uVar4, iVar2);
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    }
    if (pcVar3 == 0) goto LAB_00f3bc84;
    if (*pcVar3 != '\0') {
      pcVar3 = (char *)stub_stub_func_0x00f3bed6();
    }
    iVar2 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
    if (iVar2 != 0) goto LAB_00f3bb68;
LAB_00f3b65e:
    if (pcVar3 == 0) goto LAB_00f3bc90;
    if (*pcVar3 != '\0') {
      pcVar3 = (char *)stub_stub_func_0x00f3be8e();
    }
    iVar2 = (*(int32_t *)((char *)thAt<0x1c0>(this)));
    if (iVar2 != 0) goto LAB_00f3bb54;
LAB_00f3b67c:
    if (pcVar3 == 0) goto LAB_00f3bc9c;
    if (*pcVar3 != '\0') {
      pcVar3 = (char *)stub_stub_func_0x00f3bf66();
    }
    iVar2 = (*(int32_t *)((char *)thAt<0x1c4>(this)));
    if (iVar2 != 0) goto LAB_00f3bbb8;
LAB_00f3b69a:
    if (pcVar3 == 0) goto LAB_00f3bca6;
    if (*pcVar3 != '\0') {
      pcVar3 = (char *)stub_stub_func_0x00f3be02();
    }
    iVar2 = (*(int32_t *)((char *)thAt<0x1c8>(this)));
    if (iVar2 != 0) goto LAB_00f3bba4;
LAB_00f3b6b8:
    if (pcVar3 == 0) goto LAB_00f3bcb2;
    if (*pcVar3 != '\0') {
      pcVar3 = (char *)stub_stub_func_0x00f3be48();
    }
    if ((*(int8_t *)((char *)thAt<0x1cc>(this))) == '\0') goto LAB_00f3b828;
LAB_00f3b6d6:
    if (pcVar3 == 0) goto LAB_00f3bcbe;
    if (*pcVar3 != '\0') {
      pcVar3 = (char *)stub_stub_func_0x00f3bfae();
    }
    if ((*(int8_t *)((char *)thAt<0x17b>(this))) != '\0') goto LAB_00f3b812;
LAB_00f3b6f4:
    if (pcVar3 == 0) goto LAB_00f3bcca;
    if (*pcVar3 != '\0') {
      pcVar3 = (char *)stub_stub_func_0x00f3bff4();
    }
    iVar2 = (*(int32_t *)((char *)thAt<0x1dc>(this)));
    if (*(int *)(iVar2 + -0xc) != 0) goto LAB_00f3bb90;
LAB_00f3b718:
    if (pcVar3 == 0) goto LAB_00f3bcdc;
    if (*pcVar3 == '\0') {
      iVar2 = (*(int32_t *)((char *)thAt<0x1e0>(this)));
      if (*(int *)(iVar2 + -0xc) == 0) goto LAB_00f3b73a;
      goto LAB_00f3bb2c;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f3c06c);
      auStack_24[0] = r51_fs_insert(pcVar3, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_24);
      r51_fs_release(auStack_24[0]);
      iVar5 = (*(int32_t *)((char *)thAt<0x1e0>(this)));
      iVar8 = *(int *)(iVar5 + -0xc);
      if (iVar8 == *(int *)(*(int *)(*(int *)(iVar2 + 0x14) + 0x1e0) + -0xc)) {
        stub_stub_func_0x00f3ca1c();
      }
      if (iVar8 != 0) {
        uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3c070);
        r53xml_setattr_str(uVar4, iVar5);
      }
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b73a;
    }
LAB_00f3b740:
    if (*pcVar3 == '\0') {
      if ((*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c < 0) goto LAB_00f3b754;
      goto LAB_00f3b768;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar2 = **(int **)(iVar7 + iRam00f3c06c);
      auStack_24[0] = r51_fs_insert(pcVar3, 0xffffffff);
      iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_24);
      r51_fs_release(auStack_24[0]);
      if (((*(int32_t *)((char *)thAt<0xdc>(this))) != *(int *)(*(int *)(iVar2 + 0x14) + 0xdc)) &&
         ((*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c < 0)) {
        stub_stub_func_0x00f3c644();
      }
      pcVar3 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f3b768;
    }
  }
  if (*pcVar3 != '\0') {
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
      return (int)(iVar1);
    }
    iVar2 = **(int **)(iVar7 + iRam00f3b85c);
    auStack_24[0] = r51_fs_insert(pcVar3, 0xffffffff);
    iVar2 = uiadp_rb_find_fixedstr(iVar2 + 0x38,auStack_24);
    r51_fs_release(auStack_24[0]);
    if ((*(int32_t *)((char *)thAt<0xdc>(this))) == *(int *)(*(int *)(iVar2 + 0x14) + 0xdc)) {
      return (int)(iVar1);
    }
    if ((*(int32_t *)((char *)thAt<0xdc>(this))) < 0) {
      uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3b860);
      r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3b864);
      return (int)(iVar1);
    }
    return (int)(iVar1);
  }
LAB_00f3bcf8:
  if ((*(int32_t *)((char *)thAt<0xdc>(this))) < 0) {
    uVar4 = r53xml_findorcreateattr(iVar1, (uintptr_t)iRam00f3c064);
    r53xml_setattr_str(uVar4, (uintptr_t)iRam00f3c068);
  }
  return (int)(iVar1);
}

// ---- Tick @ 00f3dcbc
void SlidingFrame::Tick()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  Frame::Tick();
  if ((char)(*(uint32_t *)((char *)thAt<0x1e4>(this))) != '\0') {
    (*(uint8_t *)((char *)thAt<0x1e4>(this))) = 0;
    if (*(ui01_Fn *)((*(uint32_t *)((char *)this + 0x0)) + 0x74) != *(ui01_Fn *)((uintptr_t)iRam00f3dcec)) {
      ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0x74)))(this,this,1,*(ui01_Fn *)((uintptr_t)iRam00f3dcec),v3);
    }
  }
  return;
}

// ---- OnInputMessage @ 00f3cad8
undefined4 SlidingFrame::OnInputMessage(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar1;

  if (ui01_fldd((uintptr_t)__b_p1, 0) - 0xdU < 0xe) {
    stub_stub___gnu_thumb1_case_shi();
                    /* WARNING: Bad instruction - Truncating control flow here */
    stub___builtin_trap();
  }
  uVar1 = reinterpret_cast<Frame *>(this)->OnInputMessage((*(Ogre::InputEvent *)(uintptr_t)(__b_p1)));
  return (undefined4)(uVar1);
}

// ---- FindFrameOnPoint @ 00f3caa8
void SlidingFrame::FindFrameOnPoint(int arg1, int arg2, _cg_tmpl_std_vector_Frame_std_allocator_Frame arg3)
{
  /* 先过布局矩形, 再过滑动平面, 两道都命中才交给基类收集帧. */
  if (!PointInLayoutFrame(arg1, arg2)) {
    return;
  }
  if (PointInSlidingPlane(arg1, arg2) == 0) {
    return;
  }
  Frame::FindFrameOnPoint(arg1, arg2, arg3);
  return;
}

// ---- scrollViewDidScroll @ 00f3a894
void SlidingFrame::scrollViewDidScroll(SlidingFrame* p1, bool b2)
{
  return;
  return;
}

// ---- touchBegan @ 00f3a898
void SlidingFrame::touchBegan(int n1, int n2, int n3, int n4, int n5)
{
  return;
  return;
}

// ---- touchEnded @ 00f3a89c
void SlidingFrame::touchEnded(int n1, int n2, int n3, int n4, int n5)
{
  return;
  return;
}

// ---- CopyMembers @ 00f3aea0
void SlidingFrame::CopyMembers(SlidingFrame* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (__b_p1 != 0) {
    Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    *(uint8_t *)(__b_p1 + 0x178) = (*(uint32_t *)((char *)thAt<0x178>(this)));
    *(uint8_t *)(__b_p1 + 0x179) = (*(uint32_t *)((char *)thAt<0x179>(this)));
    *(uint32_t *)(__b_p1 + 0x17c) = (*(uint32_t *)((char *)thAt<0x17c>(this)));
    *(uint32_t *)(__b_p1 + 0x180) = (*(uint32_t *)((char *)thAt<0x180>(this)));
    *(uint32_t *)(__b_p1 + 0x1bc) = (*(uint32_t *)((char *)thAt<0x1bc>(this)));
    *(uint32_t *)(__b_p1 + 0x1c0) = (*(uint32_t *)((char *)thAt<0x1c0>(this)));
    *(uint32_t *)(__b_p1 + 0x1c4) = (*(uint32_t *)((char *)thAt<0x1c4>(this)));
    *(uint32_t *)(__b_p1 + 0x1c8) = (*(uint32_t *)((char *)thAt<0x1c8>(this)));
    *(uint8_t *)(__b_p1 + 0x1cc) = (*(uint32_t *)((char *)thAt<0x1cc>(this)));
    stub_func_0x01871e84(__b_p1 + 0x1dc,((uintptr_t)this) + 0x1dc);
    *(uint8_t *)(__b_p1 + 0x1d4) = (*(uint32_t *)((char *)thAt<0x1d4>(this)));
    *(uint32_t *)(__b_p1 + 0x1d8) = (*(uint32_t *)((char *)thAt<0x1d8>(this)));
    *(uint32_t *)(__b_p1 + 0x1b8) = (*(uint32_t *)((char *)thAt<0x1b8>(this)));
    *(uint8_t *)(__b_p1 + 0x1b4) = (*(uint32_t *)((char *)thAt<0x1b4>(this)));
    uVar1 = reinterpret_cast<UIObject *>((*(uint32_t *)((char *)thAt<0x1ac>(this))))->GetName();
    uVar1 = reinterpret_cast<Frame *>(__b_p1)->GetChildFrame((char const *)(uintptr_t)(uVar1));
    *(uint32_t *)(__b_p1 + 0x1ac) = uVar1;
    *(uint8_t *)(__b_p1 + 0x1e5) = (*(uint32_t *)((char *)thAt<0x1e5>(this)));
  }
  return;
}

// ---- PointInSlidingPlane @ 00f3af6c
uint SlidingFrame::PointInSlidingPlane(int n1, int n2)
{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  uint32_t uVar5;
  int32_t iVar6;

  if (((*(int32_t *)((char *)thAt<0x1c4>(this))) == 0) && ((*(int32_t *)((char *)thAt<0x1c8>(this))) == 0)) {
    uVar5 = (uint32_t)reinterpret_cast<LayoutFrame *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x1ac>(this))))->PointInLayoutFrame(n1, n2);
  }
  else {
    iVar6 = (*(int32_t *)(uintptr_t)((*(int32_t *)((char *)thAt<0x1ac>(this))) + 0x2c));
    iVar1 = (int32_t)reinterpret_cast<LayoutFrame *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x1bc>(this))))->toScreenX(n1);
    iVar6 = iVar6 + iVar1;
    iVar4 = (*(int32_t *)(uintptr_t)((*(int32_t *)((char *)thAt<0x1ac>(this))) + 0x30));
    iVar1 = (int32_t)reinterpret_cast<LayoutFrame *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x1c0>(this))))->toScreenY(n2);
    iVar2 = (int32_t)reinterpret_cast<LayoutFrame *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x1c4>(this))))->toScreenX(n1);
    iVar3 = (int32_t)reinterpret_cast<LayoutFrame *>((uintptr_t)(*(uint32_t *)((char *)thAt<0x1c8>(this))))->toScreenY(n2);
    if (iVar6 < n1) {
      uVar5 = 0;
      if (n1 < iVar2 + iVar6) {
        iVar1 = iVar1 + iVar4;
        uVar5 = (uint32_t)(n2 < iVar1 + iVar3 && iVar1 < n2);
      }
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}

// ---- ReSetSliderBarSize @ 00f3ae08
void SlidingFrame::ReSetSliderBarSize()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;

  iVar5 = (*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)));
  uVar1 = ui01_aeabi_i2f((int32_t)(ui01_idiv(iVar5 * iVar5, (*(int32_t *)((char *)thAt<0x1a0>(this))))));
  iVar2 = (ui01_asf(uVar1) > ui01_asf(uRam00f3ae9c));
  uVar4 = 0x28;
  if (iVar2 != 0) {
    uVar4 = ((int32_t)ui01_asf(uVar1));
  }
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = uVar4;
  reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x1b0>(this))))->SetHeight(0);
  uVar4 = ui01_aeabi_i2f((int32_t)(ui01_idiv(-iVar5 * (*(int32_t *)((char *)thAt<0x188>(this))), (*(uint32_t *)((char *)thAt<0x1a0>(this))))));
  uVar3 = reinterpret_cast<LayoutDim *>((*(int32_t *)((char *)thAt<0x1b0>(this))) + 0x6c)->GetX();
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(iVar5 + -0x28));
  iVar2 = (ui01_asf(uVar4) > ui01_asf(uVar1));
  if (iVar2 == 0) {
    uVar1 = uVar4;
  }
  reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x1b0>(this))))->SetAnchorOffset(uVar3, uVar1);
  return;
}

// ---- TileLayout @ 00f3b3e0
undefined4 SlidingFrame::TileLayout(int n1, int n2, int n3, int n4)
{
  int iVar4;
  int iVar9;
  uint32_t uVar7;

  iVar4 = (*(uint32_t *)((char *)thAt<0xec>(this)));
  if ((((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar4) >> 2) != 0) {
    uVar7 = 0;
    while (uVar7 < (uint32_t)(((*(uint32_t *)((char *)thAt<0xf0>(this))) - iVar4) >> 2)) {
      iVar9 = (int)(uVar7 * 4);
      if ((*(uint32_t *)((char *)thAt<0x1ac>(this))) != (*(uint32_t *)(iVar4 + iVar9))) {
        return (undefined4)(*(uint32_t *)((char *)thAt<0x1ac>(this)));
      }
      iVar4 = (*(uint32_t *)((char *)thAt<0xec>(this)));
      uVar7 = uVar7 + 1;
    }
  }
  return (undefined4)0;
}

// ---- doTick @ 00f3b02c
void SlidingFrame::doTick()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;

  iVar1 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a4>(this)))) * ui01_asf(0x3f000000));
  (*(int32_t *)((char *)thAt<0x1a4>(this))) = iVar1;
  iVar2 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a8>(this)))) * ui01_asf(0x3f000000));
  (*(int32_t *)((char *)thAt<0x1a8>(this))) = iVar2;
  iVar3 = (ui01_asf(iVar1) < ui01_asf(0));
  if (iVar3 != 0) {
    iVar1 = iVar1 + -0x80000000;
  }
  iVar1 = (ui01_asf(iVar1) < ui01_asf(0x3f000000));
  if (iVar1 != 0) {
    (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
  }
  iVar1 = (ui01_asf(iVar2) < ui01_asf(0));
  if (iVar1 != 0) {
    iVar2 = iVar2 + -0x80000000;
  }
  iVar1 = (ui01_asf(iVar2) < ui01_asf(0x3f000000));
  if (iVar1 != 0) {
    (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
  }
  uVar5 = (*(uint32_t *)((char *)thAt<0x18c>(this)));
  (*(uint32_t *)((char *)thAt<0x194>(this))) = uVar5;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = (*(uint32_t *)((char *)thAt<0x190>(this)));
  if (((*(int32_t *)((char *)thAt<0x164>(this))) == -1) || ((*(int32_t *)((char *)thAt<0x16c>(this))) == -1)) {
    uVar4 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x17c>(this))))->toScreenX(0)));
    iVar1 = (ui01_asf(uVar5) > ui01_asf(uVar4));
    if (iVar1 != 0) {
      uVar4 = (*(uint32_t *)((char *)thAt<0x18c>(this)));
      uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x17c>(this))))->toScreenX(0)));
      uVar5 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar5));
      uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uRam00f3b3d0));
      uVar5 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a4>(this)))) - ui01_asf(uVar5));
      (*(uint32_t *)((char *)thAt<0x1a4>(this))) = uVar5;
    }
    uVar4 = (*(uint32_t *)((char *)thAt<0x190>(this)));
    uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x180>(this))))->toScreenY(0)));
    iVar1 = (ui01_asf(uVar4) > ui01_asf(uVar5));
    if (iVar1 != 0) {
      uVar4 = (*(uint32_t *)((char *)thAt<0x190>(this)));
      uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x180>(this))))->toScreenY(0)));
      uVar5 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar5));
      uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uRam00f3b3d0));
      uVar5 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a8>(this)))) - ui01_asf(uVar5));
      (*(uint32_t *)((char *)thAt<0x1a8>(this))) = uVar5;
    }
    uVar7 = (*(uint32_t *)((char *)thAt<0x18c>(this)));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x19c>(this)))));
    uVar5 = ui01_fb(ui01_asf(uVar7) + ui01_asf(uVar5));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
    iVar1 = (ui01_asf(uVar5) < ui01_asf(uVar4));
    if (iVar1 != 0) {
      uVar5 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar5));
      uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uRam00f3b3d0));
      uVar5 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a4>(this)))) + ui01_asf(uVar5));
      (*(uint32_t *)((char *)thAt<0x1a4>(this))) = uVar5;
    }
    uVar6 = (*(uint32_t *)((char *)thAt<0x190>(this)));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x1a0>(this)))));
    uVar5 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar5));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)))));
    iVar1 = (ui01_asf(uVar5) < ui01_asf(uVar4));
    if (iVar1 != 0) {
      uVar5 = ui01_fb(ui01_asf(uVar4) - ui01_asf(uVar5));
      uVar5 = ui01_fb(ui01_asf(uVar5) * ui01_asf(uRam00f3b3d0));
      uVar5 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1a8>(this)))) + ui01_asf(uVar5));
      (*(uint32_t *)((char *)thAt<0x1a8>(this))) = uVar5;
    }
    if ((*(int8_t *)((char *)thAt<0x178>(this))) != '\0') {
      uVar5 = ui01_fb(ui01_asf(uVar7) + ui01_asf((*(uint32_t *)((char *)thAt<0x1a4>(this)))));
      (*(uint32_t *)((char *)thAt<0x18c>(this))) = uVar5;
    }
    if ((*(int8_t *)((char *)thAt<0x179>(this))) != '\0') {
      uVar5 = ui01_fb(ui01_asf(uVar6) + ui01_asf((*(uint32_t *)((char *)thAt<0x1a8>(this)))));
      (*(uint32_t *)((char *)thAt<0x190>(this))) = uVar5;
    }
    uVar4 = (*(uint32_t *)((char *)thAt<0x194>(this)));
    uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x17c>(this))))->toScreenX(0)));
    iVar1 = (ui01_asf(uVar4) > ui01_asf(uVar5));
    if (iVar1 != 0) {
      uVar4 = (*(uint32_t *)((char *)thAt<0x18c>(this)));
      uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x17c>(this))))->toScreenX(0)));
      iVar1 = (ui01_asf(uVar4) <= ui01_asf(uVar5));
      if (iVar1 != 0) {
        uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x17c>(this))))->toScreenX(0)));
        (*(uint32_t *)((char *)thAt<0x18c>(this))) = uVar5;
        (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
      }
    }
    uVar4 = (*(uint32_t *)((char *)thAt<0x198>(this)));
    uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x180>(this))))->toScreenY(0)));
    iVar1 = (ui01_asf(uVar4) > ui01_asf(uVar5));
    if (iVar1 != 0) {
      uVar4 = (*(uint32_t *)((char *)thAt<0x190>(this)));
      uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x180>(this))))->toScreenY(0)));
      iVar1 = (ui01_asf(uVar4) <= ui01_asf(uVar5));
      if (iVar1 != 0) {
        uVar5 = ui01_aeabi_i2f((reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x180>(this))))->toScreenY(0)));
        (*(uint32_t *)((char *)thAt<0x190>(this))) = uVar5;
        (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
      }
    }
    iVar3 = (*(int32_t *)((char *)thAt<0x19c>(this)));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar3));
    iVar2 = (*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32(iVar2));
    uVar7 = ui01_fb(ui01_asf(uVar5) + ui01_asf((*(uint32_t *)((char *)thAt<0x194>(this)))));
    iVar1 = (ui01_asf(uVar7) < ui01_asf(uVar4));
    if (iVar1 != 0) {
      uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf((*(uint32_t *)((char *)thAt<0x18c>(this)))));
      iVar1 = (ui01_asf(uVar4) <= ui01_asf(uVar5));
      if (iVar1 != 0) {
        uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar2 - iVar3));
        (*(uint32_t *)((char *)thAt<0x18c>(this))) = uVar5;
        (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
      }
    }
    iVar3 = (*(int32_t *)((char *)thAt<0x1a0>(this)));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar3));
    iVar2 = (*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32(iVar2));
    uVar7 = ui01_fb(ui01_asf(uVar5) + ui01_asf((*(uint32_t *)((char *)thAt<0x198>(this)))));
    iVar1 = (ui01_asf(uVar7) < ui01_asf(uVar4));
    if (iVar1 != 0) {
      uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf((*(uint32_t *)((char *)thAt<0x190>(this)))));
      iVar1 = (ui01_asf(uVar4) <= ui01_asf(uVar5));
      if (iVar1 != 0) {
        uVar5 = ui01_fb((float)(int32_t)ui01_w32(iVar2 - iVar3));
        (*(uint32_t *)((char *)thAt<0x190>(this))) = uVar5;
        (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
      }
    }
  }
  return;
}

// ---- getCanMoveBottomDistance @ 00f3ad4c
int SlidingFrame::getCanMoveBottomDistance()
{
  int iVar1;

  iVar1 = ((int32_t)ui01_asf((*(uint32_t *)((char *)thAt<0x190>(this)))));
  return (int)((iVar1 + (*(int32_t *)((char *)thAt<0x1a0>(this)))) - ((*(int32_t *)((char *)thAt<0x38>(this))) - (*(int32_t *)((char *)thAt<0x30>(this)))));
}

// ---- getCanMoveLeftDistance @ 00f3ad2c
int SlidingFrame::getCanMoveLeftDistance()
{
  int iVar1 = (int)reinterpret_cast<LayoutFrame *>(this)->toScreenX((*(uint32_t *)((char *)thAt<0x17c>(this))));

  return iVar1 - (int)((int32_t)ui01_asf((*(uint32_t *)((char *)thAt<0x18c>(this)))));
}

// ---- getCanMoveRightDistance @ 00f3ad6c
int SlidingFrame::getCanMoveRightDistance()
{
  int iVar1;

  iVar1 = ((int32_t)ui01_asf((*(uint32_t *)((char *)thAt<0x18c>(this)))));
  return (int)((iVar1 + (*(int32_t *)((char *)thAt<0x19c>(this)))) - ((*(int32_t *)((char *)thAt<0x34>(this))) - (*(int32_t *)((char *)thAt<0x2c>(this)))));
}

// ---- getCanMoveTopDistance @ 00f3ad0c
int SlidingFrame::getCanMoveTopDistance()
{
  int iVar1 = (int)reinterpret_cast<LayoutFrame *>(this)->toScreenY((*(uint32_t *)((char *)thAt<0x180>(this))));

  return iVar1 - (int)((int32_t)ui01_asf((*(uint32_t *)((char *)thAt<0x190>(this)))));
}

// ---- getCurOffsetX @ 00f3addc
undefined4 SlidingFrame::getCurOffsetX()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x18c>(this))));
}

// ---- getCurOffsetY @ 00f3adf8
undefined4 SlidingFrame::getCurOffsetY()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x190>(this))));
}

// ---- resetOffsetPos @ 00f3ac90
void SlidingFrame::resetOffsetPos()
{
  (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x164>(this))) = 0xffffffff;
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = 1;
  return;
}

// ---- setCurOffsetX @ 00f3adac
void SlidingFrame::setCurOffsetX(int n1)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t *puVar3;

  puVar3 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f3add8);
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  uVar2 = ui01_fb(ui01_asf(*puVar3) * ui01_asf(puVar3[4]));
  uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(uVar2));
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = uVar1;
  return;
}

// ---- setCurOffsetY @ 00f3ade4
void SlidingFrame::setCurOffsetY(int n1)
{
  uint32_t uVar1;

  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*(uint32_t *)((char *)thAt<0x190>(this))) = uVar1;
  return;
}

// ---- setDealMsg @ 00f3ae00
void SlidingFrame::setDealMsg(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x17a>(this))) = b1;
  return;
}

// ---- setMovestartX @ 00f3ad9c
void SlidingFrame::setMovestartX(int n1)
{
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = n1;
  return;
}

// ---- setMovestartY @ 00f3ada4
void SlidingFrame::setMovestartY(int n1)
{
  (*(uint32_t *)((char *)thAt<0x180>(this))) = n1;
  return;
}

// ---- setSlidingPlaneSize @ 00f3acd0
void SlidingFrame::setSlidingPlaneSize(int n1, int n2)
{
  int iVar1;

  reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f3ad08))->GetAllSelfScale();
  iVar1 = ui01_aeabi_f2iz(reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f3ad08))->GetAllSelfScale());
  (*(int32_t *)((char *)thAt<0x19c>(this))) = n1 * iVar1;
  (*(int32_t *)((char *)thAt<0x1a0>(this))) = n2 * iVar1;
  reinterpret_cast<LayoutFrame *>((*(uint32_t *)((char *)thAt<0x1ac>(this))))->SetSize(0, 0);
  return;
}

// ---- setSlidingX @ 00f3ad8c
void SlidingFrame::setSlidingX(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x178>(this))) = b1;
  return;
}

// ---- setSlidingY @ 00f3ad94
void SlidingFrame::setSlidingY(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x179>(this))) = b1;
  return;
}

// ---- setTipsTex @ 00f3b3d4
void SlidingFrame::setTipsTex(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1)
{
  uintptr_t __b_o1 = (uintptr_t)&o1;
  // 原库 0x1871e84 = std::string 拷贝赋值: dst = this+0x1dc 的串槽, src = 按值形参的串槽.
  gnustl_abi::assign_share(*(uint32_t *)((char *)thAt<0x1dc>(this)), (*(uint32_t *)(uintptr_t)__b_o1));
  return;
}

// ---- setWheelDeal @ 00f3b578
void SlidingFrame::setWheelDeal(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = b1;
  return;
}

static_assert(sizeof(SlidingFrame_layout32) == 488, "sizeof mismatch for SlidingFrame");
static_assert(offsetof(SlidingFrame_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f005a_u8) == 90, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f005e_u8) == 94, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f006d_u8) == 109, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0073_u8) == 115, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0075_u8) == 117, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0079_u8) == 121, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0169_u8) == 361, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0178_u8) == 376, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0179_u8) == 377, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f017a_u8) == 378, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f017b_u8) == 379, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f018c_f32) == 396, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0190_f32) == 400, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0194_f32) == 404, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f0198_f32) == 408, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01a4_f32) == 420, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01a8_f32) == 424, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01b0_ptr) == 432, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01b4_u8) == 436, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01cc_u8) == 460, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01d0_f32) == 464, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01d4_u8) == 468, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01e4_u8) == 484, "offset mismatch");
static_assert(offsetof(SlidingFrame_layout32, f01e5_u8) == 485, "offset mismatch");

/* class: RichText */
#include "gen/game/RichText.h"
extern "C" int stub_func_0x01870f5c(...);
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
extern "C" int stub_func_0x01871e10(...);
extern "C" int stub_func_0x018722e4(...);

// 原库具名 GOT 对象 g_pFrameMgr 的宿主存储(4 字节指针槽).
extern "C" void *g_pFrameMgr = 0;
#include "gen/render/Ogre_FixedString.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/Frame.h"
#include "gen/game/FrameManager.h"
#include "gen/game/LayoutFrame.h"
#include "gen/game/RRichTextBuilder.h"
#include "gen/game/RichTextLine.h"
#include "gen/game/UIObject.h"
#include "gen/gnustl_abi.h"
#include "gen/render/Ogre_ResourceManager.h"
#include "gen/render/Ogre_SkinTextColorLoader.h"
#include "ogre/core/OgreSingleton.h"
#include <map>
// FixedString 驻留池槽操作: 原库把 4 字节指针放在对象槽里, 沿用 Ogre::FixedString.
#include <cstdarg>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f346d8(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00f16b68(...);
extern "C" int func_0x00f34400(...);
extern "C" int func_0x00f34444(...);
extern "C" int func_0x00f3452c(...);
extern "C" int func_0x00f3461c(...);
static uintptr_t iRam00f34864 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f33c7c(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00f339c0(...);
extern "C" int func_0x00f33a5c(...);
extern "C" int func_0x00f33af8(...);
extern "C" int func_0x018854e4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f342a4(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00f232b8(...);
extern "C" int func_0x00f33e18(...);
extern "C" int func_0x00f33f24(...);
extern "C" int func_0x00f3419c(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_00f34034(...);
static uintptr_t iRam00f343fc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f34034(undefined4 param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x018842b8(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00f340a8 = 0;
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
static inline uint32_t ui01_aeabi_fadd(uint32_t a, uint32_t b) { return ui01_fb(ui01_asf(a) + ui01_asf(b)); }
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}
static inline uint32_t ui01_aeabi_fsub(uint32_t a, uint32_t b) { return ui01_fb(ui01_asf(a) - ui01_asf(b)); }
static inline uint32_t ui01_aeabi_ui2f(uint32_t v) { return ui01_fb((float)v); }
static inline uint32_t ui01_aeabi_fmul(uint32_t a, uint32_t b) { return ui01_fb(ui01_asf(a) * ui01_asf(b)); }
static inline int32_t ui01_aeabi_fcmpgt(uint32_t a, uint32_t b) { return (ui01_asf(a) > ui01_asf(b)) ? 1 : 0; }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00f32064 = 0;
static int32_t iRam00f324a8 = 0;
static int32_t iRam00f324ac = 0;
static int32_t iRam00f32640 = 0;
static int32_t iRam00f32644 = 0;
static int32_t iRam00f32734 = 0;
static int32_t iRam00f32738 = 0;
static int32_t iRam00f3293c = 0;
static int32_t iRam00f32940 = 0;
static int32_t iRam00f32944 = 0;
static int32_t iRam00f32948 = 0;
static int32_t iRam00f3294c = 0;
static int32_t iRam00f32950 = 0;
static int32_t iRam00f32954 = 0;
static int32_t iRam00f32958 = 0;
static int32_t iRam00f3295c = 0;
static int32_t iRam00f32960 = 0;
static int32_t iRam00f32964 = 0;
static int32_t iRam00f32968 = 0;
static int32_t iRam00f3296c = 0;
static int32_t iRam00f32970 = 0;
static int32_t iRam00f32974 = 0;
static int32_t iRam00f32f0c = 0;
static int32_t iRam00f32f10 = 0;
static int32_t iRam00f32f14 = 0;
static int32_t iRam00f32f18 = 0;
static int32_t iRam00f32f1c = 0;
static int32_t iRam00f32f20 = 0;
static int32_t iRam00f32fd4 = 0;
static int32_t iRam00f336c4 = 0;
static int32_t iRam00f33820 = 0;
static int32_t iRam00f33824 = 0;
static int32_t iRam00f3386c = 0;
static int32_t iRam00f33870 = 0;
static int32_t iRam00f33894 = 0;
static int32_t iRam00f33898 = 0;
static int32_t iRam00f33928 = 0;
static int32_t iRam00f3392c = 0;
static int32_t iRam00f33930 = 0;
static int32_t iRam00f33c70 = 0;
static int32_t iRam00f33c74 = 0;
static int32_t iRam00f33c78 = 0;
static int32_t iRam00f33f20 = 0;
static int32_t iRam00f34030 = 0;
static uint32_t uRam00f342a0 = 0;
static int32_t iRam00f34618 = 0;
static int32_t iRam00f34cf8 = 0;
static int32_t iRam00f34cfc = 0;
static int32_t iRam00f34f50 = 0;
static int32_t iRam00f34f54 = 0;
static int32_t iRam00f35310 = 0;
static int32_t iRam00f35314 = 0;
static int32_t iRam00f35d28 = 0;
static int32_t iRam00f35d30 = 0;
static int32_t iRam00f3606c = 0;
static int32_t iRam00f36070 = 0;
static int32_t iRam00f36074 = 0;
static int32_t iRam00f36078 = 0;
static int32_t iRam00f3607c = 0;
static int32_t iRam00f36080 = 0;
static int32_t iRam00f36084 = 0;
static int32_t iRam00f36088 = 0;
static int32_t iRam00f3608c = 0;
static int32_t iRam00f36090 = 0;
static int32_t iRam00f36094 = 0;
static int32_t iRam00f36098 = 0;
static int32_t iRam00f3609c = 0;
static int32_t iRam00f360a0 = 0;
static int32_t iRam00f360a4 = 0;
static int32_t iRam00f360a8 = 0;
static int32_t iRam00f360ac = 0;
static int32_t iRam00f360b0 = 0;
static int32_t iRam00f3637c = 0;
static int32_t iRam00f36380 = 0;
static int32_t iRam00f36384 = 0;
static int32_t iRam00f36388 = 0;
static int32_t iRam00f3638c = 0;
static int32_t iRam00f36390 = 0;
static int32_t iRam00f36394 = 0;
static int32_t iRam00f36398 = 0;
static int32_t iRam00f3639c = 0;
static int32_t iRam00f363a0 = 0;
static int32_t iRam00f363a4 = 0;
static int32_t iRam00f363a8 = 0;
static int32_t iRam00f363ac = 0;
static int32_t iRam00f363b0 = 0;
static int32_t iRam00f366a4 = 0;
static int32_t iRam00f366a8 = 0;
static int32_t iRam00f366ac = 0;
static int32_t iRam00f366b0 = 0;
static int32_t iRam00f366b4 = 0;
static int32_t iRam00f366b8 = 0;
static int32_t iRam00f366bc = 0;
static int32_t iRam00f366c0 = 0;
static int32_t iRam00f366c4 = 0;
static int32_t iRam00f366c8 = 0;
static int32_t iRam00f366cc = 0;
static int32_t iRam00f366d0 = 0;
static int32_t iRam00f366d4 = 0;
static int32_t iRam00f366d8 = 0;
static int32_t iRam00f366dc = 0;
static int32_t iRam00f366e0 = 0;
static int32_t iRam00f366e4 = 0;
static int32_t iRam00f366e8 = 0;
static int32_t iRam00f366ec = 0;
static int32_t iRam00f366f0 = 0;
static int32_t iRam00f36a5c = 0;
static int32_t iRam00f36a60 = 0;
static int32_t iRam00f36a64 = 0;
static int32_t iRam00f36a68 = 0;
static int32_t iRam00f36a6c = 0;
static int32_t iRam00f36a70 = 0;
static int32_t iRam00f36a74 = 0;
static int32_t iRam00f36a78 = 0;
static int32_t iRam00f36a7c = 0;
static int32_t iRam00f36a80 = 0;
static int32_t iRam00f36a84 = 0;
static int32_t iRam00f36a88 = 0;
static int32_t iRam00f36a8c = 0;
static int32_t iRam00f36a90 = 0;
static int32_t iRam00f36e10 = 0;
static int32_t iRam00f36e14 = 0;
static int32_t iRam00f36e18 = 0;
static int32_t iRam00f36e1c = 0;
static int32_t iRam00f36e20 = 0;
static int32_t iRam00f36e24 = 0;
static int32_t iRam00f36e28 = 0;
static int32_t iRam00f36e2c = 0;
static int32_t iRam00f36e30 = 0;
static int32_t iRam00f36e34 = 0;
static int32_t iRam00f36e38 = 0;
static int32_t iRam00f36e3c = 0;
static int32_t iRam00f36e40 = 0;
static int32_t iRam00f36e44 = 0;
static int32_t iRam00f36e48 = 0;
static int32_t iRam00f36e4c = 0;
static int32_t iRam00f36e54 = 0;
static int32_t iRam00f36e60 = 0;
static int32_t iRam00f36e64 = 0;
static int32_t iRam00f36e68 = 0;
static int32_t iRam00f36e6c = 0;
static int32_t iRam00f36e70 = 0;
static int32_t iRam00f36e74 = 0;
static uint32_t uRam00f35d2c = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_FloatToInt(...) { return 0; }
static inline intptr_t stub_GetCurrentCursorLevel(...) { return 0; }
static inline intptr_t stub_GetNodePointerByName(...) { return 0; }
static inline intptr_t stub_GetTextLangScale(...) { return 0; }
static inline intptr_t stub___builtin_trap(...) { return 0; }
static inline intptr_t stub_isPointInFrame_2(...) { return 0; }
static inline intptr_t uiadp_XMLAttribute_SetAttribute_4(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((tinyxml2::XMLAttribute*)(uintptr_t)p0)->SetAttribute(p1); return 0; }
static inline intptr_t stub_stub___gnu_thumb1_case_shi(...) { return 0; }
static inline intptr_t memcmp(...) { return 0; }
// ---- libc 叶函数: 原库经 PLT 直呼 (memset 0x0064240c) ----
template <typename D>
static inline intptr_t r53_memset(D d, int c, size_t n) { return (intptr_t)::memset((void *)(uintptr_t)d, c, n); }
static inline intptr_t strlen(...) { return 0; }
static inline intptr_t sprintf(...) { return 0; }
static inline intptr_t strstr(...) { return 0; }
// ---- ceilf: 实参与返回值都按 32 位浮点位型传递 ----
static inline uint32_t r53_ceilf(uint32_t fb) { return ui01_fb(::ceilf(ui01_asf(fb))); }
static inline intptr_t uiadp_rb_find_fixedstr(...) { va_list ap; va_start(ap,0); uint32_t tree=(uint32_t)va_arg(ap,uintptr_t); uintptr_t keySlot=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t key=keySlot?*(uint32_t*)keySlot:0u; uint32_t header=tree+4; uint32_t x=*(uint32_t*)(uintptr_t)(header+4); uint32_t y=header; while(x){ uint32_t nk=*(uint32_t*)(uintptr_t)(x+0x10); const char* a=(const char*)(uintptr_t)nk; const char* b=(const char*)(uintptr_t)key; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)x=*(uint32_t*)(uintptr_t)(x+0xc); else {y=x;x=*(uint32_t*)(uintptr_t)(x+8);} } if(y==header)return (intptr_t)(uintptr_t)header; uint32_t nk=*(uint32_t*)(uintptr_t)(y+0x10); const char* a=(const char*)(uintptr_t)key; const char* b=(const char*)(uintptr_t)nk; if(!a)a=""; if(!b)b=""; while(*a&&*a==*b){++a;++b;} int c=(int)(unsigned char)*a-(int)(unsigned char)*b; if(c<0)return (intptr_t)(uintptr_t)header; return (intptr_t)(uintptr_t)y; }
static inline intptr_t uiadp_f_00f32134(...) { va_list ap; va_start(ap,0); uint32_t rep=(uint32_t)va_arg(ap,uintptr_t); va_arg(ap,uintptr_t); va_end(ap); gnustl_abi::release_rep_base(rep); return 0; }
static inline intptr_t stub_stub_func_0x00f34a1c(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f34d00(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f34f80(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f35e6e(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f35fd0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f36476(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f367b8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f369f4(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f36a10(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f36a26(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f36aa8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f36ac0(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f36ad8(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f36cf6(...) { return 0; }
static inline intptr_t stub_stub_func_0x00f36d72(...) { return 0; }
static inline intptr_t uiadp_str_find_sub(...) { va_list ap; va_start(ap,0); uintptr_t sp=(uintptr_t)va_arg(ap,uintptr_t); const char* needle=(const char*)(uintptr_t)va_arg(ap,uintptr_t); uint32_t pos=(uint32_t)va_arg(ap,uintptr_t); uint32_t n=(uint32_t)va_arg(ap,uintptr_t); va_end(ap); uint32_t p=sp?*(uint32_t*)(uintptr_t)sp:0u; uint32_t len=gnustl_abi::length(p); if(needle==0)needle=""; if(pos>len)return -1; if(n==0)return (intptr_t)pos; if(n>len-pos)return -1; const char* d=gnustl_abi::data(p); for(uint32_t i=pos;i+n<=len;++i){ if(__builtin_memcmp(d+i,needle,n)==0)return (intptr_t)i; } return -1; }

static inline intptr_t stub_stub_func_0x018720e4(...) { return 0; }

static int32_t iRam00f34528 = 0;
static int32_t iRam00f339b8 = 0;
static uint32_t uRam00f339b4 = 0;
static uint32_t uRam00f339bc = 0;
static inline uint32_t ui01_aeabi_i2f(int32_t v) { return ui01_fb((float)v); }
static inline uint32_t ui01_aeabi_f2uiz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= 0.0f)) return 0;
  if (!(f < 4294967296.0f)) return 0xffffffffu;
  return (uint32_t)f;
}
static uint32_t uRam00f346d4 = 0;
static inline intptr_t stub_tagRect_ToLua_empty(...) { return 0; }
static inline intptr_t strcmp(...) { return 0; }
static int32_t iRam00f34198 = 0;
// ---- RichText @ 00f34db0
RichText::RichText()
{
  int iVar1;

  ((void)0);
  (*(uint16_t *)((char *)thAt<0x164>(this))) = 0;
  iVar1 = *(int *)((uintptr_t)iRam00f34f50);
  (*(uint32_t *)((char *)thAt<0x180>(this))) = (int)(reinterpret_cast<uintptr_t>(thAt<0x180>(this)));
  (*(uint32_t *)((char *)thAt<0x184>(this))) = (int)(reinterpret_cast<uintptr_t>(thAt<0x180>(this)));
  (*(uint32_t *)((char *)thAt<0x188>(this))) = iVar1 + 0xc;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x1a0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d8>(this))) = 0;
  stub_stub_func_0x00f34d00(reinterpret_cast<uintptr_t>(thAt<0x1b4>(this)),0);
  (*(uint32_t *)((char *)thAt<0x1fc>(this))) = iVar1 + 0xc;
  (*(uint32_t *)((char *)thAt<0x200>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x204>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x208>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x21c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x220>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x224>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x228>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x230>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x234>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x240>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x238>(this))) = (int)(reinterpret_cast<uintptr_t>(thAt<0x230>(this)));
  (*(uint32_t *)((char *)thAt<0x23c>(this))) = (int)(reinterpret_cast<uintptr_t>(thAt<0x230>(this)));
  *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0x166>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x19c>(this))) = 0x3f800000;
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = 100;
  **(int **)((uintptr_t)iRam00f34f54) = **(int **)((uintptr_t)iRam00f34f54) + 1;
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1e8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1ec>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x174>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x17a>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x179>(this))) = 0x50;
  (*(uint8_t *)((char *)thAt<0x178>(this))) = 0x50;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x17b>(this))) = 0xff;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x172>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x171>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x170>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x173>(this))) = 0xff;
  (*(uint8_t *)((char *)thAt<0x1f0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1f4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1dc>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x1ac>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = 0;
  return;
}

// ---- RichText @ 00f354a8
RichText::RichText(RichText const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar7;
  uint32_t k;
  uint32_t *pObj;
  uint32_t *pSrc;

  ((void)0);
  iVar7 = *(int *)((uintptr_t)iRam00f34f50);
  (*(uint32_t *)((char *)thAt<0x180>(this))) = (uint32_t)(reinterpret_cast<uintptr_t>(thAt<0x180>(this)));
  (*(uint32_t *)((char *)thAt<0x184>(this))) = (uint32_t)(reinterpret_cast<uintptr_t>(thAt<0x180>(this)));
  (*(uint32_t *)((char *)thAt<0x188>(this))) = (uint32_t)(iVar7 + 0xc);
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1b8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1bc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1d8>(this))) = 0;
  stub_stub_func_0x00f34d00(reinterpret_cast<uintptr_t>(thAt<0x1b4>(this)), 0);
  (*(uint32_t *)((char *)thAt<0x1fc>(this))) = (uint32_t)(iVar7 + 0xc);
  (*(uint32_t *)((char *)thAt<0x200>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x204>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x208>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x21c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x220>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x224>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x228>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x230>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x234>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x240>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x238>(this))) = (uint32_t)(reinterpret_cast<uintptr_t>(thAt<0x230>(this)));
  (*(uint32_t *)((char *)thAt<0x23c>(this))) = (uint32_t)(reinterpret_cast<uintptr_t>(thAt<0x230>(this)));
  (*(uint16_t *)((char *)thAt<0x164>(this))) = (*(uint16_t *)(__b_p1 + 0x164));
  *(uint16_t *)(reinterpret_cast<uintptr_t>(thAt<0x166>(this))) = *(uint16_t *)(__b_p1 + 0x166);
  (*(uint32_t *)((char *)thAt<0x168>(this))) = (*(uint32_t *)(__b_p1 + 0x168));
  (*(uint32_t *)((char *)thAt<0x16c>(this))) = (*(uint32_t *)(__b_p1 + 0x16c));
  (*(uint32_t *)((char *)thAt<0x170>(this))) = (*(uint32_t *)(__b_p1 + 0x170));
  if ((*(uint32_t *)(__b_p1 + 0x174)) == 0) {
    (*(uint32_t *)((char *)thAt<0x174>(this))) = 0;
  }
  else {
    pObj = (uint32_t *)::operator new(sizeof(uint32_t));
    pSrc = (uint32_t *)(*(uint32_t *)(__b_p1 + 0x174));
    for (k = 0; k < 6; k = k + 1) {
      pObj[k] = pSrc[k];
    }
    (*(uint32_t *)((char *)thAt<0x174>(this))) = (uint32_t)(uintptr_t)pObj;
  }
  (*(uint32_t *)((char *)thAt<0x178>(this))) = (*(uint32_t *)(__b_p1 + 0x178));
  (*(uint32_t *)((char *)thAt<0x17c>(this))) = (*(uint32_t *)(__b_p1 + 0x17c));
  stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0x188>(this)), __b_p1 + 0x188);
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = (*(uint32_t *)(__b_p1 + 0x18c));
  (*(uint32_t *)((char *)thAt<0x190>(this))) = (*(uint32_t *)(__b_p1 + 0x190));
  (*(uint32_t *)((char *)thAt<0x194>(this))) = (*(uint32_t *)(__b_p1 + 0x194));
  (*(uint32_t *)((char *)thAt<0x198>(this))) = (*(uint32_t *)(__b_p1 + 0x198));
  (*(uint32_t *)((char *)thAt<0x19c>(this))) = (*(uint32_t *)(__b_p1 + 0x19c));
  (*(uint8_t *)((char *)thAt<0x1a0>(this))) = (*(uint8_t *)(__b_p1 + 0x1a0));
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = (*(uint32_t *)(__b_p1 + 0x1a4));
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = (*(uint32_t *)(__b_p1 + 0x1a8));
  (*(uint32_t *)((char *)thAt<0x1dc>(this))) = (*(uint32_t *)(__b_p1 + 0x1dc));
  (*(uint8_t *)((char *)thAt<0x1f0>(this))) = (*(uint8_t *)(__b_p1 + 0x1f0));
  (*(uint32_t *)((char *)thAt<0x1f4>(this))) = (*(uint32_t *)(__b_p1 + 0x1f4));
  (*(uint32_t *)((char *)thAt<0x21c>(this))) = (*(uint32_t *)(__b_p1 + 0x21c));
  (*(uint32_t *)((char *)thAt<0x220>(this))) = (*(uint32_t *)(__b_p1 + 0x220));
  (*(uint32_t *)((char *)thAt<0x224>(this))) = (*(uint32_t *)(__b_p1 + 0x224));
  (*(uint32_t *)((char *)thAt<0x228>(this))) = (*(uint32_t *)(__b_p1 + 0x228));
  stub_func_0x0187157c(reinterpret_cast<uintptr_t>(thAt<0x1fc>(this)), __b_p1 + 0x1fc);
  (*(uint32_t *)((char *)thAt<0x200>(this))) = (*(uint32_t *)(__b_p1 + 0x200));
  (*(uint32_t *)((char *)thAt<0x204>(this))) = (*(uint32_t *)(__b_p1 + 0x204));
  (*(uint32_t *)((char *)thAt<0x208>(this))) = (*(uint32_t *)(__b_p1 + 0x208));
  (*(uint32_t *)((char *)thAt<0x20c>(this))) = (*(uint32_t *)(__b_p1 + 0x20c));
  (*(uint32_t *)((char *)thAt<0x210>(this))) = (*(uint32_t *)(__b_p1 + 0x210));
  (*(uint32_t *)((char *)thAt<0x214>(this))) = (*(uint32_t *)(__b_p1 + 0x214));
  (*(uint32_t *)((char *)thAt<0x218>(this))) = (*(uint32_t *)(__b_p1 + 0x218));
  (*(uint8_t *)((char *)thAt<0x1ac>(this))) = (*(uint8_t *)(__b_p1 + 0x1ac));
  (*(uint32_t *)((char *)thAt<0x1b0>(this))) = (*(uint32_t *)(__b_p1 + 0x1b0));
  return;
}

// ---- ~RichText @ 00f3538c
RichText::~RichText()
{
}

// ---- CreateClone @ 00f34f58
int * RichText::CreateClone()
{
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x248);
  ((void)0);
  this->CopyMembers((RichText *)(uintptr_t)(uVar1));
  return (int *)(uintptr_t)(uVar1);
}

// ---- GetTypeName @ 00f3205c
int RichText::GetTypeName()
{
  return (int)((uintptr_t)iRam00f32064);
}

// ---- CalAbsRectSelf @ 00f35b88
void RichText::CalAbsRectSelf(unsigned int)
{
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  reinterpret_cast<LayoutFrame *>(this)->LayoutFrame::CalAbsRectSelf(0);
  iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1e4>(this)))) == ui01_asf(0));
  if ((((iVar1 == 0) || (iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1ec>(this)))) == ui01_asf(0)), iVar1 == 0)) ||
      (iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1e0>(this)))) == ui01_asf(0)), iVar1 == 0)) ||
     (iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1e8>(this)))) == ui01_asf(0)), iVar1 == 0)) {
    uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
    uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
    this->SetPosition(uVar2, uVar3);
  }
  return;
}

// ---- UpdateSelf @ 00f35be8
void RichText::UpdateSelf(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;

  if ((*(int8_t *)((char *)thAt<0x29>(this))) == '\0') {
    iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1e4>(this)))) == ui01_asf(0));
    if ((((iVar1 != 0) && (iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1ec>(this)))) == ui01_asf(0)), iVar1 != 0))
        && (iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1e0>(this)))) == ui01_asf(0)), iVar1 != 0)) &&
       (iVar1 = (ui01_asf((*(uint32_t *)((char *)thAt<0x1e8>(this)))) == ui01_asf(0)), iVar1 != 0)) {
      uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
      uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x34>(this)))));
      uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x38>(this)))));
      uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
      (*(uint32_t *)((char *)thAt<0x1e0>(this))) = uVar5;
      (*(uint32_t *)((char *)thAt<0x1e8>(this))) = uVar3;
      (*(uint32_t *)((char *)thAt<0x1e4>(this))) = uVar2;
      (*(uint32_t *)((char *)thAt<0x1ec>(this))) = uVar4;
    }
  }
  else {
    Frame::UpdateSelf(f1);
    uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
    uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x34>(this)))));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x38>(this)))));
    uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
    (*(uint32_t *)((char *)thAt<0x1e0>(this))) = uVar5;
    (*(uint32_t *)((char *)thAt<0x1e8>(this))) = uVar3;
    (*(uint32_t *)((char *)thAt<0x1e4>(this))) = uVar2;
    (*(uint32_t *)((char *)thAt<0x1ec>(this))) = uVar4;
    piVar7 = *(int **)((uintptr_t)iRam00f35d28);
    if ((*(int32_t *)((char *)thAt<0x1f4>(this))) != *(int *)(*piVar7 + 0x130)) {
      this->Resize();
      (*(uint32_t *)((char *)thAt<0x1f4>(this))) = *(uint32_t *)(*piVar7 + 0x130);
    }
    uVar2 = (*(uint32_t *)((char *)thAt<0x1dc>(this)));
    iVar1 = (ui01_asf(uVar2) > ui01_asf(0));
    if (iVar1 != 0) {
      uVar4 = ui01_fb(ui01_asf(__v_f1) + ui01_asf(uVar2));
      uVar3 = uRam00f35d2c;
      (*(uint32_t *)((char *)thAt<0x1dc>(this))) = uVar4;
      iVar1 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar4) / ui01_asf(uVar3)));
      iVar6 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar2) / ui01_asf(uRam00f35d2c)));
      if (iVar1 != iVar6) {
        ui01_db((double)ui01_asf(uVar4));
        reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(0x34), (char const *)(uintptr_t)((uintptr_t)iRam00f35d30));
      }
    }
  }
  return;
}

// ---- Draw @ 00f34868
void RichText::Draw()
{
  Frame::Draw();
}

// ---- Save @ 00f35d34
int RichText::Save(tinyxml2::XMLElement* p1, bool b2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  char *pcVar5;
  uint32_t uVar6;
  int iVar7;
  int extraout_r2;
  short sVar8;
  short extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar9;
  int iVar10;
  uint64_t uVar11;
  uint8_t auStack_ac [4];
  uint8_t auStack_a8 [4];
  uint32_t uStack_a4;
  int aiStack_a0 [32];

  iVar2 = Frame::Save(p1, b2);
  iVar10 = (uintptr_t)iRam00f3606c;
  if (iVar2 == 0) {
    stub_stub_func_0x00f35fd0(0);
SUB_00f36d10:
    uVar6 = r53xml_findorcreateattr(iVar2, b2);
    r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e54);
    goto SUB_00f36476;
  }
  if (b2 == 0) {
    iVar9 = (uintptr_t)iRam00f366a4;
    iVar3 = r53xml_attr_value(iVar2, iVar9);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        sVar8 = (*(int16_t *)((char *)thAt<0x166>(this)));
        if (sVar8 != 0) {
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36a70);
          r53xml_setattr_int(uVar6, (int)sVar8);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar10 + iRam00f366e0);
        aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
        iVar7 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
        r51_fs_release(aiStack_a0[0]);
        iVar3 = (int)(*(int16_t *)((char *)thAt<0x166>(this)));
        if ((*(short *)(*(int *)(iVar7 + 0x14) + 0x166) != iVar3) && (iVar3 != 0))
        goto LAB_00f363ce;
      }
    }
    else {
      iVar3 = (int)(*(int16_t *)((char *)thAt<0x166>(this)));
LAB_00f363ce:
      uVar6 = r53xml_findorcreateattr(iVar2, iVar9);
      r53xml_setattr_int(uVar6, iVar3);
    }
    iVar9 = (uintptr_t)iRam00f366a8;
    iVar3 = r53xml_attr_value(iVar2, iVar9);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        if ((*(int8_t *)((char *)thAt<0x1a0>(this))) != '\0') {
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36e18);
          r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e1c);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar10 + iRam00f36e10);
        aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
        r51_fs_release(aiStack_a0[0]);
        if (((*(int8_t *)((char *)thAt<0x1a0>(this))) != *(char *)(*(int *)(iVar3 + 0x14) + 0x1a0)) &&
           ((*(int8_t *)((char *)thAt<0x1a0>(this))) != '\0')) {
          uVar6 = r53xml_findorcreateattr(iVar2, iVar9);
          r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e14);
        }
      }
    }
    else {
      if ((*(int8_t *)((char *)thAt<0x1a0>(this))) == '\0') {
        iVar3 = (uintptr_t)iRam00f366ac;
      }
      else {
        iVar3 = (uintptr_t)iRam00f36a74;
      }
      uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f366b0);
      r53xml_setattr_str(uVar6, iVar3);
    }
    iVar9 = (uintptr_t)iRam00f366b4;
    iVar3 = r53xml_attr_value(iVar2, iVar9);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar3 = (*(int32_t *)((char *)thAt<0x17c>(this)));
        if (iVar3 != 100) {
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36a78);
          uiadp_XMLAttribute_SetAttribute_4(uVar6, iVar3);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar10 + iRam00f36a5c);
        aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
        iVar7 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
        r51_fs_release(aiStack_a0[0]);
        iVar3 = (*(int32_t *)((char *)thAt<0x17c>(this)));
        if ((iVar3 != *(int *)(*(int *)(iVar7 + 0x14) + 0x17c)) && (iVar3 != 100))
        goto LAB_00f3642c;
      }
    }
    else {
      iVar3 = (*(int32_t *)((char *)thAt<0x17c>(this)));
LAB_00f3642c:
      uVar6 = r53xml_findorcreateattr(iVar2, iVar9);
      uiadp_XMLAttribute_SetAttribute_4(uVar6, iVar3);
    }
    b2 = (uintptr_t)iRam00f366b8;
    iVar3 = r53xml_attr_value(iVar2, b2);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        sVar8 = (*(int16_t *)((char *)thAt<0x164>(this)));
        if (sVar8 == 0) {
          stub_stub_func_0x00f36476();
          sVar8 = extraout_r3;
        }
        if (sVar8 == 1) {
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36e60);
          r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e64);
        }
        else if (sVar8 == 2) {
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36e68);
          r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e6c);
        }
        else {
          if (sVar8 != 3) {
            stub_stub_func_0x00f36476();
          }
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36e24);
          r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e28);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar10 + iRam00f36e10);
        aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
        r51_fs_release(aiStack_a0[0]);
        sVar8 = (*(int16_t *)((char *)thAt<0x164>(this)));
        if ((*(short *)(*(int *)(iVar3 + 0x14) + 0x164) != sVar8) && (sVar8 != 0)) {
          if (sVar8 == 1) {
            uVar6 = r53xml_findorcreateattr(iVar2, b2);
            r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e74);
          }
          else if (sVar8 == 2) {
            uVar6 = r53xml_findorcreateattr(iVar2, b2);
            r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e70);
          }
          else if (sVar8 == 3) {
            uVar6 = r53xml_findorcreateattr(iVar2, b2);
            r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e20);
          }
        }
      }
    }
    else if ((*(int16_t *)((char *)thAt<0x164>(this))) == 0) {
      uVar6 = r53xml_findorcreateattr(iVar2, b2);
      r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36a90);
    }
    else {
      iVar3 = (int)(*(int16_t *)((char *)thAt<0x164>(this)));
      if (iVar3 == 1) {
SUB_00f36ce2:
        uVar6 = r53xml_findorcreateattr(iVar2, b2);
        r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e4c);
      }
      else {
        if (iVar3 == 2) {
          stub_stub_func_0x00f36cf6();
          iVar3 = extraout_r3_03;
        }
        if (iVar3 == 3) goto SUB_00f36d10;
      }
    }
SUB_00f36476:
    iVar9 = (uintptr_t)iRam00f366bc;
    iVar3 = r53xml_attr_value(iVar2, iVar9);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        uVar6 = (*(uint32_t *)((char *)thAt<0x19c>(this)));
        iVar3 = (ui01_asf(uVar6) == ui01_asf(0x3f800000));
        if (iVar3 == 0) {
          r53_memset(aiStack_a0,0,0x80);
          uVar11 = ui01_db((double)ui01_asf(uVar6));
          sprintf(aiStack_a0,(uintptr_t)iRam00f36a88,(int)uVar11,
                          (int)((uint64_t)uVar11 >> 0x20));
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36a8c);
          r53xml_setattr_str(uVar6, aiStack_a0);
        }
        goto LAB_00f364be;
      }
      if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') goto LAB_00f364be;
      iVar3 = **(int **)(iVar10 + iRam00f36a5c);
      aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
      r51_fs_release(aiStack_a0[0]);
      uVar6 = (*(uint32_t *)((char *)thAt<0x19c>(this)));
      iVar3 = (ui01_asf(uVar6) == ui01_asf(*(uint32_t *)(*(int *)(iVar3 + 0x14) + 0x19c)));
      if ((iVar3 != 0) || (iVar3 = (ui01_asf(uVar6) == ui01_asf(0x3f800000)), iVar3 != 0)) goto LAB_00f364be;
      r53_memset(aiStack_a0,0,0x80);
      uVar11 = ui01_db((double)ui01_asf(uVar6));
      iVar3 = (uintptr_t)iRam00f36a84;
    }
    else {
      r53_memset(aiStack_a0,0,0x80);
      uVar11 = ui01_db((double)ui01_asf((*(uint32_t *)((char *)thAt<0x19c>(this)))));
      iVar3 = (uintptr_t)iRam00f366c0;
    }
    sprintf(aiStack_a0,iVar3,(int)uVar11,(int)((uint64_t)uVar11 >> 0x20));
    uVar6 = r53xml_findorcreateattr(iVar2, iVar9);
    r53xml_setattr_str(uVar6, aiStack_a0);
LAB_00f364be:
    iVar9 = (uintptr_t)iRam00f366c4;
    iVar3 = r53xml_attr_value(iVar2, iVar9);
    if (iVar3 == 0) {
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      if ((pcVar5 == 0) || (*pcVar5 == '\0')) {
        iVar3 = (*(int32_t *)((char *)thAt<0x188>(this)));
        if (*(int *)(iVar3 + -0xc) != 0) {
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36a80);
          r53xml_setattr_str(uVar6, iVar3);
        }
      }
      else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
        iVar3 = **(int **)(iVar10 + iRam00f36a5c);
        aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
        iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
        r51_fs_release(aiStack_a0[0]);
        iVar9 = (*(int32_t *)((char *)thAt<0x188>(this)));
        iVar7 = *(int *)(iVar9 + -0xc);
        iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + 0x188);
        if (((iVar7 != *(int *)(iVar3 + -0xc)) ||
            (iVar3 = memcmp(iVar9,iVar3,iVar7), iVar3 != 0)) && (iVar7 != 0)) {
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36a7c);
          r53xml_setattr_str(uVar6, iVar9);
        }
      }
    }
    else {
      uVar4 = (*(uint32_t *)((char *)thAt<0x188>(this)));
      uVar6 = r53xml_findorcreateattr(iVar2, iVar9);
      r53xml_setattr_str(uVar6, uVar4);
    }
    if ((*(int32_t *)((char *)thAt<0x170>(this))) != -0x1000000) {
      uStack_a4 = 0;
      stub_func_0x018722e4(aiStack_a0,(uintptr_t)iRam00f366c8,auStack_ac);
      iVar3 = stub_GetNodePointerByName(iVar2,(uintptr_t)iRam00f366cc,&uStack_a4,aiStack_a0);
      iVar9 = aiStack_a0[0] + -0xc;
      if ((iVar9 != *(int *)(iVar10 + iRam00f366d0)) &&
         (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_a0[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar9,auStack_a8);
      }
      if (iVar3 == 0) {
        pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
        if (((pcVar5 != 0) && (*pcVar5 != '\0')) && ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0')) {
          iVar3 = **(int **)(iVar10 + iRam00f36a5c);
          aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
          iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
          r51_fs_release(aiStack_a0[0]);
          if ((*(int *)(*(int *)(iVar3 + 0x14) + 0x170) * 0x100 != (*(int32_t *)((char *)thAt<0x170>(this))) * 0x100
              ) && ((*(int32_t *)((char *)thAt<0x170>(this))) != -0x1000000)) {
            uVar6 = r53xml_new_element(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f36a60);
            r53xml_insert_end_child(iVar2, uVar6);
            uVar1 = (*(uint32_t *)((char *)thAt<0x172>(this)));
            uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36a64);
            r53xml_setattr_int(uVar4, uVar1);
            uVar1 = (*(uint32_t *)((char *)thAt<0x171>(this)));
            uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36a68);
            r53xml_setattr_int(uVar4, uVar1);
            uVar1 = (*(uint32_t *)((char *)thAt<0x170>(this)));
            uVar6 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36a6c);
            r53xml_setattr_int(uVar6, uVar1);
          }
        }
      }
      else {
        uVar1 = (*(uint32_t *)((char *)thAt<0x172>(this)));
        uVar6 = r53xml_findorcreateattr(uStack_a4, (uintptr_t)iRam00f36e38);
        r53xml_setattr_int(uVar6, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x171>(this)));
        uVar6 = r53xml_findorcreateattr(uStack_a4, (uintptr_t)iRam00f36e3c);
        r53xml_setattr_int(uVar6, uVar1);
        uVar1 = (*(uint32_t *)((char *)thAt<0x170>(this)));
        uVar6 = r53xml_findorcreateattr(uStack_a4, (uintptr_t)iRam00f36e40);
        r53xml_setattr_int(uVar6, uVar1);
      }
    }
    if (iRam00f366d4 == (*(int32_t *)((char *)thAt<0x178>(this)))) {
      return (int)(iVar2);
    }
    uStack_a4 = 0;
    stub_func_0x018722e4(aiStack_a0,(uintptr_t)iRam00f366d8,auStack_ac);
    iVar3 = stub_GetNodePointerByName(iVar2,(uintptr_t)iRam00f366dc,&uStack_a4,aiStack_a0);
    iVar9 = aiStack_a0[0] + -0xc;
    if ((iVar9 != *(int *)(iVar10 + iRam00f366d0)) &&
       (iVar7 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(aiStack_a0[0] + -4)),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
      stub_func_0x01871148(iVar9,auStack_a8);
    }
    if (iVar3 != 0) {
      uVar1 = (*(uint32_t *)((char *)thAt<0x17a>(this)));
      uVar6 = r53xml_findorcreateattr(uStack_a4, (uintptr_t)iRam00f36e2c);
      r53xml_setattr_int(uVar6, uVar1);
      uVar1 = (*(uint32_t *)((char *)thAt<0x179>(this)));
      uVar6 = r53xml_findorcreateattr(uStack_a4, (uintptr_t)iRam00f36e30);
      r53xml_setattr_int(uVar6, uVar1);
      uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
      uVar6 = r53xml_findorcreateattr(uStack_a4, (uintptr_t)iRam00f36e34);
      r53xml_setattr_int(uVar6, uVar1);
      return (int)(iVar2);
    }
    pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    if (pcVar5 == 0) {
      return (int)(iVar2);
    }
    if (*pcVar5 == '\0') {
      return (int)(iVar2);
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
      return (int)(iVar2);
    }
    iVar10 = **(int **)(iVar10 + iRam00f366e0);
    aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
    iVar10 = uiadp_rb_find_fixedstr(iVar10 + 0x38,aiStack_a0);
    r51_fs_release(aiStack_a0[0]);
    if (*(int *)(*(int *)(iVar10 + 0x14) + 0x178) * 0x100 == (*(int32_t *)((char *)thAt<0x178>(this))) * 0x100) {
      return (int)(iVar2);
    }
    if (iRam00f366d4 == (*(int32_t *)((char *)thAt<0x178>(this)))) {
      return (int)(iVar2);
    }
    uVar6 = r53xml_new_element(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f366e4);
    r53xml_insert_end_child(iVar2, uVar6);
    uVar1 = (*(uint32_t *)((char *)thAt<0x17a>(this)));
    uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f366e8);
    r53xml_setattr_int(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x179>(this)));
    uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f366ec);
    r53xml_setattr_int(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
    uVar6 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f366f0);
    r53xml_setattr_int(uVar6, uVar1);
    return (int)(iVar2);
  }
  pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  if (pcVar5 == 0) {
    sVar8 = (*(int16_t *)((char *)thAt<0x166>(this)));
    if (sVar8 != 0) {
LAB_00f35d7a:
      uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36070);
      r53xml_setattr_int(uVar6, (int)sVar8);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f35d90:
      if (pcVar5 != 0) goto LAB_00f35d96;
    }
    if ((*(int8_t *)((char *)thAt<0x1a0>(this))) != '\0') {
LAB_00f35dac:
      uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36074);
      r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36078);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
LAB_00f35dc0:
      if (pcVar5 != 0) goto LAB_00f35dc6;
    }
    iVar3 = (*(int32_t *)((char *)thAt<0x17c>(this)));
    if (iVar3 != 100) {
LAB_00f35ddc:
      uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f3607c);
      uiadp_XMLAttribute_SetAttribute_4(uVar6, iVar3);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f35dee;
    }
LAB_00f360dc:
    sVar8 = (*(int16_t *)((char *)thAt<0x164>(this)));
    if (sVar8 != 0) {
LAB_00f35e08:
      iVar3 = (int)sVar8;
      if (iVar3 == 1) {
        stub_stub_func_0x00f36ad8();
        iVar3 = extraout_r3_00;
      }
      if (iVar3 == 2) {
        uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f36e44);
        r53xml_setattr_str(uVar6, (uintptr_t)iRam00f36e48);
        pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      }
      else if (iVar3 == 3) {
        stub_stub_func_0x00f36aa8();
      }
      goto SUB_00f35e24;
    }
LAB_00f360e8:
    uVar6 = (*(uint32_t *)((char *)thAt<0x19c>(this)));
    iVar3 = (ui01_asf(uVar6) == ui01_asf(0x3f800000));
    if (iVar3 == 0) {
LAB_00f36024:
      r53_memset(aiStack_a0,0,0x80);
      uVar11 = ui01_db((double)ui01_asf(uVar6));
      sprintf(aiStack_a0,(uintptr_t)iRam00f360a8,(int)uVar11,
                      (int)((uint64_t)uVar11 >> 0x20));
      uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f360ac);
      r53xml_setattr_str(uVar6, aiStack_a0);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f35e4c;
    }
LAB_00f360fe:
    iVar3 = (*(int32_t *)((char *)thAt<0x188>(this)));
    if (*(int *)(iVar3 + -0xc) != 0) {
LAB_00f36058:
      uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f360b0);
      r53xml_setattr_str(uVar6, iVar3);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f35e6e;
    }
LAB_00f3610e:
    if ((*(int32_t *)((char *)thAt<0x170>(this))) == -0x1000000) goto LAB_00f36180;
LAB_00f3611c:
    uVar6 = r53xml_new_element(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f3637c);
    r53xml_insert_end_child(iVar2, uVar6);
    uVar1 = (*(uint32_t *)((char *)thAt<0x172>(this)));
    uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36380);
    r53xml_setattr_int(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x171>(this)));
    uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36384);
    r53xml_setattr_int(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x170>(this)));
    uVar6 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36388);
    r53xml_setattr_int(uVar6, uVar1);
    pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
  }
  else {
    if (*pcVar5 == '\0') {
      sVar8 = (*(int16_t *)((char *)thAt<0x166>(this)));
      if (sVar8 != 0) goto LAB_00f35d7a;
LAB_00f35d96:
      if (*pcVar5 != '\0') {
        stub_stub_func_0x00f367b8();
      }
      if ((*(int8_t *)((char *)thAt<0x1a0>(this))) != '\0') goto LAB_00f35dac;
      goto LAB_00f35dc0;
    }
    if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar3 = **(int **)(iVar10 + iRam00f36080);
      aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
      r51_fs_release(aiStack_a0[0]);
      if ((*(short *)(*(int *)(iVar3 + 0x14) + 0x166) != (*(int16_t *)((char *)thAt<0x166>(this)))) &&
         ((*(int16_t *)((char *)thAt<0x166>(this))) != 0)) {
        stub_stub_func_0x00f36a10();
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f35d90;
    }
LAB_00f35dc6:
    if (*pcVar5 == '\0') {
      iVar3 = (*(int32_t *)((char *)thAt<0x17c>(this)));
      if (iVar3 != 100) goto LAB_00f35ddc;
LAB_00f35dee:
      if (pcVar5 == 0) goto LAB_00f360dc;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar3 = **(int **)(iVar10 + iRam00f363a0);
      aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
      r51_fs_release(aiStack_a0[0]);
      iVar9 = (*(int32_t *)((char *)thAt<0x17c>(this)));
      if ((iVar9 != *(int *)(*(int *)(iVar3 + 0x14) + 0x17c)) && (iVar9 != 100)) {
        uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f363a4);
        uiadp_XMLAttribute_SetAttribute_4(uVar6, iVar9);
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f35dee;
    }
    if (*pcVar5 == '\0') {
      sVar8 = (*(int16_t *)((char *)thAt<0x164>(this)));
      if (sVar8 != 0) goto LAB_00f35e08;
SUB_00f35e24:
      if (pcVar5 == 0) goto LAB_00f360e8;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar3 = **(int **)(iVar10 + iRam00f363a0);
      aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
      iVar9 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
      r51_fs_release(aiStack_a0[0]);
      iVar3 = (int)(*(int16_t *)((char *)thAt<0x164>(this)));
      if ((*(short *)(*(int *)(iVar9 + 0x14) + 0x164) != iVar3) && (iVar3 != 0)) {
        if (iVar3 == 1) {
          stub_stub_func_0x00f36ac0();
          iVar3 = extraout_r3_01;
        }
        if (iVar3 == 2) {
          stub_stub_func_0x00f36d72();
          iVar3 = extraout_r3_02;
        }
        if (iVar3 == 3) {
          uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f363a8);
          r53xml_setattr_str(uVar6, (uintptr_t)iRam00f363ac);
        }
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f35e24;
    }
    if (*pcVar5 == '\0') {
      uVar6 = (*(uint32_t *)((char *)thAt<0x19c>(this)));
      iVar3 = (ui01_asf(uVar6) == ui01_asf(0x3f800000));
      if (iVar3 == 0) goto LAB_00f36024;
LAB_00f35e4c:
      if (pcVar5 == 0) goto LAB_00f360fe;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar3 = **(int **)(iVar10 + iRam00f363a0);
      aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
      r51_fs_release(aiStack_a0[0]);
      uVar6 = (*(uint32_t *)((char *)thAt<0x19c>(this)));
      iVar3 = (ui01_asf(uVar6) == ui01_asf(*(uint32_t *)(*(int *)(iVar3 + 0x14) + 0x19c)));
      if ((iVar3 == 0) && (iVar3 = (ui01_asf(uVar6) == ui01_asf(0x3f800000)), iVar3 == 0)) {
        stub_stub_func_0x00f36a26();
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto LAB_00f35e4c;
    }
    if (*pcVar5 == '\0') {
      iVar3 = (*(int32_t *)((char *)thAt<0x188>(this)));
      if (*(int *)(iVar3 + -0xc) != 0) goto LAB_00f36058;
SUB_00f35e6e:
      if (pcVar5 == 0) goto LAB_00f3610e;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar3 = **(int **)(iVar10 + iRam00f363a0);
      aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
      iVar3 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
      r51_fs_release(aiStack_a0[0]);
      iVar9 = (*(int32_t *)((char *)thAt<0x188>(this)));
      iVar7 = *(int *)(iVar9 + -0xc);
      iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + 0x188);
      if ((iVar7 == *(int *)(iVar3 + -0xc)) &&
         (iVar3 = memcmp(iVar9,iVar3,iVar7), iVar3 == 0)) {
        b2 = (*(int32_t *)((char *)thAt<0x14>(this)));
        stub_stub_func_0x00f35e6e();
        goto SUB_00f36ce2;
      }
      if (iVar7 != 0) {
        uVar6 = r53xml_findorcreateattr(iVar2, (uintptr_t)iRam00f363b0);
        r53xml_setattr_str(uVar6, iVar9);
      }
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
      goto SUB_00f35e6e;
    }
    if (*pcVar5 == '\0') {
      if ((*(int32_t *)((char *)thAt<0x170>(this))) != -0x1000000) goto LAB_00f3611c;
    }
    else if ((*(int8_t *)((char *)thAt<0x5>(this))) != '\0') {
      iVar3 = **(int **)(iVar10 + iRam00f36080);
      aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
      iVar9 = uiadp_rb_find_fixedstr(iVar3 + 0x38,aiStack_a0);
      r51_fs_release(aiStack_a0[0]);
      iVar3 = (*(int32_t *)((char *)thAt<0x170>(this)));
      if (*(int *)(*(int *)(iVar9 + 0x14) + 0x170) * 0x100 == iVar3 * 0x100) {
        stub_stub_func_0x00f369f4();
        iVar3 = extraout_r2;
      }
      if (iVar3 == -0x1000000) {
        stub_stub_func_0x00f369f4();
      }
      uVar6 = r53xml_new_element(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f36084);
      r53xml_insert_end_child(iVar2, uVar6);
      uVar1 = (*(uint32_t *)((char *)thAt<0x172>(this)));
      uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36088);
      r53xml_setattr_int(uVar4, uVar1);
      uVar1 = (*(uint32_t *)((char *)thAt<0x171>(this)));
      uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f3608c);
      r53xml_setattr_int(uVar4, uVar1);
      uVar1 = (*(uint32_t *)((char *)thAt<0x170>(this)));
      uVar6 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36090);
      r53xml_setattr_int(uVar6, uVar1);
      pcVar5 = ui01_ptr<char *>((*(uint32_t *)((char *)thAt<0x14>(this))));
    }
  }
  if ((pcVar5 != 0) && (*pcVar5 != '\0')) {
    if ((*(int8_t *)((char *)thAt<0x5>(this))) == '\0') {
      return (int)(iVar2);
    }
    iVar10 = **(int **)(iVar10 + iRam00f36080);
    aiStack_a0[0] = r51_fs_insert(pcVar5, 0xffffffff);
    iVar10 = uiadp_rb_find_fixedstr(iVar10 + 0x38,aiStack_a0);
    r51_fs_release(aiStack_a0[0]);
    if (*(int *)(*(int *)(iVar10 + 0x14) + 0x178) * 0x100 == (*(int32_t *)((char *)thAt<0x178>(this))) * 0x100) {
      return (int)(iVar2);
    }
    if (iRam00f36094 == (*(int32_t *)((char *)thAt<0x178>(this)))) {
      return (int)(iVar2);
    }
    uVar6 = r53xml_new_element(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f36098);
    r53xml_insert_end_child(iVar2, uVar6);
    uVar1 = (*(uint32_t *)((char *)thAt<0x17a>(this)));
    uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f3609c);
    r53xml_setattr_int(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x179>(this)));
    uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f360a0);
    r53xml_setattr_int(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
    uVar6 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f360a4);
    r53xml_setattr_int(uVar6, uVar1);
    return (int)(iVar2);
  }
LAB_00f36180:
  if (iRam00f3638c != (*(int32_t *)((char *)thAt<0x178>(this)))) {
    uVar6 = r53xml_new_element(*(uint32_t *)(iVar2 + 4), (uintptr_t)iRam00f36390);
    r53xml_insert_end_child(iVar2, uVar6);
    uVar1 = (*(uint32_t *)((char *)thAt<0x17a>(this)));
    uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36394);
    r53xml_setattr_int(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x179>(this)));
    uVar4 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f36398);
    r53xml_setattr_int(uVar4, uVar1);
    uVar1 = (*(uint32_t *)((char *)thAt<0x178>(this)));
    uVar6 = r53xml_findorcreateattr(uVar6, (uintptr_t)iRam00f3639c);
    r53xml_setattr_int(uVar6, uVar1);
  }
  return (int)(iVar2);
}

// ---- setAbsRect @ 00f320d4
void RichText::setAbsRect(float f1, float f2, float f3, float f4)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t __v_f2 = ui01_fb(f2);
  uint32_t __v_f3 = ui01_fb(f3);
  uint32_t __v_f4 = ui01_fb(f4);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;

  uVar1 = stub_FloatToInt(__v_f1);
  (*(uint32_t *)((char *)thAt<0x2c>(this))) = uVar1;
  uVar1 = stub_FloatToInt(__v_f2);
  (*(uint32_t *)((char *)thAt<0x30>(this))) = uVar1;
  uVar1 = stub_FloatToInt(__v_f3);
  (*(uint32_t *)((char *)thAt<0x34>(this))) = uVar1;
  uVar1 = stub_FloatToInt(__v_f4);
  (*(uint32_t *)((char *)thAt<0x38>(this))) = uVar1;
  uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
  uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x34>(this)))));
  uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = uVar4;
  (*(uint32_t *)((char *)thAt<0x1e8>(this))) = uVar3;
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = uVar2;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(uVar1));
  (*(uint32_t *)((char *)thAt<0x1ec>(this))) = uVar1;
  return;
}

// ---- resizeRect @ 00f32084
void RichText::resizeRect(int n1, int n2)
{
  uint32_t uVar1;
  int iVar2;

  iVar2 = (*(int32_t *)((char *)thAt<0x38>(this)));
  n1 = (*(int32_t *)((char *)thAt<0x2c>(this))) + n1;
  n2 = iVar2 - n2;
  (*(int32_t *)((char *)thAt<0x34>(this))) = n1;
  (*(int32_t *)((char *)thAt<0x30>(this))) = n2;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x2c>(this)))));
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*(uint32_t *)((char *)thAt<0x1e8>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n2));
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(iVar2));
  (*(uint32_t *)((char *)thAt<0x1ec>(this))) = uVar1;
  return;
}

// ---- OnInputMessage @ 00f36e7c
undefined4 RichText::OnInputMessage(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uint32_t uVar1;

  if (ui01_fldd((uintptr_t)__b_p1, 0) < 0x10) {
    stub_stub___gnu_thumb1_case_shi();
                    /* WARNING: Bad instruction - Truncating control flow here */
    stub___builtin_trap();
  }
  uVar1 = reinterpret_cast<Frame *>(this)->OnInputMessage((*(Ogre::InputEvent *)(uintptr_t)(__b_p1)));
  return (undefined4)(uVar1);
}

// ---- FindFrameOnPoint @ 00f37064
void RichText::FindFrameOnPoint(int x, int y, _cg_tmpl_std_vector_Frame_std_allocator_Frame& vec)
{
  /* 未激活或滚动中不处理; 无链接模式交基类命中测试; 否则仅当点在链接内时把本框压入结果表. */
  if (*reinterpret_cast<int8_t *>(thAt<0x29>(this)) == 0) {
    return;
  }
  if (*reinterpret_cast<int8_t *>(thAt<0x1ac>(this)) != 0) {
    return;
  }
  if (*reinterpret_cast<int8_t *>(thAt<0x2a>(this)) == 0) {
    Frame::FindFrameOnPoint(x, y, vec);
    return;
  }
  if (isMouseInLink(x, y) == 0) {
    Frame::FindFrameOnPoint(x, y, vec);
    return;
  }
  gnustl_abi::Vec &v = *reinterpret_cast<gnustl_abi::Vec *>(&vec);
  uint32_t const at = gnustl_abi::vec_push_slot(v, 4);
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at)) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
}

// ---- AddRenderText @ 00f32418
void RichText::AddRenderText(char const* p1, Ogre::ColorQuad const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;
  int iVar2;
  uint8_t auStack_4c [4];
  uint8_t auStack_48 [4];
  uint32_t uStack_44;
  uint32_t uStack_40;
  int iStack_24;
  int iStack_1c;
  uint32_t uStack_18;
  uint32_t uStack_14;

  if (__b_p1 != 0) {
    uStack_44 = 0;
    iVar2 = *(int *)((uintptr_t)iRam00f324a8);
    uStack_40 = 0;
    iStack_24 = iVar2 + 0xc;
    iStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    reinterpret_cast<RRichTextBuilder *>(auStack_48)->BuildText((char const *)(uintptr_t)(__b_p1), this, (*(Ogre::ColorQuad *)(uintptr_t)(__b_p2)));
    (*(uint32_t *)((char *)thAt<0x1f4>(this))) = *(uint32_t *)(**(int **)((uintptr_t)iRam00f324ac) + 0x130);
    if (iStack_1c != 0) {
      ::operator delete((void *)0);
    }
    iVar1 = iStack_24 + -0xc;
    if ((iVar1 != iVar2) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iVar1,auStack_4c);
    }
  }
  return;
}

// ---- AddText @ 00f34b40
void RichText::AddText(char const* p1, int n2, int n3, int n4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_34 [4];
  int iStack_30;
  int iStack_2c;

  iVar3 = (uintptr_t)iRam00f34cf8;
  if (__b_p1 != 0) {
    piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x1bc>(this)));
    if ((uint)((((*(uint32_t *)((char *)thAt<0x1d8>(this))) - (*(uint32_t *)((char *)thAt<0x1c8>(this))) >> 2) + -1) * 0x40 +
               ((*(uint32_t *)((char *)thAt<0x1cc>(this))) - (*(uint32_t *)((char *)thAt<0x1d0>(this))) >> 3) + ((*(uint32_t *)((char *)thAt<0x1c4>(this))) - (int)(uintptr_t)piVar1 >> 3)) <
        (uint)(*(uint32_t *)((char *)thAt<0x17c>(this)))) {
      iVar3 = *(int *)(iVar3 + iRam00f34cfc);
    }
    else if (piVar1 == (int *)((*(uint32_t *)((char *)thAt<0x1c4>(this))) + -8)) {
      iVar3 = *(int *)(iVar3 + iRam00f34cfc);
      if (*piVar1 + -0xc != iVar3) {
        uiadp_f_00f32134(*piVar1 + -0xc,&iStack_30);
      }
      ::operator delete((void *)(*(uint32_t *)((char *)thAt<0x1c0>(this))));
      iVar4 = (*(uint32_t *)((char *)thAt<0x1c8>(this)));
      (*(uint32_t *)((char *)thAt<0x1c8>(this))) = iVar4 + 4;
      iVar4 = *(int *)(iVar4 + 4);
      (*(uint32_t *)((char *)thAt<0x1c0>(this))) = iVar4;
      (*(uint32_t *)((char *)thAt<0x1c4>(this))) = iVar4 + 0x200;
      (*(uint32_t *)((char *)thAt<0x1bc>(this))) = iVar4;
    }
    else {
      iVar3 = *(int *)(iVar3 + iRam00f34cfc);
      iVar4 = *piVar1 + -0xc;
      if (iVar4 != iVar3) {
        iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar1 + -4)),-1,__ATOMIC_SEQ_CST);
        if (iVar5 < 1) {
          stub_func_0x01871148(iVar4,&iStack_30);
        }
      }
      (*(uint32_t *)((char *)thAt<0x1bc>(this))) = (*(uint32_t *)((char *)thAt<0x1bc>(this))) + 8;
    }
    iStack_30 = iVar3 + 0xc;
    uVar2 = strlen(__b_p1);
    stub_func_0x0187157c(&iStack_30,__b_p1,uVar2);
    (*(uint8_t *)((char *)thAt<0x1f8>(this))) = n4;
    *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1f9>(this))) = n3;
    *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1fa>(this))) = n2;
    *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x1fb>(this))) = 0xff;
    iStack_2c = (*(uint32_t *)((char *)thAt<0x1f8>(this)));
    iVar4 = (*(uint32_t *)((char *)thAt<0x1cc>(this)));
    if (iVar4 == (*(uint32_t *)((char *)thAt<0x1d4>(this))) + -8) {
      stub_stub_func_0x00f34a1c(reinterpret_cast<uintptr_t>(thAt<0x1b4>(this)),&iStack_30);
    }
    else {
      iVar5 = 0;
      if (iVar4 != 0) {
        stub_func_0x01871e10(iVar4,&iStack_30);
        *(int *)(iVar4 + 4) = iStack_2c;
        iVar5 = (*(uint32_t *)((char *)thAt<0x1cc>(this)));
      }
      (*(uint32_t *)((char *)thAt<0x1cc>(this))) = iVar5 + 8;
    }
    this->UpdateSelf(0.0f);
    this->AddRenderText((char const *)(uintptr_t)(__b_p1), (*(Ogre::ColorQuad *)(uintptr_t)(reinterpret_cast<uintptr_t>(thAt<0x1f8>(this)))));
    iVar4 = iStack_30 + -0xc;
    if ((iVar4 != iVar3) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iVar4,auStack_34);
    }
  }
  return;
}

// ---- Clear @ 00f330fc
void RichText::Clear()
{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  piVar3 = (int *)(((uintptr_t)this) + 0x180);
  if (piVar1 != piVar3) {
    do {
      iVar2 = piVar1[2];
      if (iVar2 != 0) {
        (::new ((void *)(iVar2)) RichTextLine());
        ::operator delete((void *)iVar2);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != piVar3);
    piVar1 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
    while (piVar1 != piVar3) {
      piVar1 = (int *)*piVar1;
      ::operator delete((void *)0);
    }
  }
  ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x180>(this)))) = piVar3;
  ui01_pfldw<int *>((*(uint32_t *)((char *)thAt<0x184>(this)))) = piVar3;
  (*(uint32_t *)((char *)thAt<0x18c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x190>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x194>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x198>(this))) = 0;
  return;
}

// ---- CopyMembers @ 00f3236c
void RichText::CopyMembers(RichText* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;

  if (__b_p1 != 0) {
    Frame::CopyMembers(reinterpret_cast<Frame *>(p1));
    *(uint16_t *)(__b_p1 + 0x166) = (*(uint32_t *)((char *)thAt<0x166>(this)));
    *(uint32_t *)(__b_p1 + 0x17c) = (*(uint32_t *)((char *)thAt<0x17c>(this)));
    *(uint32_t *)(__b_p1 + 0x168) = (*(uint32_t *)((char *)thAt<0x168>(this)));
    *(uint32_t *)(__b_p1 + 0x16c) = (*(uint32_t *)((char *)thAt<0x16c>(this)));
    *(uint16_t *)(__b_p1 + 0x164) = (*(uint32_t *)((char *)thAt<0x164>(this)));
    *(uint8_t *)(__b_p1 + 0x1a0) = (*(uint32_t *)((char *)thAt<0x1a0>(this)));
    *(uint8_t *)(__b_p1 + 0x1f0) = (*(uint32_t *)((char *)thAt<0x1f0>(this)));
    *(uint32_t *)(__b_p1 + 0x178) = (*(uint32_t *)((char *)thAt<0x178>(this)));
    *(uint8_t *)(__b_p1 + 0x1ac) = (*(uint32_t *)((char *)thAt<0x1ac>(this)));
    reinterpret_cast<LayoutFrame *>(__b_p1)->GetAbsRect((*(_cg_tmpl_Ogre_TRect_int *)(uintptr_t)(__b_p1 + 0x2c)));
    uVar1 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(__b_p1 + 0x30)));
    uVar2 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(__b_p1 + 0x34)));
    uVar3 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(__b_p1 + 0x38)));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(__b_p1 + 0x2c)));
    *(uint32_t *)(__b_p1 + 0x1e0) = uVar4;
    *(uint32_t *)(__b_p1 + 0x1e8) = uVar2;
    *(uint32_t *)(__b_p1 + 0x1e4) = uVar1;
    *(uint32_t *)(__b_p1 + 0x1ec) = uVar3;
    *(uint32_t *)(__b_p1 + 0x1b0) = (*(uint32_t *)((char *)thAt<0x1b0>(this)));
  }
  return;
}

// ---- DrawFace @ 00f342a4
void RichText::DrawFace(RichTextFace* arg0, _cg_tmpl_Ogre_TRect_float_const const& arg1, unsigned int arg2, int& arg3, Ogre::DrawRect* arg4)
{
  auto_00f342a4((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)arg4));
}

// ---- DrawFaceHighlightBackTex @ 00f340ac
void RichText::DrawFaceHighlightBackTex(RFPoint const& p1, RFSize const& p2, int& p3, Ogre::DrawRect* p4)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t *puVar5;
  uint32_t uVar6;
  int32_t iVar7;

  puVar5 = (uint32_t *)((uintptr_t)p4 + (uint32_t)p3 * 0x24);
  uVar4 = (*(uint32_t *)(uintptr_t)&p1);
  uVar1 = ui01_fb(ui01_asf(uVar4) + ui01_asf((*(uint32_t *)(uintptr_t)&p2)));
  uVar6 = (*(uint32_t *)((uintptr_t)&p1 + 4));
  uVar2 = ui01_fb(ui01_asf(uVar6) + ui01_asf((*(uint32_t *)((uintptr_t)&p2 + 4))));
  puVar5[0] = uVar4;
  puVar5[2] = uVar1;
  iVar7 = iRam00f34198;
  puVar5[1] = uVar6;
  puVar5[3] = uVar2;
  iVar7 = (*(int32_t *)(uintptr_t)(iVar7 + 0xf340fc));
  uVar1 = (uint32_t)ui01_aeabi_ui2f((*(uint32_t *)(uintptr_t)(iVar7 + 0x14c)));
  uVar2 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x20c>(this))));
  uVar2 = ui01_fb(ui01_asf(uVar2) / ui01_asf(uVar1));
  uVar4 = (uint32_t)ui01_aeabi_ui2f((*(uint32_t *)(uintptr_t)(iVar7 + 0x150)));
  uVar6 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x210>(this))));
  uVar6 = ui01_fb(ui01_asf(uVar6) / ui01_asf(uVar4));
  uVar3 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x214>(this))));
  uVar1 = ui01_fb(ui01_asf(uVar3) / ui01_asf(uVar1));
  uVar1 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar1));
  uVar3 = ui01_aeabi_i2f((*(int32_t *)((char *)thAt<0x218>(this))));
  uVar4 = ui01_fb(ui01_asf(uVar3) / ui01_asf(uVar4));
  uVar4 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar4));
  puVar5[4] = uVar2;
  puVar5[6] = uVar1;
  puVar5[5] = uVar6;
  puVar5[7] = uVar4;
  (*(uint8_t *)((uintptr_t)puVar5 + 0x22)) = 0xff;
  (*(uint8_t *)((uintptr_t)puVar5 + 0x21)) = 0xff;
  (*(uint8_t *)(uintptr_t)(puVar5 + 8)) = 0xff;
  (*(uint8_t *)((uintptr_t)puVar5 + 0x23)) = 0xff;
  p3 = p3 + 1;
  return;
}

// ---- DrawNormalText @ 00f33c7c
void RichText::DrawNormalText(RichTextText const* arg0, _cg_tmpl_Ogre_TRect_float_const const& arg1, unsigned int arg2)
{
  auto_00f33c7c((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

// ---- DrawPicture @ 00f346d8
void RichText::DrawPicture(RichTextPicture* arg0, _cg_tmpl_Ogre_TRect_float_const const& arg1, unsigned int arg2, int& arg3, Ogre::DrawRect* arg4)
{
  auto_00f346d8((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)arg4));
}

// ---- FinishDrawFace @ 00f3419c
void RichText::FinishDrawFace(RichTextFace* p1, RFPoint const& p2, RFPoint const& p3, RFSize const& p4, RFSize const& p5, int& p6, Ogre::DrawRect* p7)
{
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uintptr_t __b_p4 = (uintptr_t)&p4;
  uintptr_t __b_p5 = (uintptr_t)&p5;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int32_t iVar6;
  uint32_t *puVar7;

  puVar7 = (uint32_t *)((uintptr_t)p7 + (uint32_t)p6 * 0x24);
  uVar4 = *(uint32_t *)(__b_p2);
  uVar2 = ui01_fb(ui01_asf(uVar4) + ui01_asf(*(uint32_t *)(__b_p4)));
  uVar5 = *(uint32_t *)(__b_p2 + 4);
  uVar3 = ui01_fb(ui01_asf(uVar5) + ui01_asf(*(uint32_t *)(__b_p4 + 4)));
  *puVar7 = uVar4;
  puVar7[1] = uVar5;
  puVar7[2] = uVar2;
  puVar7[3] = uVar3;
  uVar4 = *(uint32_t *)(__b_p3);
  uVar2 = ui01_fb(ui01_asf(uVar4) + ui01_asf(*(uint32_t *)(__b_p5)));
  uVar5 = *(uint32_t *)(__b_p3 + 4);
  uVar3 = ui01_fb(ui01_asf(uVar5) + ui01_asf(*(uint32_t *)(__b_p5 + 4)));
  puVar7[4] = uVar4;
  puVar7[5] = uVar5;
  puVar7[6] = uVar2;
  puVar7[7] = uVar3;
  uVar1 = (uint32_t)(uint8_t)ui01_fb(ui01_asf(*(uint32_t *)((char *)thAt<0x19c>(this))) * ui01_asf(uRam00f342a0));
  *(uint8_t *)((uintptr_t)puVar7 + 0x22) = 0xff;
  *(uint8_t *)((uintptr_t)puVar7 + 0x21) = 0xff;
  *(uint8_t *)((uintptr_t)puVar7 + 0x20) = 0xff;
  *(uint8_t *)((uintptr_t)puVar7 + 0x23) = (uint8_t)uVar1;
  iVar6 = (int32_t)p6;
  p6 = iVar6 + 1;
  if (iVar6 + 1 == 200) {
    this->RenderFaces(p7, 200);
    p6 = 0;
  }
  if (*(uint32_t *)((char *)thAt<0x174>(this)) == (uint32_t)(uintptr_t)p1) {
    if (*(uint32_t *)((char *)thAt<0x200>(this)) != 0) {
      this->DrawFaceHighlightBackTex(p2, p4, p6, p7);
    }
    if ((int32_t)p6 == 200) {
      this->RenderFaces(p7, 200);
      p6 = 0;
    }
  }
  return;
}

// ---- FinishDrawNormalText @ 00f33af8
void RichText::FinishDrawNormalText(RichTextText const* p1, RFPoint const& p2, _cg_tmpl_Ogre_TRect_float_const p3, unsigned int)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uint32_t v4 = 0;
  short sVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  ui01_Fn pcVar9;
  int *piVar10;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar5 = (uintptr_t)iRam00f33c70;
  uStack_3c = *(uint32_t *)(__b_p1 + 0x1c);
  this->calculateNormalTextColor((*(Ogre::ColorQuad *)(uintptr_t)(&uStack_3c)), (RichTextText const *)(uintptr_t)(__b_p1), v4);
  iVar6 = (*(int32_t *)((char *)thAt<0xdc>(this))) << 0x1c;
  if (iVar6 < 0) {
    puVar8 = *(uint32_t **)(iVar5 + iRam00f33c74);
    piVar10 = (int *)*puVar8;
    pcVar9 = *(ui01_Fn *)(*piVar10 + 0xa0);
    uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x40>(this)))));
    uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x44>(this)))));
    uVar4 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x48>(this)))));
    uStack_38 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x3c>(this)))));
    uStack_34 = uVar2;
    uStack_30 = uVar3;
    uStack_2c = uVar4;
    (*pcVar9)(piVar10);
  }
  else {
    puVar8 = *(uint32_t **)(iVar5 + iRam00f33c74);
  }
  if (*(char *)(__b_p1 + 0x18) == '\0') {
    iVar5 = reinterpret_cast<FrameManager *>(**(uint32_t **)(iVar5 + iRam00f33c78))->getUIFontByIndex((*(uint32_t *)((char *)thAt<0x168>(this))));
    piVar10 = (int *)*puVar8;
    iVar7 = *piVar10;
    uVar3 = *(uint32_t *)(__b_p1 + 0x20);
    uVar2 = *(uint32_t *)(iVar5 + 0x14);
    sVar1 = (*(int16_t *)((char *)thAt<0x164>(this)));
    ui01_aeabi_fmul(*(uint32_t *)(iVar5 + 0x18), (*(uint32_t *)((char *)thAt<0x54>(this))));
    ((ui01_Fn)(*(void **)(iVar7 + 0x2c)))(piVar10,uVar2,(int)sVar1,uVar3);
  }
  else {
    iVar5 = reinterpret_cast<FrameManager *>(**(uint32_t **)(iVar5 + iRam00f33c78))->getUIFontByIndex((*(uint32_t *)((char *)thAt<0x16c>(this))));
    piVar10 = (int *)*puVar8;
    uVar3 = *(uint32_t *)(__b_p1 + 0x20);
    iVar7 = *piVar10;
    uVar2 = *(uint32_t *)(iVar5 + 0x14);
    sVar1 = (*(int16_t *)((char *)thAt<0x164>(this)));
    ui01_aeabi_fmul(*(uint32_t *)(iVar5 + 0x18), (*(uint32_t *)((char *)thAt<0x54>(this))));
    ((ui01_Fn)(*(void **)(iVar7 + 0x2c)))(piVar10,uVar2,(int)sVar1,uVar3);
  }
  if (iVar6 < 0) {
    ((ui01_Fn)(*(void **)(*(int *)*puVar8 + thVSlot<0xac>())))();
  }
  return;
}

// ---- FinishDrawPicture @ 00f3461c
void RichText::FinishDrawPicture(RFPoint const& p1, RFPoint const& p2, RFSize const& p3, RFSize const& p4, int& p5, Ogre::DrawRect* p6)
{
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar7;
  int32_t iVar5;
  uint32_t *puVar6;

  puVar6 = (uint32_t *)((uintptr_t)p6 + (uint32_t)p5 * 0x24);
  uVar4 = (*(uint32_t *)(uintptr_t)&p1);
  uVar2 = ui01_fb(ui01_asf(uVar4) + ui01_asf((*(uint32_t *)(uintptr_t)&p3)));
  uVar7 = (*(uint32_t *)((uintptr_t)&p1 + 4));
  uVar3 = ui01_fb(ui01_asf(uVar7) + ui01_asf((*(uint32_t *)((uintptr_t)&p3 + 4))));
  puVar6[0] = uVar4;
  puVar6[3] = uVar3;
  puVar6[2] = uVar2;
  puVar6[1] = uVar7;
  uVar7 = (*(uint32_t *)(uintptr_t)&p2);
  uVar2 = ui01_fb(ui01_asf(uVar7) + ui01_asf((*(uint32_t *)(uintptr_t)&p4)));
  uVar4 = (*(uint32_t *)((uintptr_t)&p2 + 4));
  uVar3 = ui01_fb(ui01_asf(uVar4) + ui01_asf((*(uint32_t *)((uintptr_t)&p4 + 4))));
  puVar6[6] = uVar2;
  puVar6[4] = uVar7;
  puVar6[5] = uVar4;
  puVar6[7] = uVar3;
  uVar2 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x19c>(this)))) * ui01_asf(uRam00f346d4));
  uVar3 = ui01_aeabi_f2uiz(uVar2);
  (*(uint8_t *)((uintptr_t)puVar6 + 0x22)) = 0xff;
  (*(uint8_t *)((uintptr_t)puVar6 + 0x21)) = 0xff;
  (*(uint8_t *)(uintptr_t)(puVar6 + 8)) = 0xff;
  (*(uint8_t *)((uintptr_t)puVar6 + 0x23)) = (uint8_t)uVar3;
  iVar5 = (int32_t)p5;
  p5 = iVar5 + 1;
  if (iVar5 + 1 == 200) {
    this->RenderPictures((Ogre::DrawRect *)(uintptr_t)p6, 200);
    p5 = 0;
  }
  return;
}

// ---- GetAccurateViewLines @ 00f3375c
int RichText::GetAccurateViewLines()
{
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;

  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  if (piVar3 == (int *)(((uintptr_t)this) + 0x180)) {
    iVar6 = 0;
  }
  else {
    uVar5 = (*(uint32_t *)((char *)thAt<0x198>(this)));
    iVar6 = 0;
    do {
      iVar4 = piVar3[2];
      iVar1 = (ui01_asf(*(uint32_t *)(iVar4 + 4)) < ui01_asf(uVar5));
      if (iVar1 == 0) {
        uVar2 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1ec>(this)))) - ui01_asf((*(uint32_t *)((char *)thAt<0x1e4>(this)))));
        uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar5));
        iVar1 = (ui01_asf(*(uint32_t *)(iVar4 + 0xc)) > ui01_asf(uVar2));
        if (iVar1 != 0) {
          return (int)(iVar6);
        }
        iVar6 = iVar6 + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)(((uintptr_t)this) + 0x180));
  }
  return (int)(iVar6);
}

// ---- GetDispPos @ 00f33328
undefined4 RichText::GetDispPos()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x198>(this))));
}

// ---- GetDispPosX @ 00f33338
undefined4 RichText::GetDispPosX()
{
  return (undefined4)((*(uint32_t *)((char *)thAt<0x194>(this))));
}

// ---- GetEndDispPos @ 00f33378
float RichText::GetEndDispPos()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  if ((*(int32_t *)((char *)thAt<0x180>(this))) == ((uintptr_t)this) + 0x180) {
    uVar1 = (*(uint32_t *)((char *)thAt<0x198>(this)));
  }
  else {
    iVar3 = *(int *)((*(int32_t *)((char *)thAt<0x184>(this))) + 8);
    uVar1 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1ec>(this)))) - ui01_asf((*(uint32_t *)((char *)thAt<0x1e4>(this)))));
    uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(iVar3 + 0xc)) - ui01_asf(uVar1));
    uVar2 = (*(uint32_t *)((char *)thAt<0x198>(this)));
    iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar2));
    if (iVar3 == 0) {
      uVar1 = uVar2;
    }
  }
  return ui01_asf(uVar1);
}

// ---- GetLineHeight @ 00f33610
undefined4 RichText::GetLineHeight(int n1)
{
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;

  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  if (piVar3 == (int *)(((uintptr_t)this) + 0x180)) {
LAB_00f33642:
    uVar1 = 0;
  }
  else {
    uVar4 = *(uint32_t *)(piVar3[2] + 4);
    uVar1 = *(uint32_t *)(piVar3[2] + 0xc);
    iVar2 = 1;
    if (n1 != 1) {
      do {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)(((uintptr_t)this) + 0x180)) goto LAB_00f33642;
        iVar2 = iVar2 + 1;
        uVar4 = *(uint32_t *)(piVar3[2] + 4);
        uVar1 = *(uint32_t *)(piVar3[2] + 0xc);
      } while (iVar2 != n1);
    }
    uVar1 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar1) - ui01_asf(uVar4)));
  }
  return (undefined4)(uVar1);
}

// ---- GetLineWidth @ 00f335cc
undefined4 RichText::GetLineWidth(int n1)
{
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;

  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  if (piVar3 == (int *)(((uintptr_t)this) + 0x180)) {
LAB_00f335fe:
    uVar1 = 0;
  }
  else {
    uVar4 = *(uint32_t *)piVar3[2];
    uVar1 = ((uint32_t *)piVar3[2])[2];
    iVar2 = 1;
    if (n1 != 1) {
      do {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)(((uintptr_t)this) + 0x180)) goto LAB_00f335fe;
        iVar2 = iVar2 + 1;
        uVar4 = *(uint32_t *)piVar3[2];
        uVar1 = ((uint32_t *)piVar3[2])[2];
      } while (iVar2 != n1);
    }
    uVar1 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar1) - ui01_asf(uVar4)));
  }
  return (undefined4)(uVar1);
}

// ---- GetStartDispPos @ 00f33340
float RichText::GetStartDispPos()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  if ((*(int32_t *)((char *)thAt<0x180>(this))) == ((uintptr_t)this) + 0x180) {
    uVar2 = (*(uint32_t *)((char *)thAt<0x198>(this)));
  }
  else {
    uVar3 = *(uint32_t *)(*(int *)((*(int32_t *)((char *)thAt<0x180>(this))) + 8) + 4);
    uVar2 = (*(uint32_t *)((char *)thAt<0x198>(this)));
    iVar1 = ui01_aeabi_fcmpgt(uVar2, uVar3);
    if (iVar1 != 0) {
      uVar2 = uVar3;
    }
  }
  return ui01_asf(uVar2);
}

// ---- GetTextExtentHeight @ 00f33828
void RichText::GetTextExtentHeight(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t auStack_18 [4];
  uint32_t auStack_14 [2];

  iVar1 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f3386c))->getUIFontByIndex((*(uint32_t *)((char *)thAt<0x168>(this))));
  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f33870) + thVSlot<0x38>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f33870),*(uint32_t *)(iVar1 + 0x14),__b_p1
             ,auStack_18,auStack_14,0);
  stub_FloatToInt(auStack_14[0]);
  return;
}

// ---- GetTextExtentWidth @ 00f337dc
void RichText::GetTextExtentWidth(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uStack_18;
  uint8_t auStack_14 [8];

  iVar1 = reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f33820))->getUIFontByIndex((*(uint32_t *)((char *)thAt<0x168>(this))));
  ((ui01_Fn)(*(void **)(*(int *)(**(uint32_t **)((uintptr_t)iRam00f33824) + thVSlot<0x38>()))))
            ((int *)**(uint32_t **)((uintptr_t)iRam00f33824),*(uint32_t *)(iVar1 + 0x14),__b_p1
             ,&uStack_18,auStack_14,0);
  stub_FloatToInt(uStack_18);
  return;
}

// ---- GetTextLines @ 00f3350c
int RichText::GetTextLines()
{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  for (piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this)))); piVar2 != (int *)(((uintptr_t)this) + 0x180);
      piVar2 = (int *)*piVar2) {
    iVar1 = iVar1 + 1;
  }
  return (int)(iVar1);
}

// ---- GetTotalHeight @ 00f33654
undefined4 RichText::GetTotalHeight()
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint32_t *puVar6;

  if ((*(int32_t *)((char *)thAt<0x180>(this))) == ((uintptr_t)this) + 0x180) {
    uVar1 = 0;
  }
  else {
    puVar6 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f336c4);
    uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(*(int *)((*(int32_t *)((char *)thAt<0x184>(this))) + 8) + 0xc)) - ui01_asf(*(uint32_t *)(*(int *)((*(int32_t *)((char *)thAt<0x180>(this))) + 8) + 4)));
    uVar2 = ui01_fb((float)(int32_t)ui01_w32((int)(*(int16_t *)((char *)thAt<0x166>(this)))));
    uVar3 = ui01_fb(ui01_asf(*puVar6) * ui01_asf(puVar6[5]));
    uVar2 = ui01_fb(ui01_asf(uVar2) * ui01_asf(uVar3));
    iVar4 = ui01_fb(ui01_asf(uVar1) + ui01_asf(uVar2));
    iVar5 = (ui01_asf(iVar4) < ui01_asf(0));
    if (iVar5 != 0) {
      iVar4 = iVar4 + -0x80000000;
    }
    r53_ceilf(iVar4);
    uVar1 = ui01_aeabi_f2iz((uint32_t)r53_ceilf(iVar4));
  }
  return (undefined4)(uVar1);
}

// ---- GetViewLines @ 00f336c8
int RichText::GetViewLines()
{
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;

  piVar7 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  if (piVar7 == (int *)(((uintptr_t)this) + 0x180)) {
    iVar6 = 0;
  }
  else {
    uVar5 = (*(uint32_t *)((char *)thAt<0x198>(this)));
    uVar1 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1ec>(this)))) - ui01_asf((*(uint32_t *)((char *)thAt<0x1e4>(this)))));
    iVar6 = 0;
    do {
      uVar2 = ui01_fb(ui01_asf(*(uint32_t *)(piVar7[2] + 4)) - ui01_asf(uVar5));
      iVar3 = (ui01_asf(uVar2) <= ui01_asf(uVar1));
      iVar4 = (ui01_asf(uVar2) >= ui01_asf(0));
      if (iVar3 != 0 && iVar4 != 0) {
        iVar6 = iVar6 + 1;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)(((uintptr_t)this) + 0x180));
  }
  return (int)(iVar6);
}

// ---- IncrDispPos @ 00f33314
void RichText::IncrDispPos(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t uVar1;

  uVar1 = ui01_aeabi_fadd((*(uint32_t *)((char *)thAt<0x198>(this))), __v_f1);
  (*(uint32_t *)((char *)thAt<0x198>(this))) = uVar1;
  return;
}

// ---- OnClick @ 00f32978
uint RichText::OnClick(Ogre::InputEvent const&)
{
  return (uint)0;
}

// ---- OnClickOneRichObject @ 00f32854
undefined1 RichText::OnClickOneRichObject(Ogre::InputEvent const& p1, RichTextObject const* p2)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;

  iVar1 = *(int *)(__b_p2 + 4);
  if (iVar1 == 0) {
    if (*(char *)(__b_p2 + 0x18) != '\0') {
      if (ui01_fldd((uintptr_t)__b_p1, 0) == 3) {
        reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(4), (char const *)(uintptr_t)((uintptr_t)iRam00f3296c), *(uint32_t *)(__b_p2 + 0x20), *(uint32_t *)(__b_p2 + 0x24), (uintptr_t)iRam00f32968);
        return 0;
      }
      if (ui01_fldd((uintptr_t)__b_p1, 0) == 6) {
        reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(4), (char const *)(uintptr_t)((uintptr_t)iRam00f32940), *(uint32_t *)(__b_p2 + 0x20), *(uint32_t *)(__b_p2 + 0x24), (uintptr_t)iRam00f3293c);
        return 0;
      }
      return 0;
    }
  }
  else {
    if (iVar1 == 1) {
      reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(4), (char const *)(uintptr_t)((uintptr_t)iRam00f32944), *(uint32_t *)(__b_p2 + 0x28));
      return 0;
    }
    if (iVar1 == 2) {
      if (ui01_fldd((uintptr_t)__b_p1, 0) == 3) {
        reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(4), (char const *)(uintptr_t)((uintptr_t)iRam00f32974), *(uint32_t *)(__b_p2 + 0x2c), (uintptr_t)iRam00f32970, 0);
        return 0;
      }
      if (ui01_fldd((uintptr_t)__b_p1, 0) == 6) {
        reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(4), (char const *)(uintptr_t)((uintptr_t)iRam00f3294c), *(uint32_t *)(__b_p2 + 0x2c), (uintptr_t)iRam00f32948, 0);
        return 0;
      }
      return 0;
    }
  }
  if (ui01_fldd((uintptr_t)__b_p1, 0) == 3) {
    reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(4), (char const *)(uintptr_t)((uintptr_t)iRam00f32954), (uintptr_t)iRam00f32958, (uintptr_t)iRam00f32950);
  }
  else if (ui01_fldd((uintptr_t)__b_p1, 0) == 6) {
    reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(4), (char const *)(uintptr_t)((uintptr_t)iRam00f32960), (uintptr_t)iRam00f32964, (uintptr_t)iRam00f3295c);
  }
  return (undefined1)((*(uint32_t *)((char *)thAt<0x2a>(this))));
}

// ---- OnMouseMoveInLink @ 00f32c84
void RichText::OnMouseMoveInLink(Ogre::InputEvent const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  char cVar1;
  short sVar2;
  short sVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  uint32_t uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint32_t uVar17;
  uint32_t *puVar18;
  uint32_t *puVar19;
  int *piStack_38;

  sVar2 = *(short *)(__b_p1 + 4);
  sVar3 = *(short *)(__b_p1 + 6);
  (*(uint32_t *)((char *)thAt<0x174>(this))) = 0;
  piStack_38 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  piVar14 = (int *)(((uintptr_t)this) + 0x180);
  if (piStack_38 != piVar14) {
    uVar4 = ui01_fb((float)(int32_t)ui01_w32((int)sVar3));
LAB_00f32cd6:
    do {
      puVar19 = (uint32_t *)piStack_38[2];
      uVar5 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
      uVar6 = ui01_fb(ui01_asf(uVar4) + ui01_asf((*(uint32_t *)((char *)thAt<0x198>(this)))));
      uVar7 = ui01_fb(ui01_asf(uVar5) + ui01_asf(puVar19[1]));
      iVar13 = (ui01_asf(uVar7) >= ui01_asf(uVar6));
      if (iVar13 == 0) {
        uVar5 = ui01_fb(ui01_asf(uVar5) + ui01_asf(puVar19[3]));
        iVar13 = (ui01_asf(uVar6) > ui01_asf(uVar5));
        if (iVar13 == 0) {
          reinterpret_cast<UIObject *>(this)->GetName();
          iVar13 = stub_isPointInFrame_2();
          if (iVar13 != 0) {
            puVar18 = (uint32_t *)puVar19[4];
            if (puVar18 != puVar19 + 4) {
              iVar13 = (*(int32_t *)((char *)thAt<0x1b0>(this)));
              uVar6 = (*(uint32_t *)((char *)thAt<0x194>(this)));
              cVar1 = (*(int8_t *)((char *)thAt<0x1f0>(this)));
              uVar5 = ui01_fb((float)(int32_t)ui01_w32((int)sVar2));
              uVar5 = ui01_fb(ui01_asf(uVar6) + ui01_asf(uVar5));
              do {
                iVar15 = puVar18[2];
                if (iVar13 == 1) {
                  iVar16 = (*(int32_t *)((char *)thAt<0x2c>(this)));
                  uVar17 = *puVar19;
                  uVar7 = puVar19[2];
                  uVar10 = ui01_fb((float)(int32_t)ui01_w32(iVar16));
                  uVar11 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x34>(this))) - iVar16));
                  uVar12 = ui01_fb(ui01_asf(uVar7) - ui01_asf(uVar17));
                  uVar11 = ui01_fb(ui01_asf(uVar11) - ui01_asf(uVar12));
                  uVar11 = ui01_fb(ui01_asf(uVar11) * ui01_asf(0x3f000000));
                  uVar10 = ui01_fb(ui01_asf(uVar10) + ui01_asf(uVar11));
                  uVar11 = ui01_fb(ui01_asf(uVar17) + ui01_asf(uVar10));
                  iVar16 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar11) - ui01_asf(uVar6)));
                }
                else if (iVar13 == 2) {
                  uVar12 = *puVar19;
                  uVar7 = puVar19[2];
                  uVar10 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x34>(this)))));
                  uVar11 = ui01_fb(ui01_asf(uVar7) - ui01_asf(uVar12));
                  uVar10 = ui01_fb(ui01_asf(uVar10) - ui01_asf(uVar11));
                  uVar11 = ui01_fb(ui01_asf(uVar12) + ui01_asf(uVar10));
                  iVar16 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar11) - ui01_asf(uVar6)));
                }
                else {
                  uVar7 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
                  uVar10 = ui01_fb(ui01_asf(uVar7) + ui01_asf(*puVar19));
                  iVar16 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar10) - ui01_asf(uVar6)));
                  uVar10 = puVar19[2];
                }
                uVar7 = ui01_fb(ui01_asf(uVar7) + ui01_asf(uVar10));
                iVar8 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar7) - ui01_asf(uVar6)));
                if (cVar1 != '\0') {
                  iVar9 = ((int32_t)ui01_asf(*puVar19));
                  iVar16 = iVar16 + iVar9;
                  iVar8 = iVar8 + iVar9;
                }
                uVar7 = ui01_fb((float)(int32_t)ui01_w32(iVar16));
                iVar16 = (ui01_asf(uVar7) >= ui01_asf(uVar5));
                if (iVar16 == 0) {
                  uVar7 = ui01_fb((float)(int32_t)ui01_w32(iVar8));
                  iVar8 = (ui01_asf(uVar7) < ui01_asf(uVar5));
                  iVar16 = iRam00f32f0c;
                  if (iVar8 == 0) {
                    if (*(int *)(iVar15 + 4) == 0) {
                      if (*(char *)(iVar15 + 0x18) != '\0') {
                        (*(int32_t *)((char *)thAt<0x174>(this))) = iVar15;
                        iVar13 = stub_GetCurrentCursorLevel();
                        if (iVar13 == 2) {
                          return;
                        }
                        reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f32f1c))->setCursor((char const *)(uintptr_t)((uintptr_t)iRam00f32f20));
                        return;
                      }
                    }
                    else if (*(int *)(iVar15 + 4) == 1) {
                      (*(int32_t *)((char *)thAt<0x174>(this))) = iVar15;
                      reinterpret_cast<Frame *>(this)->CallScript((char const *)(uintptr_t)(10), (char const *)(uintptr_t)((uintptr_t)iRam00f32f10), *(uint32_t *)(iVar15 + 0x28), iVar16 + 0xf32ea2);
                      return;
                    }
                  }
                }
                puVar18 = (uint32_t *)*puVar18;
              } while (puVar18 != puVar19 + 4);
              piStack_38 = (int *)*piStack_38;
              if (piStack_38 == piVar14) break;
              goto LAB_00f32cd6;
            }
          }
        }
      }
      piStack_38 = (int *)*piStack_38;
    } while (piStack_38 != piVar14);
  }
  iVar13 = stub_GetCurrentCursorLevel();
  if (iVar13 == 1) {
    reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f32f14))->setCursor((char const *)(uintptr_t)((uintptr_t)iRam00f32f18));
  }
  return;
}

// ---- RenderFaces @ 00f32518
void RichText::RenderFaces(Ogre::DrawRect* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t *puVar6;
  int *piVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

  puVar6 = *(uint32_t **)((uintptr_t)iRam00f32640);
  piVar7 = *(int **)((uintptr_t)iRam00f32644);
  ((ui01_Fn)(*(void **)(*(int *)*puVar6 + thVSlot<0x70>())))((int *)*puVar6,*(uint32_t *)(*piVar7 + 0x140),2,0,0,0,0);
  if (0 < n2) {
    iVar12 = 0;
    do {
      uVar4 = ui01_fldd((uintptr_t)__b_p1, (4) * 4);
      iVar11 = *piVar7;
      piVar10 = (int *)*puVar6;
      uVar8 = ui01_fldd((uintptr_t)__b_p1, (1) * 4);
      uVar1 = ui01_fb((float)(uint32_t)(*(uint32_t *)(iVar11 + 0x14c)));
      uVar5 = ui01_fldd((uintptr_t)__b_p1, (5) * 4);
      uVar2 = ui01_fb((float)(uint32_t)(*(uint32_t *)(iVar11 + 0x150)));
      uVar9 = ui01_fldd((uintptr_t)__b_p1, 0);
      iVar11 = *piVar10;
      uVar3 = ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p1, (2) * 4)) - ui01_asf(uVar9));
      ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p1, (3) * 4)) - ui01_asf(uVar8));
      ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar4) * ui01_asf(uVar1)));
      ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar5) * ui01_asf(uVar2)));
      uVar4 = ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p1, (6) * 4)) - ui01_asf(uVar4));
      ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar1) * ui01_asf(uVar4)));
      uVar1 = ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p1, (7) * 4)) - ui01_asf(uVar5));
      ui01_aeabi_f2iz(ui01_fb(ui01_asf(uVar2) * ui01_asf(uVar1)));
      ((ui01_Fn)(*(void **)(iVar11 + 0x80)))(piVar10,uVar9,uVar8,uVar3);
      iVar12 = iVar12 + 1;
      __b_p1 = (uintptr_t) __b_p1 + 0x24;
    } while (iVar12 != n2);
  }
  ((ui01_Fn)(*(void **)(*(int *)*puVar6 + thVSlot<0x74>())))();
  return;
}

// ---- RenderPictures @ 00f32648
void RichText::RenderPictures(Ogre::DrawRect* p1, int n2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t *puVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uVar9;

  puVar2 = *(uint32_t **)((uintptr_t)iRam00f32734);
  ((ui01_Fn)(*(void **)(*(int *)*puVar2 + thVSlot<0x70>())))
            ((int *)*puVar2,
             *(uint32_t *)(*(int *)(**(int **)((uintptr_t)iRam00f32738) + 0x170) + 8),2,0,0,0,0);
  if (0 < n2) {
    iVar7 = 0;
    do {
      piVar3 = (int *)*puVar2;
      uVar9 = ui01_fldd((uintptr_t)__b_p1, 0);
      uVar4 = ui01_fldd((uintptr_t)__b_p1, (4) * 4);
      uVar8 = ui01_fldd((uintptr_t)__b_p1, (1) * 4);
      uVar5 = ui01_fldd((uintptr_t)__b_p1, (5) * 4);
      iVar7 = iVar7 + 1;
      iVar6 = *piVar3;
      uVar1 = ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p1, (2) * 4)) - ui01_asf(uVar9));
      ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p1, (3) * 4)) - ui01_asf(uVar8));
      ((int32_t)ui01_asf(uVar4));
      ((int32_t)ui01_asf(uVar5));
      ui01_aeabi_f2iz(ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p1, (6) * 4)) - ui01_asf(uVar4)));
      ui01_aeabi_f2iz(ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p1, (7) * 4)) - ui01_asf(uVar5)));
      ((ui01_Fn)(*(void **)(iVar6 + 0x80)))(piVar3,uVar9,uVar8,uVar1);
      __b_p1 = (uintptr_t) __b_p1 + 0x24;
    } while (iVar7 != n2);
  }
  ((ui01_Fn)(*(void **)(*(int *)*puVar2 + thVSlot<0x74>())))();
  return;
}

// ---- ReplacePartialText @ 00f3321c
void RichText::ReplacePartialText(char const* p1, char const* p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piStack_30;

  uVar1 = strlen(__b_p1);
  iVar2 = strlen(__b_p2);
  iVar7 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
  iVar4 = (*(int32_t *)((char *)thAt<0x1c4>(this)));
  piStack_30 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x1c8>(this))));
  iVar5 = (*(int32_t *)((char *)thAt<0x1cc>(this)));
  while (iVar5 != iVar7) {
    while( true ) {
      iVar6 = 0;
      while( true ) {
        uVar3 = strlen(__b_p1);
        iVar6 = uiadp_str_find_sub(iVar7,__b_p1,iVar6,uVar3);
        if (iVar6 == -1) break;
        uVar3 = strlen(__b_p2);
        stub_stub_func_0x018720e4(iVar7,iVar6,uVar1,__b_p2,uVar3);
        iVar6 = iVar6 + iVar2;
      }
      iVar7 = iVar7 + 8;
      if (iVar4 != iVar7) break;
      piStack_30 = piStack_30 + 1;
      iVar7 = *piStack_30;
      iVar4 = iVar7 + 0x200;
      if (iVar5 == iVar7) goto LAB_00f332ae;
    }
  }
LAB_00f332ae:
  this->Resize();
  return;
}

// ---- Resize @ 00f33160
void RichText::Resize()
{
  int iVar1;
  uint uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  this->Clear();
  iVar4 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
  iVar1 = (*(int32_t *)((char *)thAt<0x1c8>(this)));
  uVar6 = 0;
  if (((*(int32_t *)((char *)thAt<0x1c4>(this))) - iVar4 >> 3) +
      (((*(int32_t *)((char *)thAt<0x1d8>(this))) - iVar1 >> 2) + -1) * 0x40 +
      ((*(int32_t *)((char *)thAt<0x1cc>(this))) - (*(int32_t *)((char *)thAt<0x1d0>(this))) >> 3) != 0) {
    do {
      uVar2 = uVar6 + (iVar4 - (*(int32_t *)((char *)thAt<0x1c0>(this))) >> 3);
      if (uVar2 < 0x40) {
        puVar3 = (uint32_t *)(uVar6 * 8 + iVar4);
      }
      else {
        uVar5 = (int)uVar2 >> 6;
        if ((int)uVar2 < 1) {
          uVar5 = ~(~uVar2 >> 6);
        }
        puVar3 = (uint32_t *)(*(int *)(uVar5 * 4 + iVar1) + (uVar2 + uVar5 * -0x40) * 8);
      }
      this->AddRenderText((char const *)(uintptr_t)(*puVar3), (*(Ogre::ColorQuad *)(uintptr_t)(puVar3 + 1)));
      iVar4 = (*(int32_t *)((char *)thAt<0x1bc>(this)));
      iVar1 = (*(int32_t *)((char *)thAt<0x1c8>(this)));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((((*(int32_t *)((char *)thAt<0x1d8>(this))) - iVar1 >> 2) + -1) * 0x40 +
                            ((*(int32_t *)((char *)thAt<0x1cc>(this))) - (*(int32_t *)((char *)thAt<0x1d0>(this))) >> 3) +
                           ((*(int32_t *)((char *)thAt<0x1c4>(this))) - iVar4 >> 3)));
  }
  return;
}

// ---- ScrollDown @ 00f33438
void RichText::ScrollDown()
{
  uint32_t uVar1;
  uint32_t uVar4;
  uint32_t uVar6;
  int32_t iVar2;
  int32_t iVar3;
  int *piVar5;

  uVar4 = (*(uint32_t *)((char *)thAt<0x198>(this)));
  uVar1 = ui01_fb(this->GetEndDispPos());
  iVar2 = (ui01_asf(uVar4) >= ui01_asf(uVar1));
  if (iVar2 == 0) {
    piVar5 = *(int **)((char *)thAt<0x180>(this));
    if (piVar5 != (int *)((char *)thAt<0x180>(this))) {
      uVar6 = (*(uint32_t *)((char *)thAt<0x198>(this)));
      uVar1 = (*(uint32_t *)(uintptr_t)(piVar5[2] + 4));
      uVar4 = (*(uint32_t *)(uintptr_t)(piVar5[2] + 0xc));
      do {
        iVar2 = (ui01_asf(uVar6) >= ui01_asf(uVar1));
        iVar3 = (ui01_asf(uVar6) < ui01_asf(uVar4));
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)((char *)thAt<0x180>(this))) {
          return;
        }
        uVar1 = (*(uint32_t *)(uintptr_t)(piVar5[2] + 4));
        uVar4 = (*(uint32_t *)(uintptr_t)(piVar5[2] + 0xc));
      } while (iVar2 == 0 || iVar3 == 0);
      (*(uint32_t *)((char *)thAt<0x198>(this))) = uVar1;
    }
  }
  return;
}

// ---- ScrollEnd @ 00f334e8
void RichText::ScrollEnd()
{
  float fVar1 = ui01_asf((*(uint32_t *)((char *)thAt<0x198>(this))));

  if (fVar1 != this->GetEndDispPos()) {
    (*(uint32_t *)((char *)thAt<0x198>(this))) = ui01_fb(this->GetEndDispPos());
  }
  return;
}

// ---- ScrollFirst @ 00f334c4
void RichText::ScrollFirst()
{
  float fVar1 = ui01_asf((*(uint32_t *)((char *)thAt<0x198>(this))));

  if (fVar1 != this->GetStartDispPos()) {
    (*(uint32_t *)((char *)thAt<0x198>(this))) = ui01_fb(this->GetStartDispPos());
  }
  return;
}

// ---- ScrollUp @ 00f333c8
void RichText::ScrollUp()
{
  uint32_t uVar1;
  uint32_t uVar3;
  uint32_t uVar5;
  int32_t iVar2;
  int *piVar4;

  uVar3 = (*(uint32_t *)((char *)thAt<0x198>(this)));
  uVar1 = ui01_fb(this->GetStartDispPos());
  iVar2 = (ui01_asf(uVar3) > ui01_asf(uVar1));
  if (iVar2 != 0) {
    piVar4 = *(int **)((char *)thAt<0x180>(this));
    if (piVar4 != (int *)((char *)thAt<0x180>(this))) {
      uVar1 = (*(uint32_t *)(uintptr_t)(piVar4[2] + 4));
      uVar3 = (*(uint32_t *)((char *)thAt<0x198>(this)));
      iVar2 = (ui01_asf(uVar1) >= ui01_asf(uVar3));
      if (iVar2 == 0) {
        while (piVar4 = (int *)*piVar4, piVar4 != (int *)((char *)thAt<0x180>(this))) {
          uVar5 = (*(uint32_t *)(uintptr_t)(piVar4[2] + 4));
          iVar2 = (ui01_asf(uVar5) >= ui01_asf(uVar3));
          if (iVar2 != 0) goto LAB_00f3342e;
          uVar1 = uVar5;
        }
      }
      else {
        uVar1 = 0;
LAB_00f3342e:
        (*(uint32_t *)((char *)thAt<0x198>(this))) = uVar1;
      }
    }
  }
  return;
}

// ---- SetAutoExtend @ 00f330cc
void RichText::SetAutoExtend(bool b1)
{
  (*(uint32_t *)((char *)thAt<0x1a0>(this))) = b1;
  return;
}

// ---- SetDispPos @ 00f3330c
void RichText::SetDispPos(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  (*(uint32_t *)((char *)thAt<0x198>(this))) = __v_f1;
  return;
}

// ---- SetDispPosX @ 00f33330
void RichText::SetDispPosX(float f1)
{
  uint32_t __v_f1 = ui01_fb(f1);
  (*(uint32_t *)((char *)thAt<0x194>(this))) = __v_f1;
  return;
}

// ---- SetFaceTexRelUV @ 00f32ff8
void RichText::SetFaceTexRelUV(float f1, float f2)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t __v_f2 = ui01_fb(f2);
  uint32_t uVar1;

  (*(uint32_t *)((char *)thAt<0x20c>(this))) = 0;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x204>(this)))));
  ui01_fb(ui01_asf(uVar1) * ui01_asf(__v_f1));
  uVar1 = stub_FloatToInt();
  (*(uint32_t *)((char *)thAt<0x214>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x208>(this)))));
  ui01_fb(ui01_asf(uVar1) * ui01_asf(__v_f2));
  uVar1 = stub_FloatToInt();
  (*(uint32_t *)((char *)thAt<0x218>(this))) = uVar1;
  return;
}

// ---- SetFaceTexUV @ 00f32fd8
void RichText::SetFaceTexUV(int n1, int n2, int n3, int n4)
{
  (*(uint32_t *)((char *)thAt<0x20c>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0x210>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x214>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0x218>(this))) = n4;
  return;
}

// ---- SetFaceTexture @ 00f32f4c
void RichText::SetFaceTexture(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t *puVar5;

  if ((__b_p1 != 0) && (ui01_fldd((uintptr_t)__b_p1, 0) != '\0')) {
    iVar1 = stub_func_0x01870f5c(((uintptr_t)this) + 0x1fc);
    if (iVar1 != 0) {
      uVar2 = strlen(__b_p1);
      stub_func_0x0187157c(((uintptr_t)this) + 0x1fc,__b_p1,uVar2);
      uVar4 = (*(uint32_t *)((char *)thAt<0x200>(this)));
      puVar5 = *(uint32_t **)((uintptr_t)iRam00f32fd4);
      piVar3 = (int *)*puVar5;
      uVar2 = ((ui01_Fn)(*(void **)(*piVar3 + 0x4c)))(piVar3,__b_p1,((uintptr_t)this) + 0x204,((uintptr_t)this) + 0x208,1,0,0);
      (*(uint32_t *)((char *)thAt<0x200>(this))) = uVar2;
      piVar3 = (int *)*puVar5;
      ((ui01_Fn)(*(void **)(*piVar3 + 0x6c)))(piVar3,uVar4);
    }
  }
  return;
}

// ---- SetFontType @ 00f330f4
void RichText::SetFontType(int n1)
{
  (*(uint32_t *)((char *)thAt<0x164>(this))) = n1;
  return;
}

// ---- SetLangScale @ 00f3389c
void RichText::SetLangScale(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  ui01_Fn pcVar5;
  int iVar6;
  int iVar7;

  iVar1 = LayoutFrame::GetParent();
  if ((iVar1 != 0) && (iVar1 = reinterpret_cast<LayoutFrame *>(this)->GetParentFrame(), iVar1 != 0)) {
    iVar4 = (uintptr_t)iRam00f33928;
    iVar6 = (uintptr_t)iRam00f3392c;
    iVar7 = (uintptr_t)iRam00f33930;
    do {
      iVar2 = reinterpret_cast<LayoutFrame *>(iVar1)->GetParent();
      if (iVar2 == 0) {
        return;
      }
      uVar3 = reinterpret_cast<UIObject *>(iVar1)->GetName();
      iVar2 = strstr(uVar3,iVar6);
      if (((iVar2 != 0) || (iVar2 = strstr(uVar3,iVar7), iVar2 != 0)) ||
         (iVar2 = strstr(uVar3,iVar4), iVar2 != 0)) {
        pcVar5 = *(ui01_Fn *)((*(uint32_t *)((char *)this + 0x0)) + 0x48);
        uVar3 = stub_GetTextLangScale(__b_p1);
        (*pcVar5)(this,uVar3);
        return;
      }
      iVar1 = reinterpret_cast<LayoutFrame *>(iVar1)->GetParentFrame();
    } while (iVar1 != 0);
  }
  return;
}

// ---- SetLinkTextColor @ 00f35b64
void RichText::SetLinkTextColor(int n1, int n2, int n3)
{
  (*(uint32_t *)((char *)thAt<0x178>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0x179>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x17a>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0x17b>(this))) = 0xff;
  this->parseUISkinTextColor((*(Ogre::ColorQuad *)(uintptr_t)(((uintptr_t)this) + 0x178)));
  return;
}

// ---- SetPosition @ 00f324b0
void RichText::SetPosition(float f1, float f2)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t __v_f2 = ui01_fb(f2);
  uint32_t uVar1;
  uint32_t uVar2;

  uVar1 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1e8>(this)))) - ui01_asf((*(uint32_t *)((char *)thAt<0x1e0>(this)))));
  uVar1 = ui01_fb(ui01_asf(__v_f1) + ui01_asf(uVar1));
  uVar2 = ui01_fb(ui01_asf((*(uint32_t *)((char *)thAt<0x1ec>(this)))) - ui01_asf((*(uint32_t *)((char *)thAt<0x1e4>(this)))));
  uVar2 = ui01_fb(ui01_asf(__v_f2) + ui01_asf(uVar2));
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = __v_f1;
  (*(uint32_t *)((char *)thAt<0x1e8>(this))) = uVar1;
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = __v_f2;
  (*(uint32_t *)((char *)thAt<0x1ec>(this))) = uVar2;
  return;
}

// ---- SetRenderText @ 00f35174
void RichText::SetRenderText(char const* p1, Ogre::ColorQuad const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_2c [4];
  int iStack_28;
  uint32_t uStack_24;

  iVar3 = (uintptr_t)iRam00f35310;
  if (__b_p1 != 0) {
    this->Clear();
    this->clearHistory();
    this->UpdateSelf(0.0f);
    this->AddRenderText((char const *)(uintptr_t)(__b_p1), (*(Ogre::ColorQuad *)(uintptr_t)(__b_p2)));
    piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x1bc>(this)));
    if ((uint)((((*(uint32_t *)((char *)thAt<0x1d8>(this))) - (*(uint32_t *)((char *)thAt<0x1c8>(this))) >> 2) + -1) * 0x40 +
               ((*(uint32_t *)((char *)thAt<0x1cc>(this))) - (*(uint32_t *)((char *)thAt<0x1d0>(this))) >> 3) + ((*(uint32_t *)((char *)thAt<0x1c4>(this))) - (int)(uintptr_t)piVar1 >> 3)) <
        (uint)(*(uint32_t *)((char *)thAt<0x17c>(this)))) {
      iVar3 = *(int *)(iVar3 + iRam00f35314);
    }
    else if (piVar1 == (int *)((*(uint32_t *)((char *)thAt<0x1c4>(this))) + -8)) {
      iVar3 = *(int *)(iVar3 + iRam00f35314);
      if (*piVar1 + -0xc != iVar3) {
        uiadp_f_00f32134(*piVar1 + -0xc,&iStack_28);
      }
      ::operator delete((void *)(*(uint32_t *)((char *)thAt<0x1c0>(this))));
      iVar4 = (*(uint32_t *)((char *)thAt<0x1c8>(this)));
      (*(uint32_t *)((char *)thAt<0x1c8>(this))) = iVar4 + 4;
      iVar4 = *(int *)(iVar4 + 4);
      (*(uint32_t *)((char *)thAt<0x1c0>(this))) = iVar4;
      (*(uint32_t *)((char *)thAt<0x1c4>(this))) = iVar4 + 0x200;
      (*(uint32_t *)((char *)thAt<0x1bc>(this))) = iVar4;
    }
    else {
      iVar4 = *piVar1 + -0xc;
      iVar3 = *(int *)(iVar3 + iRam00f35314);
      if (iVar4 != iVar3) {
        iVar5 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*piVar1 + -4)),-1,__ATOMIC_SEQ_CST);
        if (iVar5 < 1) {
          stub_func_0x01871148(iVar4,&iStack_28);
        }
      }
      (*(uint32_t *)((char *)thAt<0x1bc>(this))) = (*(uint32_t *)((char *)thAt<0x1bc>(this))) + 8;
    }
    iStack_28 = iVar3 + 0xc;
    uVar2 = strlen(__b_p1);
    stub_func_0x0187157c(&iStack_28,__b_p1,uVar2);
    uStack_24 = ui01_fldd((uintptr_t)__b_p2, 0);
    iVar4 = (*(uint32_t *)((char *)thAt<0x1cc>(this)));
    if (iVar4 == (*(uint32_t *)((char *)thAt<0x1d4>(this))) + -8) {
      stub_stub_func_0x00f34a1c(((uintptr_t)this) + 0x1b4,&iStack_28);
    }
    else {
      iVar5 = 0;
      if (iVar4 != 0) {
        stub_func_0x01871e10(iVar4,&iStack_28);
        *(uint32_t *)(iVar4 + 4) = uStack_24;
        iVar5 = (*(uint32_t *)((char *)thAt<0x1cc>(this)));
      }
      (*(uint32_t *)((char *)thAt<0x1cc>(this))) = iVar5 + 8;
    }
    iVar4 = iStack_28 + -0xc;
    if ((iVar4 != iVar3) && (iVar3 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_28 + -4)),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iVar4,auStack_2c);
    }
  }
  return;
}

// ---- SetShadowColor @ 00f330d4
void RichText::SetShadowColor(int n1, int n2, int n3)
{
  (*(uint32_t *)((char *)thAt<0x170>(this))) = n3;
  (*(uint32_t *)((char *)thAt<0x171>(this))) = n2;
  (*(uint32_t *)((char *)thAt<0x172>(this))) = n1;
  (*(uint32_t *)((char *)thAt<0x173>(this))) = 0xff;
  return;
}

// ---- SetText @ 00f35318
void RichText::SetText(char const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    this->SetLangScale(0);
    this->SetRenderText((char const *)(uintptr_t)(__b_p1), (*(Ogre::ColorQuad *)(uintptr_t)(((uintptr_t)this) + 0x1f8)));
  }
  return;
}

// ---- SetText @ 00f35b1c
void RichText::SetText(char const* p1, int n2, int n3, int n4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (__b_p1 != 0) {
    (*(uint32_t *)((char *)thAt<0x1f8>(this))) = n4;
    (*(int8_t *)((char *)thAt<0x1f9>(this))) = (char)n3;
    (*(uint32_t *)((char *)thAt<0x1fa>(this))) = n2;
    (*(uint32_t *)((char *)thAt<0x1fb>(this))) = 0xff;
    this->parseUISkinTextColor((*(Ogre::ColorQuad *)(uintptr_t)(((uintptr_t)this) + 0x1f8)));
    this->SetLangScale((char const *)(uintptr_t)(__b_p1));
    this->SetRenderText((char const *)(uintptr_t)(__b_p1), (*(Ogre::ColorQuad *)(uintptr_t)(((uintptr_t)this) + 0x1f8)));
    (*(uint32_t *)((char *)thAt<0x178>(this))) = (*(uint32_t *)((char *)thAt<0x1f8>(this)));
  }
  return;
}

// ---- calculateNormalTextColor @ 00f33934
void RichText::calculateNormalTextColor(Ogre::ColorQuad& p1, RichTextText const* p2, unsigned int p3)
{
  uint32_t uVar2;
  uint32_t uVar3;

  if (((*(int8_t *)((uintptr_t)p2 + 0x18)) == '\0') ||
      ((*(int32_t *)((char *)thAt<0x174>(this))) != (int32_t)(uintptr_t)p2)) {
    if ((*(int8_t *)((uintptr_t)p2 + 0x19)) == '\0') {
      uVar2 = ui01_aeabi_i2f((int32_t)(*(uint8_t *)((uintptr_t)&p1 + 3)));
    }
    else {
      uVar3 = p3 % 2000;
      if (uRam00f339b4 < uVar3) {
        uVar3 = iRam00f339b8 - uVar3;
      }
      uVar3 = (uVar3 * 0x15e) / 1000;
      uVar2 = uRam00f339bc;
      if (uVar3 < 0x100) {
        uVar2 = ui01_aeabi_i2f((int32_t)uVar3);
        (*(uint8_t *)((uintptr_t)&p1 + 3)) = (uint8_t)uVar3;
      }
      else {
        (*(uint8_t *)((uintptr_t)&p1 + 3)) = 0xff;
      }
    }
    uVar2 = ui01_fb(ui01_asf(uVar2) * ui01_asf((*(uint32_t *)((char *)thAt<0x19c>(this)))));
    (*(uint8_t *)((uintptr_t)&p1 + 3)) = (uint8_t)ui01_aeabi_f2uiz(uVar2);
  }
  else {
    (*(uint8_t *)(uintptr_t)&p1) = 0xc2;
    (*(uint8_t *)((uintptr_t)&p1 + 1)) = 0x81;
    (*(uint8_t *)((uintptr_t)&p1 + 2)) = 0x27;
    (*(uint8_t *)((uintptr_t)&p1 + 3)) = 0xff;
  }
  return;
}

// ---- calculateNormalTextXViewport @ 00f339c0
void RichText::calculateNormalTextXViewport(RFPoint& p1, RFPoint& p2, float& p3)
{
  uint32_t uVar1;
  uint32_t uVar3;
  uint32_t uVar4;
  int32_t iVar2;

  uVar4 = (*(uint32_t *)(uintptr_t)&p1);
  uVar1 = ui01_fb(ui01_asf(uVar4) + ui01_asf((*(uint32_t *)(uintptr_t)&p3)));
  uVar3 = (*(uint32_t *)((char *)thAt<0x1e0>(this)));
  iVar2 = (ui01_asf(uVar1) > ui01_asf(uVar3));
  if ((iVar2 != 0) && (iVar2 = (ui01_asf(uVar4) < ui01_asf(uVar3)), iVar2 != 0)) {
    uVar3 = (uint32_t)ui01_aeabi_fsub(uVar3, uVar4);
    (*(uint32_t *)(uintptr_t)&p2) = uVar3;
    uVar3 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)&p3), uVar3);
    (*(uint32_t *)(uintptr_t)&p3) = uVar3;
    uVar4 = (*(uint32_t *)((char *)thAt<0x1e0>(this)));
    (*(uint32_t *)(uintptr_t)&p1) = uVar4;
  }
  uVar3 = (*(uint32_t *)((char *)thAt<0x1e8>(this)));
  iVar2 = (ui01_asf(uVar3) > ui01_asf(uVar4));
  if ((iVar2 != 0) && (iVar2 = (ui01_asf(uVar1) > ui01_asf(uVar3)), iVar2 != 0)) {
    uVar1 = (uint32_t)ui01_aeabi_fsub(uVar1, uVar3);
    uVar1 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)&p3), uVar1);
    (*(uint32_t *)(uintptr_t)&p3) = uVar1;
  }
  return;
}

// ---- calculateNormalTextYViewport @ 00f33a5c
void RichText::calculateNormalTextYViewport(RFPoint& p1, RFPoint& p2, float& p3)
{
  uint32_t uVar1;
  uint32_t uVar3;
  uint32_t uVar4;
  int32_t iVar2;

  uVar4 = (*(uint32_t *)((uintptr_t)&p1 + 4));
  uVar1 = ui01_fb(ui01_asf(uVar4) + ui01_asf((*(uint32_t *)(uintptr_t)&p3)));
  uVar3 = (*(uint32_t *)((char *)thAt<0x1e4>(this)));
  iVar2 = (ui01_asf(uVar1) > ui01_asf(uVar3));
  if ((iVar2 != 0) && (iVar2 = (ui01_asf(uVar4) < ui01_asf(uVar3)), iVar2 != 0)) {
    uVar3 = (uint32_t)ui01_aeabi_fsub(uVar3, uVar4);
    (*(uint32_t *)((uintptr_t)&p2 + 4)) = uVar3;
    uVar3 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)&p3), uVar3);
    (*(uint32_t *)(uintptr_t)&p3) = uVar3;
    uVar4 = (*(uint32_t *)((char *)thAt<0x1e4>(this)));
    (*(uint32_t *)((uintptr_t)&p1 + 4)) = uVar4;
  }
  uVar3 = (*(uint32_t *)((char *)thAt<0x1ec>(this)));
  iVar2 = (ui01_asf(uVar3) > ui01_asf(uVar4));
  if ((iVar2 != 0) && (iVar2 = (ui01_asf(uVar1) > ui01_asf(uVar3)), iVar2 != 0)) {
    uVar1 = (uint32_t)ui01_aeabi_fsub(uVar1, uVar3);
    uVar1 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)&p3), uVar1);
    (*(uint32_t *)(uintptr_t)&p3) = uVar1;
  }
  return;
}

// ---- calculateOneFaceXViewportAndUVRect @ 00f33e18
void RichText::calculateOneFaceXViewportAndUVRect(RFPoint& p1, RFPoint& p2, RFSize& p3, RFSize& p4)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uintptr_t __b_p4 = (uintptr_t)&p4;
  uint32_t uVar1;
  uint32_t uVar3;
  uint32_t uVar5;
  uint32_t *puVar4;
  int32_t iVar2;

  puVar4 = (uint32_t *)*(uint32_t *)((uintptr_t)iRam00f33f20);
  uVar5 = *(uint32_t *)(__b_p1);
  uVar1 = ui01_fb(ui01_asf(uVar5) + (float)(int32_t)ui01_w32(reinterpret_cast<LayoutFrame *>(puVar4[0x51])->GetLeft()));
  uVar3 = (*(uint32_t *)((char *)thAt<0x1e0>(this)));
  iVar2 = (ui01_asf(uVar1) > ui01_asf(uVar3));
  if ((iVar2 != 0) && (iVar2 = (ui01_asf(uVar5) < ui01_asf(uVar3)), iVar2 != 0)) {
    uVar3 = ui01_fb(ui01_asf(uVar3) - ui01_asf(uVar5));
    uVar5 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p4)) - ui01_asf(uVar3));
    *(uint32_t *)(__b_p4) = uVar5;
    uVar5 = ui01_fb(ui01_asf(uVar3) * ui01_asf(puVar4[0x59]));
    uVar5 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p3)) + ui01_asf(uVar5));
    *(uint32_t *)(__b_p3) = uVar5;
    uVar3 = ui01_fb(ui01_asf(uVar3) * ui01_asf(puVar4[0x59]));
    uVar3 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p4)) - ui01_asf(uVar3));
    *(uint32_t *)(__b_p4) = uVar3;
    uVar5 = (*(uint32_t *)((char *)thAt<0x1e0>(this)));
    *(uint32_t *)(__b_p1) = uVar5;
  }
  uVar3 = (*(uint32_t *)((char *)thAt<0x1e8>(this)));
  iVar2 = (ui01_asf(uVar3) > ui01_asf(uVar5));
  if ((iVar2 != 0) && (iVar2 = (ui01_asf(uVar1) > ui01_asf(uVar3)), iVar2 != 0)) {
    uVar1 = ui01_fb(ui01_asf(uVar1) - ui01_asf(uVar3));
    uVar3 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p4)) - ui01_asf(uVar1));
    *(uint32_t *)(__b_p4) = uVar3;
    uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(puVar4[0x59]));
    uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p4)) - ui01_asf(uVar1));
    *(uint32_t *)(__b_p4) = uVar1;
  }
  return;
}

// ---- calculateOneFaceYViewportAndUVRect @ 00f33f24
void RichText::calculateOneFaceYViewportAndUVRect(RFPoint& p1, RFPoint& p2, RFSize& p3, RFSize& p4)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uintptr_t __b_p4 = (uintptr_t)&p4;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t uVar5;

  puVar4 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f34030);
  uVar5 = *(uint32_t *)(__b_p1 + 4);
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(puVar4[0x52]));
  uVar2 = ui01_fb(ui01_asf(*puVar4) * ui01_asf(puVar4[5]));
  uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(uVar2));
  uVar1 = ui01_fb(ui01_asf(uVar5) + ui01_asf(uVar1));
  uVar2 = (*(uint32_t *)((char *)thAt<0x1e4>(this)));
  iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar2));
  if ((iVar3 != 0) && (iVar3 = (ui01_asf(uVar5) < ui01_asf(uVar2)), iVar3 != 0)) {
    uVar2 = ui01_fb(ui01_asf(uVar2) - ui01_asf(uVar5));
    uVar5 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p3 + 4)) - ui01_asf(uVar2));
    *(uint32_t *)(__b_p3 + 4) = uVar5;
    uVar5 = ui01_fb(ui01_asf(uVar2) * ui01_asf(puVar4[0x5a]));
    uVar5 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p2 + 4)) + ui01_asf(uVar5));
    *(uint32_t *)(__b_p2 + 4) = uVar5;
    uVar2 = ui01_fb(ui01_asf(uVar2) * ui01_asf(puVar4[0x5a]));
    uVar2 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p4 + 4)) - ui01_asf(uVar2));
    *(uint32_t *)(__b_p4 + 4) = uVar2;
    uVar5 = (*(uint32_t *)((char *)thAt<0x1e4>(this)));
    *(uint32_t *)(__b_p1 + 4) = uVar5;
  }
  uVar2 = (*(uint32_t *)((char *)thAt<0x1ec>(this)));
  iVar3 = (ui01_asf(uVar2) > ui01_asf(uVar5));
  if ((iVar3 != 0) && (iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar2)), iVar3 != 0)) {
    uVar1 = ui01_fb(ui01_asf(uVar1) - ui01_asf(uVar2));
    uVar2 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p3 + 4)) - ui01_asf(uVar1));
    *(uint32_t *)(__b_p3 + 4) = uVar2;
    uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(puVar4[0x5a]));
    uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p4 + 4)) - ui01_asf(uVar1));
    *(uint32_t *)(__b_p4 + 4) = uVar1;
  }
  return;
}

// ---- calculateOnePictureXViewportAndUVRect @ 00f34444
void RichText::calculateOnePictureXViewportAndUVRect(RFPoint& p1, RFPoint& p2, RFSize& p3, RFSize& p4, PictureData const* p5, RPictureCodeMap* p6)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar4;
  int32_t iVar3;
  uint32_t *puVar5;

  puVar5 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f34528);
  uVar4 = (*(uint32_t *)(uintptr_t)&p1);
  uVar1 = ui01_aeabi_i2f((*(int32_t *)((uintptr_t)p5 + 0x18)));
  uVar2 = ui01_fb(ui01_asf(*puVar5) * ui01_asf(puVar5[5]));
  uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(uVar2));
  uVar1 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar1));
  uVar2 = (*(uint32_t *)((char *)thAt<0x1e0>(this)));
  iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar2));
  if ((iVar3 != 0) && (iVar3 = (ui01_asf(uVar4) < ui01_asf(uVar2)), iVar3 != 0)) {
    uVar2 = (uint32_t)ui01_aeabi_fsub(uVar2, uVar4);
    uVar4 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)&p3), uVar2);
    (*(uint32_t *)(uintptr_t)&p3) = uVar4;
    uVar4 = ui01_fb(ui01_asf((*(uint32_t *)(uintptr_t)&p2)) + ui01_asf(uVar2));
    (*(uint32_t *)(uintptr_t)&p2) = uVar4;
    (*(uint32_t *)(uintptr_t)&p4) = uVar2;
    uVar4 = (*(uint32_t *)((char *)thAt<0x1e0>(this)));
    (*(uint32_t *)(uintptr_t)&p1) = uVar4;
  }
  uVar2 = (*(uint32_t *)((char *)thAt<0x1e8>(this)));
  iVar3 = (ui01_asf(uVar2) > ui01_asf(uVar4));
  if ((iVar3 != 0) && (iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar2)), iVar3 != 0)) {
    uVar1 = (uint32_t)ui01_aeabi_fsub(uVar1, uVar2);
    uVar2 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)&p3), uVar1);
    (*(uint32_t *)(uintptr_t)&p3) = uVar2;
    uVar1 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)&p4), uVar1);
    (*(uint32_t *)(uintptr_t)&p4) = uVar1;
  }
  return;
}

// ---- calculateOnePictureYViewportAndUVRect @ 00f3452c
void RichText::calculateOnePictureYViewportAndUVRect(RFPoint& p1, RFPoint& p2, RFSize& p3, RFSize& p4, PictureData const* p5, RPictureCodeMap* p6)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uintptr_t __b_p4 = (uintptr_t)&p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t *puVar5;

  puVar5 = (uint32_t *)**(uint32_t **)((uintptr_t)iRam00f34618);
  uVar4 = *(uint32_t *)(__b_p1 + 4);
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(*(uint32_t *)(__b_p5 + 0x1c)));
  uVar2 = ui01_fb(ui01_asf(*puVar5) * ui01_asf(puVar5[5]));
  uVar1 = ui01_fb(ui01_asf(uVar1) * ui01_asf(uVar2));
  uVar1 = ui01_fb(ui01_asf(uVar4) + ui01_asf(uVar1));
  uVar2 = (*(uint32_t *)((char *)thAt<0x1e4>(this)));
  iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar2));
  if ((iVar3 != 0) && (iVar3 = (ui01_asf(uVar4) < ui01_asf(uVar2)), iVar3 != 0)) {
    uVar2 = ui01_fb(ui01_asf(uVar2) - ui01_asf(uVar4));
    uVar4 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p3 + 4)) - ui01_asf(uVar2));
    *(uint32_t *)(__b_p3 + 4) = uVar4;
    uVar4 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p2 + 4)) + ui01_asf(uVar2));
    *(uint32_t *)(__b_p2 + 4) = uVar4;
    uVar2 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p4 + 4)) - ui01_asf(uVar2));
    *(uint32_t *)(__b_p4 + 4) = uVar2;
    uVar4 = (*(uint32_t *)((char *)thAt<0x1e4>(this)));
    *(uint32_t *)(__b_p1 + 4) = uVar4;
  }
  uVar2 = (*(uint32_t *)((char *)thAt<0x1ec>(this)));
  iVar3 = (ui01_asf(uVar2) > ui01_asf(uVar4));
  if ((iVar3 != 0) && (iVar3 = (ui01_asf(uVar1) > ui01_asf(uVar2)), iVar3 != 0)) {
    uVar1 = ui01_fb(ui01_asf(uVar1) - ui01_asf(uVar2));
    uVar2 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p3 + 4)) - ui01_asf(uVar1));
    *(uint32_t *)(__b_p3 + 4) = uVar2;
    uVar1 = ui01_fb(ui01_asf(*(uint32_t *)(__b_p4 + 4)) - ui01_asf(uVar1));
    *(uint32_t *)(__b_p4 + 4) = uVar1;
  }
  return;
}

// ---- clearHistory @ 00f350d8
void RichText::clearHistory()
{
  uint32_t *puVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t *puStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  uVar4 = (*(uint32_t *)((char *)thAt<0x1bc>(this)));
  uVar2 = (*(uint32_t *)((char *)thAt<0x1c0>(this)));
  puVar6 = ui01_ptr<uint32_t *>((*(uint32_t *)((char *)thAt<0x1c8>(this))));
  uVar3 = (*(uint32_t *)((char *)thAt<0x1c4>(this)));
  uStack_30 = (*(uint32_t *)((char *)thAt<0x1cc>(this)));
  uStack_28 = (*(uint32_t *)((char *)thAt<0x1d4>(this)));
  uStack_2c = (*(uint32_t *)((char *)thAt<0x1d0>(this)));
  uStack_24 = (*(uint32_t *)((char *)thAt<0x1d8>(this)));
  uStack_40 = uVar4;
  uStack_3c = uVar2;
  uStack_38 = uVar3;
  puStack_34 = puVar6;
  stub_stub_func_0x00f34f80(((uintptr_t)this) + 0x1b4,&uStack_40);
  iVar5 = (*(int32_t *)((char *)thAt<0x1d8>(this)));
  puVar1 = puVar6;
  while (puVar1 = puVar1 + 1, puVar1 < (uint32_t *)(iVar5 + 4)) {
    ::operator delete((void *)*puVar1);
  }
  (*(uint32_t *)((char *)thAt<0x1cc>(this))) = uVar4;
  (*(uint32_t *)((char *)thAt<0x1d0>(this))) = uVar2;
  (*(uint32_t *)((char *)thAt<0x1d4>(this))) = uVar3;
  ui01_pfldw<uint32_t *>((*(uint32_t *)((char *)thAt<0x1d8>(this)))) = puVar6;
  return;
}

// ---- getFaceHeight @ 00f32f38
undefined4 RichText::getFaceHeight()
{
  // 具名 GOT 对象 g_pFrameMgr: 从帧管理器具名槽取字体的高度字段.
  if (g_pFrameMgr == 0) {
    return static_cast<undefined4>(0);
  }
  return *reinterpret_cast<undefined4 *>(static_cast<char *>(g_pFrameMgr) + 0x148);
}

// ---- getFaceWidth @ 00f32f24
undefined4 RichText::getFaceWidth()
{
  return (undefined4)0;
}

// ---- getLineRealWidth @ 00f33528
int RichText::getLineRealWidth(int n1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  if (piVar3 == (int *)(((uintptr_t)this) + 0x180)) {
LAB_00f3354c:
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (n1 != 0) {
      do {
        piVar3 = (int *)*piVar3;
        iVar2 = iVar2 + 1;
        if (piVar3 == (int *)(((uintptr_t)this) + 0x180)) goto LAB_00f3354c;
      } while (n1 != iVar2);
    }
    iVar4 = piVar3[2];
    iVar2 = 0;
    for (piVar3 = *(int **)(iVar4 + 0x10); piVar3 != (int *)(iVar4 + 0x10); piVar3 = (int *)*piVar3)
    {
      iVar1 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(*(uint32_t *)(piVar3[2] + 0x10)) + ui01_asf(*(uint32_t *)(piVar3[2] + 8))));
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
    }
  }
  return (int)(iVar2);
}

// ---- getLineWidth @ 00f3357c
undefined4 RichText::getLineWidth(int n1)
{
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  if (piVar4 == (int *)(((uintptr_t)this) + 0x180)) {
LAB_00f335a0:
    uVar2 = 0;
  }
  else {
    iVar3 = 0;
    if (n1 != 0) {
      do {
        piVar4 = (int *)*piVar4;
        iVar3 = iVar3 + 1;
        if (piVar4 == (int *)(((uintptr_t)this) + 0x180)) goto LAB_00f335a0;
      } while (n1 != iVar3);
    }
    iVar3 = ui01_fb(ui01_asf(*(uint32_t *)piVar4[2]) - ui01_asf(((uint32_t *)piVar4[2])[2]));
    iVar1 = (ui01_asf(iVar3) < ui01_asf(0));
    if (iVar1 != 0) {
      iVar3 = iVar3 + -0x80000000;
    }
    uVar2 = ((int32_t)ui01_asf(iVar3));
  }
  return (undefined4)(uVar2);
}

// ---- getLinkTextRect @ 00f3274c
int RichText::getLinkTextRect(char const* p1)
{
  int32_t iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int32_t *piVar5;
  uint32_t *puVar6;
  int32_t *piVar7;
  int32_t iVar8;

  piVar5 = *(int32_t **)((char *)thAt<0x180>(this));
  do {
    if (piVar5 == (int32_t *)((char *)thAt<0x180>(this))) {
      stub_tagRect_ToLua_empty(((uintptr_t)this) + 0x21c);
LAB_00f32846:
      return (int)(((uintptr_t)this) + 0x21c);
    }
    puVar6 = (uint32_t *)piVar5[2];
    for (piVar7 = (int32_t *)(uintptr_t)puVar6[4];
         piVar7 != (int32_t *)(uintptr_t)((uintptr_t)puVar6 + 0x10); piVar7 = (int32_t *)*piVar7) {
      iVar8 = piVar7[2];
      if ((((*(int32_t *)(uintptr_t)(iVar8 + 4)) == 0) && ((*(int8_t *)(uintptr_t)(iVar8 + 0x18)) != '\0')) &&
         (iVar1 = (int32_t)strcmp((uint32_t)(uintptr_t)p1,
              (*(uint32_t *)(uintptr_t)(iVar8 + 0x20))), iVar1 == 0)) {
        uVar2 = ui01_fb(ui01_asf((*(uint32_t *)(uintptr_t)(iVar8 + 8))) + ui01_asf(*puVar6));
        uVar2 = (uint32_t)ui01_aeabi_fsub(uVar2, (*(uint32_t *)((char *)thAt<0x194>(this))));
        uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf((*(uint32_t *)((char *)thAt<0x1e0>(this)))));
        uVar3 = ui01_fb(ui01_asf((*(uint32_t *)(uintptr_t)(iVar8 + 0xc))) + ui01_asf(puVar6[3]));
        uVar3 = (uint32_t)ui01_aeabi_fsub(uVar3, (*(uint32_t *)((char *)thAt<0x198>(this))));
        uVar3 = ui01_fb(ui01_asf(uVar3) + ui01_asf((*(uint32_t *)((char *)thAt<0x1e4>(this)))));
        (*(uint32_t *)((char *)thAt<0x21c>(this))) = uVar2;
        uVar4 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)(iVar8 + 0x10)), (*(uint32_t *)(uintptr_t)(iVar8 + 8)));
        uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf(uVar4));
        (*(uint32_t *)((char *)thAt<0x220>(this))) = uVar2;
        (*(uint32_t *)((char *)thAt<0x224>(this))) = uVar3;
        uVar2 = (uint32_t)ui01_aeabi_fsub((*(uint32_t *)(uintptr_t)(iVar8 + 0x14)), (*(uint32_t *)(uintptr_t)(iVar8 + 0xc)));
        uVar2 = ui01_fb(ui01_asf(uVar3) + ui01_asf(uVar2));
        (*(uint32_t *)((char *)thAt<0x228>(this))) = uVar2;
        goto LAB_00f32846;
      }
    }
    piVar5 = (int32_t *)*piVar5;
  } while( true );
}

// ---- initOneFaceUVStartPoint @ 00f34034
void RichText::initOneFaceUVStartPoint(RFPoint& arg0, RichTextFace* arg1, unsigned int arg2)
{
  auto_00f34034((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)(arg2)));
}

// ---- initOnePictureUVStartPoint @ 00f34400
void RichText::initOnePictureUVStartPoint(RFPoint& p1, PictureData* p2, RichTextPicture* p3,
                                          unsigned int p4)
{
  /* 图元分格: 行列非 1 时 格号 = ((序号 - 起始序号) / 列数) % 行数; 再按格宽取 UV 起点. */
  uint32_t cell = 0;
  uint32_t const rows = *thAt<0x1c, uint32_t>(p3);
  if (rows != 1) {
    uint32_t const base = *thAt<0x24, uint32_t>(p3);
    uint32_t const cols = *thAt<0x20, uint32_t>(p3);
    uint32_t const q = (p4 - base) / cols;
    cell = q % rows;
  }
  int32_t const x0 = *thAt<0x10, int32_t>(p2);
  int32_t const y0 = *thAt<0x14, int32_t>(p2);
  int32_t const cellW = *thAt<0x18, int32_t>(p2);
  *reinterpret_cast<float *>(&p1) = static_cast<float>(x0 + static_cast<int32_t>(cell) * cellW);
  *reinterpret_cast<float *>(reinterpret_cast<char *>(&p1) + 4) = static_cast<float>(y0);
}

// ---- isMouseInLink @ 00f32b94
char RichText::isMouseInLink(int n1, int n2)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  int *piVar6;
  uint32_t uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  piVar6 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x180>(this))));
  if (piVar6 != (int *)(((uintptr_t)this) + 0x180)) {
    uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
    uVar2 = ui01_fb((float)(int32_t)ui01_w32(n2));
    uVar2 = ui01_fb(ui01_asf(uVar2) + ui01_asf((*(uint32_t *)((char *)thAt<0x198>(this)))));
    do {
      iVar9 = piVar6[2];
      uVar3 = ui01_fb(ui01_asf(uVar1) + ui01_asf(*(uint32_t *)(iVar9 + 4)));
      uVar7 = *(uint32_t *)(iVar9 + 0xc);
      iVar4 = (ui01_asf(uVar3) < ui01_asf(uVar2));
      if (iVar4 != 0) {
        uVar3 = ui01_fb(ui01_asf(uVar7) + ui01_asf(uVar1));
        iVar4 = (ui01_asf(uVar3) >= ui01_asf(uVar2));
        if (iVar4 != 0) {
          piVar8 = *(int **)(iVar9 + 0x10);
          if (piVar8 != (int *)(iVar9 + 0x10)) {
            uVar3 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
            uVar7 = ui01_fb((float)(int32_t)ui01_w32(n1));
            do {
              iVar10 = piVar8[2];
              uVar5 = ui01_fb(ui01_asf(uVar3) + ui01_asf(*(uint32_t *)(iVar10 + 8)));
              iVar4 = (ui01_asf(uVar5) >= ui01_asf(uVar7));
              if (iVar4 == 0) {
                uVar5 = ui01_fb(ui01_asf(uVar3) + ui01_asf(*(uint32_t *)(iVar10 + 0x10)));
                iVar4 = (ui01_asf(uVar5) < ui01_asf(uVar7));
                if (iVar4 == 0) {
                  if (*(int *)(iVar10 + 4) == 0) {
                    if (*(char *)(iVar10 + 0x18) != '\0') {
                      return (char)(*(char *)(iVar10 + 0x18));
                    }
                  }
                  else if (*(int *)(iVar10 + 4) - 1U < 2) {
                    return (char)('\x01');
                  }
                }
              }
              piVar8 = (int *)*piVar8;
            } while ((int *)(iVar9 + 0x10) != piVar8);
          }
        }
      }
      piVar6 = (int *)*piVar6;
    } while ((int *)(((uintptr_t)this) + 0x180) != piVar6);
  }
  return (char)('\0');
}

// ---- parseUISkinTextColor @ 00f35964
void RichText::parseUISkinTextColor(Ogre::ColorQuad& a1)
{
  /* 资源管理器 +0x38 的字符串长度 > 2 时才做皮肤换色: 先查 this+0x22c 的红黑树缓存,
     命中即写回缓存值; 未命中向 SkinTextColorLoader 取替换色, 写回并记入缓存. */
  Ogre::ResourceManager *const rm = Ogre::Singleton<Ogre::ResourceManager>::ms_Singleton;
  uint32_t const strSlot = *thAt<0x38, uint32_t>(rm);
  uint32_t const len = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(strSlot) - 0xc);
  if (len <= 2) {
    return;
  }
  uint32_t const key = *reinterpret_cast<uint32_t *>(&a1);
  std::map<uint32_t, uint32_t> *const cache =
      reinterpret_cast<std::map<uint32_t, uint32_t> *>((char *)this + 0x22c);
  std::map<uint32_t, uint32_t>::iterator const it = cache->find(key);
  if (it != cache->end()) {
    *reinterpret_cast<uint32_t *>(&a1) = it->second;
    return;
  }
  uint32_t const replaced = static_cast<uint32_t>(
      Ogre::Singleton<Ogre::SkinTextColorLoader>::ms_Singleton->getReplaceColor(key));
  *reinterpret_cast<uint32_t *>(&a1) = replaced;
  (*cache)[key] = replaced;
  return;
}

// ---- resizeRichHeight @ 00f3308c
void RichText::resizeRichHeight(int n1)
{
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = (*(int32_t *)((char *)thAt<0x38>(this)));
  n1 = iVar3 - n1;
  (*(int32_t *)((char *)thAt<0x30>(this))) = n1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x34>(this)))));
  uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x2c>(this)))));
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = uVar2;
  (*(uint32_t *)((char *)thAt<0x1e8>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(iVar3));
  (*(uint32_t *)((char *)thAt<0x1ec>(this))) = uVar1;
  return;
}

// ---- resizeRichWidth @ 00f33040
void RichText::resizeRichWidth(int n1)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;

  iVar4 = (*(int32_t *)((char *)thAt<0x2c>(this)));
  n1 = iVar4 + n1;
  (*(int32_t *)((char *)thAt<0x34>(this))) = n1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x30>(this)))));
  uVar2 = ui01_fb((float)(int32_t)ui01_w32((*(uint32_t *)((char *)thAt<0x38>(this)))));
  uVar3 = ui01_fb((float)(int32_t)ui01_w32(iVar4));
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = uVar3;
  uVar3 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*(uint32_t *)((char *)thAt<0x1e8>(this))) = uVar3;
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = uVar1;
  (*(uint32_t *)((char *)thAt<0x1ec>(this))) = uVar2;
  return;
}

// ---- resizeText @ 00f332c4
void RichText::resizeText(int n1, int n2)
{
  uint32_t uVar1;
  int iVar2;

  iVar2 = (*(int32_t *)((char *)thAt<0x38>(this)));
  n1 = (*(int32_t *)((char *)thAt<0x2c>(this))) + n1;
  n2 = iVar2 - n2;
  (*(int32_t *)((char *)thAt<0x34>(this))) = n1;
  (*(int32_t *)((char *)thAt<0x30>(this))) = n2;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32((*(int32_t *)((char *)thAt<0x2c>(this)))));
  (*(uint32_t *)((char *)thAt<0x1e0>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n1));
  (*(uint32_t *)((char *)thAt<0x1e8>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(n2));
  (*(uint32_t *)((char *)thAt<0x1e4>(this))) = uVar1;
  uVar1 = ui01_fb((float)(int32_t)ui01_w32(iVar2));
  (*(uint32_t *)((char *)thAt<0x1ec>(this))) = uVar1;
  this->Resize();
  return;
}

// ---- setCursorNormal @ 00f33874
void RichText::setCursorNormal()
{
  int iVar1;
  uint32_t extraout_r2;
  uint32_t in_r3;

  iVar1 = stub_GetCurrentCursorLevel();
  if (iVar1 == 1) {
    reinterpret_cast<FrameManager *>(**(uint32_t **)((uintptr_t)iRam00f33894))->setCursor((char const *)(uintptr_t)((uintptr_t)iRam00f33898));
  }
  return;
}

// ---- setTwoFaceInterval @ 00f3273c
void RichText::setTwoFaceInterval(float f1, float f2)
{
  uint32_t __v_f1 = ui01_fb(f1);
  uint32_t __v_f2 = ui01_fb(f2);
  (*(uint32_t *)((char *)thAt<0x1a4>(this))) = __v_f1;
  (*(uint32_t *)((char *)thAt<0x1a8>(this))) = __v_f2;
  return;
}

unsigned int RichText::m_nInstanceCount = 0;

static_assert(sizeof(RichText_layout32) == 580, "sizeof mismatch for RichText");
static_assert(offsetof(RichText_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(RichText_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(RichText_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(RichText_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0059_u16) == 89, "offset mismatch");
static_assert(offsetof(RichText_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(RichText_layout32, f005e_u8) == 94, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0068_u8) == 104, "offset mismatch");
static_assert(offsetof(RichText_layout32, f006b_u8) == 107, "offset mismatch");
static_assert(offsetof(RichText_layout32, f007c_u8) == 124, "offset mismatch");
static_assert(offsetof(RichText_layout32, f007e_u8) == 126, "offset mismatch");
static_assert(offsetof(RichText_layout32, f00b7_u8) == 183, "offset mismatch");
static_assert(offsetof(RichText_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0164_u16) == 356, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0166_u16) == 358, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(RichText_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0170_u8) == 368, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0171_u8) == 369, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0172_u8) == 370, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0173_u8) == 371, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(RichText_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0180_ptr) == 384, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0184_ptr) == 388, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(RichText_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0198_f32) == 408, "offset mismatch");
static_assert(offsetof(RichText_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01a0_u8) == 416, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01ac_u8) == 428, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01c8_ptr) == 456, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01d8_ptr) == 472, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01e0_f32) == 480, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01e4_f32) == 484, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01e8_f32) == 488, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01ec_f32) == 492, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01f0_u8) == 496, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(RichText_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(RichText_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(RichText_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(RichText_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(RichText_layout32, f0240_u32) == 576, "offset mismatch");


static void auto_00f34034(undefined4 param_1, undefined4 *param_2, int param_3, int param_4){
  undefined4 uVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_3 + 0x1c);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_3 + 0x18);
  }
  else {
    uVar1 = func_0x018842b8(param_4 - *(int *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x20));
    func_0x01884338(uVar1,iVar2);
    iVar2 = extraout_r1 + *(int *)(param_3 + 0x18);
  }
  iVar3 = **(int **)(iRam00f340a8 + 0xf34060);
  uVar4 = *(undefined4 *)(iVar3 + 0x15c);
  func_0x0188434c(iVar2,uVar4);
  uVar1 = func_0x01885094();
  uVar1 = func_0x01885140(uVar1,*(undefined4 *)(iVar3 + 0x158));
  func_0x018843e8(iVar2,uVar4);
  uVar4 = func_0x01885094(extraout_r1_00);
  uVar4 = func_0x01885140(uVar4,*(undefined4 *)(iVar3 + 0x154));
  *param_2 = uVar4;
  param_2[1] = uVar1;
  return;
}





static void auto_00f342a4(int param_1, int param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uVar1 = func_0x01884efc(param_3[3],*(undefined4 *)(param_2 + 0xc));
  uVar1 = func_0x01884ef8(uVar1,*(undefined4 *)(param_1 + 0x198));
  uVar2 = func_0x01884efc(*(undefined4 *)(param_2 + 8),*param_3);
  uVar2 = func_0x01884ef8(uVar2,*(undefined4 *)(param_1 + 0x194));
  uVar2 = func_0x01884efc(uVar2,*(undefined4 *)(param_1 + 0x1e0));
  uStack_48 = uVar2;
  uStack_44 = func_0x01884efc(uVar1,*(undefined4 *)(param_1 + 0x1e4));
  iVar3 = func_0x01885520(*(undefined4 *)(param_1 + 0x1e8),uVar2);
  if (iVar3 != 0) {
    piVar5 = *(int **)(iRam00f343fc + 0xf34346);
    func_0x00f232b8(*(undefined4 *)(*piVar5 + 0x144));
    uVar1 = func_0x01885094();
    uVar1 = func_0x01884efc(uVar2,uVar1);
    iVar3 = func_0x01885520(uVar1,*(undefined4 *)(param_1 + 0x1e0));
    if (iVar3 != 0) {
      FUN_00f34034(param_1,&uStack_40,param_2,param_4);
      puVar6 = (undefined4 *)*piVar5;
      uVar1 = func_0x01885140(*puVar6,puVar6[5]);
      uVar2 = func_0x01885094(puVar6[0x52]);
      uVar2 = func_0x01885140(uVar2,uVar1);
      uVar4 = func_0x01885094(puVar6[0x51]);
      uStack_38 = func_0x01885140(uVar4,uVar1);
      uStack_2c = puVar6[0x56];
      uStack_30 = puVar6[0x55];
      uStack_34 = uVar2;
      func_0x00f33e18(param_1,&uStack_48,&uStack_40,&uStack_38,&uStack_30);
      func_0x00f33f24(param_1,&uStack_48,&uStack_40,&uStack_38,&uStack_30);
      func_0x00f3419c(param_1,param_2,&uStack_48,&uStack_40,&uStack_38,&uStack_30,param_5,param_6);
    }
  }
  return;
}





static void auto_00f33c7c(int param_1, int param_2, undefined4 *param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x1b0) == 1) {
    uVar5 = *(undefined4 *)(param_1 + 0x1e0);
    uStack_58 = *(undefined4 *)(param_1 + 0x1e8);
    uVar2 = func_0x01884ef8(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 8));
    uVar3 = func_0x01884ef8(uStack_58,uVar5);
    uVar3 = func_0x01884ef8(uVar3,uVar2);
    uVar3 = func_0x01885140(uVar3,0x3f000000);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
  }
  else if (*(int *)(param_1 + 0x1b0) == 2) {
    uVar5 = *(undefined4 *)(param_1 + 0x1e0);
    uStack_58 = *(undefined4 *)(param_1 + 0x1e8);
    uVar2 = func_0x01884ef8(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 8));
    uVar3 = func_0x01884ef8(uStack_58,uVar5);
    uVar3 = func_0x01884ef8(uVar3,uVar2);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    uStack_58 = *(undefined4 *)(param_1 + 0x1e8);
    uVar5 = *(undefined4 *)(param_1 + 0x1e0);
    uVar2 = func_0x01884ef8(*(undefined4 *)(param_2 + 0x10),uVar3);
  }
  uVar4 = func_0x01884efc(uVar4,param_3[3]);
  uVar4 = func_0x01884ef8(uVar4,*(undefined4 *)(param_1 + 0x198));
  uVar3 = func_0x01884efc(uVar3,*param_3);
  uVar3 = func_0x01884ef8(uVar3,*(undefined4 *)(param_1 + 0x194));
  uVar3 = func_0x01884efc(uVar3,uVar5);
  uStack_48 = uVar3;
  uStack_44 = func_0x01884efc(uVar4,*(undefined4 *)(param_1 + 0x1e4));
  iVar1 = func_0x018854e4(uVar3,uStack_58);
  if (iVar1 != 0) {
    uVar3 = func_0x01884efc(uVar3,uVar2);
    iVar1 = func_0x01885520(uVar3,uVar5);
    if (iVar1 != 0) {
      uVar3 = func_0x01884ef8(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0xc));
      uVar4 = *(undefined4 *)(param_1 + 0x54);
      uStack_50 = func_0x01885140(uVar4,uVar3);
      uStack_4c = func_0x01885140(uVar4,uVar2);
      uStack_40 = 0;
      uStack_3c = 0;
      func_0x00f339c0(param_1,&uStack_48,&uStack_40,&uStack_4c);
      func_0x00f33a5c(param_1,&uStack_48,&uStack_40,&uStack_50);
      uVar2 = uStack_48;
      uVar4 = func_0x01884efc(uStack_48,uStack_4c);
      uVar3 = uStack_44;
      uVar5 = func_0x01884efc(uStack_44,uStack_50);
      uStack_2c = func_0x01884efc(uVar5,0x3f800000);
      uStack_38 = uVar2;
      uStack_34 = uVar3;
      uStack_30 = uVar4;
      func_0x00f33af8(param_1,param_2,&uStack_40,&uStack_38,param_4);
    }
  }
  return;
}





static void auto_00f346d8(int param_1, int param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  piVar9 = *(int **)(iRam00f34864 + 0xf34708);
  uVar5 = *(undefined4 *)(*piVar9 + 0x170);
  iVar1 = func_0x00f16b68(uVar5,*(undefined4 *)(param_2 + 0x28));
  uVar2 = func_0x01884efc(*(undefined4 *)(param_2 + 0xc),param_3[3]);
  uVar2 = func_0x01884ef8(uVar2,*(undefined4 *)(param_1 + 0x198));
  uVar6 = *(undefined4 *)(param_1 + 0x1e0);
  uVar3 = func_0x01884efc(*(undefined4 *)(param_2 + 8),*param_3);
  uVar3 = func_0x01884ef8(uVar3,*(undefined4 *)(param_1 + 0x194));
  uVar3 = func_0x01884efc(uVar3,uVar6);
  uStack_48 = uVar3;
  uStack_44 = func_0x01884efc(uVar2,*(undefined4 *)(param_1 + 0x1e4));
  uVar7 = *(undefined4 *)(iVar1 + 0x18);
  uVar2 = *(undefined4 *)*piVar9;
  uVar8 = ((undefined4 *)*piVar9)[5];
  iVar4 = func_0x01885520(*(undefined4 *)(param_1 + 0x1e8),uVar3);
  if (iVar4 != 0) {
    uVar7 = func_0x01885094(uVar7);
    uVar2 = func_0x01885140(uVar2,uVar8);
    uVar2 = func_0x01885140(uVar7,uVar2);
    uVar2 = func_0x01884efc(uVar3,uVar2);
    iVar4 = func_0x018854e4(uVar6,uVar2);
    if (iVar4 != 0) {
      func_0x00f34400(param_1,&uStack_40,iVar1,param_2,param_4);
      uVar2 = func_0x01885094(*(undefined4 *)(iVar1 + 0x18));
      uVar3 = func_0x01885140(*(undefined4 *)*piVar9,((undefined4 *)*piVar9)[5]);
      uVar6 = func_0x01885094(*(undefined4 *)(iVar1 + 0x1c));
      uStack_38 = func_0x01885140(uVar2,uVar3);
      uStack_34 = func_0x01885140(uVar6,uVar3);
      uStack_30 = uVar2;
      uStack_2c = uVar6;
      func_0x00f34444(param_1,&uStack_48,&uStack_40,&uStack_38,&uStack_30,iVar1,uVar5);
      func_0x00f3452c(param_1,&uStack_48,&uStack_40,&uStack_38,&uStack_30,iVar1,uVar5);
      func_0x00f3461c(param_1,&uStack_48,&uStack_40,&uStack_38,&uStack_30,param_5,param_6);
    }
  }
  return;
}




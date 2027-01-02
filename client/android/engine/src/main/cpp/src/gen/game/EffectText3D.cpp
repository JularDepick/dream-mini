/* class: EffectText3D */
#include "gen/game/EffectText3D.h"
#include "gen/render/Ogre_Text3D.h"
#include <cstdarg>
#include "game/World.h"
extern "C" int stub_func_0x0187157c(...);
#include <cstring>
#include <new>
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/World.h"

static int32_t iRam009a6108 = 0;
static int32_t iRam009a6120 = 0;
static uint32_t uRam009a5d68 = 0;
static uint32_t uRam009a610c = 0;
static uint32_t uRam009a6110 = 0;
static uint32_t uRam009a6114 = 0;
static uint32_t uRam009a6118 = 0;
static uint32_t uRam009a611c = 0;

// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
static inline size_t r52_strlen(const void *s) { return ::strlen((char const *)s); }
static inline size_t r52_strlen(uintptr_t s) { return ::strlen((char const *)s); }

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
static inline uint32_t ui01_aeabi_f2uiz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0u;
  if (!(f > -1.0f)) return 0u;
  if (!(f < 4294967296.0f)) return 0xffffffffu;
  return (uint32_t)f;
}
static inline uint32_t ui01_aeabi_fmul(uint32_t a, uint32_t b) { return ui01_fb(ui01_asf(a) * ui01_asf(b)); }
static inline int32_t ui01_aeabi_f2iz(uint32_t fb) {
  float f = ui01_asf(fb);
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t uiadp_Text3D_Text3D(...) { va_list ap; va_start(ap, 0);
  uintptr_t dst = (uintptr_t)va_arg(ap, uintptr_t);
  int n1 = (int)va_arg(ap, uintptr_t);
  uint32_t b1 = (uint32_t)va_arg(ap, uintptr_t);
  uint32_t b2 = (uint32_t)va_arg(ap, uintptr_t);
  uint32_t b3 = (uint32_t)va_arg(ap, uintptr_t);
  uint32_t b4 = (uint32_t)va_arg(ap, uintptr_t);
  bool f1 = va_arg(ap, int) != 0;
  bool f2 = va_arg(ap, int) != 0;
  char const *s = (char const *)(uintptr_t)va_arg(ap, uintptr_t);
  int n2 = (int)va_arg(ap, uintptr_t);
  uintptr_t vp = (uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  new ((void *)dst) Ogre::Text3D(n1, ui01_asf(b1), ui01_asf(b2), ui01_asf(b3), ui01_asf(b4), f1, f2, s, n2, *(Ogre::Vector3 const *)(uintptr_t)vp);
  return (intptr_t)dst;
}
static inline intptr_t uiadp_Text3D_setTextColor(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=(int)(intptr_t)va_arg(ap,uintptr_t); int p2=(int)(intptr_t)va_arg(ap,uintptr_t); int p3=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::Text3D*)(uintptr_t)p0)->setTextColor(p1,p2,p3); return 0; }
static inline intptr_t uiadp_World_getScene(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((World*)(uintptr_t)p0)->getScene(); }

// ---- EffectText3D @ 009a5fb4
EffectText3D::EffectText3D()
{
  uint32_t p1 = 0;
  uint32_t p2 = 0;
  uint32_t p3 = 0;
  uint32_t n4 = 0;
  uint32_t p5 = 0;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  ui01_Fn pcVar8;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  (*(uint8_t *)((char *)thAt<0x4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x8>(this))) = 0;
  puVar6 = *(uint32_t **)((uintptr_t)iRam009a6108);
  uStack_34 = *puVar6;
  uStack_30 = puVar6[1];
  uStack_2c = puVar6[2];
  piVar1 = (int *)(uintptr_t)::operator new(0x1bc);
  uiadp_Text3D_Text3D(piVar1, 0x10, uRam009a6114, uRam009a6118, uRam009a610c, uRam009a6110, 1, 0, 0, 0, &uStack_34);
  (*(uint32_t *)((char *)thAt<0x8>(this))) = (int)(uintptr_t)piVar1;
  iVar7 = ui01_fldd((uintptr_t)__b_p3, (1) * 4);
  iVar5 = ui01_fldd((uintptr_t)__b_p3, 0);
  piVar1[4] = ui01_fldd((uintptr_t)__b_p3, (2) * 4) * 10;
  piVar1[2] = iVar5 * 10;
  piVar1[3] = iVar7 * 10;
  ((ui01_Fn)(*(void **)(*piVar1 + 0x44)))(piVar1);
  iVar5 = (*(uint32_t *)((char *)thAt<0x8>(this)));
  if (__b_p2 == 0) {
    stub_func_0x0187157c(iVar5 + 0x114,(uintptr_t)iRam009a6120,0);
  }
  else {
    uVar2 = r52_strlen(__b_p2);
    stub_func_0x0187157c(iVar5 + 0x114,__b_p2,uVar2);
  }
  if (__b_p5 == 0) {
    uiadp_Text3D_setTextColor((*(uint32_t *)((char *)thAt<0x8>(this))), 0xf6, 0xde, 0x99);
  }
  else {
    uVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p5, 0)) * ui01_asf(uRam009a611c)));
    uVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p5, (1) * 4)) * ui01_asf(uRam009a611c)));
    uVar4 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p5, (2) * 4)) * ui01_asf(uRam009a611c)));
    uiadp_Text3D_setTextColor((*(uint32_t *)((char *)thAt<0x8>(this))), uVar2, uVar3, uVar4);
  }
  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x8>(this)));
  pcVar8 = *(ui01_Fn *)(*piVar1 + 0x34);
  uVar2 = reinterpret_cast<World *>((uintptr_t)__b_p1)->getScene();
  (*pcVar8)(piVar1,uVar2,0);
  (*(uint32_t *)((char *)thAt<0xc>(this))) = n4;
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  return;
}

// ---- EffectText3D @ 009a5fb4
EffectText3D::EffectText3D(World* p1, char const* p2, WCoord const& p3, int n4, Ogre::ColourValue const* p5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uintptr_t __b_p5 = (uintptr_t)p5;
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t *puVar6;
  int iVar7;
  ui01_Fn pcVar8;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  (*(uint8_t *)((char *)thAt<0x4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x8>(this))) = 0;
  puVar6 = *(uint32_t **)((uintptr_t)iRam009a6108);
  uStack_34 = *puVar6;
  uStack_30 = puVar6[1];
  uStack_2c = puVar6[2];
  piVar1 = (int *)(uintptr_t)::operator new(0x1bc);
  uiadp_Text3D_Text3D(piVar1, 0x10, uRam009a6114, uRam009a6118, uRam009a610c, uRam009a6110, 1, 0, 0, 0, &uStack_34);
  (*(uint32_t *)((char *)thAt<0x8>(this))) = (int)(uintptr_t)piVar1;
  iVar7 = ui01_fldd((uintptr_t)__b_p3, (1) * 4);
  iVar5 = ui01_fldd((uintptr_t)__b_p3, 0);
  piVar1[4] = ui01_fldd((uintptr_t)__b_p3, (2) * 4) * 10;
  piVar1[2] = iVar5 * 10;
  piVar1[3] = iVar7 * 10;
  ((ui01_Fn)(*(void **)(*piVar1 + 0x44)))(piVar1);
  iVar5 = (*(uint32_t *)((char *)thAt<0x8>(this)));
  if (__b_p2 == 0) {
    stub_func_0x0187157c(iVar5 + 0x114,(uintptr_t)iRam009a6120,0);
  }
  else {
    uVar2 = r52_strlen(__b_p2);
    stub_func_0x0187157c(iVar5 + 0x114,__b_p2,uVar2);
  }
  if (__b_p5 == 0) {
    uiadp_Text3D_setTextColor((*(uint32_t *)((char *)thAt<0x8>(this))), 0xf6, 0xde, 0x99);
  }
  else {
    uVar2 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p5, 0)) * ui01_asf(uRam009a611c)));
    uVar3 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p5, (1) * 4)) * ui01_asf(uRam009a611c)));
    uVar4 = ui01_aeabi_f2iz(ui01_fb(ui01_asf(ui01_fldd((uintptr_t)__b_p5, (2) * 4)) * ui01_asf(uRam009a611c)));
    uiadp_Text3D_setTextColor((*(uint32_t *)((char *)thAt<0x8>(this))), uVar2, uVar3, uVar4);
  }
  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0x8>(this)));
  pcVar8 = *(ui01_Fn *)(*piVar1 + 0x34);
  uVar2 = reinterpret_cast<World *>((uintptr_t)__b_p1)->getScene();
  (*pcVar8)(piVar1,uVar2,0);
  (*(uint32_t *)((char *)thAt<0xc>(this))) = n4;
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  return;
}

// ---- ~EffectText3D @ 009a5d04
EffectText3D::~EffectText3D()
{
  if ((int *)(*(uint32_t *)((char *)thAt<0x8>(this))) != 0) {
    ((ui01_Fn)(*(void **)(*(int *)((*(uint32_t *)((char *)thAt<0x8>(this))) + thVSlot<0x38>()))))();
    ((ui01_Fn)(*(void **)(*(int *)((*(uint32_t *)((char *)thAt<0x8>(this))) + thVSlot<0x4>()))))();
  }
  return;
}

// ---- tick @ 009a5d30
void EffectText3D::tick()
{
  int iVar1;

  if ((0 < (*(int32_t *)((char *)thAt<0xc>(this)))) &&
     (iVar1 = (*(int32_t *)((char *)thAt<0x10>(this))) + 1, (*(int32_t *)((char *)thAt<0x10>(this))) = iVar1,
     (*(int32_t *)((char *)thAt<0xc>(this))) <= iVar1)) {
    (*(uint32_t *)((char *)thAt<0x4>(this))) = 1;
  }
  return;
}

// ---- update @ 009a5d48
void EffectText3D::update(float f1)
{
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  uint32_t __v_f1 = __fb(f1);
  uint32_t uVar1;
  int *piVar2;

  piVar2 = ui01_ptr<int *>((*(uint32_t *)((char *)thAt<0x8>(this))));
  if (piVar2 != 0) {
    uVar1 = ui01_aeabi_f2uiz(ui01_aeabi_fmul(__v_f1, uRam009a5d68));
    ((ui01_Fn)(*(void **)(*piVar2 + 0x2c)))(piVar2,uVar1);
  }
  return;
}

static_assert(sizeof(EffectText3D_layout32) == 20, "sizeof mismatch for EffectText3D");
static_assert(offsetof(EffectText3D_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EffectText3D_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EffectText3D_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(EffectText3D_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EffectText3D_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EffectText3D_layout32, _pad_0005) == 5, "offset mismatch");

#include <cxxabi.h>
#include "gen/render/Ogre_OnlyText3D.h"
#include "gen/gnustl_abi.h"
/* class: FloatingTextMgr */
#include "gen/game/FloatingTextMgr.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x018722e4(...);
#include "gen/render/Ogre_WorldPos.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/types.h"

static int32_t iRam00e46f8c = 0;
static int32_t iRam00e46f90 = 0;
static int32_t iRam00e46f94 = 0;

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
static inline intptr_t uiadp_OnlyText3D_setString(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ((Ogre::OnlyText3D*)(uintptr_t)p0)->setString(*(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char const*)(uintptr_t)p1); return 0; }
static inline intptr_t uiadp_cxa_end_catch(...) { __cxxabiv1::__cxa_end_catch(); return 0; }
static inline intptr_t uiadp_f_006a76cc(...) { va_list ap; va_start(ap,0); uint32_t vec=(uint32_t)va_arg(ap,uintptr_t); uintptr_t elem=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)(uintptr_t)gnustl_abi::vec_emplace_back_raw(vec,elem,4); }
static inline intptr_t stub_stub_func_0x00e47148(...) { return 0; }
static inline intptr_t uiadp_f_018702cc(...) { ::abort(); return 0; }

// ---- FloatingTextMgr @ 00e46e68
FloatingTextMgr::FloatingTextMgr()
{
  uint32_t n1 = 0;
  ((void)0);
  return;
}

// ---- FloatingTextMgr @ 00e46e68
FloatingTextMgr::FloatingTextMgr(int n1)
{
  ((void)0);
  return;
}

// ---- ~FloatingTextMgr @ 00e46cec
FloatingTextMgr::~FloatingTextMgr()
{
  ((void)0);
  return;
}

// ---- clear @ 00e46f98
int * FloatingTextMgr::clear()
{
  int *piVar2;

  piVar2 = (int *)(*(uint32_t *)((char *)this + 0x4));
  if (piVar2 == 0) {
    return 0;
  }
  return piVar2;
}

// ---- createMoveByText @ 00e476b0
int * FloatingTextMgr::createMoveByText(char const* p1, int n2, Ogre::ColorQuad o3, Ogre::WorldPos o4, Ogre::Vector3 o5, int n6, float f7, int n8, int n9)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar2;

  piVar2 = (int *)(*(uint32_t *)((char *)this + 0x4));
  if (piVar2 == 0) {
    return 0;
  }
  if ((*(uint32_t *)((char *)this + 0xc)) == 0) {
    return 0;
  }
  return piVar2;
}

// ---- removeById @ 00e47494
void FloatingTextMgr::removeById(int n1)
{
  int *piVar2;

  piVar2 = (int *)(*(uint32_t *)((char *)this + 0x4));
  if (piVar2 == 0) {
    return;
  }
  return;
}

// ---- removeByObj @ 00e478c4
void FloatingTextMgr::removeByObj(long long, int n2, _cg_tmpl_std_vector_int_std_allocator_int p3)
{
  uint32_t v4 = 0;
  uint32_t v5 = 0;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uint32_t *puVar1;
  int *piVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  uint32_t *puVar6;
  int *piVar7;
  uint32_t *apuStack_48 [2];
  uint32_t *puStack_40;
  int *piStack_3c;
  uint32_t *puStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;

  iVar3 = (*(int32_t *)((char *)this + 0x4));
  puVar4 = *(uint32_t **)(iVar3 + 0x18);
  puVar1 = *(uint32_t **)(iVar3 + 0x10);
  puVar6 = *(uint32_t **)(iVar3 + 8);
  piVar2 = *(int **)(iVar3 + 0x14);
  while (puVar6 != puVar4) {
    piVar7 = (int *)*puVar6;
    if ((((piVar7 == 0) || (v4 != piVar7[0x58])) || (piVar7[0x56] != n2)) ||
       (piVar7[0x57] != __b_p3)) {
      puVar6 = puVar6 + 1;
      if (puVar6 == puVar1) {
        puVar1 = (uint32_t *)piVar2[1] + 0x80;
        puVar6 = (uint32_t *)piVar2[1];
        piVar2 = piVar2 + 1;
      }
    }
    else {
      puStack_38 = (uint32_t *)piVar7[0x59];
      piVar5 = *(int **)(v5 + 4);
      if (piVar5 == *(int **)(v5 + 8)) {
        uiadp_f_006a76cc(v5,&puStack_38);
      }
      else {
        iVar3 = 0;
        if (piVar5 != 0) {
          *piVar5 = (int)(uintptr_t)puStack_38;
          iVar3 = *(int *)(v5 + 4);
        }
        *(int *)(v5 + 4) = iVar3 + 4;
      }
      ((ui01_Fn)(*(void **)(*piVar7 + 4)))(piVar7);
      iStack_34 = *piVar2;
      iStack_30 = iStack_34 + 0x200;
      puStack_38 = puVar6;
      piStack_2c = piVar2;
      stub_stub_func_0x00e47148(apuStack_48,(*(uint32_t *)((char *)this + 0x4)));
      puVar4 = *(uint32_t **)((*(int32_t *)((char *)this + 0x4)) + 0x18);
      puVar1 = puStack_40;
      puVar6 = apuStack_48[0];
      piVar2 = piStack_3c;
    }
  }
  return;
}

// ---- removeByPos @ 00e479ac
void FloatingTextMgr::removeByPos(WCoord const& p1, int n2, _cg_tmpl_std_vector_int_std_allocator_int p3)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uint32_t *puVar1;
  int *piVar2;
  int iVar3;
  uint32_t *puVar4;
  int *piVar5;
  int *piVar6;
  uint32_t *puVar7;
  uint32_t *apuStack_48 [2];
  uint32_t *puStack_40;
  int *piStack_3c;
  uint32_t *puStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;

  iVar3 = (*(int32_t *)((char *)this + 0x4));
  puVar4 = *(uint32_t **)(iVar3 + 0x18);
  puVar1 = *(uint32_t **)(iVar3 + 0x10);
  puVar7 = *(uint32_t **)(iVar3 + 8);
  piVar2 = *(int **)(iVar3 + 0x14);
  while (puVar4 != puVar7) {
    piVar6 = (int *)*puVar7;
    if ((((piVar6 == 0) || (n2 != piVar6[0x58])) || (piVar6[0x5d] != ui01_fldd((uintptr_t)__b_p1, 0))) ||
       ((piVar6[0x5e] != ui01_fldd((uintptr_t)__b_p1, (1) * 4) || (piVar6[0x5f] != ui01_fldd((uintptr_t)__b_p1, (2) * 4))))) {
      puVar7 = puVar7 + 1;
      if (puVar7 == puVar1) {
        puVar1 = (uint32_t *)piVar2[1] + 0x80;
        puVar7 = (uint32_t *)piVar2[1];
        piVar2 = piVar2 + 1;
      }
    }
    else {
      puStack_38 = (uint32_t *)piVar6[0x59];
      piVar5 = *(int **)(__b_p3 + 4);
      if (piVar5 == *(int **)(__b_p3 + 8)) {
        uiadp_f_006a76cc(__b_p3,&puStack_38);
      }
      else {
        iVar3 = 0;
        if (piVar5 != 0) {
          *piVar5 = (int)(uintptr_t)puStack_38;
          iVar3 = *(int *)(__b_p3 + 4);
        }
        *(int *)(__b_p3 + 4) = iVar3 + 4;
      }
      ((ui01_Fn)(*(void **)(*piVar6 + 4)))(piVar6);
      iStack_34 = *piVar2;
      iStack_30 = iStack_34 + 0x200;
      puStack_38 = puVar7;
      piStack_2c = piVar2;
      stub_stub_func_0x00e47148(apuStack_48,(*(uint32_t *)((char *)this + 0x4)),&puStack_38);
      puVar4 = *(uint32_t **)((*(int32_t *)((char *)this + 0x4)) + 0x18);
      puVar1 = puStack_40;
      puVar7 = apuStack_48[0];
      piVar2 = piStack_3c;
    }
  }
  return;
}

// ---- updateById @ 00e46e84
void FloatingTextMgr::updateById(int n1, char const* p2)
{
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int extraout_r2;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  int iStack_24;

  iVar4 = (*(int32_t *)((char *)this + 0x4));
  piVar3 = *(int **)(iVar4 + 8);
  iVar9 = ((*(int *)(iVar4 + 0x24) - *(int *)(iVar4 + 0x14) >> 2) + -1) * 0x80 +
          (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x1c) >> 2) +
          (*(int *)(iVar4 + 0x10) - (int)(uintptr_t)piVar3 >> 2);
  iVar6 = 0;
  piVar7 = piVar3;
  if (iVar9 != 0) {
    do {
      if (iVar6 == iVar9) {
        uiadp_f_018702cc((uintptr_t)iRam00e46f90,iVar6,iVar6);
        iVar4 = iStack_24 + -0xc;
        if (iVar4 != *(int *)((uintptr_t)iRam00e46f94)) goto LAB_00e46f74;
        do {
          uiadp_cxa_end_catch();
          iStack_24 = extraout_r2;
LAB_00e46f74:
          iVar6 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST);
          if (iVar6 < 1) {
            stub_func_0x01871148(iVar4,auStack_28);
          }
        } while( true );
      }
      uVar5 = iVar6 + ((int)(uintptr_t)piVar3 - *(int *)(iVar4 + 0xc) >> 2);
      piVar1 = piVar7;
      if (0x7f < uVar5) {
        uVar2 = (int)uVar5 >> 7;
        if ((int)uVar5 < 1) {
          uVar2 = ~(~uVar5 >> 7);
        }
        piVar1 = (int *)(*(int *)(uVar2 * 4 + *(int *)(iVar4 + 0x14)) + (uVar5 + uVar2 * -0x80) * 4)
        ;
      }
      iVar8 = *piVar1;
      if ((iVar8 != 0) && (*(int *)(iVar8 + 0x164) == n1)) {
        stub_func_0x018722e4(&iStack_24,__b_p2,auStack_2c);
        uiadp_OnlyText3D_setString(iVar8, &iStack_24);
        if (iStack_24 + -0xc == *(int *)((uintptr_t)iRam00e46f8c)) {
          return;
        }
        iVar4 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_24 + -4)),-1,__ATOMIC_SEQ_CST);
        if (iVar4 < 1) {
          stub_func_0x01871148(iStack_24 + -0xc,auStack_28);
          return;
        }
        return;
      }
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar6 != iVar9);
  }
  return;
}

static_assert(sizeof(FloatingTextMgr_layout32) == 20, "sizeof mismatch for FloatingTextMgr");
static_assert(offsetof(FloatingTextMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FloatingTextMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(FloatingTextMgr_layout32, _pad_0008) == 8, "offset mismatch");

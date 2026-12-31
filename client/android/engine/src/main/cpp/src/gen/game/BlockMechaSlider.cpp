/* class: BlockMechaSlider */
#include "gen/game/BlockMechaSlider.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/ContainerMecha.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/SolidBlockMaterial.h"
#include "gen/game/VehicleContainerMecha.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006cd544(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00702dc0(...);
extern "C" int func_0x00702dd8(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00d081d4(...);
extern "C" int func_0x00d0c43c(...);
extern "C" int func_0x00d0d1d0(...);
extern "C" int func_0x00d4ef58(...);
extern "C" int func_0x00d680d8(...);
static uintptr_t iRam006cd704 = 0;
static uintptr_t iRam006cd708 = 0;
static uintptr_t iRam006cd70c = 0;
static uintptr_t iRam006cd710 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006cd334(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006cb50c(...);
extern "C" int func_0x006cb8f4(...);
extern "C" int func_0x00a379d0(...);
extern "C" int func_0x00a37b90(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00d8c5e0(...);
extern "C" int func_0x00d8c680(...);
extern "C" int func_0x00d8c86c(...);
extern "C" int func_0x00d8c870(...);
extern "C" int func_0x00d8c934(...);
extern "C" int func_0x00d8dff0(...);
extern "C" int func_0x00d8e264(...);
extern "C" int func_0x00d8e26c(...);
extern "C" int func_0x00d8e27c(...);
extern "C" int func_0x00d8e294(...);
extern "C" int func_0x00d8e2a4(...);
extern "C" int func_0x00d8e2c4(...);
extern "C" int func_0x00d8e2d8(...);
static uintptr_t iRam006cd520 = 0;
static uintptr_t iRam006cd524 = 0;
static uintptr_t iRam006cd528 = 0;
static uintptr_t iRam006cd52c = 0;
static uintptr_t iRam006cd530 = 0;
static uintptr_t iRam006cd534 = 0;
static uintptr_t iRam006cd538 = 0;
static uintptr_t iRam006cd53c = 0;
static uintptr_t uRam006cd540 = 0;

static int32_t iRam006cb4c0 = 0;
static int32_t iRam006cb8ec = 0;
static int32_t iRam006cb8f0 = 0;
static int32_t iRam006cd760 = 0;
static int32_t iRam006cd764 = 0;
static int32_t iRam006cd85c = 0;
static int32_t iRam006cd860 = 0;
static int32_t iRam006cd864 = 0;
static int32_t iRam006cd868 = 0;

// 原库 0x00a37a0c 为 operator new(unsigned int) 的 veneer; 解析自 temp/r38veneer/VENEER_ALL.tsv.
template <typename A> static inline uintptr_t r53_opnew(A n) { return (uintptr_t)::operator new((size_t)n); }
// 原库 0x00642448 为 PLT sprintf; 解析自 temp/r34plt/PLT.tsv.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
template <typename D, typename F, typename... A> static inline int r53_sprintf(D d, F f, A... a) { return ::sprintf((char *)(uintptr_t)d, (char const *)(uintptr_t)f, a...); }
#pragma clang diagnostic pop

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
static inline intptr_t stub_stub_func_0x006cb6f8(...) { return 0; }

// ---- BlockMechaSlider @ 006cc408
BlockMechaSlider::BlockMechaSlider()
{
  ((void)0);
  (*(uint32_t *)((char *)thAt<0xb0>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xa8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xac>(this))) = 0;
  return;
}

// ---- ~BlockMechaSlider @ 006cc268
BlockMechaSlider::~BlockMechaSlider()
{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0xa8>(this)));
  if (piVar1 != 0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 4)))();
    }
    (*(uint32_t *)((char *)thAt<0xa8>(this))) = 0;
  }
  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0xac>(this)));
  if (piVar1 != 0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 4)))();
    }
    (*(uint32_t *)((char *)thAt<0xac>(this))) = 0;
  }
  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0xb0>(this)));
  if (piVar1 != 0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 4)))();
    }
    (*(uint32_t *)((char *)thAt<0xb0>(this))) = 0;
  }
  ((void)0);
  return;
}

// ---- init @ 006cd7b4
void BlockMechaSlider::init(int n1)
{
  uint32_t uVar1;
  uint32_t *puVar2;
  uint8_t auStack_120 [260];

  SolidBlockMaterial::init(n1);
  if (**(char **)((uintptr_t)iRam006cd85c) == '\0') {
    r53_sprintf(auStack_120,(uintptr_t)iRam006cd860,
                    *(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0xb4));
    puVar2 = *(uint32_t **)((uintptr_t)iRam006cd864);
    uVar1 = reinterpret_cast<BlockMaterialMgr *>(*puVar2)->createRenderMaterial((char const *)(uintptr_t)(auStack_120), (GameMod *)(uintptr_t)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0x1c4)), 1, (*(BlockDrawType *)(void *)ui01_zero), 0, 0)
    ;
    (*(uint32_t *)((char *)thAt<0xa8>(this))) = uVar1;
    r53_sprintf(auStack_120,(uintptr_t)iRam006cd868,
                    *(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0xb4));
    uVar1 = reinterpret_cast<BlockMaterialMgr *>(*puVar2)->createRenderMaterial((char const *)(uintptr_t)(auStack_120), (GameMod *)(uintptr_t)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0x1c4)), 1, (*(BlockDrawType *)(void *)ui01_zero), 0, 0)
    ;
    (*(uint32_t *)((char *)thAt<0xac>(this))) = uVar1;
    uVar1 = reinterpret_cast<BlockMaterialMgr *>(*puVar2)->createRenderMaterial((char const *)(uintptr_t)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0xb0)), (GameMod *)(uintptr_t)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0x1c4)), 1, (*(BlockDrawType *)(void *)ui01_zero), 0, 0);
    (*(uint32_t *)((char *)thAt<0xb0>(this))) = uVar1;
  }
  return;
}

// ---- getClassName @ 006cb4b8
int BlockMechaSlider::getClassName() const
{
  return (int)((uintptr_t)iRam006cb4c0);
}

// ---- getDestroyTexture @ 006cb6dc
undefined4 BlockMechaSlider::getDestroyTexture(Block* p1, BlockTexDesc& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;
  int iVar2;

  iVar2 = (*(int32_t *)((char *)thAt<0xb0>(this)));
  iVar1 = *(int *)(iVar2 + 0x24);
  if (iVar1 == 0) {
    reinterpret_cast<RenderBlockMaterial *>(iVar2)->gainResource(2);
    iVar1 = *(int *)(iVar2 + 0x24);
  }
  return (undefined4)(iVar1);
}

// ---- hasContainer @ 006cb4c4
undefined4 BlockMechaSlider::hasContainer()
{
  return (undefined4)1;
}

// ---- createContainer @ 006cb89c
undefined4 BlockMechaSlider::createContainer(World* p1, WCoord const& p2)
{
  if (p1 == nullptr) {
    return (undefined4)(uintptr_t)(::new ContainerMecha());
  }
  uintptr_t veh = __dynamic_cast((uintptr_t)p1,
    *(uint32_t *)((uintptr_t)iRam006cb8ec), *(uint32_t *)((uintptr_t)iRam006cb8f0), 0);
  if (veh == 0) {
    return (undefined4)(uintptr_t)(::new ContainerMecha());
  }
  return (undefined4)(uintptr_t)(::new VehicleContainerMecha());
}

// ---- onPlayRandEffect @ 006cb670
void BlockMechaSlider::onPlayRandEffect(World* p1, WCoord const& p2)
{
  return;
  return;
}

// ---- onBlockRemoved @ 006cb87c
void BlockMechaSlider::onBlockRemoved(World* p1, WCoord const& p2, int n3, int n4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  stub_stub_func_0x006cb6f8(__b_p1,__b_p2,n4,n3,n3);
  return;
}

// ---- getPlaceBlockData @ 006cb500
undefined4 BlockMechaSlider::getPlaceBlockData(World* p1, WCoord const& p2, DirectionType dir,
                                                float, float, float, int)
{
  // 原库: lsls #0x1f 测 arg3 最低位; 奇数返回 arg3-1, 偶数返回 arg3+1.
  (void)p1;
  (void)p2;
  const uint32_t d = (uint32_t)dir;
  return (undefined4)((d & 1u) ? (d - 1u) : (d + 1u));
}

// ---- onNotify @ 006cd714
void BlockMechaSlider::onNotify(World* p1, WCoord const& p2, int n3)
{
  if (p1 == nullptr) {
    this->onNotifyWorld(p1, p2, n3);
    return;
  }
  uintptr_t veh = __dynamic_cast((uintptr_t)p1,
    *(uint32_t *)((uintptr_t)iRam006cd760), *(uint32_t *)((uintptr_t)iRam006cd764), 0);
  if (veh == 0) {
    this->onNotifyWorld(p1, p2, n3);
  }
  else {
    this->onNotifyVehicleWorld((VehicleWorld *)(uintptr_t)veh, p2, n3);
  }
  return;
}

// ---- canAttachedToMecha @ 006cb664
undefined4 BlockMechaSlider::canAttachedToMecha(int n1, DirectionType v2, int n3, int n4)
{
  uintptr_t __b_v2 = (uintptr_t)&v2;
  return (undefined4)(__b_v2 != (n1 & 7));
}

// ---- convertDataByRotate @ 006cbcc0
undefined4 BlockMechaSlider::convertDataByRotate(int n1, int n2)
{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;

  uVar1 = n1 & 7;
  if (3 < uVar1) {
    return (undefined4)(n1);
  }
  bVar3 = n2 == 6;
  bVar4 = n2 == 1 || bVar3;
  if (n2 == 1 || bVar3) {
    if (uVar1 == 0) {
      uVar1 = 2;
LAB_006cbce2:
      if ((bVar4) && ((bVar3 || (n2 == 7)))) {
        if ((int)(uVar1 << 0x1f) < 0) {
          return (undefined4)((n1 & 8) + (uVar1 - 1));
        }
        uVar1 = uVar1 + 1;
        goto LAB_006cbd48;
      }
    }
    else {
      if (uVar1 == 1) {
        uVar1 = 3;
        goto LAB_006cbce2;
      }
      uVar1 = (uint)(uVar1 == 2);
      if (n2 == 4) goto LAB_006cbd44;
    }
    if (((uint)(uVar1 < 2) == (int)uVar1 >> 0x1f) || (n2 != 5)) goto LAB_006cbd48;
  }
  else {
    if (n2 != 5 && n2 != 2) {
      if ((n2 & 0xfffffffb) != 3) {
        uVar2 = (uint)(uVar1 < 2 && n2 == 4);
        goto LAB_006cbd20;
      }
      if (uVar1 != 0) {
        if (uVar1 == 1) {
          uVar1 = 2;
          uVar2 = 0;
        }
        else {
          if (uVar1 != 2) {
            bVar4 = n2 == 4;
            uVar1 = 1;
            goto LAB_006cbdb4;
          }
          uVar2 = (uint)(n2 == 4);
          uVar1 = 0;
        }
        goto LAB_006cbd20;
      }
      uVar1 = 3;
      bVar4 = false;
LAB_006cbdb4:
      if (bVar4) {
        uVar1 = 0;
        goto LAB_006cbd48;
      }
LAB_006cbd24:
      bVar4 = uVar1 != 4;
      if ((int)uVar1 < 2) {
        bVar4 = false;
      }
      goto LAB_006cbce2;
    }
    if ((n1 & 1) == 0) {
      uVar1 = uVar1 + 1;
      bVar4 = uVar1 < 2 && n2 == 4;
      goto LAB_006cbdb4;
    }
    uVar1 = uVar1 - 1;
    uVar2 = (uint)(n2 == 4) & (uint)(uVar1 < 2) - ((int)uVar1 >> 0x1f);
LAB_006cbd20:
    if (uVar2 == 0) goto LAB_006cbd24;
  }
LAB_006cbd44:
  uVar1 = (uint)(uVar1 == 0);
LAB_006cbd48:
  return (undefined4)((n1 & 8) + uVar1);
}

// ---- convertDirToData @ 006cb674
undefined4 BlockMechaSlider::convertDirToData(int n1, int n2)
{
  return (undefined4)((n1 & 8) + n2);
}

// ---- getFaceMtl @ 006cb4e8
uint BlockMechaSlider::getFaceMtl(BiomeDef const* p1, DirectionType v2, int n3, BlockVector& p4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)&v2;
  uintptr_t __b_p4 = (uintptr_t)&p4;
  uint32_t uVar1;

  if ((n3 & 7) == __b_v2) {
    uVar1 = (*(uint32_t *)((char *)thAt<0xb0>(this)));
  }
  else {
    uVar1 = *(uint32_t *)((char *)thAt<0xa8>(this) + (((int)n3 >> 3) * 4));
  }
  return (uint)0;
}

// ---- newObject @ 006c5314
undefined4 BlockMechaSlider::newObject()
{
  // 原库 func_0x00a37a0c(0xb4) 即 operator new(0xb4), 随后就地构造并写回虚表.
  BlockMechaSlider *pObj = (BlockMechaSlider *)::operator new(0xb4);
  ::new ((void *)pObj) BlockMechaSlider();
  return (undefined4)(uintptr_t)(const void *)pObj;
}

// ---- onNotifyVehicleWorld @ 006cd334
void BlockMechaSlider::onNotifyVehicleWorld(VehicleWorld* arg0, WCoord const& arg1, int arg2)
{
  auto_006cd334((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

// ---- onNotifyWorld @ 006cd544
void BlockMechaSlider::onNotifyWorld(World* arg0, WCoord const& arg1, int arg2)
{
  auto_006cd544((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockMechaSlider_layout32) == 180, "sizeof mismatch for BlockMechaSlider");
static_assert(offsetof(BlockMechaSlider_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMechaSlider_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockMechaSlider_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockMechaSlider_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockMechaSlider_layout32, _pad_0004) == 4, "offset mismatch");


static void auto_006cd334(undefined4 param_1, int *param_2, int *param_3){
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar2 = uVar2 & 7;
  iVar10 = iRam006cd524 + 0x6cd35c;
  iVar9 = *(int *)(iVar10 + iRam006cd528) + uVar2 * 0xc;
  iVar9 = *(int *)(((param_3[1] + *(int *)(iVar9 + 4)) * 0x14 +
                    (*(int *)(*(int *)(iVar10 + iRam006cd528) + uVar2 * 0xc) + *param_3) * 400 +
                    *(int *)(iVar9 + 8) + param_3[2] + 0xb2) * 4 +
                   *(int *)((intptr_t)param_2 + iRam006cd520) + 4);
  if (((iVar9 != -4) && (*(short *)(iVar9 + 4) != 0)) && (*(int *)(iVar9 + 0x14) == 0)) {
    return;
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
  iVar9 = (**(code **)(*piVar3 + 0x14))(piVar3,param_3);
  if (iVar9 == 0) {
    return;
  }
  iVar9 = func_0x00a37b90(iVar9,*(undefined4 *)(iVar10 + iRam006cd52c),
                          *(undefined4 *)(iVar10 + iRam006cd530),0,
                          *(undefined4 *)(iVar10 + iRam006cd52c),
                          *(undefined4 *)(iVar10 + iRam006cd530));
  if (iVar9 == 0) {
    return;
  }
  iVar4 = func_0x00d8c5e0();
  if (iVar4 == 0) {
    return;
  }
  iVar10 = func_0x00a37b90(iVar4,*(undefined4 *)(iVar10 + iRam006cd534),
                           *(undefined4 *)(iVar10 + iRam006cd538),0,
                           *(undefined4 *)(iVar10 + iRam006cd534),
                           *(undefined4 *)(iVar10 + iRam006cd538));
  if (iVar10 == 0) {
    return;
  }
  iVar4 = 1;
  if (*(int *)(iVar9 + 0x68) == 1) {
code_r0x006cd416:
    cVar1 = *(char *)((intptr_t)param_2 + iRam006cd53c);
  }
  else {
    iVar4 = func_0x00d8c870(iVar9);
    if (0 < iVar4) {
      iVar4 = *(int *)(iVar9 + 0x68);
      goto code_r0x006cd416;
    }
    func_0x00d8c680(iVar9,1);
    func_0x00d8c934(iVar9,0xffffffff,0xffffffff);
    iVar4 = *(int *)(iVar9 + 0x68);
    cVar1 = *(char *)((intptr_t)param_2 + iRam006cd53c);
  }
  if (cVar1 == '\0') {
    uVar7 = func_0x00d8c86c(iVar9);
    func_0x00d8e2d8(iVar10,uVar7);
  }
  if (iVar4 == 1) {
    uVar5 = func_0x006cb50c(param_2,param_3,uVar2);
    func_0x00d8e2a4(iVar10,uRam006cd540);
code_r0x006cd48e:
    if (uVar5 == 0) goto code_r0x006cd432;
    iVar9 = func_0x00d8e264(iVar10);
    if (iVar9 == 0) goto code_r0x006cd49c;
  }
  else {
    if (iVar4 == 3) {
      iVar4 = *(int *)(iVar9 + 0x70);
code_r0x006cd4e0:
      iVar6 = func_0x00d8e2c4(iVar10);
      uVar5 = (uintptr_t)(iVar4 != 0);
      uVar7 = func_0x00a379d0(iVar6 + (iVar6 >> 0x1f) ^ iVar6 >> 0x1f);
      uVar8 = func_0x00a379d0(*(undefined4 *)(iVar9 + 0x6c));
      uVar7 = func_0x00a37cd0(uVar7,uVar8);
      func_0x00d8e2a4(iVar10,uVar7);
      goto code_r0x006cd48e;
    }
    if (iVar4 == 2) {
      iVar4 = *(int *)(iVar9 + 0x84);
      goto code_r0x006cd4e0;
    }
    if (iVar4 == 4) {
      func_0x00d8e294(iVar10);
      return;
    }
code_r0x006cd432:
    iVar9 = func_0x00d8e264(iVar10);
    if (iVar9 != 0) {
code_r0x006cd49c:
      func_0x00d8e26c(iVar10);
      goto code_r0x006cd442;
    }
  }
  func_0x00d8e27c(iVar10);
code_r0x006cd442:
  iVar9 = func_0x00d8dff0(iVar10);
  if (iVar9 == 0) {
    (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar2 | 8,3);
    func_0x006cb8f4(param_2,param_3,uVar2);
  }
  return;
}





static void auto_006cd544(undefined4 param_1, int *param_2, int *param_3){
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = (**(code **)(*param_2 + 0xa4))(param_2);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
    piVar3 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,param_3);
    if (iVar1 != 0) {
      uVar8 = *(undefined4 *)(iRam006cd704 + 0x6cd58e);
      uVar7 = *(undefined4 *)(iRam006cd708 + 0x6cd590);
      iVar1 = func_0x00a37b90(iVar1,uVar8,uVar7,0);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x68) == 1)) {
        uVar5 = uVar2 & 7;
        iVar1 = func_0x006cb50c(param_2,param_3);
        if ((intptr_t)(uVar2 << 0x1c) < 0) {
          piVar3 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
          iVar6 = (**(code **)(*piVar3 + 0x14))(piVar3,param_3);
          if ((((iVar6 != 0) && (iVar6 = func_0x00a37b90(iVar6,uVar8,uVar7,0), iVar6 != 0)) &&
              (iVar6 = func_0x00702dd8(), iVar6 != 0)) &&
             (iVar1 = func_0x00d0d1d0(iVar6,iVar1), iVar1 != 0)) {
            func_0x006cb8f4(param_2,param_3,uVar5);
          }
        }
        else {
          iVar6 = *(int *)(iRam006cd70c + 0x6cd5d8) + uVar5 * 0xc;
          iStack_30 = param_3[1] + *(int *)(iVar6 + 4);
          iStack_2c = *(int *)(iVar6 + 8) + param_3[2];
          iStack_34 = *(int *)(*(int *)(iRam006cd70c + 0x6cd5d8) + uVar5 * 0xc) + *param_3;
          iVar6 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_34);
          if ((uintptr_t)(iVar6 + iRam006cd710) < 4) {
            piVar3 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
            iVar6 = (**(code **)(*piVar3 + 0x14))(piVar3,param_3);
            if (((iVar6 != 0) && (iVar6 = func_0x00a37b90(iVar6,uVar8,uVar7,0), iVar6 != 0)) &&
               (iVar4 = func_0x00702dd8(), iVar4 == 0)) {
              uVar7 = func_0x00a37a0c(0x210);
              func_0x00d081d4();
              iVar1 = func_0x00d0c43c(uVar7,param_2,&iStack_34,param_3,2 - (uintptr_t)(iVar1 != 0));
              if (iVar1 == 0) {
                func_0x00d4ef58(uVar7);
              }
              else {
                uVar8 = (**(code **)(*param_2 + 0xa8))(param_2);
                func_0x00d680d8(uVar8,uVar7);
                func_0x00702dc0(iVar6,uVar7);
                (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar5 | 8,3);
                func_0x006cb8f4(param_2,param_3,uVar5);
              }
            }
          }
        }
      }
    }
  }
  return;
}




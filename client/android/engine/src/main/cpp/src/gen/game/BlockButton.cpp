/* class: BlockButton */
#include "gen/game/BlockButton.h"
#include "gen/game/WCoord.h"
#include <cstdarg>
#include "game/ClientPlayer.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/BaseSection.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/EffectManager.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/SectionSubMesh.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>

static int32_t iRam00d988a8 = 0;
static int32_t iRam00d988cc = 0;
static int32_t iRam00d99668 = 0;
static int32_t iRam00d9966c = 0;
static int32_t iRam00d99670 = 0;
static int32_t iRam00d99868 = 0;
static int32_t iRam00d9986c = 0;
static int32_t iRam00d99874 = 0;
static int32_t iRam00d99878 = 0;
static int32_t iRam00d9987c = 0;
static int32_t iRam00d99884 = 0;
static int32_t iRam00d99888 = 0;
static int32_t iRam00d999e8 = 0;
static int32_t iRam00d999f0 = 0;
static int32_t iRam00d99a48 = 0;
static int32_t iRam00d99a4c = 0;
static int32_t iRam00d99a50 = 0;
static int32_t iRam00d992cc = 0;
static uint32_t uRam00d99870 = 0;
static uint32_t uRam00d99880 = 0;
static uint32_t uRam00d999ec = 0;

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
static inline intptr_t stub___dynamic_cast(...) { return 0; }
static inline intptr_t stub_stub_ActorVehicleAssemble_convertWcoord_2(...) { return 0; }
static inline intptr_t stub_stub_BlockGeomTemplate_getFaceVerts_2(...) { return 0; }
static inline intptr_t uiadp_ClientPlayer_getCurToolID(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((ClientPlayer*)(uintptr_t)p0)->getCurToolID(); }
static inline intptr_t uiadp_EffectManager_playSound_2(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); char const* p2=(char const*)(uintptr_t)va_arg(ap,uintptr_t); uint32_t b3=(uint32_t)va_arg(ap,uintptr_t); uint32_t b4=(uint32_t)va_arg(ap,uintptr_t); int p5=(int)(intptr_t)va_arg(ap,uintptr_t); int p6=(int)(intptr_t)va_arg(ap,uintptr_t); va_end(ap); float f3; float f4; __builtin_memcpy(&f3,&b3,4); __builtin_memcpy(&f4,&b4,4); ((EffectManager*)(uintptr_t)p0)->playSound(*reinterpret_cast<WCoord const*>((uintptr_t)p1),p2,f3,f4,p5,p6); return 0; }

// ---- BlockButton @ 00d99168
BlockButton::BlockButton()
{
  ((void)0);
  (*(uint8_t *)((char *)thAt<0xa8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xac>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xb0>(this))) = 0;
  return;
}

// ---- ~BlockButton @ 00d98edc
BlockButton::~BlockButton()
{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*(uint32_t *)((char *)thAt<0xac>(this)));
  if (piVar1 != 0) {
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      ((ui01_Fn)(*(void **)(*piVar1 + 4)))();
    }
    (*(uint32_t *)((char *)thAt<0xac>(this))) = 0;
  }
  ((void)0);
  return;
}

// ---- init @ 00d999f4
void BlockButton::init(int n1)
{
  int iVar1;
  uint32_t uVar2;
  uint8_t auStack_110 [260];

  reinterpret_cast<ModelBlockMaterial *>(this)->ModelBlockMaterial::init(n1);
  iVar1 = iRam00d99a4c;
  *(int8_t *)((char *)thAt<0xa8>(this)) = '' - (n1 + iRam00d99a48 == 0);
  r53_sprintf(auStack_110,iVar1 + 0xd99a1e,*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0xb0));
  uVar2 = reinterpret_cast<BlockMaterialMgr *>(**(uint32_t **)((uintptr_t)iRam00d99a50))->createRenderMaterial((char const *)(uintptr_t)(auStack_110), (GameMod *)(uintptr_t)(*(uint32_t *)((*(int32_t *)((char *)thAt<0xc>(this))) + 0x1c4)), 1, (*(BlockDrawType *)(void *)ui01_zero), 0, 0);
  *(uint32_t *)((char *)thAt<0xac>(this)) = uVar2;
  return;
}

// ---- getClassName @ 00d988a0
int BlockButton::getClassName() const
{
  return (int)((uintptr_t)iRam00d988a8);
}

// ---- getGeomName @ 00d988c4
int BlockButton::getGeomName()
{
  return (int)((uintptr_t)iRam00d988cc);
}

// ---- createBlockMesh @ 00d99030
void BlockButton::createBlockMesh(BaseSection* p1, WCoord const& p2, SectionMesh* p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint16_t *puVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint32_t uStack_e8;
  uint32_t uStack_e4;
  uint32_t uStack_e0;
  uint32_t uStack_dc;
  uint32_t uStack_d8;
  uint32_t uStack_d4;
  uint32_t uStack_d0;
  uint32_t uStack_cc;
  uint32_t uStack_c8;
  uint32_t uStack_c4;
  uint32_t uStack_c0;
  uint32_t uStack_bc;
  uint32_t uStack_b8;
  uint32_t uStack_b4;
  uint32_t uStack_b0;
  uint8_t uStack_ac;
  uint8_t uStack_ab;
  uint8_t uStack_aa;
  uint32_t uStack_a8;
  uint32_t uStack_a4;
  uint32_t uStack_a0;
  uint32_t uStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
  uint32_t uStack_90;
  uint32_t uStack_8c;
  uint32_t uStack_88;
  uint32_t uStack_84;
  uint32_t uStack_80;
  uint32_t uStack_7c;
  uint32_t uStack_78;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  uint32_t uStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint8_t uStack_4c;
  uint8_t uStack_4b;
  uint8_t uStack_4a;
  uint8_t uStack_49;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  reinterpret_cast<BaseSection *>(__b_p1)->getBlockVertexLight((*(WCoord *)(uintptr_t)(__b_p2)), (float *)(uintptr_t)(&uStack_e8));
  puVar1 = (uint16_t *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14)))(__b_p1,ui01_fldd((uintptr_t)__b_p2, 0),ui01_fldd((uintptr_t)__b_p2, (1) * 4),ui01_fldd((uintptr_t)__b_p2, (2) * 4));
  uVar5 = (int)(uint)*puVar1 >> 0xc;
  if ((uVar5 & 8) == 0) {
    iVar3 = (*(int32_t *)((char *)thAt<0xa4>(this)));
  }
  else {
    iVar3 = (*(int32_t *)((char *)thAt<0xac>(this)));
  }
  uVar2 = p3->getSubMesh((RenderBlockMaterial*)(iVar3), (bool)(0));
  uStack_4c = 0;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 1;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_a4 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_ac = 0;
  uStack_ab = 0;
  uStack_aa = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_c4 = 0;
  uStack_5c = 0;
  uStack_48 = 0;
  uStack_c8 = 0;
  stub_stub_BlockGeomTemplate_getFaceVerts_2((*(uint32_t *)((char *)thAt<0x14>(this))), &uStack_c8, uVar5 >> 2 & 1, 0x3f800000, 0, uVar5 & 3, 0, 0, 0, 0);
  iVar4 = *(int *)(iVar3 + 0x24);
  if (iVar4 == 0) {
    reinterpret_cast<RenderBlockMaterial *>(iVar3)->gainResource(2);
    iVar4 = *(int *)(iVar3 + 0x24);
  }
  reinterpret_cast<SectionSubMesh *>(uVar2)->addGeomBlockLight((*(BlockGeomMeshInfo *)(uintptr_t)(&uStack_c8)), (WCoord const *)(uintptr_t)(__b_p2), (float *)(uintptr_t)(&uStack_e8), 0, (float const *)(uintptr_t)(iVar4));
  return;
}

// ---- canProvidePower @ 00d988b0
undefined4 BlockButton::canProvidePower()
{
  return (undefined4)1;
}

// ---- blockTick @ 00d998cc
void BlockButton::blockTick(World* p1, WCoord const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint uVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  ui01_Fn pcVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  uVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2);
  if ((uVar1 & 4) == 0) {
    if ((int)(uVar1 << 0x1c) < 0) {
      this->setActive((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), uVar1);
    }
  }
  else {
    if ((char)(*(uint32_t *)((char *)thAt<0xa8>(this))) == '\0') {
      ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x50)))(__b_p1,__b_p2,uVar1 & 0xfffffffb,3);
      this->onChangeState((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), uVar1 & 3);
      uVar2 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
      iStack_28 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) * 100 + 0x32;
      iStack_2c = ui01_fldd((uintptr_t)__b_p2, 0) * 100 + 0x32;
      iStack_24 = ui01_fldd((uintptr_t)__b_p2, (2) * 4) * 100 + 0x32;
      uiadp_EffectManager_playSound_2(uVar2, &iStack_2c, (uintptr_t)iRam00d999e8, uRam00d999ec, 0x3f000000, 3, 0xffffffff);
      ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x68)))(__b_p1,__b_p2,1);
    }
    else {
      iVar4 = this->actorCollide((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)));
      if (iVar4 != 0) {
        return;
      }
    }
    if ((int)(uVar1 << 0x1c) < 0) {
      piVar3 = (int *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x1c)))(__b_p1);
      pcVar5 = *(ui01_Fn *)(*piVar3 + 0xc);
      iVar4 = (*(uint32_t *)((char *)thAt<0x8>(this)));
      if (*(ui01_Fn *)((*(uint32_t *)((char *)this + 0x0)) + 0x8c) == *(ui01_Fn *)((uintptr_t)iRam00d999f0)) {
        uVar2 = 0x1e;
        if ((char)(*(uint32_t *)((char *)thAt<0xa8>(this))) == '\0') {
          uVar2 = 0x14;
        }
      }
      else {
        uVar2 = this->getTickInterval();
      }
      (*pcVar5)(piVar3,__b_p2,iVar4,uVar2,0);
    }
  }
  return;
}

// ---- getTickInterval @ 00d988b4
undefined4 BlockButton::getTickInterval()
{
  uint32_t uVar1;

  uVar1 = 0x1e;
  if ((*(int8_t *)((char *)thAt<0xa8>(this))) == '\0') {
    uVar1 = 0x14;
  }
  return (undefined4)(uVar1);
}

// ---- onBlockAdded @ 00d989c8
void BlockButton::onBlockAdded(World* p1, WCoord const& p2)
{
  return;
  return;
}

// ---- onBlockRemoved @ 00d99a54
void BlockButton::onBlockRemoved(World* p1, WCoord const& p2, int n3, int n4)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  if ((int)(n4 << 0x1d) < 0) {
    this->onChangeState((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), n4 & 3);
  }
  reinterpret_cast<BlockMaterial *>(this)->onBlockRemoved((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), n3, n4);
  return;
}

// ---- getPlaceBlockData @ 00d988dc
undefined4 BlockButton::getPlaceBlockData(World* p1, WCoord const& p2, DirectionType v3, float f4, float f5, float f6, int n7)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  uint32_t __v_f4 = __fb(f4);
  uint32_t __v_f5 = __fb(f5);
  uint32_t __v_f6 = __fb(f6);
  uint32_t in_r3;

  return (undefined4)(in_r3);
}

// ---- onTrigger @ 00d99550
undefined4 BlockButton::onTrigger(World* p1, WCoord const& p2, DirectionType v3, ClientPlayer* p4, Ogre::Vector3 const& p5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)&p5;
  int iVar1;
  uint uVar2;
  uint32_t uVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 8)))(__b_p1);
  if (iVar1 == 0) {
    uVar2 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2);
    if ((__b_p4 == 0) || (iVar1 = uiadp_ClientPlayer_getCurToolID(__b_p4), iVar1 != iRam00d99668)) {
      if (-1 < (int)(uVar2 << 0x1d)) {
        this->setActive((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), uVar2);
      }
    }
    else {
      if ((uVar2 & 8) == 0) {
        uVar2 = uVar2 | 8;
      }
      else {
        uVar2 = uVar2 & 0xfffffff7;
      }
      ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x50)))(__b_p1,__b_p2,uVar2,3);
      uVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
      iStack_24 = ui01_fldd((uintptr_t)__b_p2, (2) * 4) * 100 + 0x32;
      iStack_28 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) * 100 + 0x32;
      iStack_2c = ui01_fldd((uintptr_t)__b_p2, 0) * 100 + 0x32;
      reinterpret_cast<EffectManager *>(uVar3)->playParticleEffect((char const *)(uintptr_t)((uintptr_t)iRam00d9966c), (*(WCoord *)(uintptr_t)(&iStack_2c)), 0x14, 0, 0, 1, 0x10, 0, (*(Ogre::ColorQuad *)(uintptr_t)(0xffffffff)), 0);
      uVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
      iStack_28 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) * 100 + 0x32;
      iStack_24 = ui01_fldd((uintptr_t)__b_p2, (2) * 4) * 100 + 0x32;
      iStack_2c = ui01_fldd((uintptr_t)__b_p2, 0) * 100 + 0x32;
      uiadp_EffectManager_playSound_2(uVar3, &iStack_2c, (uintptr_t)iRam00d99670, 0x3f800000, 0x3f800000, 3, 0xffffffff);
    }
  }
  return (undefined4)(1);
}

// ---- hasActorCollidedWithBlockLogic @ 00d988ac
undefined4 BlockButton::hasActorCollidedWithBlockLogic()
{
  return (undefined4)1;
}

// ---- onActorCollidedWithBlock @ 00d9988c
undefined4 BlockButton::onActorCollidedWithBlock(World* p1, WCoord const& p2, ClientActor* p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  int iVar1;

  if ((*(int8_t *)((char *)thAt<0xa8>(this))) != '\0') {
    iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))
                      (__b_p1,__b_p2,__b_p2,*(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40),__b_p3);
    if ((-1 < iVar1 << 0x1d) && (this->actorCollide((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2))), __b_p3 != 0)) {
      (*(uint32_t *)((char *)thAt<0xb0>(this))) = *(uint32_t *)(__b_p3 + 0xe0);
    }
  }
  return (undefined4)(1);
}

// ---- onNotify @ 00d988e0
void BlockButton::onNotify(World* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;

  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2);
  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x74)))(__b_p1);
  if (iVar1 == 0) {
    this->dropBlockAsItem((World*)(__b_p1), *(WCoord const *)(uintptr_t)(__b_p2), (int)(0), (BLOCK_MINE_TYPE)(1), ui01_asf(0x3f800000));
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x48)))(__b_p1,__b_p2,3);
  }
  return;
}

// ---- canPutOntoPos @ 00d989cc
uint BlockButton::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- canPutOntoFace @ 00d98e84
bool BlockButton::canPutOntoFace(WorldProxy* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint16_t *puVar1;
  uint32_t uVar2;

  if (n3 - 4U < 2) {
    uVar2 = 0;
  }
  else {
    puVar1 = (uint16_t *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14)))();
    uVar2 = reinterpret_cast<BlockMaterial *>(*puVar1 & 0xfff)->isNormalCube(0);
  }
  return (bool)uVar2;
}

// ---- outputStrongEnergy @ 00d98988
undefined4 BlockButton::outputStrongEnergy(World* p1, WCoord const& p2, DirectionType v3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  uint8_t bVar1;
  uint uVar2;

  uVar2 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2,__b_p2,ui01_fldd((uintptr_t)__b_p1, 0),__b_v3);
  bVar1 = 0;
  if ((uVar2 & 4) != 0) {
    bVar1 = -((uVar2 & 3) == __b_v3) & 0xf;
  }
  return (undefined4)(bVar1);
}

// ---- outputStrongEnergy @ 00d989b0
undefined4 BlockButton::outputStrongEnergy(World* p1, WCoord const& p2, WCoord const& p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)&p3;
  uint uVar1;
  uint32_t uVar2;

  uVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))
                    (__b_p1,__b_p2,__b_p2,*(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40),__b_p3);
  uVar2 = 0;
  if ((uVar1 & 4) != 0) {
    uVar2 = 0xf;
  }
  return (undefined4)(uVar2);
}

// ---- outputWeakEnergy @ 00d98970
undefined4 BlockButton::outputWeakEnergy(World* p1, WCoord const& p2, DirectionType v3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  uint uVar1;
  uint32_t uVar2;

  uVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))
                    (__b_p1,__b_p2,__b_p2,*(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40),__b_v3);
  uVar2 = 0;
  if ((uVar1 & 4) != 0) {
    uVar2 = 0xf;
  }
  return (undefined4)(uVar2);
}

// ---- canAttachedToMecha @ 00d988d0
undefined4 BlockButton::canAttachedToMecha(int n1, DirectionType v2, int n3, int n4)
{
  uintptr_t __b_v2 = (uintptr_t)&v2;
  return (undefined4)((n1 & 3) == __b_v2);
}

// ---- convertDataByRotate @ 00d98f2c
undefined4 BlockButton::convertDataByRotate(int n1, int n2)
{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;

  bVar3 = n2 == 6;
  uVar1 = n1 & 3;
  bVar4 = n2 == 1 || bVar3;
  if (n2 == 1 || bVar3) {
    if (uVar1 == 0) {
      uVar1 = 2;
LAB_00d98f96:
      if ((bVar4) && ((bVar3 || (n2 == 7)))) {
        if ((int)(uVar1 << 0x1f) < 0) {
          uVar1 = uVar1 - 1;
        }
        else {
          uVar1 = uVar1 + 1;
        }
        goto LAB_00d98fa4;
      }
    }
    else {
      if (uVar1 == 1) {
        uVar1 = 3;
        goto LAB_00d98f96;
      }
      uVar1 = (uint)(uVar1 == 2);
      if (n2 == 4) goto LAB_00d98f56;
    }
    if (((uint)(uVar1 < 2) == (int)uVar1 >> 0x1f) || (n2 != 5)) goto LAB_00d98fa4;
  }
  else {
    if (n2 != 5 && n2 != 2) {
      if ((n2 & 0xfffffffb) != 3) {
        uVar2 = (uint)(uVar1 < 2 && n2 == 4);
        goto LAB_00d98f84;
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
            goto LAB_00d99012;
          }
          uVar2 = (uint)(n2 == 4);
          uVar1 = 0;
        }
        goto LAB_00d98f84;
      }
      uVar1 = 3;
      bVar4 = false;
LAB_00d99012:
      if (bVar4) {
        uVar1 = 0;
        goto LAB_00d98fa4;
      }
LAB_00d98f88:
      bVar4 = 1 < (int)uVar1 && uVar1 != 4;
      goto LAB_00d98f96;
    }
    if ((n1 & 1) == 0) {
      uVar1 = uVar1 + 1;
      bVar4 = uVar1 < 2 && n2 == 4;
      goto LAB_00d99012;
    }
    uVar1 = uVar1 - 1;
    uVar2 = (uint)(n2 == 4) & (uint)(uVar1 < 2) - ((int)uVar1 >> 0x1f);
LAB_00d98f84:
    if (uVar2 == 0) goto LAB_00d98f88;
  }
LAB_00d98f56:
  uVar1 = (uint)(uVar1 == 0);
LAB_00d98fa4:
  return (undefined4)((n1 & 0xc) + uVar1);
}

// ---- hasActorCollided @ 00d98a30
void BlockButton::hasActorCollided(World*, WCoord const&, bool)
{
  if ((*(uint32_t *)((char *)thAt<0xb0>(this))) == 0) {
    return;
  }
  return;
}

// ---- actorCollide @ 00d99674
undefined4 BlockButton::actorCollide(World* p1, WCoord const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uint uVar1;
  uint uVar2;
  uint32_t uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  ui01_Fn pcVar7;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  uVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x40)))(__b_p1,__b_p2);
  uVar2 = ((ui01_Fn)(*(void **)((*(uint32_t *)((char *)this + 0x0)) + 0x108)))(this,__b_p1,__b_p2,1);
  uVar6 = (uVar1 & 7) >> 2;
  if (uVar6 < uVar2) {
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x50)))(__b_p1,__b_p2,uVar1 | 4,3);
    this->onChangeState((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), uVar1 & 3);
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x68)))(__b_p1,__b_p2,1);
    iVar5 = stub___dynamic_cast(__b_p1,*(uint32_t *)((uintptr_t)iRam00d99874),
                           *(uint32_t *)((uintptr_t)iRam00d99878),0);
    if (iVar5 == 0) {
      uVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
      iStack_2c = ui01_fldd((uintptr_t)__b_p2, (2) * 4) * 100 + 0x32;
      iStack_30 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) * 100 + 0x32;
      iStack_34 = ui01_fldd((uintptr_t)__b_p2, 0) * 100 + 0x32;
      uiadp_EffectManager_playSound_2(uVar3, &iStack_34, (uintptr_t)iRam00d99888, uRam00d99870, uRam00d99880, 3, 0xffffffff);
    }
    else {
      stub_stub_ActorVehicleAssemble_convertWcoord_2(&iStack_34, *(uint32_t *)(iVar5 + iRam00d9987c), ui01_fldd((uintptr_t)__b_p2, 0), ui01_fldd((uintptr_t)__b_p2, (1) * 4), ui01_fldd((uintptr_t)__b_p2, (2) * 4), 0);
      uVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
      uiadp_EffectManager_playSound_2(uVar3, &iStack_34, (uintptr_t)iRam00d99884, uRam00d99870, uRam00d99880, 3, 0xffffffff);
    }
  }
  if (uVar2 < uVar6) {
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x50)))(__b_p1,__b_p2,uVar1 & 0xfffffffb,3);
    this->onChangeState((World *)(uintptr_t)(__b_p1), (*(WCoord *)(uintptr_t)(__b_p2)), uVar1 & 3);
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x68)))(__b_p1,__b_p2,1);
    uVar3 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
    iStack_34 = ui01_fldd((uintptr_t)__b_p2, 0) * 100 + 0x32;
    iStack_2c = ui01_fldd((uintptr_t)__b_p2, (2) * 4) * 100 + 0x32;
    iStack_30 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) * 100 + 0x32;
    uiadp_EffectManager_playSound_2(uVar3, &iStack_34, (uintptr_t)iRam00d9986c, uRam00d99870, 0x3f000000, 3, 0xffffffff);
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if (uVar2 != 0) {
      piVar4 = (int *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x1c)))(__b_p1);
      pcVar7 = *(ui01_Fn *)(*piVar4 + 0xc);
      iVar5 = (*(uint32_t *)((char *)thAt<0x8>(this)));
      if (*(ui01_Fn *)((*(uint32_t *)((char *)this + 0x0)) + 0x8c) == *(ui01_Fn *)((uintptr_t)iRam00d99868)) {
        uVar3 = 0x1e;
        if ((char)(*(uint32_t *)((char *)thAt<0xa8>(this))) == '\0') {
          uVar3 = 0x14;
        }
      }
      else {
        uVar3 = this->getTickInterval();
      }
      (*pcVar7)(piVar4,__b_p2,iVar5,uVar3,0);
      uVar3 = 1;
    }
  }
  return (undefined4)(uVar3);
}

// ---- newObject @ 006c53a4
undefined4 BlockButton::newObject()
{
  // 原库 func_0x00a37a0c(0xb4) 即 operator new(0xb4), 随后就地构造并写回虚表.
  BlockButton *pObj = (BlockButton *)::operator new(0xb4);
  ::new ((void *)pObj) BlockButton();
  return (undefined4)(uintptr_t)(const void *)pObj;
}

// ---- onChangeState @ 00d99190
void BlockButton::onChangeState(World* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar4;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x54)))(__b_p1,__b_p2,(*(uint32_t *)((char *)thAt<0x8>(this))));
  iVar4 = (*(int *)((uintptr_t)iRam00d992cc)) + n3 * 0xc;
  iStack_2c = (*(int *)(iVar4)) + (*(int *)((char *)__b_p2));
  iStack_28 = (*(int *)((char *)__b_p2 + 4)) + (*(int *)(iVar4 + 4));
  iStack_24 = (*(int *)(iVar4 + 8)) + (*(int *)((char *)__b_p2 + 8));
  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x54)))(__b_p1,&iStack_2c,(*(uint32_t *)((char *)thAt<0x8>(this))));
  return;
}

// ---- setActive @ 00d992e8
void BlockButton::setActive(World* p1, WCoord const& p2, int n3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;

  if ((*(uint8_t *)((char *)thAt<0xa8>(this))) != 0) {
    ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x50)))(__b_p1,__b_p2,(*(uint32_t *)((char *)thAt<0x8>(this))),3);
  }
  return;
}

static_assert(sizeof(BlockButton_layout32) == 264, "sizeof mismatch for BlockButton");
static_assert(offsetof(BlockButton_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, _pad_008c) == 140, "offset mismatch");
static_assert(offsetof(BlockButton_layout32, _pad_00b4) == 180, "offset mismatch");

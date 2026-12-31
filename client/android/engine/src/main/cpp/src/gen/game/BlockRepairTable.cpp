/* class: BlockRepairTable */
#include "gen/game/BlockRepairTable.h"
extern "C" int stub_func_0x00a37a0c(...);
extern "C" int stub_func_0x00a3795c(...);
#include <cstdarg>
#include "game/ClientActor.h"
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "game/ClientPlayer.h"
#include "gen/game/SectionSubMesh.h"

static int32_t iRam006da230 = 0;
static int32_t iRam006da5cc = 0;
static int32_t iRam006da5d0 = 0;
static int32_t iRam006da23c = 0;
static int32_t iRam006da540 = 0;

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
static inline intptr_t stub_BlockMaterialMgr_createRenderMaterialStages(...) { return 0; }
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_stub_BlockGeomTemplate_getFaceVerts_2(...) { return 0; }
static inline intptr_t uiadp_ClientActor_getCurPlaceDir(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((ClientActor*)(uintptr_t)p0)->getCurPlaceDir(); }

// ---- BlockRepairTable @ 006da544
BlockRepairTable::BlockRepairTable()
{
  ((void)0);
  (*(uint8_t *)((char *)thAt<0xa8>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xa9>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xaa>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xab>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0xac>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xad>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xae>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xaf>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0xb0>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb1>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb2>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0xb3>(this))) = 0;
  return;
}

// ---- ~BlockRepairTable @ 006da284
BlockRepairTable::~BlockRepairTable()
{
  uint32_t *puVar1 = (uint32_t *)((char *)thAt<0xa8>(this));

  for (int iVar2 = 0; iVar2 < 3; iVar2 = iVar2 + 1) {
    uint32_t uVar3 = puVar1[iVar2];
    if (uVar3 != 0) {
      uint32_t *piVar4 = (uint32_t *)(uintptr_t)uVar3;
      uint32_t uVar5 = piVar4[1] - 1;
      piVar4[1] = uVar5;
      if (uVar5 == 0) {
        ((ui01_Fn)(*(void **)(*piVar4 + 4)))(piVar4);
      }
      puVar1[iVar2] = 0;
    }
  }
  return;
}

// ---- init @ 006da57c
void BlockRepairTable::init(int n1)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  reinterpret_cast<ModelBlockMaterial *>(this)->init(n1);
  uVar1 = *(uint32_t *)(uintptr_t)((uintptr_t)iRam006da5cc);
  if (*(uint8_t *)(uintptr_t)uVar1 != 0) {
    return;
  }
  uVar2 = (*(uint32_t *)((char *)thAt<0xc>(this)));
  uVar3 = *(uint32_t *)(uintptr_t)((uintptr_t)iRam006da5d0);
  stub_BlockMaterialMgr_createRenderMaterialStages(
      (void *)(uintptr_t)(*(uint32_t *)(uintptr_t)uVar3), (void *)((char *)thAt<0xa8>(this)), 3,
      (void *)(uintptr_t)(*(uint32_t *)((char *)uVar2 + 0x1c4)),
      (void *)(uintptr_t)(*(uint32_t *)((char *)uVar2 + 0xb0)), 1);
  (*(uint32_t *)((char *)thAt<0xa4>(this))) = (*(uint32_t *)((char *)thAt<0xa8>(this)));
  uVar1 = (*(uint32_t *)((char *)thAt<0xa8>(this)));
  (*(uint32_t *)((char *)uVar1 + 0x4)) = (*(uint32_t *)((char *)uVar1 + 0x4)) + 1;
  return;
}

// ---- getClassName @ 006da228
int BlockRepairTable::getClassName() const
{
  return (int)((uintptr_t)iRam006da230);
}

// ---- getGeomName @ 006da234
int BlockRepairTable::getGeomName()
{
  return (int)((uintptr_t)iRam006da23c);
}

// ---- createBlockMesh @ 006da3e0
void BlockRepairTable::createBlockMesh(BaseSection* p1, WCoord const& p2, SectionMesh* p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint16_t uVar1;
  uint32_t uVar2;
  uint16_t *puVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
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

  if (*(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14) == *(ui01_Fn *)((uintptr_t)iRam006da540)) {
    if (ui01_fldd((uintptr_t)__b_p1, (6) * 4) == 0) {
      puVar3 = (uint16_t *)(__b_p1 + 0x94);
    }
    else {
      puVar3 = (uint16_t *)(ui01_fldd((uintptr_t)__b_p1, (6) * 4) + (ui01_fldd((uintptr_t)__b_p2, 0) | ui01_fldd((uintptr_t)__b_p2, (2) * 4) << 4 | ui01_fldd((uintptr_t)__b_p2, (1) * 4) << 8) * 2);
    }
  }
  else {
    puVar3 = (uint16_t *)((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x14)))();
  }
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uVar1 = *puVar3;
  iVar6 = (int)(uint)uVar1 >> 0xe;
  if (iVar6 != 3) {
    iVar6 = iVar6 * 4 + ((uintptr_t)this);
    uVar4 = *(uint32_t *)(iVar6 + 0xa8);
    uVar2 = p3->getSubMesh((RenderBlockMaterial*)(uVar4), (bool)(0));
    reinterpret_cast<BaseSection *>(__b_p1)->getBlockVertexLight((*(WCoord *)(uintptr_t)(__b_p2)), (float *)(uintptr_t)(&uStack_e8));
    uStack_4c = 0;
    uStack_4b = 0;
    uStack_4a = 0;
    uStack_49 = 1;
    uStack_90 = 0;
    uStack_94 = 0;
    uStack_98 = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_a4 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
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
    stub_stub_BlockGeomTemplate_getFaceVerts_2((*(uint32_t *)((char *)thAt<0x14>(this))), &uStack_c8, 0, 0x3f800000, 0, (int)(uint)uVar1 >> 0xc & 3, 0, 0, 0, 0, iVar6, uVar4);
    iVar5 = *(int *)(iVar6 + 0xa8);
    iVar6 = *(int *)(iVar5 + 0x24);
    if (iVar6 == 0) {
      reinterpret_cast<RenderBlockMaterial *>(iVar5)->gainResource(2);
      iVar6 = *(int *)(iVar5 + 0x24);
    }
    reinterpret_cast<SectionSubMesh *>(uVar2)->addGeomBlockLight((*(BlockGeomMeshInfo *)(uintptr_t)(&uStack_c8)), (WCoord const *)(uintptr_t)(__b_p2), (float *)(uintptr_t)(&uStack_e8), 0, (float const *)(uintptr_t)(iVar6));
  }
  return;
}

// ---- onBlockPlacedBy @ 006da240
void BlockRepairTable::onBlockPlacedBy(World* p1, WCoord const& p2, ClientPlayer* p3)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t uVar1;

  uVar1 = reinterpret_cast<ClientActor *>((uintptr_t)__b_p3)->getCurPlaceDir();
  ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x50)))(__b_p1,__b_p2,uVar1,3);
  return;
}

// ---- onTrigger @ 006da25c
undefined4 BlockRepairTable::onTrigger(World* p1, WCoord const& p2, DirectionType v3, ClientPlayer* p4, Ogre::Vector3 const& p5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)&p5;
  int iVar1;

  if (__b_p4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 8)))(__b_p1);
    if (iVar1 == 0) {
      reinterpret_cast<ClientPlayer *>(__b_p4)->notifyOpenWindow2Self((int32_t)(*(uint32_t *)((char *)thAt<0x8>(this))));
      iVar1 = 1;
    }
  }
  return (undefined4)(iVar1);
}

// ---- convertDataByRotate @ 006da2dc
undefined4 BlockRepairTable::convertDataByRotate(int n1, int n2)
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
LAB_006da346:
      if ((bVar4) && ((bVar3 || (n2 == 7)))) {
        if ((int)(uVar1 << 0x1f) < 0) {
          uVar1 = uVar1 - 1;
        }
        else {
          uVar1 = uVar1 + 1;
        }
        goto LAB_006da354;
      }
    }
    else {
      if (uVar1 == 1) {
        uVar1 = 3;
        goto LAB_006da346;
      }
      uVar1 = (uint)(uVar1 == 2);
      if (n2 == 4) goto LAB_006da306;
    }
    if (((uint)(uVar1 < 2) == (int)uVar1 >> 0x1f) || (n2 != 5)) goto LAB_006da354;
  }
  else {
    if (n2 != 5 && n2 != 2) {
      if ((n2 & 0xfffffffb) != 3) {
        uVar2 = (uint)(uVar1 < 2 && n2 == 4);
        goto LAB_006da334;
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
            goto LAB_006da3c2;
          }
          uVar2 = (uint)(n2 == 4);
          uVar1 = 0;
        }
        goto LAB_006da334;
      }
      uVar1 = 3;
      bVar4 = false;
LAB_006da3c2:
      if (bVar4) {
        uVar1 = 0;
        goto LAB_006da354;
      }
LAB_006da338:
      bVar4 = 1 < (int)uVar1 && uVar1 != 4;
      goto LAB_006da346;
    }
    if ((n1 & 1) == 0) {
      uVar1 = uVar1 + 1;
      bVar4 = uVar1 < 2 && n2 == 4;
      goto LAB_006da3c2;
    }
    uVar1 = uVar1 - 1;
    uVar2 = (uint)(n2 == 4) & (uint)(uVar1 < 2) - ((int)uVar1 >> 0x1f);
LAB_006da334:
    if (uVar2 == 0) goto LAB_006da338;
  }
LAB_006da306:
  uVar1 = (uint)(uVar1 == 0);
LAB_006da354:
  return (undefined4)((n1 & 0xc) + uVar1);
}

// ---- newObject @ 006c53f8
undefined4 BlockRepairTable::newObject()
{
  // 原库 func_0x00a37a0c(0xb4) 即 operator new(0xb4), 随后就地构造并写回虚表.
  BlockRepairTable *pObj = (BlockRepairTable *)::operator new(0xb4);
  ::new ((void *)pObj) BlockRepairTable();
  return (undefined4)(uintptr_t)(const void *)pObj;
}

static_assert(sizeof(BlockRepairTable_layout32) == 180, "sizeof mismatch for BlockRepairTable");
static_assert(offsetof(BlockRepairTable_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f002b_u8) == 43, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00a9_u8) == 169, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00aa_u8) == 170, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00ab_u8) == 171, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00ad_u8) == 173, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00ae_u8) == 174, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00af_u8) == 175, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00b1_u8) == 177, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00b2_u8) == 178, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, f00b3_u8) == 179, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(BlockRepairTable_layout32, _pad_00b0) == 176, "offset mismatch");

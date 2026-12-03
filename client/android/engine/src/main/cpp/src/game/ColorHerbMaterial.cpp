#include "prelude.h"
#include "cm_rt.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/ChunkRandGen.h"
#include "gt13_rt.h"
#include "gt13_globals.h"
#include "gt13_stubs.h"
#include "ColorHerbMaterial.h"

static_assert(sizeof(ColorHerbMaterial) >= 0xb4, "ColorHerbMaterial 对象体需覆盖原库 180 字节");

// ---- ColorHerbMaterial @ 00d9f730  (_ZN17ColorHerbMaterialC1Ev)
ColorHerbMaterial::ColorHerbMaterial()
{
  m_texSlotA4() = 0;
  m_texSlotA8() = 0;
  m_setBottomMtl(0);
  m_setTopMtl(0);
}

// ---- ~ColorHerbMaterial @ 00d9f6b0  (_ZN17ColorHerbMaterialD2Ev)
ColorHerbMaterial::~ColorHerbMaterial()
{
  for (int pass = 0; pass < 2; ++pass) {
    RenderBlockMaterial *p = pass == 0 ? m_bottomMtl() : m_topMtl();
    if (p != 0) {
      gt13ReleaseMtl(p);
      if (pass == 0)
        m_setBottomMtl(0);
      else
        m_setTopMtl(0);
    }
  }
}

// ---- newObject @ 006c5564  (_ZN17ColorHerbMaterial9newObjectEv)
ColorHerbMaterial *ColorHerbMaterial::newObject()
{
  /* 原库: operator new(0xb4) 后原地构造本类. */
  return new ColorHerbMaterial();
}

// ---- getClassName @ 00d9f5a4  (_ZN17ColorHerbMaterial12getClassNameEv)
int ColorHerbMaterial::getClassName() const
{
  return (int)(uintptr_t) "ColorHerbMaterial";
}

// ---- getGeomName @ 00d9f5b0  (_ZN17ColorHerbMaterial11getGeomNameEv)
int ColorHerbMaterial::getGeomName()
{
  return (int)(uintptr_t) "hurbs";
}

// ---- getDestroyTexture @ 00d9f5bc  (_ZN17ColorHerbMaterial17getDestroyTextureEP5BlockR12BlockTexDesc)
undefined4 ColorHerbMaterial::getDestroyTexture(Block *p1, BlockTexDesc &r2)
{
  gt13TexDescFlag(r2) = 0;
  gt13TexDescIndex(r2) = 1;

  /* 方块数据值的高 4 位非零时用上层材质, 上层材质缺失时回落到下层. */
  RenderBlockMaterial *m;
  if ((int)((uint32_t)*reinterpret_cast<uint16_t *>(p1) >> 0xc) != 0 && m_topMtl() != 0) {
    m = m_topMtl();
  } else {
    m = m_bottomMtl();
  }
  uint32_t iVar1 = gt13MtlResource(*m);
  if (iVar1 == 0) {
    m->gainResource(2);
    iVar1 = gt13MtlResource(*m);
  }
  return (undefined4)iVar1;
}

// ---- init @ 00d9f5f0  (_ZN17ColorHerbMaterial4initEi)
void ColorHerbMaterial::init(int n1)
{
  BlockMaterial::init(n1);
  if (BlockMaterial::m_DisableCoverFaceOpt != 0)
    return;

  BlockMaterialMgr *mgr = reinterpret_cast<BlockMaterialMgr *>((uintptr_t)g_gt13BlockMaterialMgrSingleton);
  int iVar1 = mgr->createRenderMaterial((char const *)(uintptr_t)gt13DefTexName(m_blockDef()),
                                       (GameMod *)(uintptr_t)gt13DefRenderClass(m_blockDef()), 0,
                                       (BlockDrawType)1, 0, 0);
  m_setBottomMtl(reinterpret_cast<RenderBlockMaterial *>((uintptr_t)(intptr_t)iVar1));
  if (iVar1 != 0)
    return;

  /* 共享贴图不存在时按 <名>_bottom / <名>_top 两个派生名各建一份. */
  char nameBuf[260];
  snprintf(nameBuf, sizeof nameBuf, "%s_bottom", (char const *)(uintptr_t)gt13DefTexName(m_blockDef()));
  uint32_t uVar2 = (uint32_t)mgr->createRenderMaterial(nameBuf,
                                                      (GameMod *)(uintptr_t)gt13DefRenderClass(m_blockDef()), 1,
                                                      (BlockDrawType)1, 0, 0);
  m_setBottomMtl(reinterpret_cast<RenderBlockMaterial *>((uintptr_t)uVar2));

  snprintf(nameBuf, sizeof nameBuf, "%s_top", (char const *)(uintptr_t)gt13DefTexName(m_blockDef()));
  uVar2 = (uint32_t)mgr->createRenderMaterial(nameBuf,
                                              (GameMod *)(uintptr_t)gt13DefRenderClass(m_blockDef()), 1,
                                              (BlockDrawType)1, 0, 0);
  m_setTopMtl(reinterpret_cast<RenderBlockMaterial *>((uintptr_t)uVar2));
}

// ---- getBlockGeomID @ 00d9f760  (_ZN17ColorHerbMaterial14getBlockGeomIDEPiS0_P11BaseSectionRK6WCoord)
int ColorHerbMaterial::getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4)
{
  Gt13SectionView *sec = gt13SectionView(p3);
  Gt13Coord const &pos = gt13Coord(p4);

  /* 原库先对 Section::getBlock (槽 5) 与 getOrigin (槽 3) 做去虚化: 槽内是基类实现时直接读
   * Section 内部原点字段, 否则走虚调用. 这里统一按具名虚调用还原. */
  int32_t seedHi = sec->getBlock(pos.x, pos.y, pos.z);
  Gt13Coord origin = sec->getOrigin();

  /* 种子 = (原点.x + 坐标.x + 31) * 31 + 原点.z + 坐标.z. */
  int32_t seed = (origin.x + pos.x + 0x1f) * 0x1f + origin.z + pos.z;

  ChunkRandGen rng((long long)(((uint64_t)(uint32_t)seed << 32) | (uint32_t)seedHi));
  *p1 = 0;
  rng._dorand48();
  /* 原库取 rng 对象 +0x2 的半字低 4 位, 换算为 (值 * 22.5 + 6.0) 后向零截断. */
  int32_t r = (int32_t)(uint32_t)(rng.f0002_u16 & 0xf);
  *p2 = (int)gt13_f2iz(gt13_fadd(gt13_fmul(gt13_i2f(r), 0x41b40000u), 0x40c00000u));

  return 1;
}

// ---- getProtoBlockGeomID @ 00d9fab0  (_ZN17ColorHerbMaterial19getProtoBlockGeomIDEPiS0_)
int ColorHerbMaterial::getProtoBlockGeomID(int *p1, int *p2)
{
  *p1 = 0;
  *p2 = 0;

  return 1;
}

// ---- createBlockMesh @ 00d9fa9c  (_ZN17ColorHerbMaterial15createBlockMeshEP11BaseSectionRK6WCoordP10SectionMesh)
void ColorHerbMaterial::createBlockMesh(BaseSection *p1, WCoord const &p2, SectionMesh *p3)
{
  (void)p2;
  /* 原库只对非空的 section 与 mesh 组合转给基类实现 (0x00d9f810 处的同签名的基类落点). */
  if (p1 != 0 && p3 != 0) {
    BlockMaterial::createBlockMesh(p1, p2, p3);
  }
}

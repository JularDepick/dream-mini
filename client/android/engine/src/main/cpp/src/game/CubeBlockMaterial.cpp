#include "prelude.h"
#include "cm_rt.h"
#include "gt13_rt.h"
#include "CubeBlockMaterial.h"

static_assert(sizeof(CubeBlockMaterial) >= 0xc0, "CubeBlockMaterial 对象体需覆盖原库 ctor 清零范围 192 字节");

// ---- CubeBlockMaterial @ 006c21a4  (_ZN17CubeBlockMaterialC1Ev)
CubeBlockMaterial::CubeBlockMaterial()
{
  for (int i = 0; i < 6; ++i)
    m_setFaceMtl(i, 0);
}

// ---- ~CubeBlockMaterial @ 006c2138  (_ZN17CubeBlockMaterialD2Ev)
CubeBlockMaterial::~CubeBlockMaterial()
{
  /* 原库遍历自身 +0x2a..+0x2f 六个面材质槽 (0xa8..0xbc), 逐个引用计数释放. */
  for (int i = 0; i < 6; ++i) {
    RenderBlockMaterial *p = m_faceMtl(i);
    if (p != 0) {
      gt13ReleaseMtl(p);
      m_setFaceMtl(i, 0);
    }
  }
}

// ---- getDestroyTexture @ 006c0e44  (_ZN17CubeBlockMaterial17getDestroyTextureEP5BlockR12BlockTexDesc)
undefined4 CubeBlockMaterial::getDestroyTexture(Block *p1, BlockTexDesc &r2)
{
  (void)p1;
  gt13TexDescFlag(r2) = 0;
  gt13TexDescIndex(r2) = 0;

  /* 自定义模型材质优先; 缺失时回落到第一个面材质. 资源未加载 (材质 +0x24 为 0) 时
   * 现场加载一次 2 号资源再取. */
  RenderBlockMaterial *m = 0;
  int32_t iVar2;
  if (isUseCustomModel() == 0 || (m = reinterpret_cast<RenderBlockMaterial *>(gt13GetPtrSlot(m_customMtl()))) == 0) {
    RenderBlockMaterial *f = m_faceMtl(0);
    iVar2 = 0;
    if (f != 0) {
      iVar2 = (int32_t)gt13MtlResource(*f);
      if (iVar2 == 0) {
        f->gainResource(2);
        iVar2 = (int32_t)gt13MtlResource(*f);
      }
    }
  } else {
    iVar2 = (int32_t)gt13MtlResource(*m);
    if (iVar2 == 0) {
      m->gainResource(2);
      iVar2 = (int32_t)gt13MtlResource(*m);
    }
  }
  return (undefined4)iVar2;
}

// ---- getFaceMtl @ 006c0ae4  (_ZN17CubeBlockMaterial10getFaceMtlEPK8BiomeDef13DirectionTypeiR10BlockVector)
uint CubeBlockMaterial::getFaceMtl(BiomeDef const *p1, DirectionType d2, int n3, BlockVector &r4)
{
  (void)p1;
  /* 基类 6 向取值表 (SolidBlockMaterial +0x5c 起) 只在 +0x58 标志非零时回填给调用方. */
  if (m_faceFlag58() != 0) {
    *reinterpret_cast<uint32_t *>(&r4) = m_baseFaceValue(n3);
  }
  /* 原库同时把该方向的面材质指针放在 r0 返回, gen 侧该槽为 void, 返回值在此丢失. */
  (void)m_faceMtl(gt13DirWord(d2));
  return (uint)0;
}

// ---- setFaceMtl @ 006c21d8  (_ZN17CubeBlockMaterial10setFaceMtlE13DirectionTypeP19RenderBlockMaterial)
void CubeBlockMaterial::setFaceMtl(DirectionType d1, RenderBlockMaterial *p2)
{
  int32_t idx = gt13DirWord(d1);
  RenderBlockMaterial *old = m_faceMtl(idx);
  if (old != 0) {
    gt13ReleaseMtl(old);
    m_setFaceMtl(idx, 0);
  }
  if (p2 != 0) {
    gt13AddRefMtl(p2);
    m_setFaceMtl(idx, p2);
  }
}

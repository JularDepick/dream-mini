#include "prelude.h"
#include "cm_rt.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/physics/CollisionDetect.h"
#include "gt13_rt.h"
#include "gt13_globals.h"
#include "gt13_stubs.h"
#include "GrayLeafMaterial.h"

/* 原库对象 0xac (172 字节, 见 newObject 的 operator new 实参). */
static_assert(sizeof(GrayLeafMaterial) >= 0xac, "GrayLeafMaterial 对象体需覆盖原库 172 字节");

// ---- GrayLeafMaterial @ 00db93d0  (_ZN16GrayLeafMaterialC1Ev)
GrayLeafMaterial::GrayLeafMaterial()
{
  m_setFaceMtl(0);
}

// ---- ~GrayLeafMaterial @ 00db9258  (_ZN16GrayLeafMaterialD2Ev)
GrayLeafMaterial::~GrayLeafMaterial()
{
  RenderBlockMaterial *p = m_faceMtl();
  if (p != 0) {
    gt13ReleaseMtl(p);
    m_setFaceMtl(0);
  }
}

// ---- newObject @ 006c526c  (_ZN16GrayLeafMaterial9newObjectEv)
BlockMaterial *GrayLeafMaterial::newObject()
{
  /* 原库: operator new(0xac) 后原地构造本类. */
  return new GrayLeafMaterial();
}

// ---- init @ 00db9dac  (_ZN16GrayLeafMaterial4initEi)
void GrayLeafMaterial::init(int n1)
{
  SolidBlockMaterial::init(n1);
  if (BlockMaterial::m_DisableCoverFaceOpt == 0) {
    BlockMaterialMgr *mgr = reinterpret_cast<BlockMaterialMgr *>((uintptr_t)g_gt13BlockMaterialMgrSingleton);
    /* 原库实参: (贴图名, 渲染分类槽, 1, 1, 1, 0): 贴图名与分类都取自方块定义. */
    int id = mgr->createRenderMaterial((char const *)(uintptr_t)gt13DefTexName(m_blockDef()),
                                       (GameMod *)(uintptr_t)gt13DefRenderClass(m_blockDef()), 1,
                                       (BlockDrawType)1, 1, 0);
    m_setFaceMtl(reinterpret_cast<RenderBlockMaterial *>((uintptr_t)(intptr_t)id));
  }
}

// ---- getClassName @ 00db91b4  (_ZN16GrayLeafMaterial12getClassNameEv)
int GrayLeafMaterial::getClassName() const
{
  /* 原库返回 .rodata 里的类名串 (D1 名称串偏移 0x01a56e20). */
  return (int)(uintptr_t) "GrayLeafMaterial";
}

// ---- getFaceMtl @ 00db91cc  (_ZNK16GrayLeafMaterial10getFaceMtlEPK8BiomeDef13DirectionTypeiR10BlockVector)
uint GrayLeafMaterial::getFaceMtl(BiomeDef const *p1, DirectionType d2, int n3, BlockVector &r4)
{
  (void)p1;
  (void)d2;
  (void)n3;
  (void)r4;
  /* 原库不看出参/方向, 直接把 +0xa8 的面材质指针作为返回值放在 r0; gen 侧该槽为 void,
   * 返回通道在接口层丢失 (调用点不使用该返回值). */
  (void)m_faceMtl();
  return (uint)0;
}

// ---- getDestroyTexture @ 00db91e8  (_ZN16GrayLeafMaterial17getDestroyTextureEP5BlockR12BlockTexDesc)
undefined4 GrayLeafMaterial::getDestroyTexture(Block *p1, BlockTexDesc &r2)
{
  (void)p1;
  gt13TexDescFlag(r2) = 0;
  gt13TexDescIndex(r2) = 1;

  RenderBlockMaterial *m = m_faceMtl();
  uint32_t iVar1 = gt13MtlResource(*m);
  if (iVar1 == 0) {
    m->gainResource(2);
    iVar1 = gt13MtlResource(*m);
  }
  return (undefined4)iVar1;
}

// ---- createCollideData @ 00db920c  (_ZN16GrayLeafMaterial17createCollideDataEP15CollisionDetectP5WorldRK6WCoord)
void GrayLeafMaterial::createCollideData(CollisionDetect *p1, World *w2, WCoord const &p3)
{
  (void)w2;
  Gt13Coord const &pos = gt13Coord(p3);
  Gt13Coord mn;
  Gt13Coord mx;

  /* 原库把方块 1/100 格坐标放大 100 倍后取上下两个对角点 (单位 1/100 格). */
  mn.x = pos.x * 100 + -0x20;
  mn.y = pos.y * 100 + -0x37;
  mn.z = pos.z * 100 + -0x34;
  mx.x = pos.x * 100 + 0x9c;
  mx.y = pos.y * 100 + 100;
  mx.z = pos.z * 100 + 0x8b;
  p1->addObstacle(gt13AsWCoord(mn), gt13AsWCoord(mx));
}

// ---- isOpaqueCube @ 00d91b50  (_ZN16GrayLeafMaterial12isOpaqueCubeEv)
undefined4 GrayLeafMaterial::isOpaqueCube()
{
  return 0;
}

// ---- getTickRandomly @ 00d91b60  (_ZN16GrayLeafMaterial15getTickRandomlyEv)
undefined4 GrayLeafMaterial::getTickRandomly()
{
  return 1;
}

// ---- coverNeighbor @ 00d91b54  (_ZN16GrayLeafMaterial13coverNeighborEiP17SolidBlockMateriali13DirectionType)
undefined4 GrayLeafMaterial::coverNeighbor(int n1, SolidBlockMaterial *s2, int n3, DirectionType d4)
{
  (void)n1;
  (void)n3;
  (void)d4;
  /* 原库只比较双方 +0x8 的方块 ID (反汇编: ldr r3,[r0,#8] / ldr r0,[r2,#8]). */
  return (m_blockID() == *reinterpret_cast<int32_t *>((char *)s2 + 0x8)) ? 1 : 0;
}

// ---- blockTick @ 00db9b4c  (_ZN16GrayLeafMaterial9blockTickEP5WorldRK6WCoord)
void GrayLeafMaterial::blockTick(World *w1, WCoord const &p2)
{
  Leaf_BlockTick(this, w1, p2);
}

// ---- onTrigger @ 00db9694  (_ZN16GrayLeafMaterial9onTriggerEP5WorldRK6WCoord13DirectionTypeP12ClientPlayerRKN4Ogre7Vector3E)
undefined4 GrayLeafMaterial::onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                                       Ogre::Vector3 const &v5)
{
  (void)v5;
  Leaf_OnTrigger(this, w1, p2, d3, p4);
  return 0;
}

// ---- onBlockRemoved @ 00db94fc  (_ZN16GrayLeafMaterial14onBlockRemovedEP5WorldRK6WCoordii)
void GrayLeafMaterial::onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4)
{
  Leaf_OnBlockRemoved(w1, p2, n3, n4);
}

// ---- onPlayRandEffect @ 00db9d80  (_ZN16GrayLeafMaterial15onPlayRandEffectEP5WorldRK6WCoord)
void GrayLeafMaterial::onPlayRandEffect(World *w1, WCoord const &p2)
{
  /* 原库把本方块 ID 作为第三个实参转给家族辅助函数. */
  Leaf_PlayRandEffect(w1, p2, m_blockID());
}

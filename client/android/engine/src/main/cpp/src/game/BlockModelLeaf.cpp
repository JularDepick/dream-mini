#include "prelude.h"
#include "cm_rt.h"
#include "gen/game/Chunk.h"
#include "World.h"
#include "gt13_rt.h"
#include "gt13_stubs.h"
#include "BlockModelLeaf.h"

static_assert(sizeof(BlockModelLeaf) >= 0xa8, "BlockModelLeaf 对象体需覆盖原库 168 字节");

// ---- BlockModelLeaf @ 006c3784 的构造内联体  (_ZN14BlockModelLeafC1Ev)
BlockModelLeaf::BlockModelLeaf() {}

// ---- ~BlockModelLeaf @ 006cf238  (_ZN14BlockModelLeafD2Ev)
BlockModelLeaf::~BlockModelLeaf()
{
  /* 原库只把 vptr 置回自身表后链到 ModelBlockMaterial::~ModelBlockMaterial. */
}

// ---- newObject @ 006c3784  (_ZN14BlockModelLeaf9newObjectEv)
BlockModelLeaf *BlockModelLeaf::newObject()
{
  /* 原库: operator new(0xa8) 后原地构造本类. */
  return new BlockModelLeaf();
}

// ---- getClassName @ 006cf0e4  (_ZN14BlockModelLeaf12getClassNameEv)
int BlockModelLeaf::getClassName() const
{
  return (int)(uintptr_t) "BlockModelLeaf";
}

// ---- getMipmapMethod @ 006cf0f0  (_ZN14BlockModelLeaf14getMipmapMethodEv)
undefined4 BlockModelLeaf::getMipmapMethod()
{
  return 1;
}

// ---- getTickRandomly @ 006cf0f4  (_ZN14BlockModelLeaf15getTickRandomlyEv)
undefined4 BlockModelLeaf::getTickRandomly()
{
  return 1;
}

// ---- getDrawType @ 006cf0f8  (_ZN14BlockModelLeaf11getDrawTypeEv)
undefined4 BlockModelLeaf::getDrawType()
{
  /* 自定义模型走 9 号绘制类型, 否则按普通模型 1 号. */
  return isUseCustomModel() == 0 ? 1 : 9;
}

// ---- getGeomName @ 006cf114  (_ZN14BlockModelLeaf11getGeomNameEv)
int BlockModelLeaf::getGeomName()
{
  if (isUseCustomModel() == 0)
    return (int)(uintptr_t) "leaves";
  /* 自定义模型取方块定义 +0xb4 的几何名句柄. */
  return (int)*reinterpret_cast<uint32_t *>((char *)(uintptr_t)m_blockDef() + 0xb4);
}

// ---- getBlockGeomID @ 006cf138  (_ZN14BlockModelLeaf14getBlockGeomIDEPiS0_P11BaseSectionRK6WCoord)
int BlockModelLeaf::getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4)
{
  (void)p3;
  Gt13Coord const &pos = gt13Coord(p4);
  /* 几何编号只取坐标散列的 2 位, 保证同株叶子几何一致. */
  *p2 = (int)(((uint32_t)(pos.x * 0x1f + pos.y) * 0x1f + (uint32_t)pos.z) & 3);
  *p1 = 0;

  return 1;
}

// ---- getBaseTexName @ 006cf160  (_ZN14BlockModelLeaf14getBaseTexNameEPcPK8BlockDefRi)
void BlockModelLeaf::getBaseTexName(char *p1, BlockDef const *p2, int &r3)
{
  (void)p2;
  r3 = 1;
  /* 基础贴图名 = 方块定义 +0xb0 的贴图名加 "_m" 后缀. */
  gt13SprintfName(p1, "%s_m", (char const *)(uintptr_t)gt13DefTexName(m_blockDef()));
}

// ---- onBlockRemoved @ 006cf180  (_ZN14BlockModelLeaf14onBlockRemovedEP5WorldRK6WCoordii)
void BlockModelLeaf::onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4)
{
  Leaf_OnBlockRemoved(w1, p2, n3, n4);
}

// ---- onTrigger @ 006cf190  (_ZN14BlockModelLeaf9onTriggerEP5WorldRK6WCoord13DirectionTypeP12ClientPlayerRKN4Ogre7Vector3E)
undefined4 BlockModelLeaf::onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                                     Ogre::Vector3 const &v5)
{
  (void)v5;
  Leaf_OnTrigger(this, w1, p2, d3, p4);
  return 0;
}

// ---- blockTick @ 006cf1a0  (_ZN14BlockModelLeaf9blockTickEP5WorldRK6WCoord)
void BlockModelLeaf::blockTick(World *w1, WCoord const &p2)
{
  Leaf_BlockTick(this, w1, p2);
}

// ---- onPlayRandEffect @ 006cf1a8  (_ZN14BlockModelLeaf15onPlayRandEffectEP5WorldRK6WCoord)
void BlockModelLeaf::onPlayRandEffect(World *w1, WCoord const &p2)
{
  Leaf_PlayRandEffect(w1, p2, m_blockID());
}

// ---- onBlockAdded @ 006cf274  (_ZN14BlockModelLeaf12onBlockAddedEP5WorldRK6WCoord)
void BlockModelLeaf::onBlockAdded(World *w1, WCoord const &p2)
{
  Gt13Coord const &pos = gt13Coord(p2);

  /* 原库把 World::getChunk (槽 10) 去虚化成内部区块表查找; 这里按具名虚调用还原. */
  uint32_t chunk = w1->getChunk((uintptr_t)&p2);
  if (chunk == 0)
    return;

  /* 区块局部坐标 = 世界坐标 - 区块原点, 交给区块的搜索表登记本方块. */
  reinterpret_cast<Chunk *>((uintptr_t)chunk)->addSearchBlock(pos.x - gt13ChunkOriginX(chunk),
                                                             pos.y - gt13ChunkOriginY(chunk),
                                                             pos.z - gt13ChunkOriginZ(chunk),
                                                             m_blockID());
}

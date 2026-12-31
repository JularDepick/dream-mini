/* class: BlockMobSpawner */
#include "gen/game/BlockMobSpawner.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/SectionSubMesh.h"
#include "gen/game/BlockGeomTemplate.h"
#include "ogre/core/OgreSingleton.h"
#include <cstring>

BlockMobSpawner::BlockMobSpawner()
{
  *(uint8_t *)((char *)this + 0xa9) = 0;
  *(uint8_t *)((char *)this + 0xaa) = 0;
  *(uint8_t *)((char *)this + 0xab) = 0;
  *(uint8_t *)((char *)this + 0xad) = 0;
  *(uint8_t *)((char *)this + 0xae) = 0;
  *(uint8_t *)((char *)this + 0xaf) = 0;
  *(uint8_t *)((char *)this + 0xb1) = 0;
  *(uint8_t *)((char *)this + 0xb2) = 0;
  *(uint8_t *)((char *)this + 0xb3) = 0;
}

BlockMobSpawner::~BlockMobSpawner()
{
}

// ---- init @ 0x006ce1ac
void BlockMobSpawner::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 无渲染物化开关为真时跳过材质生成(全局 0x1bb6bf8)。 */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  /* 拿方块定义(+0xc)的名称串与所属 GameMod, 按 3 段生成渲染材质并写进 +0xa8, +0xa4 另存一份. */
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  mgr->createRenderMaterialStages(reinterpret_cast<RenderBlockMaterial **>(reinterpret_cast<char *>(this) + 0xa8), 3,
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)),
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)), (BlockDrawType)1, 0);
  uint32_t const mtl = *(uint32_t *)(reinterpret_cast<char *>(this) + 0xa8);
  *(uint32_t *)(reinterpret_cast<char *>(this) + 0xa4) = mtl;
  /* 新建材质的 +0x4 是引用计数, 这里加一. */
  *(uint32_t *)(uintptr_t)(mtl + 4) = *(uint32_t *)(uintptr_t)(mtl + 4) + 1;
}

// ---- getClassName @ 0x006cdf98
int BlockMobSpawner::getClassName() const
{
  return (int)(uintptr_t)"BlockMobSpawner";
}

// ---- getGeomName @ 0x006cdfa4
int BlockMobSpawner::getGeomName()
{
  return (int)(uintptr_t)"mobspawner";
}

void BlockMobSpawner::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  /* 原库: 栈上 BlockGeomMeshInfo 清零(仅 +0x7f 置 1), light 8 float 清零后取顶点光照;
     方块数据高 4 位为材质槽索引(>=4 才取该槽, 否则 0), 经 getSubMesh 取子网格;
     getFaceVerts(info, 0, false) 填面; 材质 +0x24 为空先 gainResource(2); 最后 addGeomBlockLight. */
  unsigned char info[0xa0];
  std::memset(info, 0, sizeof(info));
  info[0x7f] = 1;

  float light[8];
  std::memset(light, 0, sizeof(light));
  arg1->getBlockVertexLight(arg2, light);

  int const *c = reinterpret_cast<int const *>(&arg2);
  uint16_t const *block = arg1->getBlock(c[0], c[1], c[2]);
  uint32_t const geom = static_cast<uint32_t>(*block) >> 12;
  uint32_t const slot = (geom >= 4) ? geom : 0;

  char *const self = reinterpret_cast<char *>(this);
  RenderBlockMaterial *const mat = reinterpret_cast<RenderBlockMaterial *>(
      *reinterpret_cast<uintptr_t *>(self + 0xa8 + slot * 4));
  SectionSubMesh *const sub =
      reinterpret_cast<SectionSubMesh *>(arg3->getSubMesh(mat, false));

  BlockGeomTemplate *const tmpl = reinterpret_cast<BlockGeomTemplate *>(f0014_u32);
  tmpl->getFaceVerts(*reinterpret_cast<BlockGeomMeshInfo *>(info), 0, false);

  uintptr_t data = *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(mat) + 0x24);
  if (data == 0) {
    mat->gainResource(2);
    data = *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(mat) + 0x24);
  }
  sub->addGeomBlockLight(*reinterpret_cast<BlockGeomMeshInfo *>(info), &arg2, light, nullptr,
                         reinterpret_cast<float const *>(data));
}

// ---- hasContainer @ 006cdfb0
undefined4 BlockMobSpawner::hasContainer()
{
  return 1;
}

undefined4 BlockMobSpawner::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getProtoBlockGeomID @ 0x006cdfb4
int BlockMobSpawner::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

undefined4 BlockMobSpawner::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockMobSpawner_layout32) == 180, "sizeof mismatch for BlockMobSpawner");
static_assert(offsetof(BlockMobSpawner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f002b_u8) == 43, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00a9_u8) == 169, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00aa_u8) == 170, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00ab_u8) == 171, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00ad_u8) == 173, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00ae_u8) == 174, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00af_u8) == 175, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00b1_u8) == 177, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00b2_u8) == 178, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, f00b3_u8) == 179, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(BlockMobSpawner_layout32, _pad_00b0) == 176, "offset mismatch");

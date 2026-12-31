/* class: BlockHomelandModelHerb */
#include "gen/game/BlockHomelandModelHerb.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/g15_globals.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/SectionSubMesh.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/RenderBlockMaterial.h"
#include <cstring>
#include "gen/game/WCoord.h"

BlockHomelandModelHerb::BlockHomelandModelHerb()
{
}

// ---- ~BlockHomelandModelHerb @ 00dbd6d8 ----
BlockHomelandModelHerb::~BlockHomelandModelHerb()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dbd610
int BlockHomelandModelHerb::getClassName() const
{
  return (int)(uintptr_t)"BlockHomelandModelHerb";
}

void BlockHomelandModelHerb::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockHomelandModelHerb::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: x/z 各占 1 格, y 向高 1 格 */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- isSolid @ 00dbd628
undefined4 BlockHomelandModelHerb::isSolid()
{
  return 0;
}

// ---- hasContainer @ 00dbd630
undefined4 BlockHomelandModelHerb::hasContainer()
{
  return 1;
}

undefined4 BlockHomelandModelHerb::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockHomelandModelHerb::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库先转调 BlockMaterial::onBlockRemoved; 再看世界容器管理器在 &pos 上的容器:
     非空且 __dynamic_cast 到目标容器类型成功时调 destroyContainer(&pos). */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  const int c = mgr->getContainer(a2);
  if (c != 0 &&
      __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
                     *(uint32_t *)(uintptr_t)&g15TiHomelandModelHerbSource,
                     *(uint32_t *)(uintptr_t)&g15TiHomelandModelHerbTarget, 0) != 0) {
    mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
    mgr->destroyContainer(a2);
  }
  return;
}

undefined4 BlockHomelandModelHerb::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}



// ---- canAttachedToMecha @ 0x00dbd61c ----
undefined4 BlockHomelandModelHerb::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg2 == 4;
}

// ---- getDrawType @ 00dbd62c
undefined4 BlockHomelandModelHerb::getDrawType()
{
  return 1;
}

// ---- getBlockGeomID @ 0x00dbd634
int BlockHomelandModelHerb::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = (uint)((int)(uint)*puVar1 >> 0xc == 0);
  *arg2 = 0;
  return 1;
}

// ---- canOnlyOnDirt @ 00dbd624
undefined4 BlockHomelandModelHerb::canOnlyOnDirt()
{
  return 0;
}

undefined4 BlockHomelandModelHerb::generateFlowerPotMesh(BaseSection* a1, WCoord const& a2,
                                                             SectionMesh* a3, int a4, Ogre::Vector3 a5)
{
  /* 原库: 8 个 float 的光照数组清零后调 BaseSection::getBlockVertexLight(a2, light);
     0xa4 字节的 BlockGeomMeshInfo 清零 (仅 +0x7f 置 1);
     先取 SectionMesh::getSubMesh(RenderBlockMaterial*, false) 得子网格,
     再 getModelFaceVerts(几何模板, info, a4, 0, a5.x, a5.y, a5.z, 0) 填面;
     若材质 +0x24 为 0 先 gainResource(2) 再重取, 最后 addGeomBlockLight 交给子网格. */
  float light[8];
  std::memset(light, 0, sizeof(light));
  a1->getBlockVertexLight(a2, light);
  unsigned char info[0xa4];
  std::memset(info, 0, sizeof(info));
  info[0x7f] = 1;
  RenderBlockMaterial *const mat =
      reinterpret_cast<RenderBlockMaterial *>(static_cast<uintptr_t>(f00a4_u32));
  const uintptr_t sub = static_cast<uintptr_t>(a3->getSubMesh(mat, false));
  BlockGeomTemplate *const tmpl =
      reinterpret_cast<BlockGeomTemplate *>(static_cast<uintptr_t>(f0014_u32));
  tmpl->getModelFaceVerts(*reinterpret_cast<BlockGeomMeshInfo *>(info),
                          static_cast<unsigned int>(a4), 0, a5.x, a5.y, a5.z, 0);
  char *const matRaw = reinterpret_cast<char *>(mat);
  uintptr_t data = *reinterpret_cast<uintptr_t *>(matRaw + 0x24);
  if (data == 0) {
    mat->gainResource(2);
    data = *reinterpret_cast<uintptr_t *>(matRaw + 0x24);
  }
  reinterpret_cast<SectionSubMesh *>(sub)->addGeomBlockLight(
      *reinterpret_cast<BlockGeomMeshInfo *>(info), reinterpret_cast<WCoord const *>(&a2), light,
      0, reinterpret_cast<float const *>(data));
  return 0;
}

// ---- newObject @ 006c3fac ----
int * BlockHomelandModelHerb::newObject()
{
  // 原库按 0xb0 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  // 分配后原库还把 +0xa8 / +0xac 两个字清零, 该类未抽出这两个具名字段, 按偏移访存.
  BlockHomelandModelHerb *obj = new BlockHomelandModelHerb();
  (*(uint32_t *)((char *)obj + 0xa8)) = 0;
  (*(uint32_t *)((char *)obj + 0xac)) = 0;
  return (int *)obj;
}

static_assert(sizeof(BlockHomelandModelHerb_layout32) == 336, "sizeof mismatch for BlockHomelandModelHerb");
static_assert(offsetof(BlockHomelandModelHerb_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHomelandModelHerb_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockHomelandModelHerb_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockHomelandModelHerb_layout32, _pad_000c) == 12, "offset mismatch");

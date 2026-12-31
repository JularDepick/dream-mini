/* class: BlockRegionReplicator */
#include "gen/game/BlockRegionReplicator.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"
#include "gen/game/Chunk.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerRegionReplicator.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockMaterialMgr.h"
#include "game/World.h"
#include "game/cm_rt.h"
#include "ogre/core/OgreSingleton.h"

/* 原库源 typeinfo 槽 (镜像 0x01b712e8 / 0x01b6f7a8), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_brrTiWorldContainer = 0;
static int32_t g_brrTiContainerRegionReplicator = 0;

// ---- BlockRegionReplicator @ 006d8b74 ----
BlockRegionReplicator::BlockRegionReplicator()
{
  // 原库 BasicBlockMaterial::BasicBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00e0_u32 / f00e4_u32 两个字清零.
  f00e0_u32 = 0;
  f00e4_u32 = 0;
}

BlockRegionReplicator::~BlockRegionReplicator()
{
}

void BlockRegionReplicator::init(int arg1)
{
  BasicBlockMaterial::init(arg1);
  /* 方块定义 (+0xc) 的 +0x1c4 是所属 GameMod; 按固定材质名 "copy_range_line" / "construction_line"
     先后建两个渲染材质, 画法类型 1, 结果分别存入 f00e0_u32 / f00e4_u32. */
  uint32_t const def = f000c_u32;
  GameMod *const gameMod = (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4));
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  f00e0_u32 = (uint32_t)mgr->createRenderMaterial("copy_range_line", gameMod, 1, (BlockDrawType)1, 0, 0);
  f00e4_u32 = (uint32_t)mgr->createRenderMaterial("construction_line", gameMod, 1, (BlockDrawType)1, 0, 0);
}

// ---- getClassName @ 0x006d8ae8
int BlockRegionReplicator::getClassName() const
{
  return (int)(uintptr_t)"BlockRegionReplicator";
}

// ---- createBlockMesh @ 0x006da11c ----
void BlockRegionReplicator::createBlockMesh(BaseSection* a1, WCoord const& a2, SectionMesh* a3)
{
  /* 世界坐标 = section 原点 + 本地坐标; 以其所在世界的容器管理器查容器, 命中区域复制容器且
     状态为 3 或 4 时本块不出网格, 否则交基类生成. */
  WCoord const origin = a1->getOrigin();
  WCoord absPos;
  absPos.x = a2.x + origin.x;
  absPos.y = a2.y + origin.y;
  absPos.z = a2.z + origin.z;
  bool skip = false;
  if (a1->getWorld() != 0) {
    World *const world =
        reinterpret_cast<World *>(static_cast<uintptr_t>(a1->getWorld()));
    WorldContainerMgr *const mgr = reinterpret_cast<WorldContainerMgr *>(
        static_cast<uintptr_t>(world->getContainerMgr()));
    int const c = mgr->getContainer(absPos);
    if (c != 0) {
      uintptr_t const rep = __dynamic_cast(
          reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
          *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_brrTiWorldContainer)),
          *reinterpret_cast<uint32_t *>(
              reinterpret_cast<uintptr_t>(&g_brrTiContainerRegionReplicator)), 0);
      if (rep != 0) {
        ContainerRegionReplicator *const r =
            reinterpret_cast<ContainerRegionReplicator *>(rep);
        int const st = static_cast<int>(r->getState());
        if (st == 3 || st == 4) {
          skip = true;
        }
      }
    }
  }
  if (!skip) {
    BasicBlockMaterial::createBlockMesh(a1, a2, a3);
  }
}

// ---- createCollideData @ 0x006da1c4 ----
void BlockRegionReplicator::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 经世界容器管理器取该位置容器, 命中区域复制容器且状态 >2 时不生成碰撞数据, 否则交基类. */
  bool skip = false;
  WorldContainerMgr *const mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(a2->getContainerMgr()));
  int const c = mgr->getContainer(a3);
  if (c != 0) {
    uintptr_t const rep = __dynamic_cast(
        reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_brrTiWorldContainer)),
        *reinterpret_cast<uint32_t *>(
            reinterpret_cast<uintptr_t>(&g_brrTiContainerRegionReplicator)), 0);
    if (rep != 0) {
      ContainerRegionReplicator *const r = reinterpret_cast<ContainerRegionReplicator *>(rep);
      if (static_cast<int>(r->getState()) > 2) {
        skip = true;
      }
    }
  }
  if (!skip) {
    SolidBlockMaterial::createCollideData(a1, a2, a3);
  }
}

// ---- getRenderType @ 006d8af8
undefined4 BlockRegionReplicator::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 006d8af4
undefined4 BlockRegionReplicator::hasContainer()
{
  return 1;
}

void BlockRegionReplicator::onBlockAdded(World*, WCoord const&)
{
}

// ---- onBlockRemoved @ 0x006d9f7c ----
void BlockRegionReplicator::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 转调基类后从区块搜索表摘除本块; 再取该位置的区域复制容器: 解绑并销毁后,
     以其结为圆心 ±63 的立方体内找最近的同型容器, 前者置状态 1 结写原位,
     后者置状态 2 结写匹配位, 非远程世界时两边都标脏. */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  Chunk *const chunk = reinterpret_cast<Chunk *>(
      static_cast<uintptr_t>(a1->getChunk(reinterpret_cast<uintptr_t>(&a2))));
  if (chunk != 0) {
    char *const chunkRaw = reinterpret_cast<char *>(chunk);
    chunk->removeSearchBlock(a2.x - *reinterpret_cast<int *>(chunkRaw + 0x110),
                             a2.y - *reinterpret_cast<int *>(chunkRaw + 0x114),
                             a2.z - *reinterpret_cast<int *>(chunkRaw + 0x118),
                             static_cast<int>(f0008_u32));
  }
  WorldContainerMgr *mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(a1->getContainerMgr()));
  int const c = mgr->getContainer(a2);
  if (c == 0) {
    return;
  }
  uintptr_t const rep = __dynamic_cast(
      reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_brrTiWorldContainer)),
      *reinterpret_cast<uint32_t *>(
          reinterpret_cast<uintptr_t>(&g_brrTiContainerRegionReplicator)), 0);
  if (rep == 0) {
    return;
  }
  ContainerRegionReplicator *const src = reinterpret_cast<ContainerRegionReplicator *>(rep);
  src->destoryKnot();
  mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(a1->getContainerMgr()));
  mgr->destroyContainer(a2);
  WCoord const knot = src->getKnot();
  if (knot.y < 0) {
    return;
  }
  mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(a1->getContainerMgr()));
  int const c2 = mgr->getContainer(knot);
  if (c2 == 0) {
    return;
  }
  uintptr_t const rep2 = __dynamic_cast(
      reinterpret_cast<void *>(static_cast<uintptr_t>(c2)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_brrTiWorldContainer)),
      *reinterpret_cast<uint32_t *>(
          reinterpret_cast<uintptr_t>(&g_brrTiContainerRegionReplicator)), 0);
  if (rep2 == 0) {
    return;
  }
  ContainerRegionReplicator *const remote =
      reinterpret_cast<ContainerRegionReplicator *>(rep2);
  WCoord matched;
  matched.x = 0;
  matched.y = 0;
  matched.z = 0;
  WCoord minC;
  minC.x = knot.x - 0x3f;
  minC.y = knot.y - 0x3f;
  minC.z = knot.z - 0x3f;
  WCoord maxC;
  maxC.x = knot.x + 0x3f;
  maxC.y = knot.y + 0x3f;
  maxC.z = knot.z + 0x3f;
  if (findNearestMatchedBlock(matched, a1, knot, minC, maxC) == 0) {
    return;
  }
  mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(a1->getContainerMgr()));
  int const c3 = mgr->getContainer(matched);
  if (c3 == 0) {
    return;
  }
  uintptr_t const rep3 = __dynamic_cast(
      reinterpret_cast<void *>(static_cast<uintptr_t>(c3)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_brrTiWorldContainer)),
      *reinterpret_cast<uint32_t *>(
          reinterpret_cast<uintptr_t>(&g_brrTiContainerRegionReplicator)), 0);
  if (rep3 == 0) {
    return;
  }
  ContainerRegionReplicator *const found =
      reinterpret_cast<ContainerRegionReplicator *>(rep3);
  found->setState(1);
  found->setKnot(knot);
  remote->setState(2);
  remote->setKnot(matched);
  if (!a1->isRemoteMode()) {
    remote->markRelativeBlocksForUpdate();
    found->markRelativeBlocksForUpdate();
  }
}

// ---- onNotify @ 006d8b00
void BlockRegionReplicator::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- coverNeighbor @ 0x006d8afc ----
undefined4 BlockRegionReplicator::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return 0;
}

undefined4 * BlockRegionReplicator::findNearestMatchedBlock(WCoord&, World*, WCoord const&, WCoord const&, WCoord const&)
{
  return (undefined4 *)0;
}

undefined4 BlockRegionReplicator::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockRegionReplicator_layout32) == 232, "sizeof mismatch for BlockRegionReplicator");
static_assert(offsetof(BlockRegionReplicator_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRegionReplicator_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockRegionReplicator_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(BlockRegionReplicator_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(BlockRegionReplicator_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockRegionReplicator_layout32, _pad_000c) == 12, "offset mismatch");

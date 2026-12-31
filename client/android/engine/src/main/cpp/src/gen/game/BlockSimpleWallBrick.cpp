/* class: BlockSimpleWallBrick */
#include "gen/game/BlockSimpleWallBrick.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/gt13_globals.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/RenderBlockMaterial.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>

BlockSimpleWallBrick::BlockSimpleWallBrick()
{
}

BlockSimpleWallBrick::~BlockSimpleWallBrick()
{
}

void BlockSimpleWallBrick::init(int arg1)
{
  SolidBlockMaterial::init(arg1);
  /* 无渲染物化开关置位时不再建材质, 两个材质槽清零. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    f00c0_u32 = 0;
    f00c4_u32 = 0;
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  char const *const base = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  GameMod *const mod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  char name[256];
  std::sprintf(name, "%s_top", base);
  RenderBlockMaterial *const top = reinterpret_cast<RenderBlockMaterial *>(
      mgr->createRenderMaterial(name, mod, 1, static_cast<BlockDrawType>(0), 0, 0));
  std::sprintf(name, "%s_side", base);
  RenderBlockMaterial *const sideA = reinterpret_cast<RenderBlockMaterial *>(
      mgr->createRenderMaterial(name, mod, 1, static_cast<BlockDrawType>(0), 0, 0));
  f00c4_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sideA));
  std::sprintf(name, "%s1_side", base);
  RenderBlockMaterial *const sideB = reinterpret_cast<RenderBlockMaterial *>(
      mgr->createRenderMaterial(name, mod, 1, static_cast<BlockDrawType>(0), 0, 0));
  f00c0_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sideB));
  /* 四向(1/2/0/3)用 sideA, 上下(5/4)用 top. */
  setFaceMtl(static_cast<DirectionType>(1), sideA);
  setFaceMtl(static_cast<DirectionType>(2), sideA);
  setFaceMtl(static_cast<DirectionType>(0), sideA);
  setFaceMtl(static_cast<DirectionType>(3), sideA);
  setFaceMtl(static_cast<DirectionType>(5), top);
  setFaceMtl(static_cast<DirectionType>(4), top);
  /* top 不存字段, 用毕把 +4 引用计数减 1, 归零时走 vt[1] Release. */
  uintptr_t const topPtr = reinterpret_cast<uintptr_t>(top);
  unsigned int rc = *reinterpret_cast<uint32_t *>(topPtr + 4) - 1;
  *reinterpret_cast<uint32_t *>(topPtr + 4) = rc;
  if (rc == 0) {
    typedef void (*ReleaseFn)(uintptr_t);
    ReleaseFn pfn = reinterpret_cast<ReleaseFn>(
        *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(topPtr) + thVSlot<0x4>()));
    pfn(topPtr);
  }
  return;
}

// ---- getClassName @ 0x006e6d00
int BlockSimpleWallBrick::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleWallBrick";
}

// ---- getRenderType @ 006e6d0c
undefined4 BlockSimpleWallBrick::getRenderType()
{
  return 1;
}

// ---- onBlockPlacedBy @ 0x006e6d2c ----
void BlockSimpleWallBrick::onBlockPlacedBy(World* world, WCoord const& coord, ClientPlayer*)
{
  /* 取 coord 沿方向表第 4 组偏移的邻居块 ID, 与自身 ID 比较: 相同写 data 0, 不同写 data 1, 面 3. */
  WCoord neighbor;
  neighbor.x = coord.x + g_DirectionCoord[12];
  neighbor.y = coord.y + g_DirectionCoord[13];
  neighbor.z = coord.z + g_DirectionCoord[14];
  uint32_t const neighborId = world->getBlockID(reinterpret_cast<uintptr_t>(&neighbor));
  int const data = (neighborId == f0008_u32) ? 0 : 1;
  world->setBlockData(reinterpret_cast<uintptr_t>(&coord), data, 3);
  return;
}

// ---- onNotify @ 0x006e6d94 ----
void BlockSimpleWallBrick::onNotify(World* world, WCoord const& coord, int)
{
  /* 与 onBlockPlacedBy 同口径: 沿方向表第 4 组偏移取邻居块 ID, 相同写 data 0, 不同写 data 1, 面 3. */
  WCoord neighbor;
  neighbor.x = coord.x + g_DirectionCoord[12];
  neighbor.y = coord.y + g_DirectionCoord[13];
  neighbor.z = coord.z + g_DirectionCoord[14];
  uint32_t const neighborId = world->getBlockID(reinterpret_cast<uintptr_t>(&neighbor));
  int const data = (neighborId == f0008_u32) ? 0 : 1;
  world->setBlockData(reinterpret_cast<uintptr_t>(&coord), data, 3);
  return;
}

uint BlockSimpleWallBrick::getFaceMtl(BiomeDef const*, DirectionType p2, int p3, BlockVector&)
{
  uint32_t uVar1;
  if ((uint32_t)p2 < 4) {
    if (p3 == 1) {
      uVar1 = *(uint32_t *)((uintptr_t)thAt<0xc0>(this));
    }
    else {
      uVar1 = *(uint32_t *)((uintptr_t)thAt<0xc4>(this));
    }
  }
  else {
    uVar1 = *(uint32_t *)((uintptr_t)this + ((uint32_t)p2 + 0x2a) * 4);
  }
  return (uint)uVar1;
}

// ---- newObject @ 006c43d4 ----
int * BlockSimpleWallBrick::newObject()
{
  // 原库按 0xc8 字节分配后调 CubeBlockMaterial::CubeBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSimpleWallBrick();
}

static_assert(sizeof(BlockSimpleWallBrick_layout32) == 200, "sizeof mismatch for BlockSimpleWallBrick");
static_assert(offsetof(BlockSimpleWallBrick_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSimpleWallBrick_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(BlockSimpleWallBrick_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(BlockSimpleWallBrick_layout32, _pad_0004) == 4, "offset mismatch");

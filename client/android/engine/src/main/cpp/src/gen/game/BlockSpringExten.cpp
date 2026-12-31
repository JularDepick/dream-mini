/* class: BlockSpringExten */
#include "gen/game/BlockSpringExten.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/gt13_globals.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/BlockMaterial.h"
#include "ogre/core/OgreSingleton.h"

BlockSpringExten::BlockSpringExten()
{
}

// ---- ~BlockSpringExten @ 006e9b6c ----
BlockSpringExten::~BlockSpringExten()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BlockMaterial::~BlockMaterial();
  return;
}

// ---- getClassName @ 0x006e9b58
int BlockSpringExten::getClassName() const
{
  return (int)(uintptr_t)"BlockSpringExten";
}

// ---- onBlockRemoved @ 006e9ca0
void BlockSpringExten::onBlockRemoved(World* world, WCoord const& pos, int a3, int a4)
{
  BlockMaterial::onBlockRemoved(world, pos, a3, a4);
  int dir = a4 & 7;
  dir = (a4 < 0) ? dir - 1 : dir + 1;
  WCoord neighbor;
  neighbor.x = pos.x + g_DirectionCoord[dir * 3];
  neighbor.y = pos.y + g_DirectionCoord[dir * 3 + 1];
  neighbor.z = pos.z + g_DirectionCoord[dir * 3 + 2];
  uint32_t const neighborID = world->getBlockID(reinterpret_cast<uintptr_t>(&neighbor));
  if ((((int)neighborID - 842) & ~2u) != 0) {
    return;
  }
  int const ndata = world->getBlockData(reinterpret_cast<uintptr_t>(&neighbor));
  if ((ndata & 8) == 0) {
    return;
  }
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  BlockMaterial *const mat = reinterpret_cast<BlockMaterial *>(
      static_cast<uintptr_t>(mgr->getMaterial(static_cast<int>(neighborID))));
  if (mat == 0) {
    return;
  }
  mat->dropBlockAsItem(world, neighbor, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
  world->setBlockAir(reinterpret_cast<uintptr_t>(&neighbor), 3);
  return;
}

// ---- onNotify @ 006e9bd4
void BlockSpringExten::onNotify(World* world, WCoord const& pos, int a3)
{
  int const data = world->getBlockData(reinterpret_cast<uintptr_t>(&pos));
  int dir = data & 7;
  dir = (data < 0) ? dir - 1 : dir + 1;
  WCoord neighbor;
  neighbor.x = pos.x + g_DirectionCoord[dir * 3];
  neighbor.y = pos.y + g_DirectionCoord[dir * 3 + 1];
  neighbor.z = pos.z + g_DirectionCoord[dir * 3 + 2];
  uint32_t const neighborID = world->getBlockID(reinterpret_cast<uintptr_t>(&neighbor));
  if ((((int)neighborID - 842) & ~2u) == 0) {
    BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
    BlockMaterial *const mat = reinterpret_cast<BlockMaterial *>(
        static_cast<uintptr_t>(mgr->getMaterial(static_cast<int>(neighborID))));
    if (mat != 0) {
      mat->onNotify(world, neighbor, a3);
    }
  } else {
    world->setBlockAir(reinterpret_cast<uintptr_t>(&neighbor), 3);
  }
  return;
}

// ---- canPutOntoPos @ 006e9b64
uint BlockSpringExten::canPutOntoPos(WorldProxy* arg1, WCoord const& arg2)
{
  return 0;
}


bool BlockSpringExten::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockSpringExten::canAttachedToMecha(int a1, DirectionType a2, int a3, int)
{
  // 原库: ldr r0,[pc,#0x24](字面池 0x6e9bd0 整字 0xfffffcb6 = -842); add r3,ip;
  // bics r3,#2; 非 0 返回 0; 否则 (a1&7) 与朝向 a2 的相邻方向 (偶数 +1 / 奇数 -1) 比.
  if ((((uint32_t)a3 + 0xFFFFFCB6u) & 0xFFFFFFFDu) != 0u)
  {
    return 0;
  }
  const uint32_t dir = (uint32_t)a2;
  const uint32_t neighbour = ((dir & 1u) != 0u) ? (dir - 1u) : (dir + 1u);
  return ((((uint32_t)a1) & 7u) == neighbour) ? 1u : 0u;
}

// ---- newObject @ 006c5100 ----
int * BlockSpringExten::newObject()
{
  // 原库按 0xa4 字节分配后调 BlockMaterial::BlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSpringExten();
}

static_assert(sizeof(BlockSpringExten_layout32) == 4, "sizeof mismatch for BlockSpringExten");
static_assert(offsetof(BlockSpringExten_layout32, f0000_vfptr) == 0, "offset mismatch");

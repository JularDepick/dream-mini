/* class: BlockTransferCore */
#include "gen/game/BlockTransferCore.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/ModelBlockMaterial.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/th_abi.h"

// ---- BlockTransferCore @ 006f0754 ----
BlockTransferCore::BlockTransferCore()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 (原库 +0xa8) 清零.
  f00a8_u32 = 0;
}

BlockTransferCore::~BlockTransferCore()
{
}

void BlockTransferCore::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 无渲染物化开关为真时跳过材质生成(全局 0x1bb6bf8)。 */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  char const *const baseName = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  char buf[256];
  snprintf(buf, sizeof(buf), "%s_on", baseName);
  f00a8_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      buf, gameMod, 1, static_cast<BlockDrawType>(0), 0, 0));
  /* 基础材质(+0xa4)的 +0x36 标志位置 1. */
  *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(f00a4_u32 + 0x36)) = 1;
}

// ---- getClassName @ 0x006f05ec
int BlockTransferCore::getClassName() const
{
  return (int)(uintptr_t)"BlockTransferCore";
}

// ---- createBlockMesh @ 006f0c80 ----
void BlockTransferCore::createBlockMesh(BaseSection *section, WCoord const &pos, SectionMesh *mesh)
{
  // 原库尾调基类同名函数, 反编译体省略透传参数, 实参原样透传.
  ModelBlockMaterial::createBlockMesh(section, pos, mesh);
  return;
}

// ---- getRenderType @ 006f05fc
undefined4 BlockTransferCore::getRenderType()
{
  return 3;
}

// ---- canBlocksMovement @ 006f0604
uint BlockTransferCore::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  return 0;
}

// ---- hasContainer @ 006f05f8
undefined4 BlockTransferCore::hasContainer()
{
  return 1;
}

undefined4 BlockTransferCore::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockAdded @ 006f0bb0 ----
void BlockTransferCore::onBlockAdded(World *world, WCoord const &pos)
{
  // 原库尾调基类同名函数, 反编译体省略透传参数, 实参原样透传.
  BlockMaterial::onBlockAdded(world, pos);
  return;
}

void BlockTransferCore::onBlockRemoved(World* arg1, WCoord const& arg2, int, int)
{
  BlockMaterial::onBlockAdded(arg1, arg2);
  return;
}

void BlockTransferCore::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 BlockTransferCore::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockTransferCore::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}


bool BlockTransferCore::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)1;
}

// ---- getDrawType @ 006f0600
undefined4 BlockTransferCore::getDrawType()
{
  return 0;
}

undefined4 BlockTransferCore::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockTransferCore::findNeighborBlock(World*, int, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockTransferCore::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockTransferCore_layout32) == 172, "sizeof mismatch for BlockTransferCore");
static_assert(offsetof(BlockTransferCore_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockTransferCore_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockTransferCore_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockTransferCore_layout32, _pad_0004) == 4, "offset mismatch");

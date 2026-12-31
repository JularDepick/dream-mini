/* class: BlockGiantBattleTotem */
#include "gen/game/BlockGiantBattleTotem.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>

// ---- BlockGiantBattleTotem @ 00db3610
BlockGiantBattleTotem::BlockGiantBattleTotem()
{
  /* 原库在基类构造与 vptr 之后只清三个指针槽 (0xa8/0xac/0xb0); 基类构造由语言隐式完成. */
  (*thAt<0xa8, unsigned int>(this)) = 0;
  (*thAt<0xac, unsigned int>(this)) = 0;
  (*thAt<0xb0, unsigned int>(this)) = 0;
}

BlockGiantBattleTotem::~BlockGiantBattleTotem()
{
}

void BlockGiantBattleTotem::init(int n1)
{
  ModelBlockMaterial::init(n1);

  uint32_t const def = *thAt<0xc, uint32_t>(this);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  char buf[256];
  char baseName[256];
  int n3 = 0;
  this->getBaseTexName(buf, reinterpret_cast<BlockDef const *>(def), n3);
  snprintf(baseName, sizeof(baseName), "%s", buf);

  snprintf(buf, sizeof(buf), "%s_red", baseName);
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(
      buf, gameMod, n3, static_cast<BlockDrawType>(0), 0, 0);
  snprintf(buf, sizeof(buf), "%s_blue", baseName);
  f00ac_u32 = (uint32_t)mgr->createRenderMaterial(
      buf, gameMod, n3, static_cast<BlockDrawType>(0), 0, 0);
  snprintf(buf, sizeof(buf), "%s_white", baseName);
  f00b0_u32 = (uint32_t)mgr->createRenderMaterial(
      buf, gameMod, n3, static_cast<BlockDrawType>(0), 0, 0);
}

// ---- getClassName @ 0x00db350c
int BlockGiantBattleTotem::getClassName() const
{
  return (int)(uintptr_t)"BlockGiantBattleTotem";
}

// ---- onBlockAdded @ 00db36f8
void BlockGiantBattleTotem::onBlockAdded(World* arg1, WCoord const& arg2)
{
  BlockMaterial::onBlockAdded(arg1, arg2);
}

// ---- onBlockRemoved @ 00db3700
void BlockGiantBattleTotem::onBlockRemoved(World* arg1, WCoord const& arg2, int arg3, int arg4)
{
  /* 原库把第 4 个实参搬到栈上再转调 (第 5 个寄存器之外). */
  BlockMaterial::onBlockRemoved(arg1, arg2, arg3, arg4);
}

undefined4 BlockGiantBattleTotem::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockGiantBattleTotem::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockGiantBattleTotem_layout32) == 180, "sizeof mismatch for BlockGiantBattleTotem");
static_assert(offsetof(BlockGiantBattleTotem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockGiantBattleTotem_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockGiantBattleTotem_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockGiantBattleTotem_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockGiantBattleTotem_layout32, _pad_0004) == 4, "offset mismatch");

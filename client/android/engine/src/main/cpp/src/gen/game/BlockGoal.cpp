/* class: BlockGoal */
#include "gen/game/BlockGoal.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>

// ---- BlockGoal @ 00db4cf0 ----
BlockGoal::BlockGoal()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 ~ f00c0_u32 (原库 +0xa8 ~ +0xc0) 七个字清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
  f00b8_u32 = 0;
  f00bc_u32 = 0;
  f00c0_u32 = 0;
}

BlockGoal::~BlockGoal()
{
}

void BlockGoal::init(int n1)
{
  ModelBlockMaterial::init(n1);
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }

  uint32_t const def = *thAt<0xc, uint32_t>(this);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  char const *const baseName = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb4))));
  char buf[256];
  uint32_t *out = thAt<0xa8, uint32_t>(this);
  for (int i = 0; i < 7; ++i) {
    snprintf(buf, sizeof(buf), "%s%d", baseName, i);
    out[i] = static_cast<uint32_t>(mgr->createRenderMaterial(
        buf, gameMod, 1, static_cast<BlockDrawType>(0), 0, 0));
  }
}

// ---- getClassName @ 0x00db49e0
int BlockGoal::getClassName() const
{
  return (int)(uintptr_t)"BlockGoal";
}

void BlockGoal::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 BlockGoal::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockGoal::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

undefined4 BlockGoal::newObject()
{
  // ---- newObject @ 0x0x006c51d0 ----
  // 原库: 0xc4 字节裸分配后跑本类构造链, 返回内存首址; 与本类 32 位布局 sizeof 一致.
  return (undefined4)(uintptr_t)new BlockGoal();
}

static_assert(sizeof(BlockGoal_layout32) == 196, "sizeof mismatch for BlockGoal");
static_assert(offsetof(BlockGoal_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(BlockGoal_layout32, _pad_0031) == 49, "offset mismatch");

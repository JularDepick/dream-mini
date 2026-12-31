/* class: BlockPollution */
#include "gen/game/BlockPollution.h"
#include "gen/game/EffectManager.h"
#include "game/World.h"

BlockPollution::BlockPollution()
{
}

// ---- ~BlockPollution @ 006d2dd8
BlockPollution::~BlockPollution()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x006d2dcc
int BlockPollution::getClassName() const
{
  return (int)(uintptr_t)"BlockPollution";
}

void BlockPollution::onBlockAdded(World* world, WCoord const& pos)
{
  BlockMaterial::onBlockAdded(world, pos);
  EffectManager* const em = reinterpret_cast<EffectManager*>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  WCoord wp;
  wp.x = pos.x * 100 + 0x32;
  wp.y = (pos.y + 1) * 100;
  wp.z = pos.z * 100 + 0x32;
  em->playParticleEffect("particles/bossblock_pollution.ent", wp, 0x14, 0.0f, 0.0f, true, 0x10, 0, static_cast<Ogre::ColorQuad>(-1), 0);
}

void BlockPollution::onBlockRemoved(World* world, WCoord const& pos, int arg3, int arg4)
{
  BlockMaterial::onBlockRemoved(world, pos, arg3, arg4);
  EffectManager* const em = reinterpret_cast<EffectManager*>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  WCoord wp;
  wp.x = pos.x * 100 + 0x32;
  wp.y = (pos.y + 1) * 100;
  wp.z = pos.z * 100 + 0x32;
  em->playParticleEffect("particles/bossblock_cleanup.ent", wp, 0x14, 0.0f, 0.0f, true, 0x10, 0, static_cast<Ogre::ColorQuad>(-1), 0);
}

// ---- newObject @ 006c4d3c
int * BlockPollution::newObject()
{
  // 原库 operator new(0xe0) 后调 BasicBlockMaterial::BasicBlockMaterial(), 由本类构造链完成.
  return (int *)new BlockPollution();
}

static_assert(sizeof(BlockPollution_layout32) == 4, "sizeof mismatch for BlockPollution");
static_assert(offsetof(BlockPollution_layout32, f0000_vfptr) == 0, "offset mismatch");

/* class: BlockReplicator */
#include "gen/game/BlockReplicator.h"
#include "gen/game/EffectManager.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"

BlockReplicator::BlockReplicator()
{
}

// ---- ~BlockReplicator @ 006da5e0 ----
BlockReplicator::~BlockReplicator()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- init @ 006da77c
void BlockReplicator::init(int arg1)
{
  // 原库仅把实参转交 BasicBlockMaterial::init, 反编译体省略了透传参数.
  BasicBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006da5d4
int BlockReplicator::getClassName() const
{
  return (int)(uintptr_t)"BlockReplicator";
}

void BlockReplicator::onPlayRandEffect(World* world, WCoord const& pos)
{
  if (*thAt<8, uint32_t>(this) != 0x3e8) {
    return;
  }
  WCoord wp;
  wp.x = pos.x * 100 + 0x32;
  wp.y = pos.y * 100 + 0x32;
  wp.z = pos.z * 100 + 0x32;
  EffectManager* const em = reinterpret_cast<EffectManager*>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  em->playParticleEffect("particles/item_1000.ent", wp, 0x14, 0.0f, 0.0f, false, 0x10, 0, static_cast<Ogre::ColorQuad>(-1), 0);
}

void BlockReplicator::onNotify(World*, WCoord const&, int)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onNotify(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0);
}

// ---- newObject @ 006c4b00 ----
int * BlockReplicator::newObject()
{
  // 原库按 0xe0 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockReplicator();
}

static_assert(sizeof(BlockReplicator_layout32) == 12, "sizeof mismatch for BlockReplicator");
static_assert(offsetof(BlockReplicator_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockReplicator_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockReplicator_layout32, _pad_0004) == 4, "offset mismatch");

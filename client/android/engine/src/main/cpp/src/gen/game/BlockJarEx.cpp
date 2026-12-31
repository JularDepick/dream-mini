/* class: BlockJarEx */
#include "gen/game/BlockJarEx.h"
#include "gen/game/GameEventQue.h"
#include "gen/game/World.h"
#include <new>
#include "gen/game/EffectManager.h"
#include "game/World.h"
#include "gen/th_abi.h"
extern "C" float GenRandomFloat();


static int32_t iRam00dc24e0 = 0;

/* 原库 0x00dc24e0 处的全局槽: 指向事件队列单例指针的二级槽, 转写侧持零初值副本. */

BlockJarEx::BlockJarEx()
{
}

// ---- ~BlockJarEx @ 00dc2350 ----
BlockJarEx::~BlockJarEx()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc2068
int BlockJarEx::getClassName() const
{
  return (int)(uintptr_t)"BlockJarEx";
}

void BlockJarEx::onPlayRandEffect(World* world, WCoord const& pos)
{
  uintptr_t const w = reinterpret_cast<uintptr_t>(world);
  int const id = (*(int (*)(uintptr_t, int, int, int))(
      *reinterpret_cast<uintptr_t*>(w) + thVSlot<0xb4>()))(w, pos.x, pos.y, pos.z);
  uint32_t const kind = static_cast<uint32_t>(id) - 0x413;
  if (kind > 1) {
    return;
  }
  EffectManager* const em = reinterpret_cast<EffectManager*>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  WCoord wp;
  wp.x = pos.x * 100 + 0x32;
  wp.y = pos.y * 100;
  wp.z = pos.z * 100 + 0x32;
  float const angle = GenRandomFloat() * 360.0f;
  em->playParticleEffect("particles/item_1043.ent", wp, 0x28, angle, 0.0f, false, 0x10, 0, static_cast<Ogre::ColorQuad>(-1), 0);
}

// ---- onBlockRemoved @ 00dc2304 ----
void BlockJarEx::onBlockRemoved(World *world, WCoord const &pos, int arg3, int arg4)
{
  /* 原库原样转交基类实现, 四个实参全部透传. */
  BlockMaterial::onBlockRemoved(world, pos, arg3, arg4);
  return;
}

// ---- onBlockDestroyedBy @ 00dc24b4 ----
void BlockJarEx::onBlockDestroyedBy(World *world, WCoord const &pos, int, BLOCK_DESTROY_REASON_T, ClientActor *actor)
{
  /* 原库仅在生存模式下推送 "获得图腾核心" 成就: 经全局二级槽取事件队列单例,
     坐标取 WCoord 三个分量, 末参取施动者 +0xe0 的整数字段. */
  if (world->isSurviveMode() != 0) {
    reinterpret_cast<GameEventQue *>(**(uint32_t **)((uintptr_t)iRam00dc24e0))
        ->postArchievement_GetTotemCore(pos.x, pos.y, pos.z,
                                        (long)(*(int32_t *)((char *)(uintptr_t)actor + 0xe0)));
  }
  return;
}

void BlockJarEx::dropBlockAsItem(World*, WCoord const&, int, BLOCK_MINE_TYPE, float)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockJar::dropBlockAsItem(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0, (BLOCK_MINE_TYPE)0, 0.0f);
}

// ---- newObject @ 006c31ec ----
int * BlockJarEx::newObject()
{
  /* 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
     分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数. */
  return (int *)new BlockJarEx();
}

static_assert(sizeof(BlockJarEx_layout32) == 4, "sizeof mismatch for BlockJarEx");
static_assert(offsetof(BlockJarEx_layout32, f0000_vfptr) == 0, "offset mismatch");

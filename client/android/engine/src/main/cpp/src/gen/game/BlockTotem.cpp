/* class: BlockTotem */
#include "gen/game/BlockTotem.h"
#include "gen/game/WorldManager.h"
#include "gen/game/BaseSection.h"


static int32_t iRam006ef5c4 = 0;

/* 原库 0x006ef5c4 处的全局槽: 指向世界管理器单例指针的二级槽, 转写侧持零初值副本. */

// ---- BlockTotem @ 006ef900 ----
BlockTotem::BlockTotem()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 / f00ac_u32 (原库 +0xa8 / +0xac) 清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
}

BlockTotem::~BlockTotem()
{
}

void BlockTotem::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x006ef50c
int BlockTotem::getClassName() const
{
  return (int)(uintptr_t)"BlockTotem";
}

void BlockTotem::onPlayRandEffect(World* arg0, WCoord const& arg1)
{
  BlockMaterial::onPlayRandEffect(arg0, arg1);
}

void BlockTotem::onBlockAdded(World *world, WCoord const &pos)
{
  /* 原库先取世界虚表 +8 槽派发, 非零直接返回; 再经全局二级槽取世界管理器单例,
     空则返回; 图腾点已满则返回; 否则取世界虚表 +0xac 槽的值, 连同坐标交给 addTotemPoint. */
  uintptr_t w = (uintptr_t)world;
  using GateFn = uint32_t (*)(uintptr_t);
  GateFn gate = reinterpret_cast<GateFn>(*reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(w) + 8));
  if (gate(w)) return;

  WorldManager *wm = reinterpret_cast<WorldManager *>(**(int32_t **)((uintptr_t)iRam006ef5c4));
  if (wm == 0) return;
  if (wm->checkTotemPointFull()) return;

  GateFn slot = reinterpret_cast<GateFn>(*reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(w) + 0xac));
  uint32_t slotValue = slot(w);
  wm->addTotemPoint((uintptr_t)&pos, (int)slotValue);
  return;
}

// ---- onBlockRemoved @ 006ef59c ----
void BlockTotem::onBlockRemoved(World *world, WCoord const &pos, int, int)
{
  /* 原库经全局二级槽取世界管理器单例, 非空时先取世界对象虚表 +0xac 槽的值,
     再把 (坐标, 该值) 交给 WorldManager::removeTotemPoint. */
  WorldManager *wm = reinterpret_cast<WorldManager *>(**(int32_t **)((uintptr_t)iRam006ef5c4));
  if (wm != 0) {
    uintptr_t w = (uintptr_t)world;
    uint32_t slotValue = (reinterpret_cast<uint32_t (*)(uintptr_t)>(*(uintptr_t *)w))(w);
    wm->removeTotemPoint((uintptr_t)&pos, (int)slotValue);
  }
  return;
}

undefined4 BlockTotem::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockTotem::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x006ef578
int BlockTotem::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

undefined4 BlockTotem::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockTotem::newObject()
{
  // ---- newObject @ 0x0x006c51ec ----
  // 原库: 0xb0 字节裸分配后跑本类构造链, 返回内存首址; 与本类 32 位布局 sizeof 一致.
  return (undefined4)(uintptr_t)new BlockTotem();
}

static_assert(sizeof(BlockTotem_layout32) == 176, "sizeof mismatch for BlockTotem");
static_assert(offsetof(BlockTotem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockTotem_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockTotem_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockTotem_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockTotem_layout32, _pad_0004) == 4, "offset mismatch");

/* class: BlockArborLeafAction */
#include "gen/game/BlockArborLeafAction.h"
#include "gen/th_abi.h"
#include "gen/game/World.h"

BlockArborLeafAction::BlockArborLeafAction()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- onBlockDestroyedBy @ 0x00d92454 ----
void BlockArborLeafAction::onBlockDestroyedBy(World* p1, WCoord const& p2, int p3, BLOCK_DESTROY_REASON_T p4, ClientActor* p5)
{
  if ((*thAt<0x4, uint32_t>(this) & (uint32_t)p3) != 0) {
    // 原库 TryTransform() 无参调用与具名声明 (5 参数) 签名不符, 跳过该调用.
  }
  return;
}

// ---- blockTick @ 0x00d91dc0
// 仅服务端执行: 取本格数据; 命中 f0008 掩码时按时间(<=0x2edf)清除 f0008 位写回;
// 否则命中 f0004 掩码且时间 >0x2edf、世界子对象(+0x10)及其 +0x78 标志为空时写特殊方块.
void BlockArborLeafAction::blockTick(World* world, WCoord const& coord)
{
  if (world->onServer() == 0)
  {
    return;
  }
  uint32_t const data = static_cast<uint32_t>(
      world->getBlockData(reinterpret_cast<uintptr_t>(&coord)));
  uint32_t const maskA = *thAt<0x4, uint32_t>(this);
  uint32_t const maskB = *thAt<0x8, uint32_t>(this);
  if ((maskB & data) != 0)
  {
    if (world->getTimeInDay() <= 0x2edf)
    {
      world->setBlockData(reinterpret_cast<uintptr_t>(&coord),
          static_cast<int>(data & ~maskB), 2);
    }
    return;
  }
  if ((maskA & data) == 0)
  {
    return;
  }
  if (world->getTimeInDay() <= 0x2edf)
  {
    return;
  }
  uint32_t const sub = *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(world) + 0x10);
  if (sub == 0)
  {
    return;
  }
  if (*reinterpret_cast<uint32_t *>(sub + 0x78) != 0)
  {
    return;
  }
  world->setBlockAll(reinterpret_cast<uintptr_t>(&coord), 0x18a, 0, 2, false);
}

// ---- onBlockAdded @ 00d91b9c
void BlockArborLeafAction::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- onBlockRemoved @ 00d91ba0
void BlockArborLeafAction::onBlockRemoved(World* arg1, WCoord const& arg2, int arg3, int arg4)
{
  return;
  return;
}

undefined4 * BlockArborLeafAction::RandomTransformNormal2Special(World*, WCoord const&, int, int, int, int)
{
  return (undefined4 *)0;
}

void BlockArborLeafAction::TryTransform(World* a1, WCoord const& a2, int a3, int a4, int a5)
{
  /* 原库按次数 a3 反复尝试把普通方块转换为特殊方块, 每次传 (a4, a5, 0xc, 0xc), 成功即停. */
  for (int i = 0; i < a3; i++) {
    if (RandomTransformNormal2Special(a1, a2, a4, a5, 0xc, 0xc) != 0) {
      return;
    }
  }
  return;
}

static_assert(sizeof(BlockArborLeafAction_layout32) == 12, "sizeof mismatch for BlockArborLeafAction");
static_assert(offsetof(BlockArborLeafAction_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockArborLeafAction_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BlockArborLeafAction_layout32, f0008_u32) == 8, "offset mismatch");

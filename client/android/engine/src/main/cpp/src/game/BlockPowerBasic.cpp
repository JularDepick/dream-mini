#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "BlockPowerBasic.h"

static_assert(offsetof(BlockPowerBasic_layout32, f0008_sideMask) == 0x8, "通知实参槽偏移");

/* ---- 字段访问器 ---- */
uint32_t &BlockPowerBasic::m_nSideMask() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<BlockPowerBasic *>(this) + 0x8);
}

// ---- BlockPowerBasic @ 006c48f0  (_ZN16BlockPowerBasic9newObjectEv)
int *BlockPowerBasic::newObject()
{
  /* 原库: operator new(0xe0) 后原地以基类构造 + 自身虚表构造本类. */
  return (int *)(uintptr_t) new BlockPowerBasic();
}

// ---- BlockPowerBasic @ 00d93954  (_ZN16BlockPowerBasicC1Ev)
BlockPowerBasic::BlockPowerBasic() {}

// ---- ~BlockPowerBasic @ 00d93a58  (_ZN16BlockPowerBasicD1Ev)
BlockPowerBasic::~BlockPowerBasic()
{
  /* 原库只把 vptr 置回自身表后链到 BasicBlockMaterial 析构. */
}

// ---- getClassName @ 00d938f4  (_ZNK16BlockPowerBasic12getClassNameEv)
int BlockPowerBasic::getClassName() const { return (int)(uintptr_t) "BlockPowerBasic"; }

// ---- canProvidePower @ 00d93900  (_ZN16BlockPowerBasic15canProvidePowerEv)
undefined4 BlockPowerBasic::canProvidePower() { return 1; }

// ---- outputWeakEnergy @ 00d93904  (_ZN16BlockPowerBasic17outputWeakEnergyEP5WorldRK6WCoord13DirectionType)
undefined4 BlockPowerBasic::outputWeakEnergy(World *w1, WCoord const &p2, DirectionType d3)
{
  (void)w1;
  (void)p2;
  (void)d3;
  /* 原库固定输出满档 15, 不看坐标与朝向. */
  return 0xf;
}

// ---- outputStrongEnergy @ 00d93908  (_ZN16BlockPowerBasic19outputStrongEnergyEP5WorldRK6WCoordS4_)
undefined4 BlockPowerBasic::outputStrongEnergy(World *w1, WCoord const &p2, WCoord const &p3)
{
  (void)w1;
  (void)p2;
  (void)p3;
  /* 强能量与弱能量同档: 都是 15. */
  return 0xf;
}

// ---- onBlockAdded @ 00d93940  (_ZN16BlockPowerBasic12onBlockAddedEP5WorldRK6WCoord)
void BlockPowerBasic::onBlockAdded(World *w1, WCoord const &p2)
{
  /* 原库这一槽只有一句: 世界按坐标通知四周方块 (World 虚槽 +0x54),
   * 第二个实参取自身 0x8 槽. */
  w1->notifyBlockSides((uintptr_t)&p2, (int)m_nSideMask());
}

// ---- onBlockRemoved @ 00d9392c  (_ZN16BlockPowerBasic14onBlockRemovedEP5WorldRK6WCoordii)
void BlockPowerBasic::onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4)
{
  (void)n3;
  (void)n4;
  /* 拆掉时与放上时同一句通知, 不看旧方块与拆除原因. */
  w1->notifyBlockSides((uintptr_t)&p2, (int)m_nSideMask());
}

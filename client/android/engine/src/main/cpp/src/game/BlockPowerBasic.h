#ifndef ENGINE_GAME_BLOCKPOWERBASIC_H
#define ENGINE_GAME_BLOCKPOWERBASIC_H
#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "gen/game/BasicBlockMaterial.h"
#include "gen/game/WCoord.h"

class World;

/* 原库 RTTI 链: BlockPowerBasic -> BasicBlockMaterial -> CubeBlockMaterial
 *             -> SolidBlockMaterial -> BlockMaterial; 主虚表 83 槽.
 * 对象体 0xe0 (newObject 里的 operator new 立即数), 自身不引入新字段:
 * 能量方块的全部行为由 4 个常量返回槽 + 两个通知槽构成. */
class BlockPowerBasic : public BasicBlockMaterial
{
public:
  BlockPowerBasic();
  ~BlockPowerBasic() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  int getClassName() const override;                                                  // vt[5]
  undefined4 canProvidePower() override;                                        // vt[25]
  void onBlockAdded(World *w1, WCoord const &p2) override;                      // vt[37]
  void onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4) override;     // vt[38]
  undefined4 outputStrongEnergy(World *w1, WCoord const &p2, WCoord const &p3) override;  // vt[53]
  undefined4 outputWeakEnergy(World *w1, WCoord const &p2, DirectionType d3) override;    // vt[54]

  /* ---- 非虚函数 ---- */
  int *newObject();   // 0x006c48f0

  /* ---- 字段访问器 (原库 32 位偏移) ---- */
  uint32_t &m_nSideMask() const;   // 0x8 两个通知槽转给 World::notifyBlockSides 的实参
};

#pragma pack(push, 1)
struct BlockPowerBasic_layout32
{
  unsigned int f0000_vfptr;
  unsigned char _pad_0004[4];
  unsigned int f0008_sideMask;
  unsigned char _pad_000c[0xd4];
};
#pragma pack(pop)
static_assert(sizeof(BlockPowerBasic_layout32) == 0xe0, "BlockPowerBasic 对象体需覆盖原库 0xe0 字节");
#endif

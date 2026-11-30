#ifndef ENGINE_GAME_BLOCKDRAGONCUP_H
#define ENGINE_GAME_BLOCKDRAGONCUP_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "gen/types.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/WCoord.h"

class World;
class ClientPlayer;
class BaseSection;

/* 原库 RTTI 链: BlockDragonCup -> ModelBlockMaterial -> BlockMaterial; 主虚表 84 槽.
 * 对象体 0xa8 (operator new 立即数), 自身不引入新字段; 朝向数据走方块 data 的低 3 位. */
class BlockDragonCup : public ModelBlockMaterial
{
public:
  BlockDragonCup();
  ~BlockDragonCup() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  int getClassName() const override;                                                            // vt[5]
  int getGeomName() override;                                                             // vt[7]
  undefined4 hasContainer() override;                                                      // vt[30]
  undefined4 createContainer(World *w1, WCoord const &p2) override;                         // vt[31]
  undefined4 getPlaceBlockData(World *w1, WCoord const &p2, DirectionType d3, float f4,
                               float f5, float f6, int n7) override;                        // vt[39]
  void onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3) override;             // vt[40]
  undefined4 convertDataByRotate(int n1, int n2) override;                                  // vt[58]
  void getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4) override;        // vt[80]

  /* ---- 非虚函数 ---- */
  BlockDragonCup *newObject();   // 0x006c329c
};

#pragma pack(push, 1)
struct BlockDragonCup_layout32
{
  unsigned int f0000_vfptr;
};
#pragma pack(pop)
#endif

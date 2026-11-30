#ifndef ENGINE_GAME_BLOCKWORKSHOP_H
#define ENGINE_GAME_BLOCKWORKSHOP_H
#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/WCoord.h"

class World;
class ClientPlayer;
class SolidBlockMaterial;

/* 原库 RTTI 链: BlockWorkshop -> ModelBlockMaterial -> BlockMaterial; 主虚表 84 槽.
 * 对象体 0xa8 (newObject 里的 operator new 立即数), 自身不引入新字段.
 * 工坊方块: 放置时建一个 ContainerWorkshop 容器 (已存在则复用), 触发时打开它. */
class BlockWorkshop : public ModelBlockMaterial
{
public:
  BlockWorkshop();
  ~BlockWorkshop() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  void init(int n1) override;                                                  // vt[2]
  int getClassName() const override;                                                 // vt[5]
  undefined4 getRenderType() override;                                         // vt[24]
  undefined4 hasContainer() override;                                          // vt[30]
  void onBlockAdded(World *w1, WCoord const &p2) override;                      // vt[37]
  void onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4) override;     // vt[38]
  void onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3) override;  // vt[40]
  undefined4 onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                       Ogre::Vector3 const &v5) override;                      // vt[42]
  void onNotify(World *w1, WCoord const &p2, int n3) override;                  // vt[47]
  undefined4 coverNeighbor(int n1, SolidBlockMaterial *p2, int n3, DirectionType d4) override;  // vt[65]

  /* ---- 非虚函数 ---- */
  undefined4 newObject();   // 0x006c4db0
};

#pragma pack(push, 1)
struct BlockWorkshop_layout32
{
  unsigned int f0000_vfptr;
  unsigned char _pad_0004[0xa4];
};
#pragma pack(pop)
static_assert(sizeof(BlockWorkshop_layout32) == 0xa8, "BlockWorkshop 对象体需覆盖原库 0xa8 字节");
#endif

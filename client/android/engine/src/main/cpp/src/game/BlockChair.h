#ifndef ENGINE_GAME_BLOCKCHAIR_H
#define ENGINE_GAME_BLOCKCHAIR_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/BlockFurniture.h"
#include "gen/game/WCoord.h"

class World;
class ClientPlayer;
class ClientActor;
class CollisionDetect;
namespace Ogre { class Vector3; }

/* 原库 RTTI 链: BlockChair -> BlockFurniture -> ModelBlockMaterial -> BlockMaterial;
 * 主虚表 84 槽. 对象体 0xa8 (operator new 立即数), 自身不引入新字段:
 * 座位的占用状态存在驱动座容器里, 不在方块对象上. */
class BlockChair : public BlockFurniture
{
public:
  BlockChair();
  ~BlockChair() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  int getClassName() const override;                                                       // vt[5]
  void createCollideData(CollisionDetect *p1, World *w2, WCoord const &p3) override;   // vt[14]
  undefined4 hasContainer() override;                                                // vt[30]
  undefined4 createContainer(World *w1, WCoord const &p2) override;                    // vt[31]
  undefined4 onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                       Ogre::Vector3 const &v5) override;                            // vt[42]
  undefined4 outputStrongEnergy(World *w1, WCoord const &p2, WCoord const &p3) override;  // vt[53]

  /* ---- 非虚函数 ---- */
  BlockChair *newObject();   // 0x006c33fc
};

#pragma pack(push, 1)
struct BlockChair_layout32
{
  unsigned int f0000_vfptr;
};
#pragma pack(pop)
#endif

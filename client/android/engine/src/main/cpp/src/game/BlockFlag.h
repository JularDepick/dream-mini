#ifndef ENGINE_GAME_BLOCKFLAG_H
#define ENGINE_GAME_BLOCKFLAG_H
#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/WCoord.h"

class World;
class ClientPlayer;
class ClientActor;
class BaseSection;

/* 原库 RTTI 链: BlockFlag -> ModelBlockMaterial -> BlockMaterial; 主虚表 84 槽.
 * 对象体 0xa8 (newObject 里的 operator new 立即数), 自身不引入新字段.
 * 旗帜: 放置时按玩家朝向定形, 几何名固定 "flag". */
class BlockFlag : public ModelBlockMaterial
{
public:
  BlockFlag();
  ~BlockFlag() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  int getClassName() const override;                                                     // vt[5]
  int getGeomName() override;                                                      // vt[7]
  void onBlockAdded(World *w1, WCoord const &p2) override;                          // vt[37]
  void onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3) override;      // vt[40]
  undefined4 onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                       Ogre::Vector3 const &v5) override;                          // vt[42]
  void getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4) override;  // vt[80]

  /* ---- 非虚函数 ---- */
  int *newObject();   // 0x006c334c
};

#pragma pack(push, 1)
struct BlockFlag_layout32
{
  unsigned int f0000_vfptr;
  unsigned char _pad_0004[0xa4];
};
#pragma pack(pop)
static_assert(sizeof(BlockFlag_layout32) == 0xa8, "BlockFlag 对象体需覆盖原库 0xa8 字节");
#endif

#ifndef ENGINE_GAME_BLOCKPLAQUE_H
#define ENGINE_GAME_BLOCKPLAQUE_H
#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/WCoord.h"

class World;
class WorldProxy;
class ClientPlayer;
class BaseSection;

/* 原库 RTTI 链: BlockPlaque -> ModelBlockMaterial -> BlockMaterial; 主虚表 84 槽.
 * 对象体 0xa8 (newObject 里的 operator new 立即数), 自身不引入新字段.
 * 挂牌: 挂上后生成一个文字容器 (WorldSignsContainer), 触发时打开它. */
class BlockPlaque : public ModelBlockMaterial
{
public:
  BlockPlaque();
  ~BlockPlaque() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  int getClassName() const override;                                                     // vt[5]
  undefined4 hasContainer() override;                                              // vt[30]
  undefined4 createContainer(World *w1, WCoord const &p2) override;                 // vt[31]
  undefined4 getPlaceBlockData(World *w1, WCoord const &p2, DirectionType d3, float f4,
                               float f5, float f6, int n7) override;               // vt[39]
  void onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3) override;      // vt[40]
  undefined4 onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                       Ogre::Vector3 const &v5) override;                          // vt[42]
  void canPutOntoFace(WorldProxy *p1, WCoord const &p2, int n3) override;           // vt[50]
  undefined4 canAttachedToMecha(int n1, DirectionType d2, int n3, int n4) override;  // vt[57]

  /* ---- 非虚函数 ---- */
  undefined4 newObject();   // 0x006c5368
};

#pragma pack(push, 1)
struct BlockPlaque_layout32
{
  unsigned int f0000_vfptr;
  unsigned char _pad_0004[0xa4];
};
#pragma pack(pop)
static_assert(sizeof(BlockPlaque_layout32) == 0xa8, "BlockPlaque 对象体需覆盖原库 0xa8 字节");
#endif

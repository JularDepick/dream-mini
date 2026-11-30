#ifndef ENGINE_GAME_BLOCKAIRWALL_H
#define ENGINE_GAME_BLOCKAIRWALL_H
#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "gen/game/BasicBlockMaterial.h"
#include "gen/game/WCoord.h"

class BaseSection;
class SectionMesh;
class SolidBlockMaterial;
class WorldManager;

/* 原库 RTTI 链: BlockAirWall -> BasicBlockMaterial -> CubeBlockMaterial
 *             -> SolidBlockMaterial -> BlockMaterial; 主虚表 83 槽.
 * 对象体 0xe0 (newObject 里的 operator new 立即数), 自身不引入新字段.
 * 空气墙: 平时不建网格, 只有编辑器开关或上帝模式才画出来. */
class BlockAirWall : public BasicBlockMaterial
{
public:
  BlockAirWall();
  ~BlockAirWall() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  int getClassName() const override;                                                    // vt[5]
  void createBlockMesh(BaseSection *p1, WCoord const &p2, SectionMesh *p3) override;  // vt[9]
  undefined4 isOpaqueCube() override;                                             // vt[23]
  undefined4 getRenderType() override;                                            // vt[24]
  undefined4 coverNeighbor(int n1, SolidBlockMaterial *p2, int n3, DirectionType d4) override;  // vt[65]
  undefined4 getDrawType() override;                                              // vt[67]

  /* ---- 非虚函数 ---- */
  int *newObject();   // 0x006c4ad4

  /* ---- 静态数据 (原库 0x020c48f0 的字节, 编辑器里强制显示的开关) ---- */
  static unsigned char m_ForceDisplay;
};

#pragma pack(push, 1)
struct BlockAirWall_layout32
{
  unsigned int f0000_vfptr;
  unsigned char _pad_0004[0xdc];
};
#pragma pack(pop)
static_assert(sizeof(BlockAirWall_layout32) == 0xe0, "BlockAirWall 对象体需覆盖原库 0xe0 字节");
#endif

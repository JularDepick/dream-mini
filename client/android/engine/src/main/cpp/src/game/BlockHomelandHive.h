#ifndef ENGINE_GAME_BLOCKHOMELANDHIVE_H
#define ENGINE_GAME_BLOCKHOMELANDHIVE_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/SolidBlockMaterial.h"
#include "gen/game/WCoord.h"

class World;
class BiomeDef;
class BlockVector;
class RenderBlockMaterial;

/* 原库 RTTI 链: BlockHomelandHive -> SolidBlockMaterial -> BlockMaterial; 主虚表 82 槽.
 * 对象体 0xb0 (operator new 立即数): 基类到 0xa4, 自身在 0xa8/0xac 各挂一份渲染材质
 * ("<贴图名>_empty" / "<贴图名>_full"), 蜂巢满/空两种外观. */
class BlockHomelandHive : public SolidBlockMaterial
{
public:
  BlockHomelandHive();
  ~BlockHomelandHive() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  void init(int n1) override;                                                       // vt[2]
  int getClassName() const override;                                                      // vt[5]
  undefined4 isOpaqueCube() override;                                               // vt[23]
  undefined4 getRenderType() override;                                              // vt[24]
  undefined4 hasContainer() override;                                               // vt[30]
  undefined4 createContainer(World *w1, WCoord const &p2) override;                  // vt[31]
  undefined4 getTickRandomly() override;                                            // vt[32]
  void onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4) override;         // vt[38]
  /* 基类该槽登记成 void; 原库这里按 r0 返回所选材质指针, 返回类型随基类声明, 调用方读 r0. */
  uint getFaceMtl(BiomeDef const *p1, DirectionType d2, int n3, BlockVector &v4) override;  // vt[79]
  undefined4 getBlockHeight(int n1) override;                                       // vt[80]

  /* ---- 非虚函数 ---- */
  undefined4 newObject();   // 0x006c4118

  /* ---- 字段访问器 (原库 32 位偏移) ---- */
  uint32_t &m_blockDef() const;       // 0xc  方块定义对象 (基类登记成填充段)
  uint32_t &m_mtlEmptySlot() const;   // 0xa8 空巢外观材质 (4 字节指针槽)
  uint32_t &m_mtlFullSlot() const;    // 0xac 满巢外观材质 (4 字节指针槽)
};

/* 原库对象体 0xb0 字节; 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct BlockHomelandHive_layout32
{
  unsigned int f0000_vfptr;
  unsigned char _pad_0004[0xa4];
  unsigned int f00a8_mtlEmpty;
  unsigned int f00ac_mtlFull;
};
#pragma pack(pop)
#endif

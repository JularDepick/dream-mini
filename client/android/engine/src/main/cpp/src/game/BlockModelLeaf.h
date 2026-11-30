#ifndef ENGINE_GAME_BLOCKMODELHEAF_H
#define ENGINE_GAME_BLOCKMODELHEAF_H
#include "prelude.h"
#include "cm_rt.h"
#include "gen/game/ModelBlockMaterial.h"

/* 原库 RTTI 链: BlockModelLeaf -> ModelBlockMaterial -> BlockMaterial; 主虚表 84 槽.
 * 对象体 0xa8 (168 字节, 见 newObject 的 operator new 实参); 自身不引入新字段. */
class BlockModelLeaf : public ModelBlockMaterial
{
public:
  BlockModelLeaf();
  ~BlockModelLeaf() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  int getClassName() const override;                                                             // vt[5]
  int getGeomName() override;                                                              // vt[7]
  undefined4 getTickRandomly() override;                                                   // vt[32]
  void blockTick(World *w1, WCoord const &p2) override;                                     // vt[33]
  void onPlayRandEffect(World *w1, WCoord const &p2) override;                               // vt[34]
  void onBlockAdded(World *w1, WCoord const &p2) override;                                   // vt[37]
  void onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4) override;                 // vt[38]
  undefined4 onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                       Ogre::Vector3 const &v5) override;                                 // vt[42]
  undefined4 getDrawType() override;                                                       // vt[67]
  void getBaseTexName(char *p1, BlockDef const *p2, int &r3) override;                        // vt[77]
  undefined4 getMipmapMethod() override;                                                   // vt[79]
  void getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4) override;          // vt[80]

  /* ---- 非虚函数 ---- */
  BlockModelLeaf *newObject();   // 0x006c3784

  /* ---- 字段访问器 ---- */
  int32_t &m_blockID() const { return *reinterpret_cast<int32_t *>((char *)const_cast<BlockModelLeaf *>(this) + 0x8); }
  uint32_t &m_blockDef() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<BlockModelLeaf *>(this) + 0xc); }

  /* 原库对象 168 字节; 基类骨架已覆盖到 0x13c, 这里只补足别名. */
  unsigned char _tail[0x40];
};

#endif

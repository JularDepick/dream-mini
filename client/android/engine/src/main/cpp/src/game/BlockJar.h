#ifndef ENGINE_GAME_BLOCKJAR_H
#define ENGINE_GAME_BLOCKJAR_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/ModelBlockMaterial.h"
#include "gen/game/WCoord.h"

class World;
class BaseSection;

/* 原库 RTTI 链: BlockJar -> ModelBlockMaterial -> BlockMaterial; 主虚表 86 槽.
 * 对象体 0xa8 (operator new 立即数), 自身不引入新字段; 方块 id 走基类 0x8 槽.
 * 基类 84 槽之外, 本类追加两槽: getInitialDataOnPlaced@84 / getSelectMethod@85. */
class BlockJar : public ModelBlockMaterial
{
public:
  BlockJar();
  ~BlockJar() override;

  /* ---- 覆写基类虚槽 + 本类新增槽 ---- */
  int getClassName() const override;                                                       // vt[5]
  undefined4 getPlaceBlockData(World *w1, WCoord const &p2, DirectionType d3, float f4,
                               float f5, float f6, int n7) override;                  // vt[39]
  void dropBlockAsItem(World *w1, WCoord const &p2, int n3, BLOCK_MINE_TYPE m4,
                       float f5) override;                                          // vt[60]
  void getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4) override;   // vt[80]
  void getProtoBlockGeomID(int *p1, int *p2) override;                                // vt[81]
  virtual undefined4 getInitialDataOnPlaced(long long key1, WCoord const &p2);         // vt[84] 本类新增槽
  virtual bool getSelectMethod();                                                     // vt[85] 本类新增槽

  /* ---- 非虚函数 ---- */
  BlockJar *newObject();   // 0x006c31c0

  /* ---- 字段访问器 (原库 32 位偏移; 基类登记成填充段, 这里按落点具名) ---- */
  uint32_t &m_nBlockID() const;        // 0x8  方块 id
  uint32_t &m_nGeomTemplate() const;   // 0x14 方块几何模板对象 (getMeshCount 的接收者)
};

#pragma pack(push, 1)
struct BlockJar_layout32
{
  unsigned int f0000_vfptr;
  unsigned int f0004_unk;
  unsigned int f0008_blockID;
};
#pragma pack(pop)
#endif

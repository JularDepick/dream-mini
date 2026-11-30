#ifndef ENGINE_GAME_HERBMATERIAL_H
#define ENGINE_GAME_HERBMATERIAL_H
#include "prelude.h"
#include "cm_rt.h"
#include "gen/game/BlockMaterial.h"

/* 原库 RTTI 链: HerbMaterial -> BlockMaterial; 主虚表 78 槽.
 * 对象体按 struct-extract: 字段上界 0x134 (308 字节), 其中 0xcc / 0xf0 / 0x134 三处宽度未知,
 * 本批函数体不触碰它们, 只在布局说明里保留位置. */
class HerbMaterial : public BlockMaterial
{
public:
  HerbMaterial();
  ~HerbMaterial() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  undefined4 isSolid() override;                                                       // vt[17]
  void blockTick(World *w1, WCoord const &p2) override;                                 // vt[33]
  void onBlockDestroyedBy(World *w1, WCoord const &p2, int n3, BLOCK_DESTROY_REASON_T r4,
                          ClientActor *p5) override;                                   // vt[41]
  void onNotify(World *w1, WCoord const &p2, int n3) override;                          // vt[47]
  uint canPutOntoPos(WorldProxy *p1, WCoord const &p2) override;                        // vt[49]
  undefined4 canStayOnPos(WorldProxy *p1, WCoord const &p2) override;                   // vt[51]
  undefined4 canAttachedToMecha(int n1, DirectionType d2, int n3, int n4) override;      // vt[57]
  void dropBlockAsItem(World *w1, WCoord const &p2, int n3, BLOCK_MINE_TYPE m4,
                       float f5) override;                                            // vt[60]
  /* 该槽是原库 HerbMaterial 自己新增的 (vt[77]), 基类骨架未声明, 因此不是覆写. */
  virtual bool canThisPlantGrowOnThisBlockID(int n1);                                    // vt[77]

  /* ---- 非虚函数 ---- */
  void checkHerbChange(World &w1, WCoord const &p2);   // 0x00db8fec
  void getGrowRate(World *w1, WCoord const &p2);       // 0x00db9090

  /* ---- 字段访问器 (偏移即原库对象布局) ---- */
  int32_t &m_blockID() const { return *reinterpret_cast<int32_t *>((char *)const_cast<HerbMaterial *>(this) + 0x8); }
  uint32_t &m_blockDef() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<HerbMaterial *>(this) + 0xc); }

  /* 原库对象上界 0x134; 基类骨架只覆盖到 0x108, 这里补齐尾部 (0xcc / 0xf0 / 0x134 为宽度未知区). */
  unsigned char _tail[0x34];
};

#endif

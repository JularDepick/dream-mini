#ifndef ENGINE_GAME_GRAYLEAFMATERIAL_H
#define ENGINE_GAME_GRAYLEAFMATERIAL_H
#include "prelude.h"
#include "cm_rt.h"
#include "gen/game/SolidBlockMaterial.h"
#include "gt13_rt.h"

/* 原库 RTTI 链: GrayLeafMaterial -> SolidBlockMaterial -> BlockMaterial; 主虚表 82 槽.
 * 对象体: +0xa8 是首个面材质槽 (引用计数对象), 其余为基类字段. */
class GrayLeafMaterial : public SolidBlockMaterial
{
public:
  GrayLeafMaterial();
  ~GrayLeafMaterial() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  void init(int n1) override;                                                             // vt[2]
  int getClassName() const override;                                                             // vt[5]
  undefined4 getDestroyTexture(Block *p1, BlockTexDesc &r2) override;                        // vt[13]
  void createCollideData(CollisionDetect *p1, World *w2, WCoord const &p3) override;         // vt[14]
  undefined4 isOpaqueCube() override;                                                      // vt[23]
  undefined4 getTickRandomly() override;                                                   // vt[32]
  void blockTick(World *w1, WCoord const &p2) override;                                     // vt[33]
  void onPlayRandEffect(World *w1, WCoord const &p2) override;                               // vt[34]
  void onBlockRemoved(World *w1, WCoord const &p2, int n3, int n4) override;                 // vt[38]
  undefined4 onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                       Ogre::Vector3 const &v5) override;                                 // vt[42]
  undefined4 coverNeighbor(int n1, SolidBlockMaterial *s2, int n3, DirectionType d4) override;  // vt[65]
  /* 原库把选中的面材质指针放在 r0 返回; gen 侧该槽声明为 void, 返回通道在接口层丢失. */
  uint getFaceMtl(BiomeDef const *p1, DirectionType d2, int n3, BlockVector &r4) override;    // vt[79]

  /* ---- 非虚函数 ---- */
  BlockMaterial *newObject();   // 0x006c526c

  /* ---- 字段访问器 ---- */
  int32_t &m_blockID() const { return *reinterpret_cast<int32_t *>((char *)const_cast<GrayLeafMaterial *>(this) + 0x8); }
  uint32_t &m_blockDef() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<GrayLeafMaterial *>(this) + 0xc); }
  uint32_t &m_faceMtlSlot() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<GrayLeafMaterial *>(this) + 0xa8); }
  /* +0xa8 是原库的 4 字节指针槽, 读写走侧表. */
  RenderBlockMaterial *m_faceMtl() const { return reinterpret_cast<RenderBlockMaterial *>(gt13GetPtrSlot(m_faceMtlSlot())); }
  void m_setFaceMtl(RenderBlockMaterial *p) const { gt13SetPtrSlot(m_faceMtlSlot(), p); }

  /* 原库 operator new(0xac) = 172 字节; 基类骨架在 32 位 ABI 下 0x100, 这里补齐结构差值. */
  unsigned char _tail[0x40];
};

#endif

#ifndef ENGINE_GAME_COLORHERBMATERIAL_H
#define ENGINE_GAME_COLORHERBMATERIAL_H
#include "prelude.h"
#include "cm_rt.h"
#include "HerbMaterial.h"
#include "gt13_rt.h"

/* 原库 RTTI 链: ColorHerbMaterial -> HerbMaterial -> BlockMaterial; 主虚表 78 槽.
 * 对象体 0xb4 (180 字节, 见 newObject 的 operator new 实参); +0xa4..+0xb0 四个材质槽,
 * 其中 +0xac 是下层贴图材质, +0xb0 是上层贴图材质. */
class ColorHerbMaterial : public HerbMaterial
{
public:
  ColorHerbMaterial();
  ~ColorHerbMaterial() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  void init(int n1) override;                                                             // vt[2]
  int getClassName() const override;                                                             // vt[5]
  int getGeomName() override;                                                              // vt[7]
  void createBlockMesh(BaseSection *p1, WCoord const &p2, SectionMesh *p3) override;         // vt[9]
  undefined4 getDestroyTexture(Block *p1, BlockTexDesc &r2) override;                        // vt[13]

  /* ---- 非虚函数 ---- */
  void getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4);   // 0x00d9f760
  void getProtoBlockGeomID(int *p1, int *p2);                                 // 0x00d9fab0
  ColorHerbMaterial *newObject();                                             // 0x006c5564

  /* ---- 字段访问器 ---- */
  uint32_t &m_blockDef() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ColorHerbMaterial *>(this) + 0xc); }
  uint32_t &m_texSlotA4() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ColorHerbMaterial *>(this) + 0xa4); }
  uint32_t &m_texSlotA8() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ColorHerbMaterial *>(this) + 0xa8); }
  uint32_t &m_bottomMtlSlot() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ColorHerbMaterial *>(this) + 0xac); }
  uint32_t &m_topMtlSlot() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ColorHerbMaterial *>(this) + 0xb0); }
  /* +0xac / +0xb0 是原库的 4 字节指针槽, 读写走侧表. */
  RenderBlockMaterial *m_bottomMtl() const { return reinterpret_cast<RenderBlockMaterial *>(gt13GetPtrSlot(m_bottomMtlSlot())); }
  RenderBlockMaterial *m_topMtl() const { return reinterpret_cast<RenderBlockMaterial *>(gt13GetPtrSlot(m_topMtlSlot())); }
  void m_setBottomMtl(RenderBlockMaterial *p) const { gt13SetPtrSlot(m_bottomMtlSlot(), p); }
  void m_setTopMtl(RenderBlockMaterial *p) const { gt13SetPtrSlot(m_topMtlSlot(), p); }

  /* 原库对象 180 字节; 基类骨架已覆盖到 0x13c, 这里只补足别名. */
  unsigned char _tail[0x40];
};

#endif

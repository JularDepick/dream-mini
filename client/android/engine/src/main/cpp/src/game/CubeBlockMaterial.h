#ifndef ENGINE_GAME_CUBEBLOCKMATERIAL_H
#define ENGINE_GAME_CUBEBLOCKMATERIAL_H
#include "prelude.h"
#include "cm_rt.h"
#include "gen/game/SolidBlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gt13_rt.h"

/* 原库 RTTI 链: CubeBlockMaterial -> SolidBlockMaterial -> BlockMaterial; 主虚表 82 槽.
 * 对象体: 6 个面材质槽在 0xa8..0xbc (每面 4 字节), +0xa4 是自定义模型材质, +0x100 起为
 * struct-extract 判定的未知宽度区, 本批函数体不触碰. */
class CubeBlockMaterial : public SolidBlockMaterial
{
public:
  CubeBlockMaterial();
  ~CubeBlockMaterial() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  /* 原库把选中的面材质指针放在 r0 返回; gen 侧该槽声明为 void, 返回通道在接口层丢失. */
  undefined4 getDestroyTexture(Block *p1, BlockTexDesc &r2) override;                              // vt[13]
  uint getFaceMtl(BiomeDef const *p1, DirectionType d2, int n3, BlockVector &r4) override;        // vt[79]

  /* ---- 非虚函数 ---- */
  void setFaceMtl(DirectionType d1, RenderBlockMaterial *p2);   // 0x006c21d8

  /* ---- 字段访问器 (偏移即原库对象布局; 0x58 / 0x5c 两组属基类 SolidBlockMaterial) ---- */
  int32_t &m_faceFlag58() const { return *reinterpret_cast<int32_t *>((char *)const_cast<CubeBlockMaterial *>(this) + 0x58); }
  uint32_t &m_baseFaceValue(int i) const { return *reinterpret_cast<uint32_t *>((char *)const_cast<CubeBlockMaterial *>(this) + 0x5c + 4 * i); }
  uint32_t &m_customMtl() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<CubeBlockMaterial *>(this) + 0xa4); }
  uint32_t &m_faceMtlSlot(int i) const { return *reinterpret_cast<uint32_t *>((char *)const_cast<CubeBlockMaterial *>(this) + 0xa8 + 4 * i); }
  /* 6 个面材质槽是原库的 4 字节指针槽, 读写走侧表 (gt13_rt.h 的 gt13SetPtrSlot/gt13GetPtrSlot). */
  RenderBlockMaterial *m_faceMtl(int i) const { return reinterpret_cast<RenderBlockMaterial *>(gt13GetPtrSlot(m_faceMtlSlot(i))); }
  void m_setFaceMtl(int i, RenderBlockMaterial *p) const { gt13SetPtrSlot(m_faceMtlSlot(i), p); }

  /* 原库对象按 ctor 清零范围到 0xc0, struct-extract 字段上界 0x100. */
  unsigned char _tail[0x100 - 0x108 + 0x40];
};

#endif

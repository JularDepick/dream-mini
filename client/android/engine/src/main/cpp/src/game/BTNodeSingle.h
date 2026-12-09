#ifndef ENGINE_GAME_BTNODESINGLE_H
#define ENGINE_GAME_BTNODESINGLE_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "BTNodeBase.h"

/* 原库 RTTI 链: BTNodeSingle -> BTNodeBase -> BTObj; 主虚表 22 槽 (96 字节).
 * 唯一子节点挂在 0x34 (4 字节指针槽), 对象体 0x38. */
class BTNodeSingle : public BTNodeBase
{
public:
  BTNodeSingle();
  ~BTNodeSingle() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  int GetType() const override = 0;                           // vt[3] 原库为纯虚 (__cxa_pure_virtual)
  void Reset() override;                                // vt[9]
  undefined4 GetChildByIndex(int n1) override;          // vt[12]
  uint RunActive(BTNodeRunData const& p1) override;     // vt[18] _ZN12BTNodeSingle9RunActiveERK13BTNodeRunData
  undefined4 AddChild(BTNodeBase *p1) override;         // vt[20]
  undefined4 RemoveChild(BTNodeBase *p1) override;      // vt[21]

  /* ---- 非虚函数 ---- */
  void CleanChildren();              // 0x00fbb524
  undefined4 SetChild(BTNodeBase *p1);     // 0x00fbb570

  /* ---- 字段访问器 (原库 32 位偏移) ---- */
  /* 0x34: 唯一子节点 4 字节指针槽. */
  uint32_t &m_childSlot() const;
};

#pragma pack(push, 1)
struct BTNodeSingle_layout32
{
  unsigned int f0000_vfptr;
  unsigned char _pad_0004[48];
  unsigned int f0034_child;
};
#pragma pack(pop)
#endif

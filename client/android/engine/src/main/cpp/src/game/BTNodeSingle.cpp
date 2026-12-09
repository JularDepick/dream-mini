#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "BTNodeSingle.h"

static_assert(sizeof(BTNodeSingle_layout32) == 0x38, "BTNodeSingle 对象体需覆盖原库 0x38 字节");
static_assert(offsetof(BTNodeSingle_layout32, f0034_child) == 0x34, "子节点槽偏移");

uint32_t &BTNodeSingle::m_childSlot() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<BTNodeSingle *>(this) + 0x34);
}

// ---- BTNodeSingle @ 00fbb504  (_ZN12BTNodeSingleC1Ev)
BTNodeSingle::BTNodeSingle() { m_childSlot() = 0; }

// ---- ~BTNodeSingle @ 00fbb53c  (_ZN12BTNodeSingleD1Ev)
BTNodeSingle::~BTNodeSingle()
{
  /* 原库: vptr 置自身表后先释放子节点, 再链基类析构. */
  CleanChildren();
}

// ---- GetChildByIndex @ 00fbb450  (_ZN12BTNodeSingle15GetChildByIndexEi)
undefined4 BTNodeSingle::GetChildByIndex(int n1)
{
  /* 单子节点: 只有 0 号下标有值. */
  return n1 == 0 ? (undefined4)m_childSlot() : 0;
}

// ---- AddChild @ 00fbb4c8  (_ZN12BTNodeSingle8AddChildEP10BTNodeBase)
undefined4 BTNodeSingle::AddChild(BTNodeBase *p1)
{
  /* 已有子节点时拒绝挂接, 返回 -1. */
  if (m_childSlot() != 0)
    return 0xffffffff;
  m_childSlot() = g14PtrSlot(p1);
  return 0;
}

// ---- RemoveChild @ 00fbb4dc  (_ZN12BTNodeSingle11RemoveChildEP10BTNodeBase)
undefined4 BTNodeSingle::RemoveChild(BTNodeBase *p1)
{
  uint32_t slot = m_childSlot();
  if (slot == 0 || g14Ptr<BTNodeBase *>(slot) != p1)
    return 0xffffffff;
  g14Ptr<BTNodeBase *>(slot)->ReleaseByParent();
  m_childSlot() = 0;
  return 0;
}

// ---- RunActive @ 00fbb4b4  (_ZN12BTNodeSingle9RunActiveERK13BTNodeRunData)
uint BTNodeSingle::RunActive(BTNodeRunData const& p1)
{
  BTNodeBase *child = g14Ptr<BTNodeBase *>(m_childSlot());
  if (child == 0)
    return 1;
  return child->Run(p1);
}

// ---- Reset @ 00fbb58c  (_ZN12BTNodeSingle5ResetEv)
void BTNodeSingle::Reset()
{
  BTNodeBase *child = g14Ptr<BTNodeBase *>(m_childSlot());
  if (child != 0 && child->fld_0x20_u8() != 0)
    child->Reset();
  BTNodeBase::Reset();
}

// ---- CleanChildren @ 00fbb524  (_ZN12BTNodeSingle13CleanChildrenEv)
void BTNodeSingle::CleanChildren()
{
  BTNodeBase *child = g14Ptr<BTNodeBase *>(m_childSlot());
  if (child == 0)
    return;
  child->ReleaseByParent();
  m_childSlot() = 0;
}

// ---- SetChild @ 00fbb570  (_ZN12BTNodeSingle8SetChildEP10BTNodeBase)
undefined4 BTNodeSingle::SetChild(BTNodeBase *p1)
{
  /* 空指针表示清空; 否则让子节点把父指针指向自己. */
  if (p1 == 0)
  {
    CleanChildren();
    return (undefined4)0;
  }
  p1->SetParent(this);
  return (undefined4)(uintptr_t)p1;
}

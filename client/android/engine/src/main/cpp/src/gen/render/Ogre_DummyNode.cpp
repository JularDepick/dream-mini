/* class: Ogre::DummyNode */
#include "gen/render/Ogre_DummyNode.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_DummyNodeData.h"
#include "gen/render/render_ptr_slot.h"

Ogre::DummyNode::DummyNode()
{
}

Ogre::DummyNode::DummyNode(Ogre::DummyNodeData*)
{
}

// ---- ~DummyNode @ 0103cad8
// 释放数据对象 (vt[1]=release) 后交给 RenderLines 的析构.
Ogre::DummyNode::~DummyNode()
{

  Ogre::DummyNodeData* data = Ogre::RenderSlot::Ptr<Ogre::DummyNodeData>(this, 0x15c, this->mDataSlot);
  if (data != 0) {
    data->release();
    this->mDataSlot = 0;
  }
}

// ---- getRTTI @ 0x0103cacc
Ogre::RuntimeClass const* Ogre::DummyNode::getRTTI() const
{

  return &Ogre::DummyNode::m_RTTI;
}





// ---- deleteThis @ 0x0103cb24: 虚删除: 原库比对 vt[6] 是否为本类删除析构, 成立即析构+operator delete, 否则走 vt[6], 两者等价 delete this
void Ogre::DummyNode::deleteThis()
{

  delete this;
}




void Ogre::DummyNode::update(unsigned int)
{
}


















void Ogre::DummyNode::DrawBox(Ogre::Matrix4, float, Ogre::ColorQuad)
{
}

// ---- newObject @ 0103cba8
Ogre::BaseObject* Ogre::DummyNode::newObject()
{
  return new Ogre::DummyNode((Ogre::DummyNodeData*)0);
}

Ogre::RuntimeClass Ogre::DummyNode::m_RTTI("DummyNode", &Ogre::RenderLines::m_RTTI, 100, &Ogre::DummyNode::newObject);

static_assert(sizeof(Ogre::Ogre_DummyNode_layout32) == 352, "sizeof mismatch for Ogre::DummyNode");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::DummyNode) == 360 : sizeof(Ogre::DummyNode) == 352,
              "DummyNode 原库 new 尺寸 352 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_DummyNode_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DummyNode_layout32, f00cc_u8) == 204, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DummyNode_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DummyNode_layout32, mDataSlot) == 348, "offset mismatch");

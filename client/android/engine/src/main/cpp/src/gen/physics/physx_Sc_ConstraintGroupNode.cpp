/* class: physx::Sc::ConstraintGroupNode */
#include "gen/physics/physx_Sc_ConstraintGroupNode.h"
#include "gen/physics/physx_Sc_ConstraintProjectionTree.h"

physx::Sc::ConstraintGroupNode::ConstraintGroupNode()
{
}

// ---- ConstraintGroupNode @ 0x0128d8c8
// 原库把 +0x00 置为所属 BodySim, +0x04/+0x08 指向自身 (循环链表自环), 其余清零.
physx::Sc::ConstraintGroupNode::ConstraintGroupNode(physx::Sc::BodySim& body)
{
  *reinterpret_cast<physx::Sc::BodySim**>((char*)this + 0x00) = &body;
  *reinterpret_cast<void**>((char*)this + 0x04) = this;
  *reinterpret_cast<void**>((char*)this + 0x08) = this;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x1c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x20) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x24) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x28) = 0;
  *reinterpret_cast<unsigned char*>((char*)this + 0x2c) = 0;
}

// ---- clearProjectionData @ 0x0128d9bc
// 清 +0x14..+0x28 六个投影相关槽.
void physx::Sc::ConstraintGroupNode::clearProjectionData()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x1c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x20) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x24) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x28) = 0;
}

// ---- getRoot @ 0x0128d904
// 原库: +0x04 是父指针, 自环即根. 先走两跳判断是否已是短链, 否则按跳数数出深度,
//   再从自身沿父指针逐级改写父指针到根 (两段路径压缩), 返回根地址.
// 父指针与同文件构造/initProjectionData 一样按裸指针读写, 不引入 ptrSlot 混用.
int physx::Sc::ConstraintGroupNode::getRoot()
{
  typedef physx::Sc::ConstraintGroupNode Node;
  Node* const self = this;
  Node* const firstParent = *reinterpret_cast<Node**>(reinterpret_cast<char*>(self) + 0x04);
  Node* const firstGrand = *reinterpret_cast<Node**>(reinterpret_cast<char*>(firstParent) + 0x04);
  if (firstGrand == firstParent)
  {
    return static_cast<int>(reinterpret_cast<uintptr_t>(firstGrand));
  }

  Node* root = *reinterpret_cast<Node**>(reinterpret_cast<char*>(firstGrand) + 0x04);
  int hops = 1;
  if (firstGrand != root)
  {
    while (true)
    {
      ++hops;
      if (*reinterpret_cast<Node**>(reinterpret_cast<char*>(root) + 0x04) == root)
      {
        break;
      }
      root = *reinterpret_cast<Node**>(reinterpret_cast<char*>(root) + 0x04);
    }
  }

  Node* cursor = self;
  Node* parent = firstParent;
  while (true)
  {
    --hops;
    *reinterpret_cast<Node**>(reinterpret_cast<char*>(cursor) + 0x04) = root;
    if (hops == 0)
    {
      break;
    }
    cursor = parent;
    parent = *reinterpret_cast<Node**>(reinterpret_cast<char*>(parent) + 0x04);
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(root));
}

// ---- initProjectionData @ 0x0128d99c
// +0x28 存 ConstraintSim; 有父节点时把自己挂到父的 +0x20 链首, +0x24 继承原链首, +0x1c 记父.
void physx::Sc::ConstraintGroupNode::initProjectionData(physx::Sc::ConstraintGroupNode* group, physx::Sc::ConstraintSim* sim)
{
  *reinterpret_cast<physx::Sc::ConstraintSim**>((char*)this + 0x28) = sim;
  if (group == 0)
  {
    return;
  }
  *reinterpret_cast<void**>((char*)this + 0x24) = *reinterpret_cast<void**>((char*)group + 0x20);
  *reinterpret_cast<physx::Sc::ConstraintGroupNode**>((char*)group + 0x20) = this;
  *reinterpret_cast<physx::Sc::ConstraintGroupNode**>((char*)this + 0x1c) = group;
}

void physx::Sc::ConstraintGroupNode::markForProjectionTreeRebuild(physx::Sc::ConstraintProjectionManager&)
{
}

// ---- projectPose @ 0x0128d9dc
// 原库本地址仅 4 字节尾跳 (ea000688 -> 0x0128f404); 落地时直接展开
// 被跳函数的真实体: 从 this+0x14 取子树根, 沿 +0x18 的 next 链逐节点调 projectPoseForTree.
void physx::Sc::ConstraintGroupNode::projectPose(physx::Sc::ConstraintGroupNode&, _cg_tmpl_physx_shdfnd_Array_physx_Sc_BodySim_physx_shdfnd_ReflectionAllocator_physx_Sc_BodySim bodies)
{
  physx::Sc::ConstraintGroupNode* node =
      *reinterpret_cast<physx::Sc::ConstraintGroupNode**>(reinterpret_cast<unsigned char*>(this) + 0x14);
  while (node != 0)
  {
    reinterpret_cast<physx::Sc::ConstraintProjectionTree*>(this)->projectPoseForTree(*node, bodies);
    node = *reinterpret_cast<physx::Sc::ConstraintGroupNode**>(reinterpret_cast<unsigned char*>(node) + 0x18);
  }
}

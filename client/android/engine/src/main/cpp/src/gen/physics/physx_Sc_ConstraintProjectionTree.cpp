/* class: physx::Sc::ConstraintProjectionTree */
#include "gen/physics/physx_Sc_ConstraintProjectionTree.h"

#include "gen/physics/physx_ptr_slot.h"

physx::Sc::ConstraintProjectionTree::ConstraintProjectionTree()
{
}

void physx::Sc::ConstraintProjectionTree::buildProjectionTrees(physx::Sc::ConstraintGroupNode&)
{
}

// ---- getConstraintStatus @ 0x0128efc0 ----
// 原库 r0 全程按 ConstraintSim 读 (+0x34 标志指针 / +0x3c 第一刚体 / +0x40 第二刚体 / +0x44 位域),
// 故本函数是静态成员: 掩码由 +0x44 的 bit3 取反得来, 两个出参按分支分别落 bit2 / bit1.
unsigned int physx::Sc::ConstraintProjectionTree::getConstraintStatus(
    physx::Sc::ConstraintSim const& cs, physx::Sc::BodySim const* body,
    physx::Sc::BodySim*& otherBody, unsigned int& projectLinear, unsigned int& projectAngular)
{
  const unsigned char* const raw = reinterpret_cast<const unsigned char*>(&cs);
  const unsigned int flags = *reinterpret_cast<const unsigned short*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<const unsigned int*>(raw + 0x34))) & 6u;
  const unsigned int mask =
      (((*reinterpret_cast<const unsigned char*>(raw + 0x44) >> 3) ^ 1u) & 1u) != 0u ? 0xffffffffu : 0u;
  physx::Sc::BodySim* const first = reinterpret_cast<physx::Sc::BodySim*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<const unsigned int*>(raw + 0x3c)));
  if (first == body)
  {
    const unsigned int bits = flags & mask;
    projectLinear = bits & 2u;
    projectAngular = bits & 4u;
    otherBody = reinterpret_cast<physx::Sc::BodySim*>(
        physx_rt::ptrSlotGet(*reinterpret_cast<const unsigned int*>(raw + 0x40)));
    return projectLinear;
  }
  const unsigned int bits = flags & mask;
  projectLinear = bits & 4u;
  projectAngular = bits & 2u;
  otherBody = first;
  return projectLinear;
}

// ---- projectPose @ 0x0128f404
// 原库: 从 this+0x14 取子树根, 沿 +0x18 的 next 链逐节点调本类 projectPoseForTree.
void physx::Sc::ConstraintProjectionTree::projectPose(physx::Sc::ConstraintGroupNode& root, _cg_tmpl_physx_shdfnd_Array_physx_Sc_BodySim_physx_shdfnd_ReflectionAllocator_physx_Sc_BodySim bodies)
{
  physx::Sc::ConstraintGroupNode* node =
      *reinterpret_cast<physx::Sc::ConstraintGroupNode**>(reinterpret_cast<unsigned char*>(this) + 0x14);
  while (node != 0)
  {
    projectPoseForTree(*node, bodies);
    node = *reinterpret_cast<physx::Sc::ConstraintGroupNode**>(reinterpret_cast<unsigned char*>(node) + 0x18);
  }
}

void physx::Sc::ConstraintProjectionTree::projectPoseForTree(physx::Sc::ConstraintGroupNode&, _cg_tmpl_physx_shdfnd_Array_physx_Sc_BodySim_physx_shdfnd_ReflectionAllocator_physx_Sc_BodySim)
{
}

int physx::Sc::ConstraintProjectionTree::projectionTreeBuildStep(physx::Sc::ConstraintGroupNode&, physx::Sc::ConstraintSim*, physx::Sc::ConstraintGroupNode**)
{
  return (int)0;
}

void physx::Sc::ConstraintProjectionTree::purgeProjectionTrees(physx::Sc::ConstraintGroupNode&)
{
}

void physx::Sc::ConstraintProjectionTree::rankConstraint(physx::Sc::ConstraintSim&, physx::Sc::BodyRank&, unsigned int&, unsigned int&)
{
}

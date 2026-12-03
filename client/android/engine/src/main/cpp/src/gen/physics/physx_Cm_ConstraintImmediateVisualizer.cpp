/* Cm::ConstraintImmediateVisualizer: 依据
 * temp/trials/decompile-all/out/physx__Cm__ConstraintImmediateVisualizer.c 重写.
 * 4 个限位可视化入口都是同形的转发: 把 +0x0c 的 RenderOutput 指针槽与 +0x08 的 float
 * 作为前两个实参, 再接自身形参, 转给 Cm 命名空间的同名自由函数.
 *   visualizeLimitCone   0x01290188   visualizeDoubleCone 0x01290154
 *   visualizeAngularLimit 0x012901c4  visualizeLinearLimit 0x01290200
 * visualizeJointFrames / visualizeLine / 构造与析构原库是空体, 保持空体. */
#include "gen/physics/physx_Cm_ConstraintImmediateVisualizer.h"

#include <stdint.h>

#include "gen/th_abi.h"
#include "gen/physics/physx_Cm.h"
#include "gen/physics/physx_ptr_slot.h"

namespace
{
// 原库 *(this + 0x0c): 4 字节 RenderOutput 指针槽.
inline physx::Cm::RenderOutput& renderOutputOf(void const* self)
{
  return *static_cast<physx::Cm::RenderOutput*>(physx_rt::ptrSlotGet(*thAt<0x0c, uint32_t>(self)));
}
}

physx::Cm::ConstraintImmediateVisualizer::ConstraintImmediateVisualizer()
{
}

// ---- ~ConstraintImmediateVisualizer @ 0x01290150 ----
physx::Cm::ConstraintImmediateVisualizer::~ConstraintImmediateVisualizer()
{
}

void physx::Cm::ConstraintImmediateVisualizer::visualizeJointFrames(physx::PxTransform const&, physx::PxTransform const&)
{
}

// ---- visualizeLinearLimit @ 0x01290200 ----
void physx::Cm::ConstraintImmediateVisualizer::visualizeLinearLimit(physx::PxTransform const& frame0, physx::PxTransform const& frame1, float extent, bool draw)
{
  physx::Cm::visualizeLinearLimit(renderOutputOf(this), *thAt<0x08, float>(this), frame0, frame1, extent, draw);
}

// ---- visualizeAngularLimit @ 0x012901c4 ----
void physx::Cm::ConstraintImmediateVisualizer::visualizeAngularLimit(physx::PxTransform const& frame, float lower, float upper, bool draw)
{
  physx::Cm::visualizeAngularLimit(renderOutputOf(this), *thAt<0x08, float>(this), frame, lower, upper, draw);
}

// ---- visualizeLimitCone @ 0x01290188 ----
void physx::Cm::ConstraintImmediateVisualizer::visualizeLimitCone(physx::PxTransform const& frame, float ySwing, float zSwing, bool draw)
{
  physx::Cm::visualizeLimitCone(renderOutputOf(this), *thAt<0x08, float>(this), frame, ySwing, zSwing, draw);
}

// ---- visualizeDoubleCone @ 0x01290154 ----
void physx::Cm::ConstraintImmediateVisualizer::visualizeDoubleCone(physx::PxTransform const& frame, float angle, bool draw)
{
  physx::Cm::visualizeDoubleCone(renderOutputOf(this), *thAt<0x08, float>(this), frame, angle, draw);
}

void physx::Cm::ConstraintImmediateVisualizer::visualizeLine(physx::PxVec3 const&, physx::PxVec3 const&, unsigned int)
{
}

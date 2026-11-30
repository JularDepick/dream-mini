/* Scb::RigidObject: 依据 physx__Scb__RigidObject.c (3 个函数) 重写.
 * 32 位镜像:
 *   +0x00 继承 Scb::Base (场景 / 控制标志 / 流)
 *   +0x10 Sc::RigidCore mCore (0x40). 依据: 各函数都取 this + sOffsets.mCoreOffset[类型]
 *        (类型 3/4/5 的表项为 0x10) 当核, 再调 RigidCore::addShapeToScene /
 *        removeShapeFromScene / onShapeChange.
 * 尺寸 0x50. 流 (类型 5 有 0x80, 类型 3/4 的 0x110 是本结构 + 刚体尾) 见
 * physx_Scb_Scene.h 的 RigidObjectStream / BodyStream:
 *   +0x00 标志字节  +0x01 支配组
 *   +0x04 Ps::Array<Shape*, InlineAllocator<16>> mShapesToAdd   (待加进场景的形状)
 *   +0x24 Ps::Array<RemovedShape, InlineAllocator<32>> mShapesToRemove (8 字节元素)
 *   +0x54 重置过滤的共享索引区下标  +0x58 待重置形状数 */
#ifndef CODEGEN_PHYSX_SCB_RIGIDOBJECT_H
#define CODEGEN_PHYSX_SCB_RIGIDOBJECT_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Sc_RigidCore.h"
#include "gen/physics/physx_Scb_Base.h"

namespace physx {
namespace Scb {

class Shape;

class RigidObject : public Base
{
public:
  RigidObject();
  // ---- non-virtual member functions ----
  void onShapeDetach(physx::Scb::Shape&, bool, bool);  // 0x011de650
  void resetFiltering(physx::Scb::Shape* const*, unsigned int);  // 0x011cea2c
  void syncState();  // 0x011e57a4
  // ---- fields ----
  alignas(16) physx::Sc::RigidCore mCore;  // +0x10
};
}

}

#endif

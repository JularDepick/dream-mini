/* Scb::Constraint: 依据 physx__Scb__Constraint.c (syncState @ 0x011e3fe4 / setBodies @ 0x012d37d0)
 * 重写. 32 位镜像:
 *   +0x00 继承 Scb::Base (场景 / 控制标志 / 流)
 *   +0x0c Sc::ConstraintCore  核 (实际 0x40 字节)
 *        依据: syncState 用 param_1+3 当核, 而 setBodies 之后清理的力/矩槽在 +0x4c,
 *        所以核在 0x0c..0x4b 正好 0x40; physx_Sc_ConstraintCore.h 里的 _opaque[0x50]
 *        是占位上界 (该头属别批次, 本轮不改), 故这里按字节跨度持有并给 core() 取址器.
 *   +0x4c PxVec3 mForce    (ConstraintCore::getForce 的第一处写出)
 *   +0x58 PxVec3 mTorque
 *   +0x64 PxU16  mFlags    (每帧从核首字 bit0 同步)
 * 尺寸 0x68. 约束流 (Scene::getStream 类型 6, 0x18 字节) 见 physx_Scb_Scene.h 的 ConstraintStream. */
#ifndef CODEGEN_PHYSX_SCB_CONSTRAINT_H
#define CODEGEN_PHYSX_SCB_CONSTRAINT_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Sc_ConstraintCore.h"
#include "gen/physics/physx_Scb_Base.h"

namespace physx {
namespace Scb {

class RigidObject;

class Constraint : public Base
{
public:
  // PxFlags<PxConstraintFlag::Enum, unsigned short> 在 gen/types.h 里是占位类, 只读首字.
  typedef _cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short PxConstraintFlags;

  Constraint();
  // ---- non-virtual member functions ----
  void setBodies(physx::Scb::RigidObject* body0, physx::Scb::RigidObject* body1);  // 0x012d37d0
  void syncState();  // 0x011e3fe4
  physx::Sc::ConstraintCore& core() { return *reinterpret_cast<physx::Sc::ConstraintCore*>(mCoreStorage); }
  // ---- fields ----
  alignas(4) unsigned char mCoreStorage[0x40];  // +0x0c Sc::ConstraintCore
  float mForce[3];                              // +0x4c
  float mTorque[3];                             // +0x58
  unsigned short mFlags;                        // +0x64
  unsigned short mUnk0066;                      // +0x66
};
}

}

#endif

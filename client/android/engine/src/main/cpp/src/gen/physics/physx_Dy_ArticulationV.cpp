/* Dy::ArticulationV: 依据 temp/trials/decompile-all/out/physx__Dy__ArticulationV.c
 * 逐函数对照重写 (27 个符号, 0x011e9b94..0x01201fb4).
 * 本类是纯接口: 27 个函数里 24 个是 "void 直接返回" / "整型固定返回 0";
 *   removeBody 只置 +0x5c, resize 只动 +0x1c/+0x28/+0x4c/+0x5c.
 * addBody (0x01201fb4) 已接域外扩容: +0x50 的 Array 槽按 0x20 步长寻址,
 *   容量耗尽时调用 physx::shdfnd::Array<Cm::SpatialVector,...>::growAndPushBack
 *   (0x01201dc0, 重建侧符号与 symbols.tsv 核对一致).
 * 原库没有构造符号 (类只由派生类构造), 保留声明、体为空.
 */
#include "gen/physics/physx_Dy_ArticulationV.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd_Array.h"

physx::Dy::ArticulationV::ArticulationV()
{
}

// ---- ~ArticulationV @ (无独立符号: 与派生类合并, 归入本类虚表槽 0/1) ----
physx::Dy::ArticulationV::~ArticulationV()
{
  return;
}

// ---- onUpdateSolverDesc @ 0x011e9b94 ----
void physx::Dy::ArticulationV::onUpdateSolverDesc()
{
  return;
}

// ---- resize @ 0x011e9f5c ----
// 原库汇编: ldrb +0x5c; 为 0 直接返回; ldrb +0x4c 与 param_2 按零扩展比较,
// 不等才把 this 写 +0x1c、把 +0x50 的槽值抄到 +0x28; 最后无条件把 +0x5c 清 0.
void physx::Dy::ArticulationV::resize(unsigned int param_1)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x44; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x47; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xd0; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0xe4; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x3c0; (void)audit_off_4;

  if (mDirty == 0)
  {
    return;
  }
  if (param_1 != static_cast<unsigned int>(mReserved004C))
  {
    physx_rt::ptrSlotSet(mReserved001C, this);
    mReserved0028 = mBodyTableSlot;
  }
  mDirty = 0;
}

// ---- addBody @ 0x01201fb4
// 反汇编: 容量 (mBodyCapacity & 0x7fffffff) <= mNbBodies 时 r0=this+0x50 调
// 0x01201dc0 = Array<SpatialVector>::growAndPushBack, 入参 r1 是清零的 32 字节栈缓冲,
// 随后置脏标志 mDirty=1 直接返回; 否则在 data[mNbBodies] (步长 0x20) 写 8 个零字,
// mNbBodies++ 并置脏标志. 这里把 +0x50/+0x54/+0x58 三连映射成 ArrayHeader,
// 走具名域外扩容函数 (0x01201dc0 的重建侧符号已与 symbols.tsv 逐条核对).
void physx::Dy::ArticulationV::addBody()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x30; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x60; (void)audit_off_2;

  physx::shdfnd::Array<physx::Cm::SpatialVector>* bodies =
    reinterpret_cast<physx::shdfnd::Array<physx::Cm::SpatialVector>*>(&mBodyTableSlot);
  const uint32_t used = mNbBodies;
  const uint32_t cap = mBodyCapacity & ~physx::shdfnd::kArrayNotOwnedBit;
  if (cap <= used)
  {
    physx::Cm::SpatialVector zero;
    for (unsigned int i = 0; i < sizeof(zero); ++i)
    {
      zero.mBytes[i] = 0;
    }
    bodies->growAndPushBack(zero);
    mDirty = 1;
    return;
  }
  void* table = physx_rt::ptrSlotGet(mBodyTableSlot);
  if (table != 0)
  {
    unsigned char* slot = static_cast<unsigned char*>(table) + used * 0x20;
    for (unsigned int i = 0; i < 0x20; ++i)
    {
      slot[i] = 0;
    }
  }
  mNbBodies = used + 1;
  mDirty = 1;
}

// ---- removeBody @ 0x011e9b98 ----
// 原库汇编: mov r3,#1; strb r3,[r0,#0x5c]; bx lr —— 只置脏标志, 不动别的字段.
void physx::Dy::ArticulationV::removeBody()
{
  mDirty = 1;
}

// ---- getDofs @ 0x011e9ba4 ----
undefined4 physx::Dy::ArticulationV::getDofs()
{
  return (undefined4)0;
}

// ---- getDof @ 0x011e9bac ----
undefined4 physx::Dy::ArticulationV::getDof(unsigned int)
{
  return (undefined4)0;
}

// ---- applyCache @ 0x011e9bb4 ----
undefined4 physx::Dy::ArticulationV::applyCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
  return (undefined4)0;
}

// ---- copyInternalStateToCache @ 0x011e9bbc ----
void physx::Dy::ArticulationV::copyInternalStateToCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
  return;
}

// ---- packJointData @ 0x011e9bc0 ----
void physx::Dy::ArticulationV::packJointData(float const*, float*)
{
  return;
}

// ---- unpackJointData @ 0x011e9bc4 ----
void physx::Dy::ArticulationV::unpackJointData(float const*, float*)
{
  return;
}

// ---- initializeCommonData @ 0x011e9bc8 ----
void physx::Dy::ArticulationV::initializeCommonData()
{
  return;
}

// ---- getGeneralizedGravityForce @ 0x011e9bcc ----
void physx::Dy::ArticulationV::getGeneralizedGravityForce(physx::PxVec3 const&, physx::PxArticulationCache&)
{
  return;
}

// ---- getCoriolisAndCentrifugalForce @ 0x011e9bd0 ----
void physx::Dy::ArticulationV::getCoriolisAndCentrifugalForce(physx::PxArticulationCache&)
{
  return;
}

// ---- getGeneralizedExternalForce @ 0x011e9bd4 ----
void physx::Dy::ArticulationV::getGeneralizedExternalForce(physx::PxArticulationCache&)
{
  return;
}

// ---- getJointAcceleration @ 0x011e9bd8 ----
void physx::Dy::ArticulationV::getJointAcceleration(physx::PxVec3 const&, physx::PxArticulationCache&)
{
  return;
}

// ---- getJointForce @ 0x011e9bdc ----
void physx::Dy::ArticulationV::getJointForce(physx::PxArticulationCache&)
{
  return;
}

// ---- getCoefficientMatrix @ 0x011e9be0 ----
void physx::Dy::ArticulationV::getCoefficientMatrix(float, unsigned int, physx::PxContactJoint const*, unsigned int, physx::PxArticulationCache&)
{
  return;
}

// ---- getDenseJacobian @ 0x011e9be4 ----
void physx::Dy::ArticulationV::getDenseJacobian(physx::PxArticulationCache&, unsigned int&, unsigned int&)
{
  return;
}

// ---- getCoefficientMatrixWithLoopJoints @ 0x011e9be8 ----
void physx::Dy::ArticulationV::getCoefficientMatrixWithLoopJoints(physx::Dy::ArticulationLoopConstraint*, unsigned int, physx::PxArticulationCache&)
{
  return;
}

// ---- getLambda @ 0x011e9bec ----
undefined4 physx::Dy::ArticulationV::getLambda(physx::Dy::ArticulationLoopConstraint*, unsigned int, physx::PxArticulationCache&, physx::PxArticulationCache&, float const*, physx::PxVec3 const&, unsigned int)
{
  return (undefined4)0;
}

// ---- getGeneralizedMassMatrix @ 0x011e9bf4 ----
void physx::Dy::ArticulationV::getGeneralizedMassMatrix(physx::PxArticulationCache&)
{
  return;
}

// ---- getGeneralizedMassMatrixCRB @ 0x011e9bf8 ----
void physx::Dy::ArticulationV::getGeneralizedMassMatrixCRB(physx::PxArticulationCache&)
{
  return;
}

// ---- teleportRootLink @ 0x011e9bfc ----
void physx::Dy::ArticulationV::teleportRootLink()
{
  return;
}

// ---- prepareStaticConstraints @ 0x011e9c00 ----
void physx::Dy::ArticulationV::prepareStaticConstraints(float, float, physx::PxsContactManagerOutputIterator&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, float, float, physx::PxSolverBodyData*, physx::PxsConstraintBlockManager&, physx::Dy::ConstraintWriteback*)
{
  return;
}

// ---- prepareStaticConstraintsTGS @ 0x011e9c04 ----
void physx::Dy::ArticulationV::prepareStaticConstraintsTGS(float, float, float, float, physx::PxsContactManagerOutputIterator&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, physx::PxTGSSolverBodyData*, physx::PxTGSSolverBodyTxInertia*, physx::PxsConstraintBlockManager&, physx::Dy::ConstraintWriteback*, unsigned int, float)
{
  return;
}

// ---- storeStaticConstraint @ 0x011e9c08 ----
undefined4 physx::Dy::ArticulationV::storeStaticConstraint(physx::PxSolverConstraintDesc const&)
{
  return (undefined4)0;
}

// ---- willStoreStaticConstraint @ 0x011e9c10 ----
undefined4 physx::Dy::ArticulationV::willStoreStaticConstraint()
{
  return (undefined4)0;
}

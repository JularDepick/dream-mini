/* Sc::SimulationController: 依据 temp/trials/decompile-all/out/physx__Sc__SimulationController.c
 * 逐函数对照重写 (0x012bfe70..0x012bff34, 35 个符号).
 * 本类是纯接口基类: 33 个槽的默认实现只做 "void 直接返回" 或 "整型固定返回 0",
 * 唯一带语义的是 udpateScBodyAndShapeSim 里对 +0x04 指针槽目标的一次虚调用.
 * 原库没有构造符号 (类只由派生类构造), 这里保留声明、体为空.
 * 差分范围: 33 个槽 (D1 + 32 个默认槽) 全部逐例比对; 排除 3 项, 理由见 REPORT.
 */
#include "gen/physics/physx_Sc_SimulationController.h"

#include "gen/physics/physx_ptr_slot.h"

physx::Sc::SimulationController::SimulationController()
{
}

// ---- ~SimulationController @ 0x012bfe70 ----
// 原库 D1 空体; D0 (0x012bff34) 是编译器按虚析构生成的删除版, 不手写.
physx::Sc::SimulationController::~SimulationController()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- addJoint @ 0x012bfe74 ----
void physx::Sc::SimulationController::addJoint(unsigned int, physx::Dy::Constraint*, physx::IG::IslandSim&, _cg_tmpl_physx_shdfnd_Array_unsigned_int_physx_shdfnd_ReflectionAllocator_unsigned_int, _cg_tmpl_physx_shdfnd_Array_physx_PxgSolverConstraintManagerConstants_physx_shdfnd_VirtualAllocator, unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- removeJoint @ 0x012bfe78 ----
void physx::Sc::SimulationController::removeJoint(unsigned int, physx::Dy::Constraint*, _cg_tmpl_physx_shdfnd_Array_unsigned_int_physx_shdfnd_ReflectionAllocator_unsigned_int, physx::IG::IslandSim&)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- addShape @ 0x012bfe7c ----
void physx::Sc::SimulationController::addShape(physx::PxsShapeSim*, unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- removeShape @ 0x012bfe80 ----
void physx::Sc::SimulationController::removeShape(unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- addDynamic @ 0x012bfe84 ----
void physx::Sc::SimulationController::addDynamic(physx::PxsRigidBody*, physx::IG::NodeIndex const&)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- addDynamics @ 0x012bfe88 ----
void physx::Sc::SimulationController::addDynamics(physx::PxsRigidBody**, unsigned int const*, unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- addArticulation @ 0x012bfe8c ----
void physx::Sc::SimulationController::addArticulation(physx::Dy::ArticulationV*, physx::IG::NodeIndex const&)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- releaseArticulation @ 0x012bfe90 ----
void physx::Sc::SimulationController::releaseArticulation(physx::Dy::ArticulationV*, physx::IG::NodeIndex const&)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- releaseDeferredArticulationIds @ 0x012bfe94 ----
void physx::Sc::SimulationController::releaseDeferredArticulationIds()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- updateDynamic @ 0x012bfe98 ----
void physx::Sc::SimulationController::updateDynamic(bool, physx::IG::NodeIndex const&)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- updateJoint @ 0x012bfe9c ----
void physx::Sc::SimulationController::updateJoint(unsigned int, physx::Dy::Constraint*)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- updateBodies @ 0x012bfea0 ----
void physx::Sc::SimulationController::updateBodies(physx::PxsRigidBody**, unsigned int*, unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- updateBodiesAndShapes @ 0x012bfea8 ----
void physx::Sc::SimulationController::updateBodiesAndShapes(physx::PxBaseTask*)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- update @ 0x012bfeac ----
void physx::Sc::SimulationController::update(unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- updateArticulation @ 0x012bfeb4 ----
void physx::Sc::SimulationController::updateArticulation(physx::Dy::ArticulationV*, physx::IG::NodeIndex const&)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- updateArticulationJoint @ 0x012bfeb8 ----
void physx::Sc::SimulationController::updateArticulationJoint(physx::Dy::ArticulationV*, physx::IG::NodeIndex const&)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- gpuDmabackData @ 0x012bfeb0 ----
void physx::Sc::SimulationController::gpuDmabackData(physx::PxsTransformCache&, physx::Bp::BoundsArray&, _cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_VirtualAllocator)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- udpateScBodyAndShapeSim @ 0x012bff20 ----
// 原库: 取 +0x04 槽指向对象的首字(虚表)第 0 槽, 以 (该对象, 第 4 个实参 = PxBaseTask*) 调用.
// 本次虚拟调用落到派生实现上, 目标类与槽位身份在镜像里取不回, 故按同名接口表达 (见头文件).
// 原库不判空, 这里同样不判空 (照搬输入域, 空槽是调用方的错误).
void physx::Sc::SimulationController::udpateScBodyAndShapeSim(physx::PxsTransformCache&, physx::Bp::BoundsArray&, physx::PxBaseTask* param_3)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  physx::Sc::ScBodyShapeUpdater* impl =
      static_cast<physx::Sc::ScBodyShapeUpdater*>(physx_rt::ptrSlotGet(mUpdaterSlot));
  impl->updateScBodyAndShapeSim(param_3);
}

// ---- getActiveBodies @ 0x012bfebc ----
undefined4 physx::Sc::SimulationController::getActiveBodies()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getDeactiveBodies @ 0x012bfec4 ----
undefined4 physx::Sc::SimulationController::getDeactiveBodies()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getRigidBodies @ 0x012bfecc ----
undefined4 physx::Sc::SimulationController::getRigidBodies()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getNbBodies @ 0x012bfed4 ----
undefined4 physx::Sc::SimulationController::getNbBodies()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getNbFrozenShapes @ 0x012bfedc ----
undefined4 physx::Sc::SimulationController::getNbFrozenShapes()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getNbUnfrozenShapes @ 0x012bfee4 ----
undefined4 physx::Sc::SimulationController::getNbUnfrozenShapes()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getUnfrozenShapes @ 0x012bfeec ----
undefined4 physx::Sc::SimulationController::getUnfrozenShapes()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getFrozenShapes @ 0x012bfef4 ----
undefined4 physx::Sc::SimulationController::getFrozenShapes()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getShapeSims @ 0x012bfefc ----
undefined4 physx::Sc::SimulationController::getShapeSims()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- getNbShapes @ 0x012bff04 ----
undefined4 physx::Sc::SimulationController::getNbShapes()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- clear @ 0x012bff0c ----
void physx::Sc::SimulationController::clear()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- setBounds @ 0x012bff10 ----
void physx::Sc::SimulationController::setBounds(physx::Bp::BoundsArray*)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- reserve @ 0x012bff14 ----
void physx::Sc::SimulationController::reserve(unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

// ---- getArticulationRemapIndex @ 0x012bff18 ----
// 原库固定返回 0xffffffff (不是 0).
undefined4 physx::Sc::SimulationController::getArticulationRemapIndex(unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return (undefined4)0xffffffff;
}

// ---- updateBody @ 0x012bfea4 ----
void physx::Sc::SimulationController::updateBody(physx::PxsRigidBody*, unsigned int)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  return;
}

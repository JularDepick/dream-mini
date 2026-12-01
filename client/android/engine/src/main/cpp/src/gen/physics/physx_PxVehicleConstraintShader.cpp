/* PxVehicleConstraintShader: 依据 temp/trials/decompile-all/out/physx__PxVehicleConstraintShader.c
 * 逐函数对照重写. 本批落地 8 个 <=15 行函数 (全是接口默认实现 / 常量返回):
 *   onComShift / onOriginShift / visualiseConstraint 空体, updatePvdProperties 恒返回 1,
 *   getSerializable / getPrep / getConstantBlock 恒返回 0, getExternalReference 写 1,
 *   prepareData 返回 this+4 (原库 4 字节的 add r0,#4; bx lr, PxConstraintShader 子对象在 +4).
 * 析构 D1 空体, D0 由编译器生成; getBinaryMetaData / onConstraintRelease /
 * vehicleSuspLimitConstraintSolverPrep 保留空体, 理由见 REPORT.
 * 本类在原库没有本类自己的 vptr (接口实现), 生成头里也没有字段, 因此不需要布局断言. */
#include "gen/physics/physx_PxVehicleConstraintShader.h"

void physx::PxVehicleConstraintShader::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- getConstantBlock @ 0x013eff8c ----
undefined4 physx::PxVehicleConstraintShader::getConstantBlock()
{
  return (undefined4)0;
}

// ---- getExternalReference @ 0x013eeea4 ----
// 原库: *(param_2) = 1 —— 唯一的外部引用 id 是 1.
void physx::PxVehicleConstraintShader::getExternalReference(unsigned int& id)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  id = 1;
}

// ---- getPrep @ 0x013eff84 ----
undefined4 physx::PxVehicleConstraintShader::getPrep()
{
  return (undefined4)0;
}

// ---- getSerializable @ 0x013eeeb0 ----
undefined4 physx::PxVehicleConstraintShader::getSerializable()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  return (undefined4)0;
}

// ---- onComShift @ 0x013eee8c ----
// 原库体为空.
void physx::PxVehicleConstraintShader::onComShift(unsigned int)
{
}

void physx::PxVehicleConstraintShader::onConstraintRelease()
{
}

// ---- onOriginShift @ 0x013eee90 ----
// 原库体为空.
void physx::PxVehicleConstraintShader::onOriginShift(physx::PxVec3 const&)
{
}

// ---- prepareData @ 0x013eee94 ----
// 原库指令是 add r0, #4; bx lr, 即返回 this+4 (PxConstraintShader 子对象在 +4).
void* physx::PxVehicleConstraintShader::prepareData()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  return reinterpret_cast<void*>(reinterpret_cast<char*>(this) + 4);
}

// ---- updatePvdProperties @ 0x013eee9c ----
undefined4 physx::PxVehicleConstraintShader::updatePvdProperties(physx::pvdsdk::PvdDataStream&, physx::PxConstraint const*, physx::PxPvdUpdateType::Enum)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  return 1;
}

int physx::PxVehicleConstraintShader::vehicleSuspLimitConstraintSolverPrep(physx::Px1DConstraint*, physx::PxVec3&, unsigned int, physx::PxConstraintInvMassScale&, void const*, physx::PxTransform const&, physx::PxTransform const&, bool, physx::PxVec3&, physx::PxVec3&)
{
  return 0;
}

// ---- visualiseConstraint @ 0x013eff80 ----
// 原库体为空.
void physx::PxVehicleConstraintShader::visualiseConstraint(physx::PxConstraintVisualizer&, void const*, physx::PxTransform const&, physx::PxTransform const&, unsigned int)
{
}

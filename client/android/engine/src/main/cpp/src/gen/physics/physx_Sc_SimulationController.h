// class: physx::Sc::SimulationController
// RTTI chain: physx::Sc::SimulationController
// vtable: 35 slots (148 bytes) = 2 (D1/D0) + 33 个接口槽, 与原库 _ZTV 槽数一致.
// 依据: temp/trials/decompile-all/out/physx__Sc__SimulationController.c
//       (0x012bfe70..0x012bff34, 35 个符号; 其中 0x012bff34 是 D0 删除版).
// 本类是纯接口: 原库 35 个函数里 33 个是 "什么都不做" 的默认实现 (void 直接返回 /
//   整型固定返回 0), 唯一有实参语义的是 +0x04 指针槽上的一次虚调用
//   (udpateScBodyAndShapeSim), 见下方 ScBodyShapeUpdater.
// 字段证据: 只有 +0x04 被本类方法读过(且只当作多态对象基址); 其余偏移无任何读写,
//   按 0x104 的占位跨度保留并具名 mReservedTail, 不做逐字段臆造.
#ifndef CODEGEN_PHYSX_SC_SIMULATIONCONTROLLER_H
#define CODEGEN_PHYSX_SC_SIMULATIONCONTROLLER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Sc {

// +0x04 指针槽指向的多态执行体.
// 原库 udpateScBodyAndShapeSim 的形态是: 取 +0x04 的对象首字(虚表)第 0 槽, 以
// (该对象, PxBaseTask*) 调用. 镜像里该次调用的目标类与槽位身份都取不回(反编译报
// Could not recover jumptable), 因此这次虚调用改用同名接口表达, 不做槽位算术.
class ScBodyShapeUpdater
{
public:
  virtual ~ScBodyShapeUpdater() {}
  virtual void updateScBodyAndShapeSim(physx::PxBaseTask* task) = 0;
};

class SimulationController
{
public:
  // 原库没有构造符号(类只由派生类构造); 保留声明, 体为空.
  SimulationController();
  // ---- virtual functions, in vtable slot order ----
  virtual ~SimulationController();  // vt[0..1] 0x012bfe70 (D1) / 0x012bff34 (D0)
  virtual void addJoint(unsigned int, physx::Dy::Constraint*, physx::IG::IslandSim&, _cg_tmpl_physx_shdfnd_Array_unsigned_int_physx_shdfnd_ReflectionAllocator_unsigned_int, _cg_tmpl_physx_shdfnd_Array_physx_PxgSolverConstraintManagerConstants_physx_shdfnd_VirtualAllocator, unsigned int);  // vt[2] 0x012bfe74
  virtual void removeJoint(unsigned int, physx::Dy::Constraint*, _cg_tmpl_physx_shdfnd_Array_unsigned_int_physx_shdfnd_ReflectionAllocator_unsigned_int, physx::IG::IslandSim&);  // vt[3] 0x012bfe78
  virtual void addShape(physx::PxsShapeSim*, unsigned int);  // vt[4] 0x012bfe7c
  virtual void removeShape(unsigned int);  // vt[5] 0x012bfe80
  virtual void addDynamic(physx::PxsRigidBody*, physx::IG::NodeIndex const&);  // vt[6] 0x012bfe84
  virtual void addDynamics(physx::PxsRigidBody**, unsigned int const*, unsigned int);  // vt[7] 0x012bfe88
  virtual void addArticulation(physx::Dy::ArticulationV*, physx::IG::NodeIndex const&);  // vt[8] 0x012bfe8c
  virtual void releaseArticulation(physx::Dy::ArticulationV*, physx::IG::NodeIndex const&);  // vt[9] 0x012bfe90
  virtual void releaseDeferredArticulationIds();  // vt[10] 0x012bfe94
  virtual void updateDynamic(bool, physx::IG::NodeIndex const&);  // vt[11] 0x012bfe98
  virtual void updateJoint(unsigned int, physx::Dy::Constraint*);  // vt[12] 0x012bfe9c
  virtual void updateBodies(physx::PxsRigidBody**, unsigned int*, unsigned int);  // vt[13] 0x012bfea0
  virtual void updateBodiesAndShapes(physx::PxBaseTask*);  // vt[14] 0x012bfea8
  virtual void update(unsigned int);  // vt[15] 0x012bfeac
  virtual void updateArticulation(physx::Dy::ArticulationV*, physx::IG::NodeIndex const&);  // vt[16] 0x012bfeb4
  virtual void updateArticulationJoint(physx::Dy::ArticulationV*, physx::IG::NodeIndex const&);  // vt[17] 0x012bfeb8
  virtual void gpuDmabackData(physx::PxsTransformCache&, physx::Bp::BoundsArray&, _cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_VirtualAllocator);  // vt[18] 0x012bfeb0
  virtual void udpateScBodyAndShapeSim(physx::PxsTransformCache&, physx::Bp::BoundsArray&, physx::PxBaseTask*);  // vt[19] 0x012bff20
  virtual undefined4 getActiveBodies();  // vt[20] 0x012bfebc
  virtual undefined4 getDeactiveBodies();  // vt[21] 0x012bfec4
  virtual undefined4 getRigidBodies();  // vt[22] 0x012bfecc
  virtual undefined4 getNbBodies();  // vt[23] 0x012bfed4
  virtual undefined4 getUnfrozenShapes();  // vt[24] 0x012bfeec
  virtual undefined4 getFrozenShapes();  // vt[25] 0x012bfef4
  virtual undefined4 getShapeSims();  // vt[26] 0x012bfefc
  virtual undefined4 getNbFrozenShapes();  // vt[27] 0x012bfedc
  virtual undefined4 getNbUnfrozenShapes();  // vt[28] 0x012bfee4
  virtual void clear();  // vt[29] 0x012bff0c
  virtual void setBounds(physx::Bp::BoundsArray*);  // vt[30] 0x012bff10
  virtual void reserve(unsigned int);  // vt[31] 0x012bff14
  virtual undefined4 getArticulationRemapIndex(unsigned int);  // vt[32] 0x012bff18 固定 0xffffffff
  virtual void updateBody(physx::PxsRigidBody*, unsigned int);  // vt[33] 0x012bfea4
  virtual undefined4 getNbShapes();  // vt[34] 0x012bff04

  // ---- 字段 (原库 32 位偏移; 只有 +0x04 有方法读写) ----
  unsigned int mUpdaterSlot;             // 0x04 ScBodyShapeUpdater* 的 4 字节指针槽(侧表)
  unsigned char mReservedTail[0x100 - 4]; // 0x08..0x103 无方法读写
};

}  // namespace Sc
}  // namespace physx

#endif

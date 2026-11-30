/* Scb::Body: 依据 physx__Scb__Body.c (9 个函数) 重写. 32 位镜像:
 *   +0x00 继承 Scb::RigidObject (场景 / 控制标志 / 流 / 核在 +0x10)
 *   +0x10 Sc::BodyCore (0xc0). 本类只画到 RigidCore 段 (0x40) 的具名成员, 超出部分
 *        (+0x50..0xcf) 用 mBodyCoreTail 持有, bodyCore() 给出整块 0xc0 视图.
 *   ---- 以下 0x80 字节是刚体自身状态, 由本批 9 个函数逐槽钉死 ----
 *   +0x0d0 PxTransform mBody2World   (quat 4 字 + pos 3 字, 到 0xeb)
 *          依据: syncState 的 "位姿" 分支整体拷 7 字; setKinematicTarget 把流的 0xc0..0xd8
 *          写进这里; syncCollisionWriteThroughState 的 mBody2World 镜像.
 *   +0x0ec PxVec3 mLinearVelocity    依据: syncCollisionWriteThroughState 的 [0x3b..0x3d]
 *   +0x0f8 PxVec3 mAngularVelocity   依据: 同上 [0x3e..0x40]
 *   +0x104 PxReal mWakeCounter       依据: [0x41] 被 setWakeCounter 取走 / putToSleepInternal 清零
 *   +0x108 U32    mSleepFlag         依据: [0x42] putToSleepInternal 置 1, setKinematicTarget 清 0
 *   +0x10c U32    mSyncFlags         本类的脏位集合 (bit0 位姿 bit1 位姿直写 bit2 线速度 ... )
 *          依据: 全部 9 个函数都读写 [0x43]; 位数与 syncState 的分支一一对应.
 * 尺寸 0x110 (原来写的 0xd0 只覆盖到核尾, 本批按 9 个函数的最高写点 +0x10c 修正).
 *
 * 流 (类型 3/4, 0x110 字节) 见 physx_Scb_Scene.h 的 BodyStream:
 *   前 0x80 与静态刚体同构, 0x80..0x10f 是刚体独有区. 本批把这部分具名 (见 BodyStream):
 *   +0x9c/+0xa0/+0xa4 逆惯量对角线 (getGlobalInertiaTensorInverse 在无 sim 数据时读流的 +0x60)
 *   +0xb8 标志字节 (构造清 0) / +0xc0..0xd8 运动学目标位姿 / +0xdc..0xf0 空间加速度
 *   +0xf4..0x108 空间速度 / +0x10c 标志字节 (与核 +0x2c 的 bit0 对比决定要不要 setWakeCounter). */
#ifndef CODEGEN_PHYSX_SCB_BODY_H
#define CODEGEN_PHYSX_SCB_BODY_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Sc_BodyCore.h"
#include "gen/physics/physx_Scb_RigidObject.h"

namespace physx {
namespace Sc {
class BodySim;
}

namespace Scb {

class Body : public RigidObject
{
public:
  // PxFlags<PxRigidBodyFlag::Enum, unsigned char> 在 gen/types.h 里是占位类, 只读首字节.
  typedef _cg_tmpl_physx_PxFlags_physx_PxRigidBodyFlag_Enum_unsigned_char PxRigidBodyFlags;
  typedef _cg_tmpl_physx_shdfnd_Pool_physx_Sc_SimStateData_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData SimStateDataPool;

  Body();
  // ---- non-virtual member functions ----
  void addSpatialAcceleration(physx::PxVec3 const*, physx::PxVec3 const*);  // 0x012cae84
  void addSpatialVelocity(physx::PxVec3 const*, physx::PxVec3 const*);  // 0x012cb0a8
  undefined4* getGlobalInertiaTensorInverse() const;  // 0x012cb1c8
  void putToSleepInternal();  // 0x011e8fe8
  void setFlags(PxRigidBodyFlags const&);  // 0x012ca3ac
  void setKinematicTarget(physx::PxTransform const&);  // 0x012e78c4
  void setSpatialAcceleration(physx::PxVec3 const*, physx::PxVec3 const*);  // 0x012cafa4
  void syncCollisionWriteThroughState();  // 0x011e3d54
  void syncState();  // 0x011e5da4
  physx::Sc::BodyCore& bodyCore() { return *reinterpret_cast<physx::Sc::BodyCore*>(&mCore); }
  physx::Sc::BodyCore const& bodyCore() const { return *reinterpret_cast<physx::Sc::BodyCore const*>(&mCore); }

  // ---- 核内被这 9 个函数读到的槽 (偏移相对 Sc::BodyCore 起点; 核仍是 _opaque 占位, 属核批次) ----
  unsigned char& coreKinematicFlag() { return *reinterpret_cast<unsigned char*>(coreByte() + 0x2c); }  // +0x2c bit0
  float* coreLinearVelocity() { return reinterpret_cast<float*>(coreByte() + 0x50); }                  // +0x50
  float* coreAngularVelocity() { return reinterpret_cast<float*>(coreByte() + 0x60); }                 // +0x60
  float& coreWakeCounter() { return *reinterpret_cast<float*>(coreByte() + 0x9c); }                     // +0x9c
  unsigned int& coreSimStateData() { return *reinterpret_cast<unsigned int*>(coreByte() + 0xb0); }        // +0xb0 指针槽
  unsigned char* coreByte() { return reinterpret_cast<unsigned char*>(&mCore); }
  unsigned char const* coreByte() const { return reinterpret_cast<unsigned char const*>(&mCore); }

  // ---- fields ----
  alignas(4) unsigned char mBodyCoreTail[0x80];  // +0x50 BodyCore 超出 RigidCore 的尾段
  float mBody2WorldQuat[4];                      // +0x0d0
  float mBody2WorldPos[3];                       // +0x0e0
  float mLinearVelocity[3];                      // +0x0ec
  float mAngularVelocity[3];                     // +0x0f8
  float mWakeCounter;                            // +0x104
  unsigned int mSleepFlag;                       // +0x108
  unsigned int mSyncFlags;                       // +0x10c
};
}

}

#endif

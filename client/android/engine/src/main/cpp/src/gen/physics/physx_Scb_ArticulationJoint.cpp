/* Scb::ArticulationJoint::syncState @ 0x011e4220 (汇编 968 字节, ARM).
 * 全程是 "脏标志 -> 从流里取待写值 -> 调核上的 setter" 的直译:
 *   if ((flags & 0xffffff) == 0) { 直接收尾 }
 *   stream = mStream ?: Scene::getStream(type)
 *   core   = &mCore (this+0xc)
 *   然后按 bit0..bit23 逐位分派, 位与流槽的对应关系见下面各处注释.
 * 收尾: mCtrlFlags &= 0xff000000; mStream = 0.
 * 流结构由 Scb::Scene::getStream 分配 (本轮未展开), 这里按 syncState 的读取点给出具名视图;
 * 结构尾部 +0x174, 与 getStream 其中一支的 0x178 分配尺寸相符. */
#include "gen/physics/physx_Scb_ArticulationJoint.h"

#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_ptr_slot.h"

namespace {

// PxQuat / PxVec3 / PxTransform 的 32 位镜像 (gen/types.h 里只有前置声明)
struct Vec3_32
{
  float x, y, z;
};
struct Quat_32
{
  float x, y, z, w;
};
struct Transform_32
{
  Quat_32 q;
  Vec3_32 p;
};

// 关节流结构: 偏移逐一取自 syncState 的 ldrd/ldr 点
struct ArticulationJointStream
{
  Transform_32 parentPose;             // +0x000 (setParentPose)
  Transform_32 childPose;              // +0x01c (setChildPose)
  Quat_32 targetOrientation;           // +0x038 (setTargetOrientation)
  Vec3_32 targetVelocity;              // +0x048 (setTargetVelocity)
  float stiffness;                     // +0x054
  float damping;                       // +0x058
  float frictionCoefficient;           // +0x05c
  unsigned int reserved060;            // +0x060
  float internalCompliance;            // +0x064
  float externalCompliance;            // +0x068
  float swingLimitContactDistance;     // +0x06c
  unsigned char swingLimitEnabled;     // +0x070
  unsigned char _pad_0071[3];
  float tangentialStiffness;           // +0x074
  float tangentialDamping;             // +0x078
  float twistLimitContactDistance;     // +0x07c
  unsigned char twistLimitEnabled;     // +0x080
  unsigned char _pad_0081[3];
  unsigned int driveType;              // +0x084
  unsigned int jointType;              // +0x088
  float swingLimit[2];                 // +0x08c
  float twistLimit[2];                 // +0x094
  float limits[6][2];                  // +0x09c
  unsigned int reserved0c4[2];         // +0x0c4
  struct Drive
  {
    float drive0;   // +0x00
    float drive1;   // +0x04
    float drive2;   // +0x08
    unsigned int driveType;  // +0x0c
  } drives[6];                         // +0x0cc
  float targetP[6];                    // +0x12c
  float targetV[6];                    // +0x144
  unsigned int motions[6];             // +0x15c
};

}  // namespace

physx::Scb::ArticulationJoint::ArticulationJoint()
  : Base()  // 前三个槽 (场景/控制标志/流) 由 Scb::Base 构造清零
{
}

// ---- syncState @ 0x011e4220
void physx::Scb::ArticulationJoint::syncState()
{
  unsigned int flags = mCtrlFlags;
  if ((flags & 0x00ffffffu) != 0)
  {
    ArticulationJointStream* stream = static_cast<ArticulationJointStream*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
      stream = reinterpret_cast<ArticulationJointStream*>(
        scene->getStream(static_cast<physx::ScbType::Enum>((flags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
      flags = mCtrlFlags;
    }

    if ((flags & 0x1u) != 0)
    {
      mCore.setParentPose(reinterpret_cast<physx::PxTransform const&>(stream->parentPose));
      flags = mCtrlFlags;
    }
    if ((flags & 0x2u) != 0)
    {
      mCore.setChildPose(reinterpret_cast<physx::PxTransform const&>(stream->childPose));
      flags = mCtrlFlags;
    }
    if ((flags & 0x4u) != 0)
    {
      mCore.setTargetOrientation(reinterpret_cast<physx::PxQuat const&>(stream->targetOrientation));
      flags = mCtrlFlags;
    }
    if ((flags & 0x8u) != 0)
    {
      mCore.setTargetVelocity(reinterpret_cast<physx::PxVec3 const&>(stream->targetVelocity));
      flags = mCtrlFlags;
    }
    if ((flags & 0x10u) != 0)
    {
      mCore.setStiffness(stream->stiffness);
      flags = mCtrlFlags;
    }
    if ((flags & 0x20u) != 0)
    {
      mCore.setDamping(stream->damping);
      flags = mCtrlFlags;
    }
    if ((flags & 0x40u) != 0)
    {
      mCore.setFrictionCoefficient(stream->frictionCoefficient);
      flags = mCtrlFlags;
    }
    if ((flags & 0x100u) != 0)
    {
      mCore.setInternalCompliance(stream->internalCompliance);
      flags = mCtrlFlags;
    }
    if ((flags & 0x200u) != 0)
    {
      mCore.setExternalCompliance(stream->externalCompliance);
      flags = mCtrlFlags;
    }
    if ((flags & 0x400u) != 0)
    {
      mCore.setSwingLimitContactDistance(stream->swingLimitContactDistance);
      flags = mCtrlFlags;
    }
    if ((flags & 0x800u) != 0)
    {
      mCore.setSwingLimitEnabled(stream->swingLimitEnabled != 0);
      flags = mCtrlFlags;
    }
    if ((flags & 0x4000u) != 0)
    {
      mCore.setTwistLimitContactDistance(stream->twistLimitContactDistance);
      flags = mCtrlFlags;
    }
    if ((flags & 0x8000u) != 0)
    {
      mCore.setTwistLimitEnabled(stream->twistLimitEnabled != 0);
      flags = mCtrlFlags;
    }
    if ((flags & 0x1000u) != 0)
    {
      mCore.setTangentialStiffness(stream->tangentialStiffness);
      flags = mCtrlFlags;
    }
    if ((flags & 0x2000u) != 0)
    {
      mCore.setTangentialDamping(stream->tangentialDamping);
      flags = mCtrlFlags;
    }
    if ((flags & 0x80000u) != 0)
    {
      mCore.setJointType(static_cast<physx::PxArticulationJointType::Enum>(stream->jointType));
      flags = mCtrlFlags;
    }
    if ((flags & 0x10000u) != 0)
    {
      mCore.setDriveType(static_cast<physx::PxArticulationJointDriveType::Enum>(stream->driveType));
      flags = mCtrlFlags;
    }
    if ((flags & 0x20000u) != 0)
    {
      mCore.setSwingLimit(stream->swingLimit[0], stream->swingLimit[1]);
      flags = mCtrlFlags;
    }
    if ((flags & 0x40000u) != 0)
    {
      mCore.setTwistLimit(stream->twistLimit[0], stream->twistLimit[1]);
      flags = mCtrlFlags;
    }
    if ((flags & 0x800000u) != 0)
    {
      for (unsigned int i = 0; i < 6; ++i)
      {
        mCore.setMotion(static_cast<physx::PxArticulationAxis::Enum>(i),
                        static_cast<physx::PxArticulationMotion::Enum>(stream->motions[i]));
      }
      flags = mCtrlFlags;
    }
    if ((flags & 0x100000u) != 0)
    {
      for (unsigned int i = 0; i < 6; ++i)
      {
        mCore.setLimit(static_cast<physx::PxArticulationAxis::Enum>(i), stream->limits[i][0], stream->limits[i][1]);
      }
      flags = mCtrlFlags;
    }
    if ((flags & 0x200000u) != 0)
    {
      for (unsigned int i = 0; i < 6; ++i)
      {
        const ArticulationJointStream::Drive& drive = stream->drives[i];
        mCore.setDrive(static_cast<physx::PxArticulationAxis::Enum>(i), drive.drive0, drive.drive1, drive.drive2,
                       static_cast<physx::PxArticulationDriveType::Enum>(drive.driveType));
      }
      flags = mCtrlFlags;
    }
    if ((flags & 0x400000u) != 0)
    {
      for (unsigned int i = 0; i < 6; ++i)
      {
        mCore.setTargetP(static_cast<physx::PxArticulationAxis::Enum>(i), stream->targetP[i]);
        mCore.setTargetV(static_cast<physx::PxArticulationAxis::Enum>(i), stream->targetV[i]);
      }
      flags = mCtrlFlags;
    }
  }

  mCtrlFlags = flags & 0xff000000u;
  physx_rt::ptrSlotSet(mStream, 0);
}

static_assert(sizeof(physx::Scb::ArticulationJoint) == 0x18c, "sizeof mismatch for physx::Scb::ArticulationJoint");

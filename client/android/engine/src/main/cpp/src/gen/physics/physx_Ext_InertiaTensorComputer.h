// class: physx::Ext::InertiaTensorComputer
// RTTI chain: physx::Ext::InertiaTensorComputer
// vtable: none (not polymorphic)
#ifndef CODEGEN_PHYSX_EXT_INERTIATENSORCOMPUTER_H
#define CODEGEN_PHYSX_EXT_INERTIATENSORCOMPUTER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include <stddef.h>

namespace physx {
namespace Ext {

/* 原库该对象是 13 个 32 位槽: +0x00..+0x20 为 PxMat33(列主序),
 * +0x24..+0x2c 为质心 PxVec3, +0x30 为质量. sizeof = 0x34.
 * PxMat33/PxVec3 在 types.h 里只有前置声明或逐字节不透明体, 因此字段按具名 float 声明,
 * 形参侧沿用引用, 实现里以 float 视图读取形参. */
class InertiaTensorComputer
{
public:
  explicit InertiaTensorComputer(bool computeInertiaTensor);
  InertiaTensorComputer(physx::PxMat33 const& inertia, physx::PxVec3 const& centerOfMass, float mass);
  ~InertiaTensorComputer();
  // ---- non-virtual member functions ----
  void setBox(physx::PxVec3 const& halfExtents);  // 0x0142e418
  void setCapsule(int axis, float radius, float halfHeight);  // 0x014302c0
  void setCylinder(int axis, float radius, float halfHeight);  // 0x01430180
  void setEllipsoid(float rx, float ry, float rz);  // 0x014304e0
  void setSphere(float radius);  // 0x014300ec
  void transform(physx::PxTransform const& pose);  // 0x0142f8b4
  void translate(physx::PxVec3 const& offset);  // 0x0142e564
  // ---- fields (offset / type), 由各 set*/translate/transform 的读写点定名 ----
  float mInertia00;  // +0x00 列主序 (0,0)
  float mInertia10;  // +0x04 (1,0)
  float mInertia20;  // +0x08 (2,0)
  float mInertia01;  // +0x0c (0,1)
  float mInertia11;  // +0x10 (1,1)
  float mInertia21;  // +0x14 (2,1)
  float mInertia02;  // +0x18 (0,2)
  float mInertia12;  // +0x1c (1,2)
  float mInertia22;  // +0x20 (2,2)
  float mComX;       // +0x24 质心 x, translate/transform 末段累加, transform 先按系数旋转
  float mComY;       // +0x28
  float mComZ;       // +0x2c
  float mMass;       // +0x30 各 set* 写入体积, translate/transform 作比例因子
};

/* 32 位目标布局: 本类非多态, 逻辑偏移即物理偏移; sizeof 与逐槽偏移在 .cpp 里断言. */
#pragma pack(push, 1)
struct physx_Ext_InertiaTensorComputer_layout32
{
  float mInertia00;
  float mInertia10;
  float mInertia20;
  float mInertia01;
  float mInertia11;
  float mInertia21;
  float mInertia02;
  float mInertia12;
  float mInertia22;
  float mComX;
  float mComY;
  float mComZ;
  float mMass;
};
#pragma pack(pop)
}

}

#endif

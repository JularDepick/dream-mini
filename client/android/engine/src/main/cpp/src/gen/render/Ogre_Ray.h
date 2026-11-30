// class: Ogre::Ray
// RTTI chain: Ogre::Ray
// vtable: none (not polymorphic)
#ifndef CODEGEN_OGRE_RAY_H
#define CODEGEN_OGRE_RAY_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "ogre/core/OgreVector3.h"

namespace Ogre {

class Ray
{
public:
  Ray();
  // ---- non-virtual member functions ----
  // 全部 const: 原库符号 _ZNK4Ogre3Ray...
  uint intersectBox(Ogre::BoxBound const*, float*) const;  // 0x00e5d0ac
  uint intersectBox(Ogre::Vector3 const&, Ogre::Vector3 const&, float*) const;  // 0x00e5cc98
  void intersectBoxSphere(Ogre::BoxSphereBound const*, float*) const;  // 0x00e5d268
  bool intersectCapsule(Ogre::Vector3 const&, Ogre::Vector3 const&, float) const;  // 0x00e5dce0
  uint intersectHorizon(float, float*) const;  // 0x00e5cb08
  bool intersectPlane(Ogre::Plane const*, float*) const;  // 0x00e5cb60
  bool intersectQuad(Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::Vector3 const&, float*) const;  // 0x00e5d58c
  uint intersectSphere(Ogre::SphereBound const*, float*) const;  // 0x00e5d0c0
  bool intersectTriangle(Ogre::Vector3 const&, Ogre::Vector3 const&, Ogre::Vector3 const&, float*) const;  // 0x00e5d2e4
  // ---- fields ----
  // 反编译体按 param_1[0..2]=起点, [3..5]=方向, [6]=最远距离 读取(28 字节).
  // 生成骨架曾把 +0x00 记成 _pad_0000[4](struct-extract 丢掉首字段), 这里按反汇编修正.
  Ogre::Vector3 origin;
  Ogre::Vector3 direction;
  float maxDist;
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_Ray_layout32
{
  float f0000_f32;
  float f0004_f32;
  float f0008_f32;
  float f000c_f32;
  float f0010_f32;
  float f0014_f32;
  float f0018_f32;
};
#pragma pack(pop)
}

#endif
